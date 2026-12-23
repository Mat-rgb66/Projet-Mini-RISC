#include "prototypes.h"
#include "fast_wait.h"
void func_0f24(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0f24: goto loc_0f24;
        case 0x0f25: goto loc_0f25;
        case 0x0f28: goto loc_0f28;
        case 0x0f2e: goto loc_0f2e;
        default: break;
    }

loc_0f24:
    /* RLCA */
    /* 0f24 */     gb_rlca(ctx);
    ctx->pc = 0xf25;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0f25:
    /* LD ($74c3),SP */
    /* 0f25 */     gb_write16(ctx, 0x74c3, ctx->sp);
    ctx->pc = 0xf28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0f28:
    /* LD B,E */
    /* 0f28 */     ctx->b = ctx->e;
    /* LD A,$20 */
    /* 0f29 */     ctx->a = 0x20;
    /* CALL $0807 */
    /* 0f2b */     gb_push16(ctx, 0xf2e);
    ctx->pc = 0x807;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0f2e:
    /* JP $5910 */
    /* 0f2e */     gb_tick(ctx, 16);
    ctx->pc = 0x5910; return;
}

/* Function at 0f2a */
void func_0f2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        case 0x0ef9: goto loc_0ef9;
        case 0x0eff: goto loc_0eff;
        case 0x0f2a: goto loc_0f2a;
        case 0x0f2c: goto loc_0f2c;
        case 0x0f31: goto loc_0f31;
        case 0x0f36: goto loc_0f36;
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
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
loc_0ef9:
    /* INC BC */
    /* 0ef9 */     ctx->bc++;
    /* LD ($2100),A */
    /* 0efa */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$01 */
    /* 0efd */     ctx->a = 0x01;
    ctx->pc = 0xeff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0eff:
    /* JR -17 */
    /* 0eff */     gb_tick(ctx, 12);
    ctx->pc = 0x0ef0; return;
loc_0f2a:
    /* JR NZ,-51 */
    /* 0f2a */     if (!ctx->f_z) {
        ctx->pc = 0xef9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_0ef9(ctx);
        return;
    } /* NZ */
    ctx->pc = 0xf2c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0f2c:
    /* RLCA */
    /* 0f2c */     gb_rlca(ctx);
    /* LD ($10c3),SP */
    /* 0f2d */     gb_write16(ctx, 0x10c3, ctx->sp);
    /* LD E,C */
    /* 0f30 */     ctx->e = ctx->c;
    ctx->pc = 0xf31;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0f31:
    /* LD A,$28 */
    /* 0f31 */     ctx->a = 0x28;
    /* CALL $0807 */
    /* 0f33 */     gb_push16(ctx, 0xf36);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0f36:
    /* CALL $4000 */
    /* 0f36 */     gb_push16(ctx, 0xf39);
    ctx->pc = 0x4000;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0xf39 in bank 0 */
    return;
}

/* Function at 0f34 */
void func_0f34(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0f34: goto loc_0f34;
        case 0x1016: goto loc_1016;
        case 0x1018: goto loc_1018;
        case 0x101b: goto loc_101b;
        case 0x101e: goto loc_101e;
        case 0x1020: goto loc_1020;
        case 0x1021: goto loc_1021;
        case 0x1022: goto loc_1022;
        case 0x1027: goto loc_1027;
        default: break;
    }

loc_0f34:
    /* RLCA */
    /* 0f34 */     gb_rlca(ctx);
    /* LD ($00cd),SP */
    /* 0f35 */     gb_write16(ctx, 0x00cd, ctx->sp);
    /* LD B,B */
    /* 0f38 */     ctx->b = ctx->b;
    /* JP $1016 */
    /* 0f39 */     gb_tick(ctx, 16);
    ctx->pc = 0x1016; return;
loc_1016:
    /* LD A,$0f */
    /* 1016 */     ctx->a = 0x0f;
    ctx->pc = 0x1018;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1018:
    /* CALL $0807 */
    /* 1018 */     gb_push16(ctx, 0x101b);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101b:
    /* CALL $2318 */
    /* 101b */     gb_push16(ctx, 0x101e);
    ctx->pc = 0x2318;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101e:
    /* LDH A,($FF00+$fe) */
    /* 101e */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x1020;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1020:
    /* AND A */
    /* 1020 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1021;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1021:
    /* RET Z */
    /* 1021 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1022;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1022:
    /* LD A,$24 */
    /* 1022 */     ctx->a = 0x24;
    /* CALL $0807 */
    /* 1024 */     gb_push16(ctx, 0x1027);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1027:
    /* JP $7405 */
    /* 1027 */     gb_tick(ctx, 16);
    ctx->pc = 0x7405; return;
}

/* Function at 0f3f */
void func_0f3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c79: goto loc_0c79;
        case 0x0c96: goto loc_0c96;
        case 0x0c9a: goto loc_0c9a;
        case 0x0f3f: goto loc_0f3f;
        case 0x0f49: goto loc_0f49;
        case 0x0f4f: goto loc_0f4f;
        case 0x0f52: goto loc_0f52;
        case 0x0f56: goto loc_0f56;
        case 0x0f5d: goto loc_0f5d;
        case 0x0f63: goto loc_0f63;
        case 0x0f66: goto loc_0f66;
        case 0x0f6e: goto loc_0f6e;
        case 0x0f71: goto loc_0f71;
        case 0x0f77: goto loc_0f77;
        case 0x0f7d: goto loc_0f7d;
        case 0x0f83: goto loc_0f83;
        case 0x0f88: goto loc_0f88;
        case 0x0f8b: goto loc_0f8b;
        case 0x0f92: goto loc_0f92;
        case 0x0f93: goto loc_0f93;
        default: break;
    }

loc_0c79:
    /* LD A,$30 */
    /* 0c79 */     ctx->a = 0x30;
    /* LDH ($FF00+$a8),A */
    /* 0c7b */     gb_write8(ctx, 0xffa8, ctx->a);
    /* JR 23 */
    /* 0c7d */     gb_tick(ctx, 12);
    ctx->pc = 0x0c96; return;
loc_0c96:
    /* LD A,$06 */
    /* 0c96 */     ctx->a = 0x06;
    /* LDH ($FF00+$f4),A */
    /* 0c98 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0xc9a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0c9a:
    /* LD A,$03 */
    /* 0c9a */     ctx->a = 0x03;
    /* LD ($c11c),A */
    /* 0c9c */     gb_write8(ctx, 0xc11c, ctx->a);
    /* XOR A */
    /* 0c9f */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 0ca0 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 0ca3 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($d478),A */
    /* 0ca6 */     gb_write8(ctx, 0xd478, ctx->a);
    /* AND A */
    /* 0ca9 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 0caa */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
loc_0f3f:
    /* RLCA */
    /* 0f3f */     gb_rlca(ctx);
    /* LD ($00c3),SP */
    /* 0f40 */     gb_write16(ctx, 0x00c3, ctx->sp);
    /* LD B,B */
    /* 0f43 */     ctx->b = ctx->b;
    /* LD A,$02 */
    /* 0f44 */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 0f46 */     gb_push16(ctx, 0xf49);
    ctx->pc = 0x807;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_0f49:
    /* LD A,($c19f) */
    /* 0f49 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 0f4c */     gb_and8(ctx, ctx->a);
    /* JR NZ,60 */
    /* 0f4d */     if (!ctx->f_z) {
        ctx->pc = 0xf8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xf4f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0f4f:
    /* LD HL,$ffb4 */
    /* 0f4f */     ctx->hl = 0xffb4;
    ctx->pc = 0xf52;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0f52:
    /* LD A,(HL) */
    /* 0f52 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0f53 */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 0f54 */     if (ctx->f_z) {
        ctx->pc = 0xf71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xf56;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0f56:
    /* LD A,($db9a) */
    /* 0f56 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 0f59 */     gb_cp8(ctx, 0x80);
    /* JR NZ,20 */
    /* 0f5b */     if (!ctx->f_z) {
        ctx->pc = 0xf71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xf5d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0f5d:
    /* LD A,($c14f) */
    /* 0f5d */     ctx->a = gb_read8(ctx, 0xc14f);
    /* AND A */
    /* 0f60 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 0f61 */     if (!ctx->f_z) {
        ctx->pc = 0xf71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xf63;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0f63:
    /* DEC (HL) */
    /* 0f63 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,11 */
    /* 0f64 */     if (!ctx->f_z) {
        ctx->pc = 0xf71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xf66;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0f66:
    /* LD A,$01 */
    /* 0f66 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 0f68 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $62b1 */
    /* 0f6b */     gb_push16(ctx, 0xf6e);
    ctx->pc = 0x62b1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0f6e:
    /* CALL $0818 */
    /* 0f6e */     gb_push16(ctx, 0xf71);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0f71:
    /* LD A,($c19f) */
    /* 0f71 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 0f74 */     gb_and8(ctx, ctx->a);
    /* JR NZ,20 */
    /* 0f75 */     if (!ctx->f_z) {
        ctx->pc = 0xf8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xf77;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0f77:
    /* LD A,($c1bc) */
    /* 0f77 */     ctx->a = gb_read8(ctx, 0xc1bc);
    /* AND A */
    /* 0f7a */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 0f7b */     if (ctx->f_z) {
        ctx->pc = 0xf8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xf7d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0f7d:
    /* LD HL,$ffa1 */
    /* 0f7d */     ctx->hl = 0xffa1;
    /* LD (HL),$02 */
    /* 0f80 */     gb_write8(ctx, ctx->hl, 0x02);
    /* DEC A */
    /* 0f82 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0xf83;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0f83:
    /* LD ($c1bc),A */
    /* 0f83 */     gb_write8(ctx, 0xc1bc, ctx->a);
    /* JR NZ,3 */
    /* 0f86 */     if (!ctx->f_z) {
        ctx->pc = 0xf8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xf88;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0f88:
    /* JP $0c79 */
    /* 0f88 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c79; return;
loc_0f8b:
    /* LD HL,$dbc7 */
    /* 0f8b */     ctx->hl = 0xdbc7;
    /* LD A,(HL) */
    /* 0f8e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0f8f */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 0f90 */     if (ctx->f_z) {
        ctx->pc = 0xf93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xf92;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0f92:
    /* DEC (HL) */
    /* 0f92 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0xf93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0f93:
    /* LDH A,($FF00+$98) */
    /* 0f93 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$9f),A */
    /* 0f95 */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 0f97 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LDH ($FF00+$a0),A */
    /* 0f99 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* LD HL,$ffa2 */
    /* 0f9b */     ctx->hl = 0xffa2;
    /* SUB (HL) */
    /* 0f9e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$b3),A */
    /* 0f9f */     gb_write8(ctx, 0xffb3, ctx->a);
    /* CALL $6100 */
    /* 0fa1 */     gb_push16(ctx, 0xfa4);
    ctx->pc = 0x6100;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0xfa4 in bank 0 */
    return;
}

/* Function at 0f:4000 */
void func_0f_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4006: goto loc_4006;
        case 0x4024: goto loc_4024;
        case 0x4051: goto loc_4051;
        case 0x4052: goto loc_4052;
        case 0x4055: goto loc_4055;
        default: break;
    }

loc_4000:
    /* ADD A,A */
    /* 0f:4000 */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 0f:4001 */     gb_add8(ctx, ctx->a);
    /* LD BC,$c001 */
    /* 0f:4002 */     ctx->bc = 0xc001;
    /* RET NZ */
    /* 0f:4005 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4006;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4006:
    /* SBC A,H */
    /* 0f:4006 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:4007 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:4008 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:4009 */     gb_sbc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:400a */     gb_tick(ctx, 12);
    ctx->pc = 0x4024; return;
loc_4024:
    /* ADD A,E */
    /* 0f:4024 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:4025 */     gb_add8(ctx, ctx->e);
    /* SUB E */
    /* 0f:4026 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 0f:4027 */     gb_sub8(ctx, ctx->e);
    /* OR E */
    /* 0f:4028 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 0f:4029 */     gb_or8(ctx, ctx->e);
    /* LD SP,$0131 */
    /* 0f:402a */     ctx->sp = 0x0131;
    /* LD BC,$0303 */
    /* 0f:402d */     ctx->bc = 0x0303;
    /* CP C */
    /* 0f:4030 */     gb_cp8(ctx, ctx->c);
    /* CP C */
    /* 0f:4031 */     gb_cp8(ctx, ctx->c);
    /* ADD HL,SP */
    /* 0f:4032 */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 0f:4033 */     gb_add16(ctx, ctx->sp);
    /* LD SP,$3131 */
    /* 0f:4034 */     ctx->sp = 0x3131;
    /* LD SP,$0202 */
    /* 0f:4037 */     ctx->sp = 0x0202;
    /* LD (BC),A */
    /* 0f:403a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:403b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,(HL) */
    /* 0f:403c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 0f:403d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $e6 */
    /* 0f:403e */     gb_and8(ctx, 0xe6);
    /* ADD A,E */
    /* 0f:4040 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:4041 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 0f:4042 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:4043 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 0f:4044 */     gb_rra(ctx);
    /* RRA */
    /* 0f:4045 */     gb_rra(ctx);
    /* LD SP,$1f3f */
    /* 0f:4046 */     ctx->sp = 0x1f3f;
    /* RRA */
    /* 0f:4049 */     gb_rra(ctx);
    /* INC BC */
    /* 0f:404a */     ctx->bc++;
    /* INC BC */
    /* 0f:404b */     ctx->bc++;
    /* RLCA */
    /* 0f:404c */     gb_rlca(ctx);
    /* RLCA */
    /* 0f:404d */     gb_rlca(ctx);
    /* CCF */
    /* 0f:404e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0f:404f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0f:4050 */     gb_push16(ctx, 0x4051);
    ctx->pc = 0x38;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4051:
    /* RST $38 */
    /* 0f:4051 */     gb_push16(ctx, 0x4052);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4052:
    /* CALL NC,$9cdc */
    /* 0f:4052 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4055);
        ctx->pc = 0x9cdc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4055;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4055:
    /* SBC A,H */
    /* 0f:4055 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,B */
    /* 0f:4056 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4057 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4058 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4059 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,C */
    /* 0f:405a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405b */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405d */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:405e */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:4003 */
void func_0f_4003(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4003: goto loc_4003;
        case 0x4006: goto loc_4006;
        case 0x4024: goto loc_4024;
        case 0x4051: goto loc_4051;
        case 0x4052: goto loc_4052;
        case 0x4055: goto loc_4055;
        default: break;
    }

loc_4003:
    /* LD BC,$c0c0 */
    /* 0f:4003 */     ctx->bc = 0xc0c0;
    ctx->pc = 0x4006;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4006:
    /* SBC A,H */
    /* 0f:4006 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:4007 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:4008 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:4009 */     gb_sbc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:400a */     gb_tick(ctx, 12);
    ctx->pc = 0x4024; return;
loc_4024:
    /* ADD A,E */
    /* 0f:4024 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:4025 */     gb_add8(ctx, ctx->e);
    /* SUB E */
    /* 0f:4026 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 0f:4027 */     gb_sub8(ctx, ctx->e);
    /* OR E */
    /* 0f:4028 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 0f:4029 */     gb_or8(ctx, ctx->e);
    /* LD SP,$0131 */
    /* 0f:402a */     ctx->sp = 0x0131;
    /* LD BC,$0303 */
    /* 0f:402d */     ctx->bc = 0x0303;
    /* CP C */
    /* 0f:4030 */     gb_cp8(ctx, ctx->c);
    /* CP C */
    /* 0f:4031 */     gb_cp8(ctx, ctx->c);
    /* ADD HL,SP */
    /* 0f:4032 */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 0f:4033 */     gb_add16(ctx, ctx->sp);
    /* LD SP,$3131 */
    /* 0f:4034 */     ctx->sp = 0x3131;
    /* LD SP,$0202 */
    /* 0f:4037 */     ctx->sp = 0x0202;
    /* LD (BC),A */
    /* 0f:403a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:403b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,(HL) */
    /* 0f:403c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 0f:403d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $e6 */
    /* 0f:403e */     gb_and8(ctx, 0xe6);
    /* ADD A,E */
    /* 0f:4040 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:4041 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 0f:4042 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:4043 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 0f:4044 */     gb_rra(ctx);
    /* RRA */
    /* 0f:4045 */     gb_rra(ctx);
    /* LD SP,$1f3f */
    /* 0f:4046 */     ctx->sp = 0x1f3f;
    /* RRA */
    /* 0f:4049 */     gb_rra(ctx);
    /* INC BC */
    /* 0f:404a */     ctx->bc++;
    /* INC BC */
    /* 0f:404b */     ctx->bc++;
    /* RLCA */
    /* 0f:404c */     gb_rlca(ctx);
    /* RLCA */
    /* 0f:404d */     gb_rlca(ctx);
    /* CCF */
    /* 0f:404e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0f:404f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0f:4050 */     gb_push16(ctx, 0x4051);
    ctx->pc = 0x38;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4051:
    /* RST $38 */
    /* 0f:4051 */     gb_push16(ctx, 0x4052);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4052:
    /* CALL NC,$9cdc */
    /* 0f:4052 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4055);
        ctx->pc = 0x9cdc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4055;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4055:
    /* SBC A,H */
    /* 0f:4055 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,B */
    /* 0f:4056 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4057 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4058 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4059 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,C */
    /* 0f:405a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405b */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405d */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:405e */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:400c */
void func_0f_400c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x400c: goto loc_400c;
        case 0x4011: goto loc_4011;
        case 0x4012: goto loc_4012;
        case 0x4013: goto loc_4013;
        case 0x4014: goto loc_4014;
        default: break;
    }

loc_400c:
    /* ADD A,C */
    /* 0f:400c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:400d */     gb_add8(ctx, ctx->c);
    /* ADD A,E */
    /* 0f:400e */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:400f */     gb_add8(ctx, ctx->e);
    /* RST $20 */
    /* 0f:4010 */     gb_push16(ctx, 0x4011);
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4011:
    /* RST $20 */
    /* 0f:4011 */     gb_push16(ctx, 0x4012);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4012:
    /* RST $08 */
    /* 0f:4012 */     gb_push16(ctx, 0x4013);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4013:
    /* RST $08 */
    /* 0f:4013 */     gb_push16(ctx, 0x4014);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4014:
    /* RET */
    /* 0f:4014 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0f:4015 */
void func_0f_4015(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4015: goto loc_4015;
        case 0x4016: goto loc_4016;
        case 0x4021: goto loc_4021;
        case 0x4022: goto loc_4022;
        default: break;
    }

loc_4015:
    /* RST $08 */
    /* 0f:4015 */     gb_push16(ctx, 0x4016);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4016:
    /* ADC A,C */
    /* 0f:4016 */     gb_adc8(ctx, ctx->c);
    /* ADC A,A */
    /* 0f:4017 */     gb_adc8(ctx, ctx->a);
    /* SBC A,C */
    /* 0f:4018 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 0f:4019 */     gb_sbc8(ctx, ctx->a);
    /* SUB E */
    /* 0f:401a */     gb_sub8(ctx, ctx->e);
    /* SBC A,A */
    /* 0f:401b */     gb_sbc8(ctx, ctx->a);
    /* LD (DE),A */
    /* 0f:401c */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD E,$1f */
    /* 0f:401d */     ctx->e = 0x1f;
    /* RRA */
    /* 0f:401f */     gb_rra(ctx);
    /* RST $00 */
    /* 0f:4020 */     gb_push16(ctx, 0x4021);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4021:
    /* RST $00 */
    /* 0f:4021 */     gb_push16(ctx, 0x4022);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4022:
    /* JP $83c3 */
    /* 0f:4022 */     gb_tick(ctx, 16);
    ctx->pc = 0x83c3; return;
}

/* Function at 0f:402b */
void func_0f_402b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x402b: goto loc_402b;
        case 0x4051: goto loc_4051;
        case 0x4052: goto loc_4052;
        case 0x4055: goto loc_4055;
        default: break;
    }

loc_402b:
    /* LD SP,$0101 */
    /* 0f:402b */     ctx->sp = 0x0101;
    /* INC BC */
    /* 0f:402e */     ctx->bc++;
    /* INC BC */
    /* 0f:402f */     ctx->bc++;
    /* CP C */
    /* 0f:4030 */     gb_cp8(ctx, ctx->c);
    /* CP C */
    /* 0f:4031 */     gb_cp8(ctx, ctx->c);
    /* ADD HL,SP */
    /* 0f:4032 */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 0f:4033 */     gb_add16(ctx, ctx->sp);
    /* LD SP,$3131 */
    /* 0f:4034 */     ctx->sp = 0x3131;
    /* LD SP,$0202 */
    /* 0f:4037 */     ctx->sp = 0x0202;
    /* LD (BC),A */
    /* 0f:403a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:403b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,(HL) */
    /* 0f:403c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 0f:403d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $e6 */
    /* 0f:403e */     gb_and8(ctx, 0xe6);
    /* ADD A,E */
    /* 0f:4040 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:4041 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 0f:4042 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:4043 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 0f:4044 */     gb_rra(ctx);
    /* RRA */
    /* 0f:4045 */     gb_rra(ctx);
    /* LD SP,$1f3f */
    /* 0f:4046 */     ctx->sp = 0x1f3f;
    /* RRA */
    /* 0f:4049 */     gb_rra(ctx);
    /* INC BC */
    /* 0f:404a */     ctx->bc++;
    /* INC BC */
    /* 0f:404b */     ctx->bc++;
    /* RLCA */
    /* 0f:404c */     gb_rlca(ctx);
    /* RLCA */
    /* 0f:404d */     gb_rlca(ctx);
    /* CCF */
    /* 0f:404e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0f:404f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0f:4050 */     gb_push16(ctx, 0x4051);
    ctx->pc = 0x38;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4051:
    /* RST $38 */
    /* 0f:4051 */     gb_push16(ctx, 0x4052);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4052:
    /* CALL NC,$9cdc */
    /* 0f:4052 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4055);
        ctx->pc = 0x9cdc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4055;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4055:
    /* SBC A,H */
    /* 0f:4055 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,B */
    /* 0f:4056 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4057 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4058 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:4059 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,C */
    /* 0f:405a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405b */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:405d */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:405e */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:40a0 */
void func_0f_40a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40a0: goto loc_40a0;
        case 0x40af: goto loc_40af;
        case 0x40b0: goto loc_40b0;
        case 0x40bf: goto loc_40bf;
        case 0x40c0: goto loc_40c0;
        case 0x40cf: goto loc_40cf;
        case 0x40d0: goto loc_40d0;
        case 0x40df: goto loc_40df;
        case 0x40e0: goto loc_40e0;
        case 0x40e4: goto loc_40e4;
        case 0x4123: goto loc_4123;
        default: break;
    }

loc_40a0:
    /* RRA */
    /* 0f:40a0 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40a1 */     gb_rra(ctx);
    /* RRCA */
    /* 0f:40a2 */     gb_rrca(ctx);
    /* RRCA */
    /* 0f:40a3 */     gb_rrca(ctx);
    /* ADD A,E */
    /* 0f:40a4 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:40a5 */     gb_add8(ctx, ctx->e);
    /* POP HL */
    /* 0f:40a6 */     ctx->hl = gb_pop16(ctx);
    /* POP HL */
    /* 0f:40a7 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 0f:40a8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP AF */
    /* 0f:40a9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC BC */
    /* 0f:40aa */     ctx->bc++;
    /* INC BC */
    /* 0f:40ab */     ctx->bc++;
    /* ADD A,A */
    /* 0f:40ac */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 0f:40ad */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:40ae */     gb_push16(ctx, 0x40af);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40af:
    /* RST $38 */
    /* 0f:40af */     gb_push16(ctx, 0x40b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b0:
    /* RRCA */
    /* 0f:40b0 */     gb_rrca(ctx);
    /* RRCA */
    /* 0f:40b1 */     gb_rrca(ctx);
    /* LD BC,$0301 */
    /* 0f:40b2 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 0f:40b5 */     ctx->bc++;
    /* RRA */
    /* 0f:40b6 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40b7 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40b8 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40b9 */     gb_rra(ctx);
    /* LD BC,$4301 */
    /* 0f:40ba */     ctx->bc = 0x4301;
    /* LD B,E */
    /* 0f:40bd */     ctx->b = ctx->e;
    /* RST $38 */
    /* 0f:40be */     gb_push16(ctx, 0x40bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40bf:
    /* RST $38 */
    /* 0f:40bf */     gb_push16(ctx, 0x40c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40c0:
    /* SBC A,A */
    /* 0f:40c0 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:40c1 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,C */
    /* 0f:40c2 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 0f:40c3 */     gb_sbc8(ctx, ctx->a);
    /* ADD HL,DE */
    /* 0f:40c4 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 0f:40c5 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40c6 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40c7 */     gb_rra(ctx);
    /* ADD HL,DE */
    /* 0f:40c8 */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 0f:40c9 */     gb_add16(ctx, ctx->de);
    /* LD BC,$8701 */
    /* 0f:40ca */     ctx->bc = 0x8701;
    /* ADD A,A */
    /* 0f:40cd */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:40ce */     gb_push16(ctx, 0x40cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40cf:
    /* RST $38 */
    /* 0f:40cf */     gb_push16(ctx, 0x40d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40d0:
    /* RRCA */
    /* 0f:40d0 */     gb_rrca(ctx);
    /* RRCA */
    /* 0f:40d1 */     gb_rrca(ctx);
    /* LD BC,$0301 */
    /* 0f:40d2 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 0f:40d5 */     ctx->bc++;
    /* RRA */
    /* 0f:40d6 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40d7 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40d8 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40d9 */     gb_rra(ctx);
    /* LD BC,$4301 */
    /* 0f:40da */     ctx->bc = 0x4301;
    /* LD B,E */
    /* 0f:40dd */     ctx->b = ctx->e;
    /* RST $38 */
    /* 0f:40de */     gb_push16(ctx, 0x40df);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40df:
    /* RST $38 */
    /* 0f:40df */     gb_push16(ctx, 0x40e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40e0:
    /* RRA */
    /* 0f:40e0 */     gb_rra(ctx);
    /* RRA */
    /* 0f:40e1 */     gb_rra(ctx);
    /* JR NC,63 */
    /* 0f:40e2 */     if (!ctx->f_c) {
        ctx->pc = 0x4123;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x40e4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_40e4:
    /* SCF */
    /* 0f:40e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CCF */
    /* 0f:40e5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC E */
    /* 0f:40e6 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC E */
    /* 0f:40e7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD BC,$8101 */
    /* 0f:40e8 */     ctx->bc = 0x8101;
    /* ADD A,C */
    /* 0f:40eb */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:40ec */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
loc_4123:
    /* LD (HL),E */
    /* 0f:4123 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,A */
    /* 0f:4124 */     ctx->d = ctx->a;
    /* LD (HL),A */
    /* 0f:4125 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4126 in bank 15 */
    return;
}

/* Function at 0f:416c */
void func_0f_416c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x416c: goto loc_416c;
        case 0x4177: goto loc_4177;
        case 0x4178: goto loc_4178;
        case 0x417a: goto loc_417a;
        case 0x417d: goto loc_417d;
        case 0x4189: goto loc_4189;
        case 0x418a: goto loc_418a;
        case 0x4191: goto loc_4191;
        case 0x4192: goto loc_4192;
        case 0x4198: goto loc_4198;
        default: break;
    }

loc_416c:
    /* POP HL */
    /* 0f:416c */     ctx->hl = gb_pop16(ctx);
    /* POP HL */
    /* 0f:416d */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 0f:416e */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 0f:416f */     ctx->bc = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 0f:4170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4170 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4171 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4171 */     ctx->hl++;
    /* LD (BC),A */
    /* 0f:4172 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:4173 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$06 */
    /* 0f:4174 */     ctx->b = 0x06;
    /* RST $00 */
    /* 0f:4176 */     gb_push16(ctx, 0x4177);
    ctx->pc = 0x00;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4177:
    /* RST $00 */
    /* 0f:4177 */     gb_push16(ctx, 0x4178);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4178:
    /* LD A,A */
    /* 0f:4178 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0f:4179 */     gb_push16(ctx, 0x417a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_417a:
    /* CALL Z,$8ccc */
    /* 0f:417a */     if (ctx->f_z) {
        gb_push16(ctx, 0x417d);
        ctx->pc = 0x8ccc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x417d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_417d:
    /* ADC A,H */
    /* 0f:417d */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 0f:417e */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 0f:417f */     gb_adc8(ctx, ctx->h);
    /* RRA */
    /* 0f:4180 */     gb_rra(ctx);
    /* RRA */
    /* 0f:4181 */     gb_rra(ctx);
    /* LD C,$0f */
    /* 0f:4182 */     ctx->c = 0x0f;
    /* LD B,(HL) */
    /* 0f:4184 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 0f:4185 */     ctx->b = ctx->a;
    /* LD H,(HL) */
    /* 0f:4186 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 0f:4187 */     ctx->h = ctx->a;
    /* RST $38 */
    /* 0f:4188 */     gb_push16(ctx, 0x4189);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4189:
    /* RST $38 */
    /* 0f:4189 */     gb_push16(ctx, 0x418a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418a:
    /* LDH A,($FF00+$f0) */
    /* 0f:418a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,B */
    /* 0f:418c */     ctx->h = ctx->b;
    /* LD H,B */
    /* 0f:418d */     ctx->h = ctx->b;
    /* LD H,E */
    /* 0f:418e */     ctx->h = ctx->e;
    /* LD H,E */
    /* 0f:418f */     ctx->h = ctx->e;
    /* RST $38 */
    /* 0f:4190 */     gb_push16(ctx, 0x4191);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4191:
    /* RST $38 */
    /* 0f:4191 */     gb_push16(ctx, 0x4192);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4192:
    /* EI */
    /* 0f:4192 */     ctx->ime_pending = 1;
    /* RLCA */
    /* 0f:4193 */     gb_rlca(ctx);
    /* LD BC,$7fff */
    /* 0f:4194 */     ctx->bc = 0x7fff;
    /* RST $38 */
    /* 0f:4197 */     gb_push16(ctx, 0x4198);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4198:
    /* POP BC */
    /* 0f:4198 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 0f:4199 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 0f:419a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:419b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:419c */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:419d */     gb_add8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:419e */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 0f:419f */     gb_sbc8(ctx, ctx->b);
    /* ADC A,H */
    /* 0f:41a0 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 0f:41a1 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 0f:41a2 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 0f:41a3 */     gb_adc8(ctx, ctx->h);
    /* DEC B */
    /* 0f:41a4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 0f:41a5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD DE,$1111 */
    /* 0f:41a6 */     ctx->de = 0x1111;
    /* LD DE,$3939 */
    /* 0f:41a9 */     ctx->de = 0x3939;
    /* ADD HL,HL */
    /* 0f:41ac */     gb_add16(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 0f:41ad */     gb_add16(ctx, ctx->sp);
    /* CP E */
    /* 0f:41ae */     gb_cp8(ctx, ctx->e);
    /* CP E */
    /* 0f:41af */     gb_cp8(ctx, ctx->e);
    /* RET */
    /* 0f:41b0 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 0f:4213 */
void func_0f_4213(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4213: goto loc_4213;
        case 0x421c: goto loc_421c;
        default: break;
    }

loc_4213:
    /* INC BC */
    /* 0f:4213 */     ctx->bc++;
    /* NOP */
    /* 0f:4214 */     /* NOP */
    /* RLCA */
    /* 0f:4215 */     gb_rlca(ctx);
    /* NOP */
    /* 0f:4216 */     /* NOP */
    /* SBC A,A */
    /* 0f:4217 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0f:4218 */     gb_add8(ctx, ctx->c);
    /* CP A */
    /* 0f:4219 */     gb_cp8(ctx, ctx->a);
    /* ADD A,E */
    /* 0f:421a */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:421b */     gb_push16(ctx, 0x421c);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_421c:
    /* JP $d7ff */
    /* 0f:421c */     gb_tick(ctx, 16);
    ctx->pc = 0xd7ff; return;
}

/* Function at 0f:4227 */
void func_0f_4227(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4227: goto loc_4227;
        case 0x4233: goto loc_4233;
        case 0x4258: goto loc_4258;
        case 0x4259: goto loc_4259;
        default: break;
    }

loc_4227:
    /* LD HL,SP+-4 */
    /* 0f:4227 */     gb_ld_hl_sp_n(ctx, -4);
    /* LD L,H */
    /* 0f:4229 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 0f:422a */     ctx->l = ctx->l;
    /* INC H */
    /* 0f:422b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,C */
    /* 0f:422c */     gb_add8(ctx, ctx->c);
    /* INC H */
    /* 0f:422d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD E,D */
    /* 0f:422e */     ctx->e = ctx->d;
    /* ADD A,C */
    /* 0f:422f */     gb_add8(ctx, ctx->c);
    /* LD HL,SP+-8 */
    /* 0f:4230 */     gb_ld_hl_sp_n(ctx, -8);
    /* RST $00 */
    /* 0f:4232 */     gb_push16(ctx, 0x4233);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4233:
    /* ADD A,A */
    /* 0f:4233 */     gb_add8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 0f:4234 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,H */
    /* 0f:4235 */     ctx->h = ctx->h;
    /* RRA */
    /* 0f:4236 */     gb_rra(ctx);
    /* JR 31 */
    /* 0f:4237 */     gb_tick(ctx, 12);
    ctx->pc = 0x4258; return;
loc_4258:
    /* RST $20 */
    /* 0f:4258 */     gb_push16(ctx, 0x4259);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4259:
    /* SUB H */
    /* 0f:4259 */     gb_sub8(ctx, ctx->h);
    /* PUSH HL */
    /* 0f:425a */     gb_push16(ctx, ctx->hl);
    /* SUB A */
    /* 0f:425b */     gb_sub8(ctx, ctx->a);
    /* AND $97 */
    /* 0f:425c */     gb_and8(ctx, 0x97);
    /* PUSH HL */
    /* 0f:425e */     gb_push16(ctx, ctx->hl);
    /* SUB (HL) */
    /* 0f:425f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $c7 */
    /* 0f:4260 */     gb_cp8(ctx, 0xc7);
    ctx->pc = 0x4262;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4262 in bank 15 */
    return;
}

/* Function at 0f:43f3 */
void func_0f_43f3(GBContext* ctx) {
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
        default: break;
    }

loc_43f3:
    /* NOP */
    /* 0f:43f3 */     /* NOP */
    /* NOP */
    /* 0f:43f4 */     /* NOP */
    /* NOP */
    /* 0f:43f5 */     /* NOP */
    /* NOP */
    /* 0f:43f6 */     /* NOP */
    /* NOP */
    /* 0f:43f7 */     /* NOP */
    /* NOP */
    /* 0f:43f8 */     /* NOP */
    /* NOP */
    /* 0f:43f9 */     /* NOP */
    /* NOP */
    /* 0f:43fa */     /* NOP */
    /* NOP */
    /* 0f:43fb */     /* NOP */
    /* NOP */
    /* 0f:43fc */     /* NOP */
    /* NOP */
    /* 0f:43fd */     /* NOP */
    /* NOP */
    /* 0f:43fe */     /* NOP */
    /* NOP */
    /* 0f:43ff */     /* NOP */
    /* RST $38 */
    /* 0f:4400 */     gb_push16(ctx, 0x4401);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4401:
    /* RLCA */
    /* 0f:4401 */     gb_rlca(ctx);
    /* RST $38 */
    /* 0f:4402 */     gb_push16(ctx, 0x4403);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4403:
    /* RRA */
    /* 0f:4403 */     gb_rra(ctx);
    /* RST $38 */
    /* 0f:4404 */     gb_push16(ctx, 0x4405);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4405:
    /* JR NC,-1 */
    /* 0f:4405 */     if (!ctx->f_c) {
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
    /* 0f:4406 */     gb_push16(ctx, 0x4407);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4407:
    /* LD H,B */
    /* 0f:4407 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 0f:4408 */     gb_push16(ctx, 0x4409);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4409:
    /* LD B,B */
    /* 0f:4409 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0f:440a */     gb_push16(ctx, 0x440b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440b:
    /* RET NZ */
    /* 0f:440b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x440c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440c:
    /* RST $38 */
    /* 0f:440c */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440d:
    /* RET NZ */
    /* 0f:440d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x440e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440e:
    /* RST $38 */
    /* 0f:440e */     gb_push16(ctx, 0x440f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440f:
    /* RET NZ */
    /* 0f:440f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4410;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4410:
    /* RST $38 */
    /* 0f:4410 */     gb_push16(ctx, 0x4411);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4411:
    /* ADD A,B */
    /* 0f:4411 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:4412 */     gb_push16(ctx, 0x4413);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4413:
    /* LDH ($FF00+$ff),A */
    /* 0f:4413 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 0f:4415 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LD A,B */
    /* 0f:4417 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 0f:4418 */     gb_push16(ctx, 0x4419);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4419:
    /* LD A,B */
    /* 0f:4419 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 0f:441a */     gb_push16(ctx, 0x441b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441b:
    /* LD SP,$02ff */
    /* 0f:441b */     ctx->sp = 0x02ff;
    /* RST $38 */
    /* 0f:441e */     gb_push16(ctx, 0x441f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441f:
    /* LD (BC),A */
    /* 0f:441f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0f:4420 */     gb_push16(ctx, 0x4421);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4421:
    /* NOP */
    /* 0f:4421 */     /* NOP */
    /* RST $38 */
    /* 0f:4422 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4423:
    /* NOP */
    /* 0f:4423 */     /* NOP */
    /* RST $38 */
    /* 0f:4424 */     gb_push16(ctx, 0x4425);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4425:
    /* JR NC,-1 */
    /* 0f:4425 */     if (!ctx->f_c) {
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
    /* 0f:4426 */     gb_push16(ctx, 0x4427);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4427:
    /* STOP */
    /* 0f:4427 */     gb_stop(ctx);
    /* JR -1 */
    /* 0f:4429 */     gb_tick(ctx, 12);
    ctx->pc = 0x442a; return;
loc_442a:
    /* RST $38 */
    /* 0f:442a */     gb_push16(ctx, 0x442b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442b:
    /* SBC A,B */
    /* 0f:442b */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:442c */     gb_push16(ctx, 0x442d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442d:
    /* ADC A,L */
    /* 0f:442d */     gb_adc8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:442e */     gb_push16(ctx, 0x442f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442f:
    /* ADC A,A */
    /* 0f:442f */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:4430 */     gb_push16(ctx, 0x4431);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4431:
    /* NOP */
    /* 0f:4431 */     /* NOP */
    /* RST $38 */
    /* 0f:4432 */     gb_push16(ctx, 0x4433);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4433:
    /* NOP */
    /* 0f:4433 */     /* NOP */
    /* RST $38 */
    /* 0f:4434 */     gb_push16(ctx, 0x4435);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4435:
    /* LD (HL),B */
    /* 0f:4435 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0f:4436 */     gb_push16(ctx, 0x4437);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4437:
    /* LD (HL),B */
    /* 0f:4437 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0f:4438 */     gb_push16(ctx, 0x4439);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4439:
    /* LDH ($FF00+$ff),A */
    /* 0f:4439 */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x443b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x443b in bank 15 */
    return;
}

/* Function at 0f:4443 */
void func_0f_4443(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4443: goto loc_4443;
        case 0x4447: goto loc_4447;
        case 0x4449: goto loc_4449;
        case 0x444a: goto loc_444a;
        case 0x444b: goto loc_444b;
        case 0x444d: goto loc_444d;
        case 0x444e: goto loc_444e;
        case 0x444f: goto loc_444f;
        case 0x4450: goto loc_4450;
        case 0x4451: goto loc_4451;
        case 0x4452: goto loc_4452;
        case 0x4453: goto loc_4453;
        case 0x4454: goto loc_4454;
        case 0x4455: goto loc_4455;
        case 0x4456: goto loc_4456;
        case 0x4457: goto loc_4457;
        case 0x4458: goto loc_4458;
        case 0x4459: goto loc_4459;
        case 0x445b: goto loc_445b;
        case 0x445d: goto loc_445d;
        case 0x445f: goto loc_445f;
        case 0x4461: goto loc_4461;
        case 0x4463: goto loc_4463;
        case 0x4467: goto loc_4467;
        case 0x4469: goto loc_4469;
        case 0x446b: goto loc_446b;
        case 0x446d: goto loc_446d;
        case 0x446f: goto loc_446f;
        case 0x4471: goto loc_4471;
        case 0x4473: goto loc_4473;
        case 0x4475: goto loc_4475;
        case 0x4477: goto loc_4477;
        case 0x4479: goto loc_4479;
        case 0x447b: goto loc_447b;
        default: break;
    }

loc_4443:
    /* LD B,$ff */
    /* 0f:4443 */     ctx->b = 0xff;
    /* INC C */
    /* 0f:4445 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:4446 */     gb_push16(ctx, 0x4447);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4447:
    /* INC C */
    /* 0f:4447 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:4448 */     gb_push16(ctx, 0x4449);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4449:
    /* JR -1 */
    /* 0f:4449 */     gb_tick(ctx, 12);
    ctx->pc = 0x444a; return;
loc_444a:
    /* RST $38 */
    /* 0f:444a */     gb_push16(ctx, 0x444b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_444b:
    /* SBC A,B */
    /* 0f:444b */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:444c */     gb_push16(ctx, 0x444d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_444d:
    /* JR -1 */
    /* 0f:444d */     gb_tick(ctx, 12);
    ctx->pc = 0x444e; return;
loc_444e:
    /* RST $38 */
    /* 0f:444e */     gb_push16(ctx, 0x444f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_444f:
    /* JR -1 */
    /* 0f:444f */     gb_tick(ctx, 12);
    ctx->pc = 0x4450; return;
loc_4450:
    /* RST $38 */
    /* 0f:4450 */     gb_push16(ctx, 0x4451);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4451:
    /* RET NZ */
    /* 0f:4451 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4452;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4452:
    /* RST $38 */
    /* 0f:4452 */     gb_push16(ctx, 0x4453);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4453:
    /* JR NC,-1 */
    /* 0f:4453 */     if (!ctx->f_c) {
        ctx->pc = 0x4454;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4455;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4455; /* fallthrough */
loc_4454:
    /* RST $38 */
    /* 0f:4454 */     gb_push16(ctx, 0x4455);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4455:
    /* JR -1 */
    /* 0f:4455 */     gb_tick(ctx, 12);
    ctx->pc = 0x4456; return;
loc_4456:
    /* RST $38 */
    /* 0f:4456 */     gb_push16(ctx, 0x4457);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4457:
    /* JR -1 */
    /* 0f:4457 */     gb_tick(ctx, 12);
    ctx->pc = 0x4458; return;
loc_4458:
    /* RST $38 */
    /* 0f:4458 */     gb_push16(ctx, 0x4459);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4459:
    /* INC C */
    /* 0f:4459 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:445a */     gb_push16(ctx, 0x445b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445b:
    /* DEC C */
    /* 0f:445b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:445c */     gb_push16(ctx, 0x445d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445d:
    /* DEC C */
    /* 0f:445d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:445e */     gb_push16(ctx, 0x445f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445f:
    /* DEC C */
    /* 0f:445f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:4460 */     gb_push16(ctx, 0x4461);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4461:
    /* NOP */
    /* 0f:4461 */     /* NOP */
    /* RST $38 */
    /* 0f:4462 */     gb_push16(ctx, 0x4463);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4463:
    /* LD BC,$0fff */
    /* 0f:4463 */     ctx->bc = 0x0fff;
    /* RST $38 */
    /* 0f:4466 */     gb_push16(ctx, 0x4467);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4467:
    /* INC C */
    /* 0f:4467 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:4468 */     gb_push16(ctx, 0x4469);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4469:
    /* INC C */
    /* 0f:4469 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:446a */     gb_push16(ctx, 0x446b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_446b:
    /* INC L */
    /* 0f:446b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:446c */     gb_push16(ctx, 0x446d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_446d:
    /* LD L,H */
    /* 0f:446d */     ctx->l = ctx->h;
    /* RST $38 */
    /* 0f:446e */     gb_push16(ctx, 0x446f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_446f:
    /* LD C,(HL) */
    /* 0f:446f */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0f:4470 */     gb_push16(ctx, 0x4471);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4471:
    /* NOP */
    /* 0f:4471 */     /* NOP */
    /* RST $38 */
    /* 0f:4472 */     gb_push16(ctx, 0x4473);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4473:
    /* NOP */
    /* 0f:4473 */     /* NOP */
    /* RST $38 */
    /* 0f:4474 */     gb_push16(ctx, 0x4475);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4475:
    /* NOP */
    /* 0f:4475 */     /* NOP */
    /* RST $38 */
    /* 0f:4476 */     gb_push16(ctx, 0x4477);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4477:
    /* NOP */
    /* 0f:4477 */     /* NOP */
    /* RST $38 */
    /* 0f:4478 */     gb_push16(ctx, 0x4479);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4479:
    /* NOP */
    /* 0f:4479 */     /* NOP */
    /* RST $38 */
    /* 0f:447a */     gb_push16(ctx, 0x447b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_447b:
    goto loc_447b; /* fallthrough */
}

/* Function at 0f:4550 */
void func_0f_4550(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4550: goto loc_4550;
        case 0x4554: goto loc_4554;
        default: break;
    }

loc_4550:
    /* ADD SP,25 */
    /* 0f:4550 */     gb_add_sp(ctx, 25);
    /* INC DE */
    /* 0f:4552 */     ctx->de++;
    /* LDH A,($FF00+$51) */
    /* 0f:4553 */     ctx->a = gb_read8(ctx, 0xff51);
    /* CP B */
    /* 0f:4555 */     gb_cp8(ctx, ctx->b);
    /* JR -4 */
    /* 0f:4556 */     gb_tick(ctx, 12);
    ctx->pc = 0x4554; return;
loc_4554:
    /* LD D,C */
    /* 0f:4554 */     ctx->d = ctx->c;
    /* CP B */
    /* 0f:4555 */     gb_cp8(ctx, ctx->b);
    /* JR -4 */
    /* 0f:4556 */     gb_tick(ctx, 12);
    ctx->pc = 0x4554; return;
}

/* Function at 0f:45a7 */
void func_0f_45a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45a7: goto loc_45a7;
        default: break;
    }

loc_45a7:
    /* LD BC,$01fd */
    /* 0f:45a7 */     ctx->bc = 0x01fd;
    /* LD SP,$0501 */
    /* 0f:45aa */     ctx->sp = 0x0501;
    /* ADD A,E */
    /* 0f:45ad */     gb_add8(ctx, ctx->e);
    /* SUB A */
    /* 0f:45ae */     gb_sub8(ctx, ctx->a);
    /* ADC A,A */
    /* 0f:45af */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 0f:45b0 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0f:45b1 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0f:45b2 */     gb_write8(ctx, 0xff00, ctx->a);
    /* JP HL */
    /* 0f:45b4 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:46bf */
void func_0f_46bf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46bf: goto loc_46bf;
        case 0x46dd: goto loc_46dd;
        case 0x46de: goto loc_46de;
        case 0x46e0: goto loc_46e0;
        case 0x46e1: goto loc_46e1;
        case 0x46e5: goto loc_46e5;
        case 0x46ef: goto loc_46ef;
        case 0x46f1: goto loc_46f1;
        case 0x46f6: goto loc_46f6;
        case 0x46f8: goto loc_46f8;
        case 0x46fa: goto loc_46fa;
        case 0x46fc: goto loc_46fc;
        case 0x4700: goto loc_4700;
        case 0x4713: goto loc_4713;
        case 0x4714: goto loc_4714;
        case 0x4716: goto loc_4716;
        case 0x471e: goto loc_471e;
        case 0x471f: goto loc_471f;
        case 0x4720: goto loc_4720;
        case 0x473e: goto loc_473e;
        case 0x4746: goto loc_4746;
        case 0x4786: goto loc_4786;
        case 0x4788: goto loc_4788;
        case 0x478a: goto loc_478a;
        case 0x478c: goto loc_478c;
        case 0x478e: goto loc_478e;
        case 0x4790: goto loc_4790;
        case 0x47a3: goto loc_47a3;
        case 0x47a4: goto loc_47a4;
        case 0x47a6: goto loc_47a6;
        case 0x47a8: goto loc_47a8;
        case 0x47aa: goto loc_47aa;
        case 0x47ab: goto loc_47ab;
        case 0x47ac: goto loc_47ac;
        case 0x47ae: goto loc_47ae;
        case 0x47b0: goto loc_47b0;
        case 0x47d4: goto loc_47d4;
        case 0x47d6: goto loc_47d6;
        case 0x47d8: goto loc_47d8;
        case 0x47de: goto loc_47de;
        case 0x47e0: goto loc_47e0;
        case 0x47e9: goto loc_47e9;
        case 0x47f4: goto loc_47f4;
        case 0x47f6: goto loc_47f6;
        case 0x47f8: goto loc_47f8;
        case 0x47fe: goto loc_47fe;
        case 0x4800: goto loc_4800;
        case 0x4813: goto loc_4813;
        case 0x4814: goto loc_4814;
        case 0x4816: goto loc_4816;
        case 0x4818: goto loc_4818;
        case 0x481a: goto loc_481a;
        case 0x481c: goto loc_481c;
        case 0x481e: goto loc_481e;
        case 0x481f: goto loc_481f;
        case 0x4820: goto loc_4820;
        case 0x4824: goto loc_4824;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483a: goto loc_483a;
        case 0x483c: goto loc_483c;
        case 0x483e: goto loc_483e;
        case 0x4845: goto loc_4845;
        case 0x4846: goto loc_4846;
        case 0x485c: goto loc_485c;
        case 0x486d: goto loc_486d;
        case 0x486e: goto loc_486e;
        default: break;
    }

loc_46bf:
    /* LD A,$03 */
    /* 0f:46bf */     ctx->a = 0x03;
    /* INC BC */
    /* 0f:46c1 */     ctx->bc++;
    /* INC B */
    /* 0f:46c2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 0f:46c3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 0f:46c4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 0f:46c5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0f:46c6 */     ctx->bc++;
    /* INC BC */
    /* 0f:46c7 */     ctx->bc++;
    /* LD B,$06 */
    /* 0f:46c8 */     ctx->b = 0x06;
    /* ADD HL,BC */
    /* 0f:46ca */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 0f:46cb */     gb_add16(ctx, ctx->bc);
    /* LD ($0708),SP */
    /* 0f:46cc */     gb_write16(ctx, 0x0708, ctx->sp);
    /* RLCA */
    /* 0f:46cf */     gb_rlca(ctx);
    /* NOP */
    /* 0f:46d0 */     /* NOP */
    /* NOP */
    /* 0f:46d1 */     /* NOP */
    /* ADD A,B */
    /* 0f:46d2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46d3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46d4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46d5 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0f:46d6 */     /* NOP */
    /* NOP */
    /* 0f:46d7 */     /* NOP */
    /* LD H,B */
    /* 0f:46d8 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 0f:46d9 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 0f:46da */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46db */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0f:46dc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46dd;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_46dd:
    /* RET NZ */
    /* 0f:46dd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46de:
    /* JR NZ,32 */
    /* 0f:46de */     if (!ctx->f_z) {
        ctx->pc = 0x4700;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46e0:
    /* RST $38 */
    /* 0f:46e0 */     gb_push16(ctx, 0x46e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46e1:
    /* NOP */
    /* 0f:46e1 */     /* NOP */
    /* CALL NZ,$803b */
    /* 0f:46e2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x46e5);
        ctx->pc = 0x803b;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46e5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46e5:
    /* LD A,A */
    /* 0f:46e5 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0f:46e6 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0f:46e7 */     ctx->a = ctx->a;
    /* SUB B */
    /* 0f:46e8 */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 0f:46e9 */     ctx->l = ctx->a;
    /* ADD A,D */
    /* 0f:46ea */     gb_add8(ctx, ctx->d);
    /* LD A,A */
    /* 0f:46eb */     ctx->a = ctx->a;
    /* ADD A,D */
    /* 0f:46ec */     gb_add8(ctx, ctx->d);
    /* LD A,L */
    /* 0f:46ed */     ctx->a = ctx->l;
    /* RET NZ */
    /* 0f:46ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46ef;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_46ef:
    /* CCF */
    /* 0f:46ef */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0f:46f0 */     gb_push16(ctx, 0x46f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f1:
    /* NOP */
    /* 0f:46f1 */     /* NOP */
    /* LD DE,$10fe */
    /* 0f:46f2 */     ctx->de = 0x10fe;
    /* RST $28 */
    /* 0f:46f5 */     gb_push16(ctx, 0x46f6);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f6:
    /* NOP */
    /* 0f:46f6 */     /* NOP */
    /* RST $38 */
    /* 0f:46f7 */     gb_push16(ctx, 0x46f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f8:
    /* NOP */
    /* 0f:46f8 */     /* NOP */
    /* RST $38 */
    /* 0f:46f9 */     gb_push16(ctx, 0x46fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46fa:
    /* NOP */
    /* 0f:46fa */     /* NOP */
    /* RST $38 */
    /* 0f:46fb */     gb_push16(ctx, 0x46fc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46fc:
    /* LD ($01f7),SP */
    /* 0f:46fc */     gb_write16(ctx, 0x01f7, ctx->sp);
    /* CP $00 */
    /* 0f:46ff */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 0f:4701 */     /* NOP */
    /* LD (HL),C */
    /* 0f:4702 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:4703 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,D */
    /* 0f:4704 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4705 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4706 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4707 */     gb_adc8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4708 */     gb_add8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4709 */     gb_add8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470a */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470b */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470c */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470d */     gb_adc8(ctx, ctx->d);
    /* LD (HL),C */
    /* 0f:470e */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:470f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 0f:4710 */     /* NOP */
    /* NOP */
    /* 0f:4711 */     /* NOP */
    /* RET Z */
    /* 0f:4712 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4713;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_4713; /* fallthrough */
loc_4700:
    /* NOP */
    /* 0f:4700 */     /* NOP */
    /* NOP */
    /* 0f:4701 */     /* NOP */
    /* LD (HL),C */
    /* 0f:4702 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:4703 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,D */
    /* 0f:4704 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4705 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4706 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4707 */     gb_adc8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4708 */     gb_add8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4709 */     gb_add8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470a */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470b */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470c */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470d */     gb_adc8(ctx, ctx->d);
    /* LD (HL),C */
    /* 0f:470e */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:470f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 0f:4710 */     /* NOP */
    /* NOP */
    /* 0f:4711 */     /* NOP */
    /* RET Z */
    /* 0f:4712 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4713;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4713:
    /* RET Z */
    /* 0f:4713 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4714;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4714:
    /* JR Z,40 */
    /* 0f:4714 */     if (ctx->f_z) {
        ctx->pc = 0x473e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4716;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4716:
    /* INC L */
    /* 0f:4716 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 0f:4717 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL+) */
    /* 0f:4718 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:4718 */     ctx->hl++;
    /* LD A,(HL+) */
    /* 0f:4719 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:4719 */     ctx->hl++;
    /* ADD HL,HL */
    /* 0f:471a */     gb_add16(ctx, ctx->hl);
    /* ADD HL,HL */
    /* 0f:471b */     gb_add16(ctx, ctx->hl);
    /* JR Z,40 */
    /* 0f:471c */     if (ctx->f_z) {
        ctx->pc = 0x4746;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x471e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_471e:
    /* RET Z */
    /* 0f:471e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x471f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_471f:
    /* RET Z */
    /* 0f:471f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4720;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4720:
    /* NOP */
    /* 0f:4720 */     /* NOP */
    /* NOP */
    /* 0f:4721 */     /* NOP */
    /* CP (HL) */
    /* 0f:4722 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 0f:4723 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,B */
    /* 0f:4724 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4725 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4726 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4727 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4728 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4729 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472a */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472b */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472c */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472d */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472e */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472f */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0f:4730 */     /* NOP */
    /* NOP */
    /* 0f:4731 */     /* NOP */
    /* ADD SP,-24 */
    /* 0f:4732 */     gb_add_sp(ctx, -24);
    /* LD C,B */
    /* 0f:4734 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4735 */     ctx->c = ctx->b;
    /* LD C,H */
    /* 0f:4736 */     ctx->c = ctx->h;
    /* LD C,H */
    /* 0f:4737 */     ctx->c = ctx->h;
    /* LD C,D */
    /* 0f:4738 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 0f:4739 */     ctx->c = ctx->d;
    /* LD C,C */
    /* 0f:473a */     ctx->c = ctx->c;
    /* LD C,C */
    /* 0f:473b */     ctx->c = ctx->c;
    /* LD C,B */
    /* 0f:473c */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:473d */     ctx->c = ctx->b;
    ctx->pc = 0x473e;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_473e:
    /* ADD SP,-24 */
    /* 0f:473e */     gb_add_sp(ctx, -24);
    /* NOP */
    /* 0f:4740 */     /* NOP */
    /* NOP */
    /* 0f:4741 */     /* NOP */
    /* AND D */
    /* 0f:4742 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4743 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4744 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4745 */     gb_and8(ctx, ctx->d);
    ctx->pc = 0x4746;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4746:
    /* AND D */
    /* 0f:4746 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4747 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4748 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4749 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474a */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474b */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474c */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474d */     gb_and8(ctx, ctx->d);
    /* SBC A,H */
    /* 0f:474e */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:474f */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 0f:4750 */     /* NOP */
    /* NOP */
    /* 0f:4751 */     /* NOP */
    /* LD HL,SP+-8 */
    /* 0f:4752 */     gb_ld_hl_sp_n(ctx, -8);
    /* ADD A,B */
    /* 0f:4754 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:4755 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:4756 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:4757 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 0f:4758 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* ADD A,B */
    /* 0f:475a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:475b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:475c */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:475d */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-8 */
    /* 0f:475e */     gb_ld_hl_sp_n(ctx, -8);
    /* NOP */
    /* 0f:4760 */     /* NOP */
    /* NOP */
    /* 0f:4761 */     /* NOP */
    /* LD (HL),D */
    /* 0f:4762 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 0f:4763 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* ADC A,D */
    /* 0f:4764 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4765 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4766 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4767 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4768 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4769 */     gb_adc8(ctx, ctx->d);
    /* XOR D */
    /* 0f:476a */     gb_xor8(ctx, ctx->d);
    /* XOR D */
    /* 0f:476b */     gb_xor8(ctx, ctx->d);
    /* SUB D */
    /* 0f:476c */     gb_sub8(ctx, ctx->d);
    /* SUB D */
    /* 0f:476d */     gb_sub8(ctx, ctx->d);
    /* LD L,C */
    /* 0f:476e */     ctx->l = ctx->c;
    /* LD L,C */
    /* 0f:476f */     ctx->l = ctx->c;
    /* NOP */
    /* 0f:4770 */     /* NOP */
    /* NOP */
    /* 0f:4771 */     /* NOP */
    /* LD L,$2e */
    /* 0f:4772 */     ctx->l = 0x2e;
    /* INC H */
    /* 0f:4774 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4775 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4776 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4777 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4778 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4779 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,$ce */
    /* 0f:477e */     gb_adc8(ctx, 0xce);
    /* NOP */
    /* 0f:4780 */     /* NOP */
    /* NOP */
    /* 0f:4781 */     /* NOP */
    /* LD HL,SP+-8 */
    /* 0f:4782 */     gb_ld_hl_sp_n(ctx, -8);
    /* JR NZ,32 */
    /* 0f:4784 */     if (!ctx->f_z) {
        ctx->pc = 0x47a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4786;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
loc_4786:
    /* JR NZ,32 */
    /* 0f:4786 */     if (!ctx->f_z) {
        ctx->pc = 0x47a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4788;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4788:
    /* JR NZ,32 */
    /* 0f:4788 */     if (!ctx->f_z) {
        ctx->pc = 0x47aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x478a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_478a:
    /* JR NZ,32 */
    /* 0f:478a */     if (!ctx->f_z) {
        ctx->pc = 0x47ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x478c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_478c:
    /* JR NZ,32 */
    /* 0f:478c */     if (!ctx->f_z) {
        ctx->pc = 0x47ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x478e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_478e:
    /* JR NZ,32 */
    /* 0f:478e */     if (!ctx->f_z) {
        ctx->pc = 0x47b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4790;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4790:
    /* NOP */
    /* 0f:4790 */     /* NOP */
    /* NOP */
    /* 0f:4791 */     /* NOP */
    /* DI */
    /* 0f:4792 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 0f:4793 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,D */
    /* 0f:4794 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4795 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4796 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4797 */     gb_adc8(ctx, ctx->d);
    /* DI */
    /* 0f:4798 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 0f:4799 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,D */
    /* 0f:479a */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:479b */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:479c */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:479d */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 0f:479e */     gb_adc8(ctx, ctx->e);
    /* ADC A,E */
    /* 0f:479f */     gb_adc8(ctx, ctx->e);
    /* NOP */
    /* 0f:47a0 */     /* NOP */
    /* NOP */
    /* 0f:47a1 */     /* NOP */
    /* RST $28 */
    /* 0f:47a2 */     gb_push16(ctx, 0x47a3);
    ctx->pc = 0x28;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47a3:
    /* RST $28 */
    /* 0f:47a3 */     gb_push16(ctx, 0x47a4);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47a4:
    /* LD (BC),A */
    /* 0f:47a4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:47a5 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47a6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47a6:
    /* LD (BC),A */
    /* 0f:47a6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:47a7 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47a8:
    /* JP NZ,$02c2 */
    /* 0f:47a8 */     if (!ctx->f_z) {
        ctx->pc = 0x2c2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_47ab; /* fallthrough */
loc_47aa:
    /* LD (BC),A */
    /* 0f:47aa */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47ab:
    /* LD (BC),A */
    /* 0f:47ab */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47ac:
    /* LD (BC),A */
    /* 0f:47ac */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:47ad */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47ae:
    /* LDH (C),A */
    /* 0f:47ae */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 0f:47af */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x47b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47b0:
    /* NOP */
    /* 0f:47b0 */     /* NOP */
    /* NOP */
    /* 0f:47b1 */     /* NOP */
    /* AND D */
    /* 0f:47b2 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:47b3 */     gb_and8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 0f:47b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b5 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b6 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b7 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b8 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b9 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47ba */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47bb */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47bc */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47bd */     ctx->hl++;
    /* INC E */
    /* 0f:47be */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 0f:47bf */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0f:47c0 */     /* NOP */
    /* NOP */
    /* 0f:47c1 */     /* NOP */
    /* LDH A,(C) */
    /* 0f:47c2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 0f:47c3 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,D */
    /* 0f:47c4 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47c5 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 0f:47c6 */     gb_adc8(ctx, ctx->e);
    /* ADC A,E */
    /* 0f:47c7 */     gb_adc8(ctx, ctx->e);
    /* LDH A,(C) */
    /* 0f:47c8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 0f:47c9 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,D */
    /* 0f:47ca */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cb */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cc */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cd */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47ce */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cf */     gb_adc8(ctx, ctx->d);
    /* NOP */
    /* 0f:47d0 */     /* NOP */
    /* NOP */
    /* 0f:47d1 */     /* NOP */
    /* JR NZ,32 */
    /* 0f:47d2 */     if (!ctx->f_z) {
        ctx->pc = 0x47f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47d4;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_47d4:
    /* JR NZ,32 */
    /* 0f:47d4 */     if (!ctx->f_z) {
        ctx->pc = 0x47f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47d6:
    /* JR NZ,32 */
    /* 0f:47d6 */     if (!ctx->f_z) {
        ctx->pc = 0x47f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47d8:
    /* AND B */
    /* 0f:47d8 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 0f:47d9 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 0f:47da */     ctx->h = ctx->b;
    /* LD H,B */
    /* 0f:47db */     ctx->h = ctx->b;
    /* JR NZ,32 */
    /* 0f:47dc */     if (!ctx->f_z) {
        ctx->pc = 0x47fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47de:
    /* JR NZ,32 */
    /* 0f:47de */     if (!ctx->f_z) {
        ctx->pc = 0x4800;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47e0:
    /* NOP */
    /* 0f:47e0 */     /* NOP */
    /* NOP */
    /* 0f:47e1 */     /* NOP */
    /* LD ($0c00),SP */
    /* 0f:47e2 */     gb_write16(ctx, 0x0c00, ctx->sp);
    /* NOP */
    /* 0f:47e5 */     /* NOP */
    /* CP $00 */
    /* 0f:47e6 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 0f:47e8 */     gb_push16(ctx, 0x47e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47e9:
    /* NOP */
    /* 0f:47e9 */     /* NOP */
    /* CP $00 */
    /* 0f:47ea */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 0f:47ec */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0f:47ed */     /* NOP */
    /* LD ($0000),SP */
    /* 0f:47ee */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 0f:47f1 */     /* NOP */
    /* NOP */
    /* 0f:47f2 */     /* NOP */
    /* NOP */
    /* 0f:47f3 */     /* NOP */
    ctx->pc = 0x47f4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_47f4:
    /* NOP */
    /* 0f:47f4 */     /* NOP */
    /* NOP */
    /* 0f:47f5 */     /* NOP */
    ctx->pc = 0x47f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47f6:
    /* NOP */
    /* 0f:47f6 */     /* NOP */
    /* NOP */
    /* 0f:47f7 */     /* NOP */
    ctx->pc = 0x47f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47f8:
    /* NOP */
    /* 0f:47f8 */     /* NOP */
    /* NOP */
    /* 0f:47f9 */     /* NOP */
    /* NOP */
    /* 0f:47fa */     /* NOP */
    /* NOP */
    /* 0f:47fb */     /* NOP */
    /* NOP */
    /* 0f:47fc */     /* NOP */
    /* NOP */
    /* 0f:47fd */     /* NOP */
    ctx->pc = 0x47fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47fe:
    /* NOP */
    /* 0f:47fe */     /* NOP */
    /* NOP */
    /* 0f:47ff */     /* NOP */
    ctx->pc = 0x4800;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4800:
    /* NOP */
    /* 0f:4800 */     /* NOP */
    /* NOP */
    /* 0f:4801 */     /* NOP */
    /* LD SP,HL */
    /* 0f:4802 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:4803 */     ctx->sp = ctx->hl;
    /* LD (HL+),A */
    /* 0f:4804 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4804 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4805 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4805 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4806 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4806 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4807 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4807 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4808 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4808 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4809 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4809 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480a */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480b */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480c */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480d */     ctx->hl++;
    /* LD HL,$0021 */
    /* 0f:480e */     ctx->hl = 0x0021;
    /* NOP */
    /* 0f:4811 */     /* NOP */
    /* RET NZ */
    /* 0f:4812 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4813;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_4813:
    /* RET NZ */
    /* 0f:4813 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4814;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4814:
    /* JR NZ,32 */
    /* 0f:4814 */     if (!ctx->f_z) {
        ctx->pc = 0x4836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4816;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4816:
    /* JR NZ,32 */
    /* 0f:4816 */     if (!ctx->f_z) {
        ctx->pc = 0x4838;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4818;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4818:
    /* JR NZ,32 */
    /* 0f:4818 */     if (!ctx->f_z) {
        ctx->pc = 0x483a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481a:
    /* JR NZ,32 */
    /* 0f:481a */     if (!ctx->f_z) {
        ctx->pc = 0x483c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481c:
    /* JR NZ,32 */
    /* 0f:481c */     if (!ctx->f_z) {
        ctx->pc = 0x483e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481e:
    /* RET NZ */
    /* 0f:481e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x481f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481f:
    /* RET NZ */
    /* 0f:481f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4820;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4820:
    /* NOP */
    /* 0f:4820 */     /* NOP */
    /* NOP */
    /* 0f:4821 */     /* NOP */
    /* JR C,56 */
    /* 0f:4822 */     if (ctx->f_c) {
        ctx->pc = 0x485c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4824;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4824:
    /* LD B,L */
    /* 0f:4824 */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:4825 */     ctx->b = ctx->l;
    /* LD B,C */
    /* 0f:4826 */     ctx->b = ctx->c;
    /* LD B,C */
    /* 0f:4827 */     ctx->b = ctx->c;
    /* LD E,L */
    /* 0f:4828 */     ctx->e = ctx->l;
    /* LD E,L */
    /* 0f:4829 */     ctx->e = ctx->l;
    /* LD B,L */
    /* 0f:482a */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:482b */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:482c */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:482d */     ctx->b = ctx->l;
    /* ADD HL,SP */
    /* 0f:482e */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 0f:482f */     gb_add16(ctx, ctx->sp);
    /* NOP */
    /* 0f:4830 */     /* NOP */
    /* NOP */
    /* 0f:4831 */     /* NOP */
    ctx->pc = 0x4832;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4832 in bank 15 */
    return;
loc_4836:
    /* DEC D */
    /* 0f:4836 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 0f:4837 */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    goto loc_4838; /* fallthrough */
loc_483a:
    /* INC D */
    /* 0f:483a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0f:483b */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x483c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_483c:
    /* INC D */
    /* 0f:483c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0f:483d */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x483e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_483e:
    /* INC D */
    /* 0f:483e */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0f:483f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0f:4840 */     /* NOP */
    /* NOP */
    /* 0f:4841 */     /* NOP */
    /* LD E,A */
    /* 0f:4842 */     ctx->e = ctx->a;
    /* LD E,A */
    /* 0f:4843 */     ctx->e = ctx->a;
    /* RET NC */
    /* 0f:4844 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4845;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4845:
    /* RET NC */
    /* 0f:4845 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4846;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4846:
    /* LD D,B */
    /* 0f:4846 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:4847 */     ctx->d = ctx->b;
    /* LD E,(HL) */
    /* 0f:4848 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,(HL) */
    /* 0f:4849 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 0f:484a */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:484b */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:484c */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:484d */     ctx->d = ctx->b;
    /* LD E,A */
    /* 0f:484e */     ctx->e = ctx->a;
    /* LD E,A */
    /* 0f:484f */     ctx->e = ctx->a;
    /* NOP */
    /* 0f:4850 */     /* NOP */
    /* NOP */
    /* 0f:4851 */     /* NOP */
    /* INC (HL) */
    /* 0f:4852 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 0f:4853 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,H */
    /* 0f:4854 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 0f:4855 */     ctx->b = ctx->h;
    /* ADD A,H */
    /* 0f:4856 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 0f:4857 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 0f:4858 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 0f:4859 */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 0f:485a */     gb_add8(ctx, ctx->l);
    /* ADD A,L */
    /* 0f:485b */     gb_add8(ctx, ctx->l);
    ctx->pc = 0x485c;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_485c:
    /* LD B,(HL) */
    /* 0f:485c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,(HL) */
    /* 0f:485d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 0f:485e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 0f:485f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 0f:4860 */     /* NOP */
    /* NOP */
    /* 0f:4861 */     /* NOP */
    /* LD E,L */
    /* 0f:4862 */     ctx->e = ctx->l;
    /* LD E,L */
    /* 0f:4863 */     ctx->e = ctx->l;
    /* LD C,B */
    /* 0f:4864 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4865 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4866 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4867 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4868 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4869 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:486a */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:486b */     ctx->c = ctx->b;
    /* RET Z */
    /* 0f:486c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x486d;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_486d:
    /* RET Z */
    /* 0f:486d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x486e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_486e:
    /* LD E,H */
    /* 0f:486e */     ctx->e = ctx->h;
    /* LD E,H */
    /* 0f:486f */     ctx->e = ctx->h;
    /* NOP */
    /* 0f:4870 */     /* NOP */
    /* NOP */
    /* 0f:4871 */     /* NOP */
    ctx->pc = 0x4872;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4872 in bank 15 */
    return;
}

/* Function at 0f:48e0 */
void func_0f_48e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48e0: goto loc_48e0;
        case 0x48e8: goto loc_48e8;
        case 0x48ec: goto loc_48ec;
        case 0x48f8: goto loc_48f8;
        case 0x48fc: goto loc_48fc;
        default: break;
    }

loc_48e0:
    /* NOP */
    /* 0f:48e0 */     /* NOP */
    /* NOP */
    /* 0f:48e1 */     /* NOP */
    /* NOP */
    /* 0f:48e2 */     /* NOP */
    /* NOP */
    /* 0f:48e3 */     /* NOP */
    /* LD B,H */
    /* 0f:48e4 */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:48e5 */     /* NOP */
    /* JR Z,0 */
    /* 0f:48e6 */     if (ctx->f_z) {
        ctx->pc = 0x48e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48e8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48e8:
    /* STOP */
    /* 0f:48e8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 0f:48ea */     if (ctx->f_z) {
        ctx->pc = 0x48ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48ec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48ec:
    /* LD B,H */
    /* 0f:48ec */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:48ed */     /* NOP */
    /* NOP */
    /* 0f:48ee */     /* NOP */
    /* NOP */
    /* 0f:48ef */     /* NOP */
    /* NOP */
    /* 0f:48f0 */     /* NOP */
    /* NOP */
    /* 0f:48f1 */     /* NOP */
    /* NOP */
    /* 0f:48f2 */     /* NOP */
    /* NOP */
    /* 0f:48f3 */     /* NOP */
    /* LD B,H */
    /* 0f:48f4 */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:48f5 */     /* NOP */
    /* JR Z,0 */
    /* 0f:48f6 */     if (ctx->f_z) {
        ctx->pc = 0x48f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_48f8:
    /* STOP */
    /* 0f:48f8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 0f:48fa */     if (ctx->f_z) {
        ctx->pc = 0x48fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48fc:
    /* LD B,H */
    /* 0f:48fc */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:48fd */     /* NOP */
    /* NOP */
    /* 0f:48fe */     /* NOP */
    /* NOP */
    /* 0f:48ff */     /* NOP */
    /* NOP */
    /* 0f:4900 */     /* NOP */
    /* CP $00 */
    /* 0f:4901 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 0f:4903 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 0f:4905 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x4907;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4907 in bank 15 */
    return;
}

/* Function at 0f:4a30 */
void func_0f_4a30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a30: goto loc_4a30;
        case 0x4a32: goto loc_4a32;
        default: break;
    }

loc_4a30:
    /* LD A,$82 */
    /* 0f:4a30 */     ctx->a = 0x82;
    ctx->pc = 0x4a32;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a32:
    /* LD A,L */
    /* 0f:4a32 */     ctx->a = ctx->l;
    /* ADD A,H */
    /* 0f:4a33 */     gb_add8(ctx, ctx->h);
    /* LD A,L */
    /* 0f:4a34 */     ctx->a = ctx->l;
    /* LD A,(BC) */
    /* 0f:4a35 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD SP,HL */
    /* 0f:4a36 */     ctx->sp = ctx->hl;
    /* JR -7 */
    /* 0f:4a37 */     gb_tick(ctx, 12);
    ctx->pc = 0x4a32; return;
}

/* Function at 0f:4a39 */
void func_0f_4a39(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a39: goto loc_4a39;
        default: break;
    }

loc_4a39:
    /* INC D */
    /* 0f:4a39 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* EI */
    /* 0f:4a3a */     ctx->ime_pending = 1;
    /* INC (HL) */
    /* 0f:4a3b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DI */
    /* 0f:4a3c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD H,H */
    /* 0f:4a3d */     ctx->h = ctx->h;
    /* DI */
    /* 0f:4a3e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JP HL */
    /* 0f:4a3f */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:4aa2 */
void func_0f_4aa2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aa2: goto loc_4aa2;
        case 0x4aa6: goto loc_4aa6;
        case 0x4aa7: goto loc_4aa7;
        case 0x4aa9: goto loc_4aa9;
        case 0x4aad: goto loc_4aad;
        case 0x4ab1: goto loc_4ab1;
        case 0x4ab2: goto loc_4ab2;
        case 0x4ab4: goto loc_4ab4;
        case 0x4ab6: goto loc_4ab6;
        case 0x4ab7: goto loc_4ab7;
        case 0x4ab8: goto loc_4ab8;
        case 0x4ac2: goto loc_4ac2;
        case 0x4ac5: goto loc_4ac5;
        case 0x4ac6: goto loc_4ac6;
        case 0x4ac7: goto loc_4ac7;
        case 0x4ad2: goto loc_4ad2;
        case 0x4ad6: goto loc_4ad6;
        case 0x4ae2: goto loc_4ae2;
        case 0x4ae4: goto loc_4ae4;
        case 0x4ae6: goto loc_4ae6;
        case 0x4ae8: goto loc_4ae8;
        case 0x4aea: goto loc_4aea;
        case 0x4aec: goto loc_4aec;
        case 0x4aee: goto loc_4aee;
        case 0x4af0: goto loc_4af0;
        case 0x4af2: goto loc_4af2;
        case 0x4af4: goto loc_4af4;
        case 0x4af6: goto loc_4af6;
        case 0x4af8: goto loc_4af8;
        case 0x4afa: goto loc_4afa;
        case 0x4afc: goto loc_4afc;
        case 0x4afe: goto loc_4afe;
        case 0x4b00: goto loc_4b00;
        case 0x4b04: goto loc_4b04;
        case 0x4b05: goto loc_4b05;
        case 0x4b06: goto loc_4b06;
        case 0x4b08: goto loc_4b08;
        case 0x4b0a: goto loc_4b0a;
        case 0x4b0c: goto loc_4b0c;
        case 0x4b0e: goto loc_4b0e;
        case 0x4b10: goto loc_4b10;
        case 0x4b12: goto loc_4b12;
        case 0x4b14: goto loc_4b14;
        case 0x4b16: goto loc_4b16;
        case 0x4b18: goto loc_4b18;
        case 0x4b1a: goto loc_4b1a;
        case 0x4b1c: goto loc_4b1c;
        case 0x4b1e: goto loc_4b1e;
        case 0x4b1f: goto loc_4b1f;
        default: break;
    }

loc_4aa2:
    /* INC B */
    /* 0f:4aa2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0f:4aa3 */     ctx->bc++;
    /* RLCA */
    /* 0f:4aa4 */     gb_rlca(ctx);
    /* RST $38 */
    /* 0f:4aa5 */     gb_push16(ctx, 0x4aa6);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa6:
    /* RST $38 */
    /* 0f:4aa6 */     gb_push16(ctx, 0x4aa7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa7:
    /* RLCA */
    /* 0f:4aa7 */     gb_rlca(ctx);
    /* RST $38 */
    /* 0f:4aa8 */     gb_push16(ctx, 0x4aa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa9:
    /* LD BC,$00ff */
    /* 0f:4aa9 */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 0f:4aac */     gb_push16(ctx, 0x4aad);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aad:
    /* NOP */
    /* 0f:4aad */     /* NOP */
    /* EI */
    /* 0f:4aae */     ctx->ime_pending = 1;
    /* JR 0 */
    /* 0f:4aaf */     gb_tick(ctx, 12);
    ctx->pc = 0x4ab1; return;
loc_4ab1:
    /* RST $38 */
    /* 0f:4ab1 */     gb_push16(ctx, 0x4ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab2:
    /* NOP */
    /* 0f:4ab2 */     /* NOP */
    /* RST $38 */
    /* 0f:4ab3 */     gb_push16(ctx, 0x4ab4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab4:
    /* NOP */
    /* 0f:4ab4 */     /* NOP */
    /* RST $38 */
    /* 0f:4ab5 */     gb_push16(ctx, 0x4ab6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab6:
    /* RET NZ */
    /* 0f:4ab6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ab7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ab7:
    /* RST $38 */
    /* 0f:4ab7 */     gb_push16(ctx, 0x4ab8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab8:
    /* LDH ($FF00+$ff),A */
    /* 0f:4ab8 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH A,($FF00+$7f) */
    /* 0f:4aba */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LD HL,SP+63 */
    /* 0f:4abc */     gb_ld_hl_sp_n(ctx, 63);
    /* LD HL,SP+27 */
    /* 0f:4abe */     gb_ld_hl_sp_n(ctx, 27);
    /* NOP */
    /* 0f:4ac0 */     /* NOP */
    /* RST $38 */
    /* 0f:4ac1 */     gb_push16(ctx, 0x4ac2);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac2:
    /* NOP */
    /* 0f:4ac2 */     /* NOP */
    /* NOP */
    /* 0f:4ac3 */     /* NOP */
    /* RET NZ */
    /* 0f:4ac4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ac5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ac5:
    /* RST $38 */
    /* 0f:4ac5 */     gb_push16(ctx, 0x4ac6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac6:
    /* RST $38 */
    /* 0f:4ac6 */     gb_push16(ctx, 0x4ac7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac7:
    /* LDH ($FF00+$7f),A */
    /* 0f:4ac7 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* LDH A,($FF00+$37) */
    /* 0f:4ac9 */     ctx->a = gb_read8(ctx, 0xff37);
    /* LD HL,SP+23 */
    /* 0f:4acb */     gb_ld_hl_sp_n(ctx, 23);
    /* LD HL,SP+7 */
    /* 0f:4acd */     gb_ld_hl_sp_n(ctx, 7);
    /* ADD SP,0 */
    /* 0f:4acf */     gb_add_sp(ctx, 0);
    /* RST $38 */
    /* 0f:4ad1 */     gb_push16(ctx, 0x4ad2);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad2:
    /* STOP */
    /* 0f:4ad2 */     gb_stop(ctx);
    /* LD (HL),B */
    /* 0f:4ad4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0f:4ad5 */     gb_push16(ctx, 0x4ad6);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad6:
    /* LDH A,($FF00+$3f) */
    /* 0f:4ad6 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* LDH A,($FF00+$37) */
    /* 0f:4ad8 */     ctx->a = gb_read8(ctx, 0xff37);
    /* LD HL,SP+55 */
    /* 0f:4ada */     gb_ld_hl_sp_n(ctx, 55);
    /* LD HL,SP+31 */
    /* 0f:4adc */     gb_ld_hl_sp_n(ctx, 31);
    /* LD HL,SP+31 */
    /* 0f:4ade */     gb_ld_hl_sp_n(ctx, 31);
    /* NOP */
    /* 0f:4ae0 */     /* NOP */
    /* RST $38 */
    /* 0f:4ae1 */     gb_push16(ctx, 0x4ae2);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ae2:
    /* INC A */
    /* 0f:4ae2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:4ae3 */     gb_push16(ctx, 0x4ae4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ae4:
    /* LD B,D */
    /* 0f:4ae4 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0f:4ae5 */     gb_push16(ctx, 0x4ae6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ae6:
    /* CP C */
    /* 0f:4ae6 */     gb_cp8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:4ae7 */     gb_push16(ctx, 0x4ae8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ae8:
    /* AND L */
    /* 0f:4ae8 */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:4ae9 */     gb_push16(ctx, 0x4aea);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aea:
    /* CP C */
    /* 0f:4aea */     gb_cp8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:4aeb */     gb_push16(ctx, 0x4aec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aec:
    /* AND L */
    /* 0f:4aec */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:4aed */     gb_push16(ctx, 0x4aee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aee:
    /* LD B,D */
    /* 0f:4aee */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0f:4aef */     gb_push16(ctx, 0x4af0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af0:
    /* NOP */
    /* 0f:4af0 */     /* NOP */
    /* RST $38 */
    /* 0f:4af1 */     gb_push16(ctx, 0x4af2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af2:
    /* NOP */
    /* 0f:4af2 */     /* NOP */
    /* RST $38 */
    /* 0f:4af3 */     gb_push16(ctx, 0x4af4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af4:
    /* NOP */
    /* 0f:4af4 */     /* NOP */
    /* RST $38 */
    /* 0f:4af5 */     gb_push16(ctx, 0x4af6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af6:
    /* NOP */
    /* 0f:4af6 */     /* NOP */
    /* RST $38 */
    /* 0f:4af7 */     gb_push16(ctx, 0x4af8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af8:
    /* NOP */
    /* 0f:4af8 */     /* NOP */
    /* RST $38 */
    /* 0f:4af9 */     gb_push16(ctx, 0x4afa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afa:
    /* NOP */
    /* 0f:4afa */     /* NOP */
    /* RST $38 */
    /* 0f:4afb */     gb_push16(ctx, 0x4afc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afc:
    /* NOP */
    /* 0f:4afc */     /* NOP */
    /* RST $38 */
    /* 0f:4afd */     gb_push16(ctx, 0x4afe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afe:
    /* NOP */
    /* 0f:4afe */     /* NOP */
    /* RST $38 */
    /* 0f:4aff */     gb_push16(ctx, 0x4b00);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b00:
    /* LD C,$df */
    /* 0f:4b00 */     ctx->c = 0xdf;
    /* INC C */
    /* 0f:4b02 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $18 */
    /* 0f:4b03 */     gb_push16(ctx, 0x4b04);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b04:
    /* JR C,-1 */
    /* 0f:4b04 */     if (ctx->f_c) {
        ctx->pc = 0x4b05;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4b06; /* fallthrough */
loc_4b05:
    /* RST $38 */
    /* 0f:4b05 */     gb_push16(ctx, 0x4b06);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b06:
    /* NOP */
    /* 0f:4b06 */     /* NOP */
    /* RST $38 */
    /* 0f:4b07 */     gb_push16(ctx, 0x4b08);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b08:
    /* NOP */
    /* 0f:4b08 */     /* NOP */
    /* RST $38 */
    /* 0f:4b09 */     gb_push16(ctx, 0x4b0a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b0a:
    /* NOP */
    /* 0f:4b0a */     /* NOP */
    /* RST $38 */
    /* 0f:4b0b */     gb_push16(ctx, 0x4b0c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b0c:
    /* NOP */
    /* 0f:4b0c */     /* NOP */
    /* RST $38 */
    /* 0f:4b0d */     gb_push16(ctx, 0x4b0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b0e:
    /* NOP */
    /* 0f:4b0e */     /* NOP */
    /* RST $38 */
    /* 0f:4b0f */     gb_push16(ctx, 0x4b10);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b10:
    /* NOP */
    /* 0f:4b10 */     /* NOP */
    /* RST $38 */
    /* 0f:4b11 */     gb_push16(ctx, 0x4b12);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b12:
    /* NOP */
    /* 0f:4b12 */     /* NOP */
    /* RST $38 */
    /* 0f:4b13 */     gb_push16(ctx, 0x4b14);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b14:
    /* NOP */
    /* 0f:4b14 */     /* NOP */
    /* RST $38 */
    /* 0f:4b15 */     gb_push16(ctx, 0x4b16);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b16:
    /* NOP */
    /* 0f:4b16 */     /* NOP */
    /* RST $38 */
    /* 0f:4b17 */     gb_push16(ctx, 0x4b18);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b18:
    /* NOP */
    /* 0f:4b18 */     /* NOP */
    /* RST $38 */
    /* 0f:4b19 */     gb_push16(ctx, 0x4b1a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1a:
    /* NOP */
    /* 0f:4b1a */     /* NOP */
    /* RST $38 */
    /* 0f:4b1b */     gb_push16(ctx, 0x4b1c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1c:
    /* NOP */
    /* 0f:4b1c */     /* NOP */
    /* RST $38 */
    /* 0f:4b1d */     gb_push16(ctx, 0x4b1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1e:
    /* NOP */
    /* 0f:4b1e */     /* NOP */
    ctx->pc = 0x4b1f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4b1f:
    /* CP $03 */
    /* 0f:4b1f */     gb_cp8(ctx, 0x03);
    /* ADD SP,7 */
    /* 0f:4b21 */     gb_add_sp(ctx, 7);
    /* RET */
    /* 0f:4b23 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 0f:4b24 */
void func_0f_4b24(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b24: goto loc_4b24;
        case 0x4b31: goto loc_4b31;
        default: break;
    }

loc_4b24:
    /* RLCA */
    /* 0f:4b24 */     gb_rlca(ctx);
    /* POP DE */
    /* 0f:4b25 */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:4b26 */     gb_rrca(ctx);
    /* SUB C */
    /* 0f:4b27 */     gb_sub8(ctx, ctx->c);
    /* RRCA */
    /* 0f:4b28 */     gb_rrca(ctx);
    /* AND C */
    /* 0f:4b29 */     gb_and8(ctx, ctx->c);
    /* RRA */
    /* 0f:4b2a */     gb_rra(ctx);
    /* LD HL,$401f */
    /* 0f:4b2b */     ctx->hl = 0x401f;
    /* CCF */
    /* 0f:4b2e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 0f:4b2f */     ctx->b = ctx->b;
    /* RST $30 */
    /* 0f:4b30 */     gb_push16(ctx, 0x4b31);
    ctx->pc = 0x30;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b31:
    /* RET */
    /* 0f:4b31 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0f:4d0f */
void func_0f_4d0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46bf: goto loc_46bf;
        case 0x46dd: goto loc_46dd;
        case 0x46de: goto loc_46de;
        case 0x46e0: goto loc_46e0;
        case 0x46e1: goto loc_46e1;
        case 0x46e5: goto loc_46e5;
        case 0x46ef: goto loc_46ef;
        case 0x46f1: goto loc_46f1;
        case 0x46f6: goto loc_46f6;
        case 0x46f8: goto loc_46f8;
        case 0x46fa: goto loc_46fa;
        case 0x46fc: goto loc_46fc;
        case 0x4700: goto loc_4700;
        case 0x4713: goto loc_4713;
        case 0x4714: goto loc_4714;
        case 0x4716: goto loc_4716;
        case 0x471e: goto loc_471e;
        case 0x471f: goto loc_471f;
        case 0x4720: goto loc_4720;
        case 0x473e: goto loc_473e;
        case 0x4746: goto loc_4746;
        case 0x4786: goto loc_4786;
        case 0x4788: goto loc_4788;
        case 0x478a: goto loc_478a;
        case 0x478c: goto loc_478c;
        case 0x478e: goto loc_478e;
        case 0x4790: goto loc_4790;
        case 0x47a3: goto loc_47a3;
        case 0x47a4: goto loc_47a4;
        case 0x47a6: goto loc_47a6;
        case 0x47a8: goto loc_47a8;
        case 0x47aa: goto loc_47aa;
        case 0x47ab: goto loc_47ab;
        case 0x47ac: goto loc_47ac;
        case 0x47ae: goto loc_47ae;
        case 0x47b0: goto loc_47b0;
        case 0x47d4: goto loc_47d4;
        case 0x47d6: goto loc_47d6;
        case 0x47d8: goto loc_47d8;
        case 0x47de: goto loc_47de;
        case 0x47e0: goto loc_47e0;
        case 0x47e9: goto loc_47e9;
        case 0x47f4: goto loc_47f4;
        case 0x47f6: goto loc_47f6;
        case 0x47f8: goto loc_47f8;
        case 0x47fe: goto loc_47fe;
        case 0x4800: goto loc_4800;
        case 0x4813: goto loc_4813;
        case 0x4814: goto loc_4814;
        case 0x4816: goto loc_4816;
        case 0x4818: goto loc_4818;
        case 0x481a: goto loc_481a;
        case 0x481c: goto loc_481c;
        case 0x481e: goto loc_481e;
        case 0x481f: goto loc_481f;
        case 0x4820: goto loc_4820;
        case 0x4824: goto loc_4824;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483a: goto loc_483a;
        case 0x483c: goto loc_483c;
        case 0x483e: goto loc_483e;
        case 0x4845: goto loc_4845;
        case 0x4846: goto loc_4846;
        case 0x485c: goto loc_485c;
        case 0x486d: goto loc_486d;
        case 0x486e: goto loc_486e;
        case 0x4d0f: goto loc_4d0f;
        case 0x4d14: goto loc_4d14;
        case 0x4d16: goto loc_4d16;
        case 0x4d21: goto loc_4d21;
        default: break;
    }

loc_46bf:
    /* LD A,$03 */
    /* 0f:46bf */     ctx->a = 0x03;
    /* INC BC */
    /* 0f:46c1 */     ctx->bc++;
    /* INC B */
    /* 0f:46c2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 0f:46c3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 0f:46c4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 0f:46c5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0f:46c6 */     ctx->bc++;
    /* INC BC */
    /* 0f:46c7 */     ctx->bc++;
    /* LD B,$06 */
    /* 0f:46c8 */     ctx->b = 0x06;
    /* ADD HL,BC */
    /* 0f:46ca */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 0f:46cb */     gb_add16(ctx, ctx->bc);
    /* LD ($0708),SP */
    /* 0f:46cc */     gb_write16(ctx, 0x0708, ctx->sp);
    /* RLCA */
    /* 0f:46cf */     gb_rlca(ctx);
    /* NOP */
    /* 0f:46d0 */     /* NOP */
    /* NOP */
    /* 0f:46d1 */     /* NOP */
    /* ADD A,B */
    /* 0f:46d2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46d3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46d4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46d5 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0f:46d6 */     /* NOP */
    /* NOP */
    /* 0f:46d7 */     /* NOP */
    /* LD H,B */
    /* 0f:46d8 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 0f:46d9 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 0f:46da */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:46db */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0f:46dc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46dd;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_46dd:
    /* RET NZ */
    /* 0f:46dd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46de:
    /* JR NZ,32 */
    /* 0f:46de */     if (!ctx->f_z) {
        ctx->pc = 0x4700;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46e0:
    /* RST $38 */
    /* 0f:46e0 */     gb_push16(ctx, 0x46e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46e1:
    /* NOP */
    /* 0f:46e1 */     /* NOP */
    /* CALL NZ,$803b */
    /* 0f:46e2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x46e5);
        ctx->pc = 0x803b;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46e5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46e5:
    /* LD A,A */
    /* 0f:46e5 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0f:46e6 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0f:46e7 */     ctx->a = ctx->a;
    /* SUB B */
    /* 0f:46e8 */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 0f:46e9 */     ctx->l = ctx->a;
    /* ADD A,D */
    /* 0f:46ea */     gb_add8(ctx, ctx->d);
    /* LD A,A */
    /* 0f:46eb */     ctx->a = ctx->a;
    /* ADD A,D */
    /* 0f:46ec */     gb_add8(ctx, ctx->d);
    /* LD A,L */
    /* 0f:46ed */     ctx->a = ctx->l;
    /* RET NZ */
    /* 0f:46ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46ef;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_46ef:
    /* CCF */
    /* 0f:46ef */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0f:46f0 */     gb_push16(ctx, 0x46f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f1:
    /* NOP */
    /* 0f:46f1 */     /* NOP */
    /* LD DE,$10fe */
    /* 0f:46f2 */     ctx->de = 0x10fe;
    /* RST $28 */
    /* 0f:46f5 */     gb_push16(ctx, 0x46f6);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f6:
    /* NOP */
    /* 0f:46f6 */     /* NOP */
    /* RST $38 */
    /* 0f:46f7 */     gb_push16(ctx, 0x46f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f8:
    /* NOP */
    /* 0f:46f8 */     /* NOP */
    /* RST $38 */
    /* 0f:46f9 */     gb_push16(ctx, 0x46fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46fa:
    /* NOP */
    /* 0f:46fa */     /* NOP */
    /* RST $38 */
    /* 0f:46fb */     gb_push16(ctx, 0x46fc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46fc:
    /* LD ($01f7),SP */
    /* 0f:46fc */     gb_write16(ctx, 0x01f7, ctx->sp);
    /* CP $00 */
    /* 0f:46ff */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 0f:4701 */     /* NOP */
    /* LD (HL),C */
    /* 0f:4702 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:4703 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,D */
    /* 0f:4704 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4705 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4706 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4707 */     gb_adc8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4708 */     gb_add8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4709 */     gb_add8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470a */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470b */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470c */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470d */     gb_adc8(ctx, ctx->d);
    /* LD (HL),C */
    /* 0f:470e */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:470f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 0f:4710 */     /* NOP */
    /* NOP */
    /* 0f:4711 */     /* NOP */
    /* RET Z */
    /* 0f:4712 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4713;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_4713; /* fallthrough */
loc_4700:
    /* NOP */
    /* 0f:4700 */     /* NOP */
    /* NOP */
    /* 0f:4701 */     /* NOP */
    /* LD (HL),C */
    /* 0f:4702 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:4703 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,D */
    /* 0f:4704 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4705 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4706 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4707 */     gb_adc8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4708 */     gb_add8(ctx, ctx->d);
    /* ADD A,D */
    /* 0f:4709 */     gb_add8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470a */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470b */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470c */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:470d */     gb_adc8(ctx, ctx->d);
    /* LD (HL),C */
    /* 0f:470e */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 0f:470f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 0f:4710 */     /* NOP */
    /* NOP */
    /* 0f:4711 */     /* NOP */
    /* RET Z */
    /* 0f:4712 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4713;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4713:
    /* RET Z */
    /* 0f:4713 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4714;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4714:
    /* JR Z,40 */
    /* 0f:4714 */     if (ctx->f_z) {
        ctx->pc = 0x473e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4716;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4716:
    /* INC L */
    /* 0f:4716 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 0f:4717 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL+) */
    /* 0f:4718 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:4718 */     ctx->hl++;
    /* LD A,(HL+) */
    /* 0f:4719 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:4719 */     ctx->hl++;
    /* ADD HL,HL */
    /* 0f:471a */     gb_add16(ctx, ctx->hl);
    /* ADD HL,HL */
    /* 0f:471b */     gb_add16(ctx, ctx->hl);
    /* JR Z,40 */
    /* 0f:471c */     if (ctx->f_z) {
        ctx->pc = 0x4746;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x471e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_471e:
    /* RET Z */
    /* 0f:471e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x471f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_471f:
    /* RET Z */
    /* 0f:471f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4720;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4720:
    /* NOP */
    /* 0f:4720 */     /* NOP */
    /* NOP */
    /* 0f:4721 */     /* NOP */
    /* CP (HL) */
    /* 0f:4722 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 0f:4723 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,B */
    /* 0f:4724 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4725 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4726 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4727 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4728 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:4729 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472a */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472b */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472c */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472d */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472e */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:472f */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0f:4730 */     /* NOP */
    /* NOP */
    /* 0f:4731 */     /* NOP */
    /* ADD SP,-24 */
    /* 0f:4732 */     gb_add_sp(ctx, -24);
    /* LD C,B */
    /* 0f:4734 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4735 */     ctx->c = ctx->b;
    /* LD C,H */
    /* 0f:4736 */     ctx->c = ctx->h;
    /* LD C,H */
    /* 0f:4737 */     ctx->c = ctx->h;
    /* LD C,D */
    /* 0f:4738 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 0f:4739 */     ctx->c = ctx->d;
    /* LD C,C */
    /* 0f:473a */     ctx->c = ctx->c;
    /* LD C,C */
    /* 0f:473b */     ctx->c = ctx->c;
    /* LD C,B */
    /* 0f:473c */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:473d */     ctx->c = ctx->b;
    ctx->pc = 0x473e;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_473e:
    /* ADD SP,-24 */
    /* 0f:473e */     gb_add_sp(ctx, -24);
    /* NOP */
    /* 0f:4740 */     /* NOP */
    /* NOP */
    /* 0f:4741 */     /* NOP */
    /* AND D */
    /* 0f:4742 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4743 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4744 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4745 */     gb_and8(ctx, ctx->d);
    ctx->pc = 0x4746;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4746:
    /* AND D */
    /* 0f:4746 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4747 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4748 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:4749 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474a */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474b */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474c */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:474d */     gb_and8(ctx, ctx->d);
    /* SBC A,H */
    /* 0f:474e */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 0f:474f */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 0f:4750 */     /* NOP */
    /* NOP */
    /* 0f:4751 */     /* NOP */
    /* LD HL,SP+-8 */
    /* 0f:4752 */     gb_ld_hl_sp_n(ctx, -8);
    /* ADD A,B */
    /* 0f:4754 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:4755 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:4756 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:4757 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 0f:4758 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* ADD A,B */
    /* 0f:475a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:475b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:475c */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:475d */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-8 */
    /* 0f:475e */     gb_ld_hl_sp_n(ctx, -8);
    /* NOP */
    /* 0f:4760 */     /* NOP */
    /* NOP */
    /* 0f:4761 */     /* NOP */
    /* LD (HL),D */
    /* 0f:4762 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 0f:4763 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* ADC A,D */
    /* 0f:4764 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4765 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4766 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4767 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4768 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4769 */     gb_adc8(ctx, ctx->d);
    /* XOR D */
    /* 0f:476a */     gb_xor8(ctx, ctx->d);
    /* XOR D */
    /* 0f:476b */     gb_xor8(ctx, ctx->d);
    /* SUB D */
    /* 0f:476c */     gb_sub8(ctx, ctx->d);
    /* SUB D */
    /* 0f:476d */     gb_sub8(ctx, ctx->d);
    /* LD L,C */
    /* 0f:476e */     ctx->l = ctx->c;
    /* LD L,C */
    /* 0f:476f */     ctx->l = ctx->c;
    /* NOP */
    /* 0f:4770 */     /* NOP */
    /* NOP */
    /* 0f:4771 */     /* NOP */
    /* LD L,$2e */
    /* 0f:4772 */     ctx->l = 0x2e;
    /* INC H */
    /* 0f:4774 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4775 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4776 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4777 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4778 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:4779 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:477d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,$ce */
    /* 0f:477e */     gb_adc8(ctx, 0xce);
    /* NOP */
    /* 0f:4780 */     /* NOP */
    /* NOP */
    /* 0f:4781 */     /* NOP */
    /* LD HL,SP+-8 */
    /* 0f:4782 */     gb_ld_hl_sp_n(ctx, -8);
    /* JR NZ,32 */
    /* 0f:4784 */     if (!ctx->f_z) {
        ctx->pc = 0x47a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4786;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
loc_4786:
    /* JR NZ,32 */
    /* 0f:4786 */     if (!ctx->f_z) {
        ctx->pc = 0x47a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4788;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4788:
    /* JR NZ,32 */
    /* 0f:4788 */     if (!ctx->f_z) {
        ctx->pc = 0x47aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x478a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_478a:
    /* JR NZ,32 */
    /* 0f:478a */     if (!ctx->f_z) {
        ctx->pc = 0x47ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x478c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_478c:
    /* JR NZ,32 */
    /* 0f:478c */     if (!ctx->f_z) {
        ctx->pc = 0x47ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x478e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_478e:
    /* JR NZ,32 */
    /* 0f:478e */     if (!ctx->f_z) {
        ctx->pc = 0x47b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4790;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4790:
    /* NOP */
    /* 0f:4790 */     /* NOP */
    /* NOP */
    /* 0f:4791 */     /* NOP */
    /* DI */
    /* 0f:4792 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 0f:4793 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,D */
    /* 0f:4794 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4795 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4796 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:4797 */     gb_adc8(ctx, ctx->d);
    /* DI */
    /* 0f:4798 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 0f:4799 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,D */
    /* 0f:479a */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:479b */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:479c */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:479d */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 0f:479e */     gb_adc8(ctx, ctx->e);
    /* ADC A,E */
    /* 0f:479f */     gb_adc8(ctx, ctx->e);
    /* NOP */
    /* 0f:47a0 */     /* NOP */
    /* NOP */
    /* 0f:47a1 */     /* NOP */
    /* RST $28 */
    /* 0f:47a2 */     gb_push16(ctx, 0x47a3);
    ctx->pc = 0x28;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47a3:
    /* RST $28 */
    /* 0f:47a3 */     gb_push16(ctx, 0x47a4);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47a4:
    /* LD (BC),A */
    /* 0f:47a4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:47a5 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47a6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47a6:
    /* LD (BC),A */
    /* 0f:47a6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:47a7 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47a8:
    /* JP NZ,$02c2 */
    /* 0f:47a8 */     if (!ctx->f_z) {
        ctx->pc = 0x2c2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_47ab; /* fallthrough */
loc_47aa:
    /* LD (BC),A */
    /* 0f:47aa */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47ab:
    /* LD (BC),A */
    /* 0f:47ab */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47ac:
    /* LD (BC),A */
    /* 0f:47ac */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0f:47ad */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x47ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47ae:
    /* LDH (C),A */
    /* 0f:47ae */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 0f:47af */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x47b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47b0:
    /* NOP */
    /* 0f:47b0 */     /* NOP */
    /* NOP */
    /* 0f:47b1 */     /* NOP */
    /* AND D */
    /* 0f:47b2 */     gb_and8(ctx, ctx->d);
    /* AND D */
    /* 0f:47b3 */     gb_and8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 0f:47b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b5 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b6 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b7 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b8 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47b9 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47ba */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47bb */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47bc */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:47bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:47bd */     ctx->hl++;
    /* INC E */
    /* 0f:47be */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 0f:47bf */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0f:47c0 */     /* NOP */
    /* NOP */
    /* 0f:47c1 */     /* NOP */
    /* LDH A,(C) */
    /* 0f:47c2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 0f:47c3 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,D */
    /* 0f:47c4 */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47c5 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 0f:47c6 */     gb_adc8(ctx, ctx->e);
    /* ADC A,E */
    /* 0f:47c7 */     gb_adc8(ctx, ctx->e);
    /* LDH A,(C) */
    /* 0f:47c8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 0f:47c9 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,D */
    /* 0f:47ca */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cb */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cc */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cd */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47ce */     gb_adc8(ctx, ctx->d);
    /* ADC A,D */
    /* 0f:47cf */     gb_adc8(ctx, ctx->d);
    /* NOP */
    /* 0f:47d0 */     /* NOP */
    /* NOP */
    /* 0f:47d1 */     /* NOP */
    /* JR NZ,32 */
    /* 0f:47d2 */     if (!ctx->f_z) {
        ctx->pc = 0x47f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47d4;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_47d4:
    /* JR NZ,32 */
    /* 0f:47d4 */     if (!ctx->f_z) {
        ctx->pc = 0x47f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47d6:
    /* JR NZ,32 */
    /* 0f:47d6 */     if (!ctx->f_z) {
        ctx->pc = 0x47f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47d8:
    /* AND B */
    /* 0f:47d8 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 0f:47d9 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 0f:47da */     ctx->h = ctx->b;
    /* LD H,B */
    /* 0f:47db */     ctx->h = ctx->b;
    /* JR NZ,32 */
    /* 0f:47dc */     if (!ctx->f_z) {
        ctx->pc = 0x47fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47de:
    /* JR NZ,32 */
    /* 0f:47de */     if (!ctx->f_z) {
        ctx->pc = 0x4800;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47e0:
    /* NOP */
    /* 0f:47e0 */     /* NOP */
    /* NOP */
    /* 0f:47e1 */     /* NOP */
    /* LD ($0c00),SP */
    /* 0f:47e2 */     gb_write16(ctx, 0x0c00, ctx->sp);
    /* NOP */
    /* 0f:47e5 */     /* NOP */
    /* CP $00 */
    /* 0f:47e6 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 0f:47e8 */     gb_push16(ctx, 0x47e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47e9:
    /* NOP */
    /* 0f:47e9 */     /* NOP */
    /* CP $00 */
    /* 0f:47ea */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 0f:47ec */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0f:47ed */     /* NOP */
    /* LD ($0000),SP */
    /* 0f:47ee */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 0f:47f1 */     /* NOP */
    /* NOP */
    /* 0f:47f2 */     /* NOP */
    /* NOP */
    /* 0f:47f3 */     /* NOP */
    ctx->pc = 0x47f4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_47f4:
    /* NOP */
    /* 0f:47f4 */     /* NOP */
    /* NOP */
    /* 0f:47f5 */     /* NOP */
    ctx->pc = 0x47f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47f6:
    /* NOP */
    /* 0f:47f6 */     /* NOP */
    /* NOP */
    /* 0f:47f7 */     /* NOP */
    ctx->pc = 0x47f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47f8:
    /* NOP */
    /* 0f:47f8 */     /* NOP */
    /* NOP */
    /* 0f:47f9 */     /* NOP */
    /* NOP */
    /* 0f:47fa */     /* NOP */
    /* NOP */
    /* 0f:47fb */     /* NOP */
    /* NOP */
    /* 0f:47fc */     /* NOP */
    /* NOP */
    /* 0f:47fd */     /* NOP */
    ctx->pc = 0x47fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47fe:
    /* NOP */
    /* 0f:47fe */     /* NOP */
    /* NOP */
    /* 0f:47ff */     /* NOP */
    ctx->pc = 0x4800;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4800:
    /* NOP */
    /* 0f:4800 */     /* NOP */
    /* NOP */
    /* 0f:4801 */     /* NOP */
    /* LD SP,HL */
    /* 0f:4802 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:4803 */     ctx->sp = ctx->hl;
    /* LD (HL+),A */
    /* 0f:4804 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4804 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4805 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4805 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4806 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4806 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4807 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4807 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4808 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4808 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:4809 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:4809 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480a */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480b */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480c */     ctx->hl++;
    /* LD (HL+),A */
    /* 0f:480d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:480d */     ctx->hl++;
    /* LD HL,$0021 */
    /* 0f:480e */     ctx->hl = 0x0021;
    /* NOP */
    /* 0f:4811 */     /* NOP */
    /* RET NZ */
    /* 0f:4812 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4813;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_4813:
    /* RET NZ */
    /* 0f:4813 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4814;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4814:
    /* JR NZ,32 */
    /* 0f:4814 */     if (!ctx->f_z) {
        ctx->pc = 0x4836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4816;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4816:
    /* JR NZ,32 */
    /* 0f:4816 */     if (!ctx->f_z) {
        ctx->pc = 0x4838;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4818;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4818:
    /* JR NZ,32 */
    /* 0f:4818 */     if (!ctx->f_z) {
        ctx->pc = 0x483a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481a:
    /* JR NZ,32 */
    /* 0f:481a */     if (!ctx->f_z) {
        ctx->pc = 0x483c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481c:
    /* JR NZ,32 */
    /* 0f:481c */     if (!ctx->f_z) {
        ctx->pc = 0x483e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481e:
    /* RET NZ */
    /* 0f:481e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x481f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481f:
    /* RET NZ */
    /* 0f:481f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4820;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4820:
    /* NOP */
    /* 0f:4820 */     /* NOP */
    /* NOP */
    /* 0f:4821 */     /* NOP */
    /* JR C,56 */
    /* 0f:4822 */     if (ctx->f_c) {
        ctx->pc = 0x485c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4824;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4824:
    /* LD B,L */
    /* 0f:4824 */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:4825 */     ctx->b = ctx->l;
    /* LD B,C */
    /* 0f:4826 */     ctx->b = ctx->c;
    /* LD B,C */
    /* 0f:4827 */     ctx->b = ctx->c;
    /* LD E,L */
    /* 0f:4828 */     ctx->e = ctx->l;
    /* LD E,L */
    /* 0f:4829 */     ctx->e = ctx->l;
    /* LD B,L */
    /* 0f:482a */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:482b */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:482c */     ctx->b = ctx->l;
    /* LD B,L */
    /* 0f:482d */     ctx->b = ctx->l;
    /* ADD HL,SP */
    /* 0f:482e */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 0f:482f */     gb_add16(ctx, ctx->sp);
    /* NOP */
    /* 0f:4830 */     /* NOP */
    /* NOP */
    /* 0f:4831 */     /* NOP */
    ctx->pc = 0x4832;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4832 in bank 15 */
    return;
loc_4836:
    /* DEC D */
    /* 0f:4836 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 0f:4837 */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    goto loc_4838; /* fallthrough */
loc_483a:
    /* INC D */
    /* 0f:483a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0f:483b */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x483c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_483c:
    /* INC D */
    /* 0f:483c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0f:483d */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x483e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_483e:
    /* INC D */
    /* 0f:483e */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0f:483f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0f:4840 */     /* NOP */
    /* NOP */
    /* 0f:4841 */     /* NOP */
    /* LD E,A */
    /* 0f:4842 */     ctx->e = ctx->a;
    /* LD E,A */
    /* 0f:4843 */     ctx->e = ctx->a;
    /* RET NC */
    /* 0f:4844 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4845;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4845:
    /* RET NC */
    /* 0f:4845 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4846;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4846:
    /* LD D,B */
    /* 0f:4846 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:4847 */     ctx->d = ctx->b;
    /* LD E,(HL) */
    /* 0f:4848 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,(HL) */
    /* 0f:4849 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 0f:484a */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:484b */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:484c */     ctx->d = ctx->b;
    /* LD D,B */
    /* 0f:484d */     ctx->d = ctx->b;
    /* LD E,A */
    /* 0f:484e */     ctx->e = ctx->a;
    /* LD E,A */
    /* 0f:484f */     ctx->e = ctx->a;
    /* NOP */
    /* 0f:4850 */     /* NOP */
    /* NOP */
    /* 0f:4851 */     /* NOP */
    /* INC (HL) */
    /* 0f:4852 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 0f:4853 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,H */
    /* 0f:4854 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 0f:4855 */     ctx->b = ctx->h;
    /* ADD A,H */
    /* 0f:4856 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 0f:4857 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 0f:4858 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 0f:4859 */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 0f:485a */     gb_add8(ctx, ctx->l);
    /* ADD A,L */
    /* 0f:485b */     gb_add8(ctx, ctx->l);
    ctx->pc = 0x485c;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_485c:
    /* LD B,(HL) */
    /* 0f:485c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,(HL) */
    /* 0f:485d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 0f:485e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 0f:485f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 0f:4860 */     /* NOP */
    /* NOP */
    /* 0f:4861 */     /* NOP */
    /* LD E,L */
    /* 0f:4862 */     ctx->e = ctx->l;
    /* LD E,L */
    /* 0f:4863 */     ctx->e = ctx->l;
    /* LD C,B */
    /* 0f:4864 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4865 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4866 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4867 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4868 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:4869 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:486a */     ctx->c = ctx->b;
    /* LD C,B */
    /* 0f:486b */     ctx->c = ctx->b;
    /* RET Z */
    /* 0f:486c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x486d;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_486d:
    /* RET Z */
    /* 0f:486d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x486e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_486e:
    /* LD E,H */
    /* 0f:486e */     ctx->e = ctx->h;
    /* LD E,H */
    /* 0f:486f */     ctx->e = ctx->h;
    /* NOP */
    /* 0f:4870 */     /* NOP */
    /* NOP */
    /* 0f:4871 */     /* NOP */
    ctx->pc = 0x4872;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4872 in bank 15 */
    return;
loc_4d0f:
    /* CP $03 */
    /* 0f:4d0f */     gb_cp8(ctx, 0x03);
    /* ADD SP,7 */
    /* 0f:4d11 */     gb_add_sp(ctx, 7);
    /* RET Z */
    /* 0f:4d13 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4d14;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d14:
    /* RLCA */
    /* 0f:4d14 */     gb_rlca(ctx);
    /* RET NC */
    /* 0f:4d15 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d16;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d16:
    /* RRCA */
    /* 0f:4d16 */     gb_rrca(ctx);
    /* SUB C */
    /* 0f:4d17 */     gb_sub8(ctx, ctx->c);
    /* RRCA */
    /* 0f:4d18 */     gb_rrca(ctx);
    /* AND E */
    /* 0f:4d19 */     gb_and8(ctx, ctx->e);
    /* RRA */
    /* 0f:4d1a */     gb_rra(ctx);
    /* LD H,$1f */
    /* 0f:4d1b */     ctx->h = 0x1f;
    /* LD C,(HL) */
    /* 0f:4d1d */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,$4c */
    /* 0f:4d1e */     ctx->a = 0x4c;
    /* RST $38 */
    /* 0f:4d20 */     gb_push16(ctx, 0x4d21);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d21:
    /* LD BC,$03ff */
    /* 0f:4d21 */     ctx->bc = 0x03ff;
    /* CP A */
    /* 0f:4d24 */     gb_cp8(ctx, ctx->a);
    /* JP $46bf */
    /* 0f:4d25 */     gb_tick(ctx, 16);
    ctx->pc = 0x46bf; return;
}

/* Function at 0f:4f45 */
void func_0f_4f45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f45: goto loc_4f45;
        case 0x4f4e: goto loc_4f4e;
        case 0x4f52: goto loc_4f52;
        case 0x4f54: goto loc_4f54;
        case 0x4f56: goto loc_4f56;
        case 0x4f58: goto loc_4f58;
        case 0x4f5a: goto loc_4f5a;
        case 0x4f5c: goto loc_4f5c;
        default: break;
    }

loc_4f45:
    /* DEC DE */
    /* 0f:4f45 */     ctx->de--;
    /* LD SP,HL */
    /* 0f:4f46 */     ctx->sp = ctx->hl;
    /* DEC DE */
    /* 0f:4f47 */     ctx->de--;
    /* LD SP,HL */
    /* 0f:4f48 */     ctx->sp = ctx->hl;
    /* RRA */
    /* 0f:4f49 */     gb_rra(ctx);
    /* LD SP,HL */
    /* 0f:4f4a */     ctx->sp = ctx->hl;
    /* SCF */
    /* 0f:4f4b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* POP AF */
    /* 0f:4f4c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $30 */
    /* 0f:4f4d */     gb_push16(ctx, 0x4f4e);
    ctx->pc = 0x30;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f4e:
    /* LDH A,($FF00+$ef) */
    /* 0f:4f4e */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD HL,BC */
    /* 0f:4f50 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0f:4f51 */     gb_push16(ctx, 0x4f52);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f52:
    /* ADD HL,BC */
    /* 0f:4f52 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0f:4f53 */     gb_push16(ctx, 0x4f54);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f54:
    /* ADD HL,BC */
    /* 0f:4f54 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0f:4f55 */     gb_push16(ctx, 0x4f56);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f56:
    /* ADD HL,BC */
    /* 0f:4f56 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0f:4f57 */     gb_push16(ctx, 0x4f58);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f58:
    /* ADD HL,BC */
    /* 0f:4f58 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0f:4f59 */     gb_push16(ctx, 0x4f5a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f5a:
    /* ADD HL,BC */
    /* 0f:4f5a */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0f:4f5b */     gb_push16(ctx, 0x4f5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f5c:
    /* JP HL */
    /* 0f:4f5c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:4f7c */
void func_0f_4f7c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f7c: goto loc_4f7c;
        case 0x4f7d: goto loc_4f7d;
        case 0x4f7e: goto loc_4f7e;
        case 0x4f80: goto loc_4f80;
        case 0x4f86: goto loc_4f86;
        case 0x4f90: goto loc_4f90;
        case 0x4f94: goto loc_4f94;
        case 0x4f96: goto loc_4f96;
        case 0x4f98: goto loc_4f98;
        case 0x4f9a: goto loc_4f9a;
        case 0x4f9c: goto loc_4f9c;
        case 0x4f9e: goto loc_4f9e;
        case 0x4fa0: goto loc_4fa0;
        case 0x4fa2: goto loc_4fa2;
        case 0x4fa4: goto loc_4fa4;
        case 0x4fa6: goto loc_4fa6;
        case 0x4fa8: goto loc_4fa8;
        case 0x4faa: goto loc_4faa;
        case 0x4fac: goto loc_4fac;
        default: break;
    }

loc_4f7c:
    /* JR NZ,-1 */
    /* 0f:4f7c */     if (!ctx->f_z) {
        ctx->pc = 0x4f7d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f7e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4f7e; /* fallthrough */
loc_4f7d:
    /* RST $38 */
    /* 0f:4f7d */     gb_push16(ctx, 0x4f7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f7e:
    /* NOP */
    /* 0f:4f7e */     /* NOP */
    /* RST $38 */
    /* 0f:4f7f */     gb_push16(ctx, 0x4f80);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f80:
    /* LDH ($FF00+$ff),A */
    /* 0f:4f80 */     gb_write8(ctx, 0xffff, ctx->a);
    /* STOP */
    /* 0f:4f82 */     gb_stop(ctx);
    /* NOP */
    /* 0f:4f84 */     /* NOP */
    /* RST $38 */
    /* 0f:4f85 */     gb_push16(ctx, 0x4f86);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f86:
    /* LDH ($FF00+$ff),A */
    /* 0f:4f86 */     gb_write8(ctx, 0xffff, ctx->a);
    /* STOP */
    /* 0f:4f88 */     gb_stop(ctx);
    /* STOP */
    /* 0f:4f8a */     gb_stop(ctx);
    /* LDH ($FF00+$ff),A */
    /* 0f:4f8c */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 0f:4f8e */     /* NOP */
    /* RST $38 */
    /* 0f:4f8f */     gb_push16(ctx, 0x4f90);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f90:
    /* LD DE,$29ff */
    /* 0f:4f90 */     ctx->de = 0x29ff;
    /* RST $38 */
    /* 0f:4f93 */     gb_push16(ctx, 0x4f94);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f94:
    /* ADD HL,HL */
    /* 0f:4f94 */     gb_add16(ctx, ctx->hl);
    /* RST $38 */
    /* 0f:4f95 */     gb_push16(ctx, 0x4f96);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f96:
    /* LD B,L */
    /* 0f:4f96 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 0f:4f97 */     gb_push16(ctx, 0x4f98);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f98:
    /* LD A,L */
    /* 0f:4f98 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 0f:4f99 */     gb_push16(ctx, 0x4f9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f9a:
    /* LD B,L */
    /* 0f:4f9a */     ctx->b = ctx->l;
    /* RST $38 */
    /* 0f:4f9b */     gb_push16(ctx, 0x4f9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f9c:
    /* LD B,H */
    /* 0f:4f9c */     ctx->b = ctx->h;
    /* RST $38 */
    /* 0f:4f9d */     gb_push16(ctx, 0x4f9e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f9e:
    /* NOP */
    /* 0f:4f9e */     /* NOP */
    /* RST $38 */
    /* 0f:4f9f */     gb_push16(ctx, 0x4fa0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa0:
    /* INC H */
    /* 0f:4fa0 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 0f:4fa1 */     gb_push16(ctx, 0x4fa2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa2:
    /* INC H */
    /* 0f:4fa2 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 0f:4fa3 */     gb_push16(ctx, 0x4fa4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa4:
    /* INC H */
    /* 0f:4fa4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 0f:4fa5 */     gb_push16(ctx, 0x4fa6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa6:
    /* DEC H */
    /* 0f:4fa6 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RST $38 */
    /* 0f:4fa7 */     gb_push16(ctx, 0x4fa8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa8:
    /* DEC H */
    /* 0f:4fa8 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RST $38 */
    /* 0f:4fa9 */     gb_push16(ctx, 0x4faa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4faa:
    /* DEC H */
    /* 0f:4faa */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RST $38 */
    /* 0f:4fab */     gb_push16(ctx, 0x4fac);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fac:
    /* RETI */
    /* 0f:4fac */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4fad in bank 15 */
    return;
}

/* Function at 0f:5008 */
void func_0f_5008(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5008: goto loc_5008;
        case 0x500f: goto loc_500f;
        case 0x5010: goto loc_5010;
        default: break;
    }

loc_5008:
    /* POP BC */
    /* 0f:5008 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 0f:5009 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 0f:500a */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:500b */     gb_cp8(ctx, ctx->l);
    /* LD A,L */
    /* 0f:500c */     ctx->a = ctx->l;
    /* LD A,L */
    /* 0f:500d */     ctx->a = ctx->l;
    /* RST $38 */
    /* 0f:500e */     gb_push16(ctx, 0x500f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_500f:
    /* RST $38 */
    /* 0f:500f */     gb_push16(ctx, 0x5010);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5010:
    /* JP $ddc3 */
    /* 0f:5010 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 0f:5024 */
void func_0f_5024(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5024: goto loc_5024;
        case 0x502f: goto loc_502f;
        case 0x5030: goto loc_5030;
        default: break;
    }

loc_5024:
    /* CP A */
    /* 0f:5024 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 0f:5025 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 0f:5026 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 0f:5027 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 0f:5028 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0f:5029 */     ctx->a = ctx->a;
    /* LD A,E */
    /* 0f:502a */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:502b */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 0f:502c */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 0f:502d */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:502e */     gb_push16(ctx, 0x502f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_502f:
    /* RST $38 */
    /* 0f:502f */     gb_push16(ctx, 0x5030);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5030:
    /* JP $ddc3 */
    /* 0f:5030 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 0f:50d4 */
void func_0f_50d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50d4: goto loc_50d4;
        case 0x50df: goto loc_50df;
        case 0x50e0: goto loc_50e0;
        default: break;
    }

loc_50d4:
    /* ADC A,L */
    /* 0f:50d4 */     gb_adc8(ctx, ctx->l);
    /* ADC A,L */
    /* 0f:50d5 */     gb_adc8(ctx, ctx->l);
    /* XOR E */
    /* 0f:50d6 */     gb_xor8(ctx, ctx->e);
    /* XOR E */
    /* 0f:50d7 */     gb_xor8(ctx, ctx->e);
    /* OR E */
    /* 0f:50d8 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 0f:50d9 */     gb_or8(ctx, ctx->e);
    /* LD A,E */
    /* 0f:50da */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:50db */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:50dc */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:50dd */     ctx->a = ctx->e;
    /* RST $38 */
    /* 0f:50de */     gb_push16(ctx, 0x50df);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50df:
    /* RST $38 */
    /* 0f:50df */     gb_push16(ctx, 0x50e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e0:
    /* JP $bdc3 */
    /* 0f:50e0 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
}

/* Function at 0f:50e3 */
void func_0f_50e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50e3: goto loc_50e3;
        case 0x50ef: goto loc_50ef;
        case 0x50f0: goto loc_50f0;
        default: break;
    }

loc_50e3:
    /* CP L */
    /* 0f:50e3 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:50e4 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:50e5 */     gb_cp8(ctx, ctx->l);
    /* LD A,L */
    /* 0f:50e6 */     ctx->a = ctx->l;
    /* LD A,L */
    /* 0f:50e7 */     ctx->a = ctx->l;
    /* LD A,E */
    /* 0f:50e8 */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:50e9 */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:50ea */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:50eb */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 0f:50ec */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 0f:50ed */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:50ee */     gb_push16(ctx, 0x50ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ef:
    /* RST $38 */
    /* 0f:50ef */     gb_push16(ctx, 0x50f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f0:
    /* JP $ddc3 */
    /* 0f:50f0 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 0f:50f4 */
void func_0f_50f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50f4: goto loc_50f4;
        case 0x50ff: goto loc_50ff;
        case 0x5100: goto loc_5100;
        default: break;
    }

loc_50f4:
    /* CP L */
    /* 0f:50f4 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:50f5 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 0f:50f6 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:50f7 */     gb_add8(ctx, ctx->e);
    /* CP A */
    /* 0f:50f8 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 0f:50f9 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 0f:50fa */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0f:50fb */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0f:50fc */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0f:50fd */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0f:50fe */     gb_push16(ctx, 0x50ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ff:
    /* RST $38 */
    /* 0f:50ff */     gb_push16(ctx, 0x5100);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5100:
    /* JP $bdc3 */
    /* 0f:5100 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
}

/* Function at 0f:5103 */
void func_0f_5103(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5103: goto loc_5103;
        case 0x510f: goto loc_510f;
        case 0x5110: goto loc_5110;
        default: break;
    }

loc_5103:
    /* CP L */
    /* 0f:5103 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:5104 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:5105 */     gb_cp8(ctx, ctx->l);
    /* LD A,L */
    /* 0f:5106 */     ctx->a = ctx->l;
    /* LD A,L */
    /* 0f:5107 */     ctx->a = ctx->l;
    /* LD H,E */
    /* 0f:5108 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 0f:5109 */     ctx->h = ctx->e;
    /* LD A,E */
    /* 0f:510a */     ctx->a = ctx->e;
    /* LD A,E */
    /* 0f:510b */     ctx->a = ctx->e;
    /* ADD A,L */
    /* 0f:510c */     gb_add8(ctx, ctx->l);
    /* ADD A,L */
    /* 0f:510d */     gb_add8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:510e */     gb_push16(ctx, 0x510f);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_510f:
    /* RST $38 */
    /* 0f:510f */     gb_push16(ctx, 0x5110);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5110:
    /* JP $ddc3 */
    /* 0f:5110 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 0f:5114 */
void func_0f_5114(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5114: goto loc_5114;
        case 0x511f: goto loc_511f;
        case 0x5120: goto loc_5120;
        default: break;
    }

loc_5114:
    /* CP L */
    /* 0f:5114 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:5115 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 0f:5116 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:5117 */     gb_add8(ctx, ctx->e);
    /* OR A */
    /* 0f:5118 */     gb_or8(ctx, ctx->a);
    /* OR A */
    /* 0f:5119 */     gb_or8(ctx, ctx->a);
    /* LD (HL),A */
    /* 0f:511a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),A */
    /* 0f:511b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),A */
    /* 0f:511c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),A */
    /* 0f:511d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 0f:511e */     gb_push16(ctx, 0x511f);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_511f:
    /* RST $38 */
    /* 0f:511f */     gb_push16(ctx, 0x5120);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5120:
    /* JP $bdc3 */
    /* 0f:5120 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
}

/* Function at 0f:5384 */
void func_0f_5384(GBContext* ctx) {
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
    /* 0f:5384 */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:5385 */     /* NOP */
    /* JR Z,0 */
    /* 0f:5386 */     if (ctx->f_z) {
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
    /* 0f:5388 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 0f:538a */     if (ctx->f_z) {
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
    /* 0f:538c */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:538d */     /* NOP */
    /* NOP */
    /* 0f:538e */     /* NOP */
    /* NOP */
    /* 0f:538f */     /* NOP */
    /* RST $38 */
    /* 0f:5390 */     gb_push16(ctx, 0x5391);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5391:
    /* RST $38 */
    /* 0f:5391 */     gb_push16(ctx, 0x5392);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5392:
    /* RST $38 */
    /* 0f:5392 */     gb_push16(ctx, 0x5393);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5393:
    /* RST $38 */
    /* 0f:5393 */     gb_push16(ctx, 0x5394);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5394:
    /* RST $38 */
    /* 0f:5394 */     gb_push16(ctx, 0x5395);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5395:
    /* RST $38 */
    /* 0f:5395 */     gb_push16(ctx, 0x5396);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5396:
    /* RST $38 */
    /* 0f:5396 */     gb_push16(ctx, 0x5397);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5397:
    /* RST $38 */
    /* 0f:5397 */     gb_push16(ctx, 0x5398);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5398:
    /* RST $38 */
    /* 0f:5398 */     gb_push16(ctx, 0x5399);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5399:
    /* RST $38 */
    /* 0f:5399 */     gb_push16(ctx, 0x539a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539a:
    /* RST $08 */
    /* 0f:539a */     gb_push16(ctx, 0x539b);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539b:
    /* RST $08 */
    /* 0f:539b */     gb_push16(ctx, 0x539c);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539c:
    /* RST $08 */
    /* 0f:539c */     gb_push16(ctx, 0x539d);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539d:
    /* RST $08 */
    /* 0f:539d */     gb_push16(ctx, 0x539e);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539e:
    /* RST $38 */
    /* 0f:539e */     gb_push16(ctx, 0x539f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539f:
    /* RST $38 */
    /* 0f:539f */     gb_push16(ctx, 0x53a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a0:
    /* RST $38 */
    /* 0f:53a0 */     gb_push16(ctx, 0x53a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a1:
    /* RST $38 */
    /* 0f:53a1 */     gb_push16(ctx, 0x53a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a2:
    /* RST $38 */
    /* 0f:53a2 */     gb_push16(ctx, 0x53a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a3:
    /* RST $38 */
    /* 0f:53a3 */     gb_push16(ctx, 0x53a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a4:
    /* RST $38 */
    /* 0f:53a4 */     gb_push16(ctx, 0x53a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a5:
    /* RST $38 */
    /* 0f:53a5 */     gb_push16(ctx, 0x53a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a6:
    /* RST $38 */
    /* 0f:53a6 */     gb_push16(ctx, 0x53a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a7:
    /* RST $38 */
    /* 0f:53a7 */     gb_push16(ctx, 0x53a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a8:
    /* RST $38 */
    /* 0f:53a8 */     gb_push16(ctx, 0x53a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a9:
    /* RST $38 */
    /* 0f:53a9 */     gb_push16(ctx, 0x53aa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53aa:
    /* SBC A,A */
    /* 0f:53aa */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:53ab */     gb_sbc8(ctx, ctx->a);
    /* RST $18 */
    /* 0f:53ac */     gb_push16(ctx, 0x53ad);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ad:
    /* RST $18 */
    /* 0f:53ad */     gb_push16(ctx, 0x53ae);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ae:
    /* CP A */
    /* 0f:53ae */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 0f:53af */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:53b0 */     gb_push16(ctx, 0x53b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b1:
    /* RST $38 */
    /* 0f:53b1 */     gb_push16(ctx, 0x53b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b2:
    /* RST $38 */
    /* 0f:53b2 */     gb_push16(ctx, 0x53b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b3:
    /* RST $38 */
    /* 0f:53b3 */     gb_push16(ctx, 0x53b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b4:
    /* RST $38 */
    /* 0f:53b4 */     gb_push16(ctx, 0x53b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b5:
    /* RST $38 */
    /* 0f:53b5 */     gb_push16(ctx, 0x53b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b6:
    /* RST $38 */
    /* 0f:53b6 */     gb_push16(ctx, 0x53b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b7:
    /* RST $38 */
    /* 0f:53b7 */     gb_push16(ctx, 0x53b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b8:
    /* RST $38 */
    /* 0f:53b8 */     gb_push16(ctx, 0x53b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b9:
    /* RST $38 */
    /* 0f:53b9 */     gb_push16(ctx, 0x53ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ba:
    /* CCF */
    /* 0f:53ba */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0f:53bb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0f:53bc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0f:53bd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0f:53be */     gb_push16(ctx, 0x53bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53bf:
    /* RST $38 */
    /* 0f:53bf */     gb_push16(ctx, 0x53c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53c0:
    /* JP $99c3 */
    /* 0f:53c0 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 0f:56f4 */
void func_0f_56f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56f4: goto loc_56f4;
        case 0x56f8: goto loc_56f8;
        case 0x56fc: goto loc_56fc;
        default: break;
    }

loc_56f4:
    /* LD B,H */
    /* 0f:56f4 */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:56f5 */     /* NOP */
    /* JR Z,0 */
    /* 0f:56f6 */     if (ctx->f_z) {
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
    /* 0f:56f8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 0f:56fa */     if (ctx->f_z) {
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
    /* 0f:56fc */     ctx->b = ctx->h;
    /* NOP */
    /* 0f:56fd */     /* NOP */
    /* NOP */
    /* 0f:56fe */     /* NOP */
    /* NOP */
    /* 0f:56ff */     /* NOP */
    /* JP $99c3 */
    /* 0f:5700 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 0f:5703 */
void func_0f_5703(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5703: goto loc_5703;
        default: break;
    }

loc_5703:
    /* SBC A,C */
    /* 0f:5703 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5704 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5705 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5706 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5707 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5708 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5709 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:570a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:570b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:570c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:5710 */
void func_0f_5710(GBContext* ctx) {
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
    /* 0f:5710 */     gb_push16(ctx, 0x5711);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5711:
    /* RST $20 */
    /* 0f:5711 */     gb_push16(ctx, 0x5712);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5712:
    /* RST $00 */
    /* 0f:5712 */     gb_push16(ctx, 0x5713);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5713:
    /* RST $00 */
    /* 0f:5713 */     gb_push16(ctx, 0x5714);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5714:
    /* RST $20 */
    /* 0f:5714 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5715:
    /* RST $20 */
    /* 0f:5715 */     gb_push16(ctx, 0x5716);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5716:
    /* RST $20 */
    /* 0f:5716 */     gb_push16(ctx, 0x5717);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5717:
    /* RST $20 */
    /* 0f:5717 */     gb_push16(ctx, 0x5718);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5718:
    /* RST $20 */
    /* 0f:5718 */     gb_push16(ctx, 0x5719);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5719:
    /* RST $20 */
    /* 0f:5719 */     gb_push16(ctx, 0x571a);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571a:
    /* RST $20 */
    /* 0f:571a */     gb_push16(ctx, 0x571b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571b:
    /* RST $20 */
    /* 0f:571b */     gb_push16(ctx, 0x571c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571c:
    /* RST $20 */
    /* 0f:571c */     gb_push16(ctx, 0x571d);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571d:
    /* RST $20 */
    /* 0f:571d */     gb_push16(ctx, 0x571e);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571e:
    /* RST $38 */
    /* 0f:571e */     gb_push16(ctx, 0x571f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571f:
    /* RST $38 */
    /* 0f:571f */     gb_push16(ctx, 0x5720);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5720:
    /* JP $99c3 */
    /* 0f:5720 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 0f:5728 */
void func_0f_5728(GBContext* ctx) {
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
    /* 0f:5728 */     gb_push16(ctx, 0x5729);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5729:
    /* RST $08 */
    /* 0f:5729 */     gb_push16(ctx, 0x572a);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572a:
    /* SBC A,A */
    /* 0f:572a */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:572b */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0f:572c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:572d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:572e */     gb_push16(ctx, 0x572f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572f:
    /* RST $38 */
    /* 0f:572f */     gb_push16(ctx, 0x5730);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5730:
    /* JP $99c3 */
    /* 0f:5730 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 0f:5738 */
void func_0f_5738(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5738: goto loc_5738;
        default: break;
    }

loc_5738:
    /* LD SP,HL */
    /* 0f:5738 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:5739 */     ctx->sp = ctx->hl;
    /* SBC A,C */
    /* 0f:573a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:573b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:573c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:5746 */
void func_0f_5746(GBContext* ctx) {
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
    /* 0f:5746 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 0f:5747 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 0f:5748 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 0f:5749 */     gb_sub8(ctx, ctx->e);
    /* ADD A,C */
    /* 0f:574a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:574b */     gb_add8(ctx, ctx->c);
    /* DI */
    /* 0f:574c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 0f:574d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $38 */
    /* 0f:574e */     gb_push16(ctx, 0x574f);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_574f:
    /* RST $38 */
    /* 0f:574f */     gb_push16(ctx, 0x5750);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5750:
    /* ADD A,C */
    /* 0f:5750 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:5751 */     gb_add8(ctx, ctx->c);
    /* SBC A,A */
    /* 0f:5752 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:5753 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:5754 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:5755 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 0f:5756 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:5757 */     gb_add8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0f:5758 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:5759 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:575a */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:575b */     ctx->sp = ctx->hl;
    /* ADD A,E */
    /* 0f:575c */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:575d */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:575e */     gb_push16(ctx, 0x575f);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_575f:
    /* RST $38 */
    /* 0f:575f */     gb_push16(ctx, 0x5760);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5760:
    /* JP $99c3 */
    /* 0f:5760 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 0f:5763 */
void func_0f_5763(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5763: goto loc_5763;
        default: break;
    }

loc_5763:
    /* SBC A,C */
    /* 0f:5763 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 0f:5764 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:5765 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 0f:5766 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 0f:5767 */     gb_add8(ctx, ctx->e);
    /* SBC A,C */
    /* 0f:5768 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5769 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:576a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:576b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:576c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:5770 */
void func_0f_5770(GBContext* ctx) {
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
    /* 0f:5770 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:5771 */     gb_add8(ctx, ctx->c);
    /* LD SP,HL */
    /* 0f:5772 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:5773 */     ctx->sp = ctx->hl;
    /* DI */
    /* 0f:5774 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 0f:5775 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $20 */
    /* 0f:5776 */     gb_push16(ctx, 0x5777);
    ctx->pc = 0x20;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5777:
    /* RST $20 */
    /* 0f:5777 */     gb_push16(ctx, 0x5778);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5778:
    /* RST $20 */
    /* 0f:5778 */     gb_push16(ctx, 0x5779);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5779:
    /* RST $20 */
    /* 0f:5779 */     gb_push16(ctx, 0x577a);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577a:
    /* RST $20 */
    /* 0f:577a */     gb_push16(ctx, 0x577b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577b:
    /* RST $20 */
    /* 0f:577b */     gb_push16(ctx, 0x577c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577c:
    /* RST $20 */
    /* 0f:577c */     gb_push16(ctx, 0x577d);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577d:
    /* RST $20 */
    /* 0f:577d */     gb_push16(ctx, 0x577e);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577e:
    /* RST $38 */
    /* 0f:577e */     gb_push16(ctx, 0x577f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577f:
    /* RST $38 */
    /* 0f:577f */     gb_push16(ctx, 0x5780);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5780:
    /* JP $99c3 */
    /* 0f:5780 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 0f:5783 */
void func_0f_5783(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5783: goto loc_5783;
        default: break;
    }

loc_5783:
    /* SBC A,C */
    /* 0f:5783 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5784 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5785 */     gb_sbc8(ctx, ctx->c);
    /* JP $99c3 */
    /* 0f:5786 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 0f:5789 */
void func_0f_5789(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5789: goto loc_5789;
        default: break;
    }

loc_5789:
    /* SBC A,C */
    /* 0f:5789 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:578a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:578b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:578c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:5792 */
void func_0f_5792(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5792: goto loc_5792;
        default: break;
    }

loc_5792:
    /* SBC A,C */
    /* 0f:5792 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5793 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5794 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:5795 */     gb_sbc8(ctx, ctx->c);
    /* POP BC */
    /* 0f:5796 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 0f:5797 */     ctx->bc = gb_pop16(ctx);
    /* LD SP,HL */
    /* 0f:5798 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:5799 */     ctx->sp = ctx->hl;
    /* SBC A,C */
    /* 0f:579a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 0f:579b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 0f:579c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 0f:5875 */
void func_0f_5875(GBContext* ctx) {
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
    /* 0f:5875 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0f:5876 */     /* NOP */
    /* LD B,D */
    /* 0f:5877 */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5878 */     /* NOP */
    /* INC A */
    /* 0f:5879 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0f:587a */     /* NOP */
    /* JR 0 */
    /* 0f:587b */     gb_tick(ctx, 12);
    ctx->pc = 0x587d; return;
loc_587d:
    /* NOP */
    /* 0f:587d */     /* NOP */
    /* RST $38 */
    /* 0f:587e */     gb_push16(ctx, 0x587f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_587f:
    /* RST $38 */
    /* 0f:587f */     gb_push16(ctx, 0x5880);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5880:
    /* RST $08 */
    /* 0f:5880 */     gb_push16(ctx, 0x5881);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5881:
    /* RST $08 */
    /* 0f:5881 */     gb_push16(ctx, 0x5882);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5882:
    /* LD L,A */
    /* 0f:5882 */     ctx->l = ctx->a;
    /* DAA */
    /* 0f:5883 */     gb_daa(ctx);
    /* RST $38 */
    /* 0f:5884 */     gb_push16(ctx, 0x5885);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5885:
    /* RLCA */
    /* 0f:5885 */     gb_rlca(ctx);
    /* RST $38 */
    /* 0f:5886 */     gb_push16(ctx, 0x5887);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5887:
    /* DAA */
    /* 0f:5887 */     gb_daa(ctx);
    ctx->pc = 0x5888;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5888:
    /* DI */
    /* 0f:5888 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* CALL $cdc3 */
    /* 0f:5889 */     gb_push16(ctx, 0x588c);
    ctx->pc = 0xcdc3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_588c:
    /* POP HL */
    /* 0f:588c */     ctx->hl = gb_pop16(ctx);
    /* POP HL */
    /* 0f:588d */     ctx->hl = gb_pop16(ctx);
    /* RST $18 */
    /* 0f:588e */     gb_push16(ctx, 0x588f);
    ctx->pc = 0x18;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_588f:
    /* JP $c3c3 */
    /* 0f:588f */     gb_tick(ctx, 16);
    ctx->pc = 0xc3c3; return;
}

/* Function at 0f:58bc */
void func_0f_58bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58bc: goto loc_58bc;
        case 0x58bf: goto loc_58bf;
        case 0x58c0: goto loc_58c0;
        default: break;
    }

loc_58bc:
    /* CP L */
    /* 0f:58bc */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 0f:58bd */     gb_cp8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:58be */     gb_push16(ctx, 0x58bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bf:
    /* RST $38 */
    /* 0f:58bf */     gb_push16(ctx, 0x58c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c0:
    /* JP $81c3 */
    /* 0f:58c0 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 0f:5906 */
void func_0f_5906(GBContext* ctx) {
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
    /* 0f:5906 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC H */
    /* 0f:5907 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,B */
    /* 0f:5908 */     ctx->b = ctx->b;
    /* JR Z,28 */
    /* 0f:5909 */     if (ctx->f_z) {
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
    /* 0f:590b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0f:590c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0f:590d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0f:590e */     gb_push16(ctx, 0x590f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_590f:
    /* RST $38 */
    /* 0f:590f */     gb_push16(ctx, 0x5910);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5910:
    /* JP $bdc3 */
    /* 0f:5910 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
loc_5927:
    /* LD A,D */
    /* 0f:5927 */     ctx->a = ctx->d;
    /* ADD A,C */
    /* 0f:5928 */     gb_add8(ctx, ctx->c);
    /* INC B */
    /* 0f:5929 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:592a */     gb_add8(ctx, ctx->b);
    /* LD SP,HL */
    /* 0f:592b */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 0f:592c */     ctx->bc++;
    /* LD BC,$8387 */
    /* 0f:592d */     ctx->bc = 0x8387;
    ctx->pc = 0x5930;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5930 in bank 15 */
    return;
}

/* Function at 0f:5913 */
void func_0f_5913(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5913: goto loc_5913;
        case 0xff81: goto loc_ff81;
        case 0xff84: goto loc_ff84;
        case 0xff87: goto loc_ff87;
        default: break;
    }

loc_5913:
    /* ADD A,C */
    /* 0f:5913 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 0f:5914 */     gb_cp8(ctx, ctx->l);
    /* ADD A,C */
    /* 0f:5915 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:5916 */     gb_add8(ctx, ctx->c);
    /* JP $ff81 */
    /* 0f:5917 */     gb_tick(ctx, 16);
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

/* Function at 0f:5a02 */
void func_0f_5a02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a02: goto loc_5a02;
        case 0x5a20: goto loc_5a20;
        case 0x5a40: goto loc_5a40;
        default: break;
    }

loc_5a02:
    /* LD B,D */
    /* 0f:5a02 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a03 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5a04 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a05 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5a06 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a20; return;
loc_5a20:
    /* NOP */
    /* 0f:5a20 */     /* NOP */
    /* NOP */
    /* 0f:5a21 */     /* NOP */
    /* LD B,D */
    /* 0f:5a22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a23 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5a24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5a26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a40; return;
loc_5a40:
    /* EI */
    /* 0f:5a40 */     ctx->ime_pending = 1;
    ctx->pc = 0x5a41;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a41 in bank 15 */
    return;
}

/* Function at 0f:5a0a */
void func_0f_5a0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a0a: goto loc_5a0a;
        case 0x5a30: goto loc_5a30;
        case 0x5a50: goto loc_5a50;
        case 0x5a51: goto loc_5a51;
        default: break;
    }

loc_5a0a:
    /* INC H */
    /* 0f:5a0a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a0b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5a0c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a0d */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5a0e */     /* NOP */
    /* NOP */
    /* 0f:5a0f */     /* NOP */
    /* NOP */
    /* 0f:5a10 */     /* NOP */
    /* NOP */
    /* 0f:5a11 */     /* NOP */
    /* LD B,D */
    /* 0f:5a12 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a13 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5a14 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a15 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5a16 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a30; return;
loc_5a30:
    /* NOP */
    /* 0f:5a30 */     /* NOP */
    /* NOP */
    /* 0f:5a31 */     /* NOP */
    /* LD B,D */
    /* 0f:5a32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a33 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5a34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5a36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a50; return;
loc_5a50:
    /* RST $18 */
    /* 0f:5a50 */     gb_push16(ctx, 0x5a51);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a51:
    /* CP A */
    /* 0f:5a51 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 0f:5a52 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 0f:5a53 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 0f:5a54 */     ctx->e = ctx->a;
    /* CCF */
    /* 0f:5a55 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP L */
    /* 0f:5a56 */     gb_cp8(ctx, ctx->l);
    /* SBC A,A */
    /* 0f:5a57 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x5a58;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a58 in bank 15 */
    return;
}

/* Function at 0f:5a1a */
void func_0f_5a1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a1a: goto loc_5a1a;
        case 0x5a20: goto loc_5a20;
        case 0x5a40: goto loc_5a40;
        default: break;
    }

loc_5a1a:
    /* INC H */
    /* 0f:5a1a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a1b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5a1c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a1d */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5a1e */     /* NOP */
    /* NOP */
    /* 0f:5a1f */     /* NOP */
    ctx->pc = 0x5a20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a20:
    /* NOP */
    /* 0f:5a20 */     /* NOP */
    /* NOP */
    /* 0f:5a21 */     /* NOP */
    /* LD B,D */
    /* 0f:5a22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a23 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5a24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5a26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a40; return;
loc_5a40:
    /* EI */
    /* 0f:5a40 */     ctx->ime_pending = 1;
    ctx->pc = 0x5a41;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a41 in bank 15 */
    return;
}

/* Function at 0f:5a2a */
void func_0f_5a2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a2a: goto loc_5a2a;
        case 0x5a30: goto loc_5a30;
        case 0x5a50: goto loc_5a50;
        case 0x5a51: goto loc_5a51;
        default: break;
    }

loc_5a2a:
    /* INC H */
    /* 0f:5a2a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a2b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5a2c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a2d */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5a2e */     /* NOP */
    /* NOP */
    /* 0f:5a2f */     /* NOP */
    ctx->pc = 0x5a30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a30:
    /* NOP */
    /* 0f:5a30 */     /* NOP */
    /* NOP */
    /* 0f:5a31 */     /* NOP */
    /* LD B,D */
    /* 0f:5a32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5a33 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5a34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5a35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5a36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a50; return;
loc_5a50:
    /* RST $18 */
    /* 0f:5a50 */     gb_push16(ctx, 0x5a51);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a51:
    /* CP A */
    /* 0f:5a51 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 0f:5a52 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 0f:5a53 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 0f:5a54 */     ctx->e = ctx->a;
    /* CCF */
    /* 0f:5a55 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP L */
    /* 0f:5a56 */     gb_cp8(ctx, ctx->l);
    /* SBC A,A */
    /* 0f:5a57 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x5a58;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a58 in bank 15 */
    return;
}

/* Function at 0f:5a59 */
void func_0f_5a59(GBContext* ctx) {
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
    /* 0f:5a59 */     ctx->de = gb_pop16(ctx);
    /* LD E,A */
    /* 0f:5a5a */     ctx->e = ctx->a;
    /* RST $18 */
    /* 0f:5a5b */     gb_push16(ctx, 0x5a5c);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a5c:
    /* SBC A,H */
    /* 0f:5a5c */     gb_sbc8(ctx, ctx->h);
    /* OR A */
    /* 0f:5a5d */     gb_or8(ctx, ctx->a);
    /* LD A,(HL+) */
    /* 0f:5a5e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:5a5e */     ctx->hl++;
    /* LD A,E */
    /* 0f:5a5f */     ctx->a = ctx->e;
    /* RRCA */
    /* 0f:5a60 */     gb_rrca(ctx);
    /* RRCA */
    /* 0f:5a61 */     gb_rrca(ctx);
    /* JR 16 */
    /* 0f:5a62 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a74; return;
loc_5a74:
    /* RST $38 */
    /* 0f:5a74 */     gb_push16(ctx, 0x5a75);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a75:
    /* NOP */
    /* 0f:5a75 */     /* NOP */
    /* RST $38 */
    /* 0f:5a76 */     gb_push16(ctx, 0x5a77);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a77:
    /* NOP */
    /* 0f:5a77 */     /* NOP */
    /* RST $38 */
    /* 0f:5a78 */     gb_push16(ctx, 0x5a79);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a79:
    /* NOP */
    /* 0f:5a79 */     /* NOP */
    /* RST $38 */
    /* 0f:5a7a */     gb_push16(ctx, 0x5a7b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a7b:
    /* NOP */
    /* 0f:5a7b */     /* NOP */
    /* RST $38 */
    /* 0f:5a7c */     gb_push16(ctx, 0x5a7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a7d:
    /* NOP */
    /* 0f:5a7d */     /* NOP */
    /* RST $38 */
    /* 0f:5a7e */     gb_push16(ctx, 0x5a7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a7f:
    /* NOP */
    /* 0f:5a7f */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 0f:5a80 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR 8 */
    /* 0f:5a82 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a8c; return;
loc_5a8c:
    /* POP DE */
    /* 0f:5a8c */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:5a8d */     gb_rrca(ctx);
    /* POP DE */
    /* 0f:5a8e */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:5a8f */     gb_rrca(ctx);
    /* ADC A,E */
    /* 0f:5a90 */     gb_adc8(ctx, ctx->e);
    /* LDH A,($FF00+$8b) */
    /* 0f:5a91 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:5a93 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:5a95 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:5a97 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:5a99 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:5a9b */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:5a9d */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$ff) */
    /* 0f:5a9f */     ctx->a = gb_read8(ctx, 0xffff);
    /* RST $38 */
    /* 0f:5aa1 */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0x38;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa2:
    /* NOP */
    /* 0f:5aa2 */     /* NOP */
    /* NOP */
    /* 0f:5aa3 */     /* NOP */
    /* RST $38 */
    /* 0f:5aa4 */     gb_push16(ctx, 0x5aa5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa5:
    /* NOP */
    /* 0f:5aa5 */     /* NOP */
    /* RST $38 */
    /* 0f:5aa6 */     gb_push16(ctx, 0x5aa7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa7:
    /* NOP */
    /* 0f:5aa7 */     /* NOP */
    /* RST $38 */
    /* 0f:5aa8 */     gb_push16(ctx, 0x5aa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa9:
    /* NOP */
    /* 0f:5aa9 */     /* NOP */
    /* RST $38 */
    /* 0f:5aaa */     gb_push16(ctx, 0x5aab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aab:
    /* NOP */
    /* 0f:5aab */     /* NOP */
    /* RST $38 */
    /* 0f:5aac */     gb_push16(ctx, 0x5aad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aad:
    /* NOP */
    /* 0f:5aad */     /* NOP */
    /* RST $38 */
    /* 0f:5aae */     gb_push16(ctx, 0x5aaf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aaf:
    /* NOP */
    /* 0f:5aaf */     /* NOP */
    /* RST $38 */
    /* 0f:5ab0 */     gb_push16(ctx, 0x5ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab1:
    /* RST $38 */
    /* 0f:5ab1 */     gb_push16(ctx, 0x5ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab2:
    /* NOP */
    /* 0f:5ab2 */     /* NOP */
    /* NOP */
    /* 0f:5ab3 */     /* NOP */
    /* RST $38 */
    /* 0f:5ab4 */     gb_push16(ctx, 0x5ab5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab5:
    /* NOP */
    /* 0f:5ab5 */     /* NOP */
    /* RST $38 */
    /* 0f:5ab6 */     gb_push16(ctx, 0x5ab7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab7:
    /* NOP */
    /* 0f:5ab7 */     /* NOP */
    /* RST $38 */
    /* 0f:5ab8 */     gb_push16(ctx, 0x5ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab9:
    /* NOP */
    /* 0f:5ab9 */     /* NOP */
    /* RST $38 */
    /* 0f:5aba */     gb_push16(ctx, 0x5abb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abb:
    /* NOP */
    /* 0f:5abb */     /* NOP */
    /* RST $38 */
    /* 0f:5abc */     gb_push16(ctx, 0x5abd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abd:
    /* NOP */
    /* 0f:5abd */     /* NOP */
    /* RST $38 */
    /* 0f:5abe */     gb_push16(ctx, 0x5abf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abf:
    /* NOP */
    /* 0f:5abf */     /* NOP */
    /* NOP */
    /* 0f:5ac0 */     /* NOP */
    /* NOP */
    /* 0f:5ac1 */     /* NOP */
    /* NOP */
    /* 0f:5ac2 */     /* NOP */
    /* NOP */
    /* 0f:5ac3 */     /* NOP */
    /* JR 24 */
    /* 0f:5ac4 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ade; return;
loc_5ade:
    /* ADD A,B */
    /* 0f:5ade */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:5adf */     gb_add8(ctx, ctx->b);
    /* RST $28 */
    /* 0f:5ae0 */     gb_push16(ctx, 0x5ae1);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ae1:
    /* NOP */
    /* 0f:5ae1 */     /* NOP */
    /* RST $00 */
    /* 0f:5ae2 */     gb_push16(ctx, 0x5ae3);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ae3:
    /* NOP */
    /* 0f:5ae3 */     /* NOP */
    /* CP E */
    /* 0f:5ae4 */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 0f:5ae5 */     /* NOP */
    /* LD A,H */
    /* 0f:5ae6 */     ctx->a = ctx->h;
    /* NOP */
    /* 0f:5ae7 */     /* NOP */
    /* LD A,H */
    /* 0f:5ae8 */     ctx->a = ctx->h;
    /* NOP */
    /* 0f:5ae9 */     /* NOP */
    /* CP E */
    /* 0f:5aea */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 0f:5aeb */     /* NOP */
    /* RST $00 */
    /* 0f:5aec */     gb_push16(ctx, 0x5aed);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aed:
    /* NOP */
    /* 0f:5aed */     /* NOP */
    /* RST $28 */
    /* 0f:5aee */     gb_push16(ctx, 0x5aef);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aef:
    /* NOP */
    /* 0f:5aef */     /* NOP */
    /* NOP */
    /* 0f:5af0 */     /* NOP */
    /* NOP */
    /* 0f:5af1 */     /* NOP */
    ctx->pc = 0x5af2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5af2:
    /* LD A,(HL) */
    /* 0f:5af2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 0f:5af3 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 0f:5af6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 0f:5af7 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 0f:5afa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$0100 */
    /* 0f:5afb */     ctx->bc = 0x0100;
    /* NOP */
    /* 0f:5afe */     /* NOP */
    /* LD A,A */
    /* 0f:5aff */     ctx->a = ctx->a;
    /* NOP */
    /* 0f:5b00 */     /* NOP */
    /* NOP */
    /* 0f:5b01 */     /* NOP */
    /* LD B,D */
    /* 0f:5b02 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b03 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5b04 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b05 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5b06 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b20; return;
loc_5b20:
    /* NOP */
    /* 0f:5b20 */     /* NOP */
    /* NOP */
    /* 0f:5b21 */     /* NOP */
    /* LD B,D */
    /* 0f:5b22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b23 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5b24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5b26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b40; return;
loc_5b40:
    /* SBC A,A */
    /* 0f:5b40 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 0f:5b41 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 0f:5b42 */     /* NOP */
    /* NOP */
    /* 0f:5b43 */     /* NOP */
    /* POP DE */
    /* 0f:5b44 */     ctx->de = gb_pop16(ctx);
    /* SUB C */
    /* 0f:5b45 */     gb_sub8(ctx, ctx->c);
    /* LD E,E */
    /* 0f:5b46 */     ctx->e = ctx->e;
    /* LD E,E */
    /* 0f:5b47 */     ctx->e = ctx->e;
    /* LD E,A */
    /* 0f:5b48 */     ctx->e = ctx->a;
    /* LD D,L */
    /* 0f:5b49 */     ctx->d = ctx->l;
    /* PUSH DE */
    /* 0f:5b4a */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 0f:5b4b */     gb_push16(ctx, ctx->de);
    /* LD D,C */
    /* 0f:5b4c */     ctx->d = ctx->c;
    /* LD D,C */
    /* 0f:5b4d */     ctx->d = ctx->c;
    /* NOP */
    /* 0f:5b4e */     /* NOP */
    /* NOP */
    /* 0f:5b4f */     /* NOP */
    ctx->pc = 0x5b50;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b50:
    /* LD SP,HL */
    /* 0f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 15 */
    return;
}

/* Function at 0f:5b0a */
void func_0f_5b0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b0a: goto loc_5b0a;
        case 0x5b30: goto loc_5b30;
        case 0x5b50: goto loc_5b50;
        default: break;
    }

loc_5b0a:
    /* INC H */
    /* 0f:5b0a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b0b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5b0c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b0d */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5b0e */     /* NOP */
    /* NOP */
    /* 0f:5b0f */     /* NOP */
    /* NOP */
    /* 0f:5b10 */     /* NOP */
    /* NOP */
    /* 0f:5b11 */     /* NOP */
    /* LD B,D */
    /* 0f:5b12 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b13 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5b14 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b15 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5b16 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b30; return;
loc_5b30:
    /* NOP */
    /* 0f:5b30 */     /* NOP */
    /* NOP */
    /* 0f:5b31 */     /* NOP */
    /* LD B,D */
    /* 0f:5b32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b33 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5b34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5b36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b50; return;
loc_5b50:
    /* LD SP,HL */
    /* 0f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 15 */
    return;
}

/* Function at 0f:5b1a */
void func_0f_5b1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b1a: goto loc_5b1a;
        case 0x5b20: goto loc_5b20;
        case 0x5b40: goto loc_5b40;
        case 0x5b50: goto loc_5b50;
        default: break;
    }

loc_5b1a:
    /* INC H */
    /* 0f:5b1a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b1b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5b1c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b1d */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5b1e */     /* NOP */
    /* NOP */
    /* 0f:5b1f */     /* NOP */
    ctx->pc = 0x5b20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b20:
    /* NOP */
    /* 0f:5b20 */     /* NOP */
    /* NOP */
    /* 0f:5b21 */     /* NOP */
    /* LD B,D */
    /* 0f:5b22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b23 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5b24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5b26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b40; return;
loc_5b40:
    /* SBC A,A */
    /* 0f:5b40 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 0f:5b41 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 0f:5b42 */     /* NOP */
    /* NOP */
    /* 0f:5b43 */     /* NOP */
    /* POP DE */
    /* 0f:5b44 */     ctx->de = gb_pop16(ctx);
    /* SUB C */
    /* 0f:5b45 */     gb_sub8(ctx, ctx->c);
    /* LD E,E */
    /* 0f:5b46 */     ctx->e = ctx->e;
    /* LD E,E */
    /* 0f:5b47 */     ctx->e = ctx->e;
    /* LD E,A */
    /* 0f:5b48 */     ctx->e = ctx->a;
    /* LD D,L */
    /* 0f:5b49 */     ctx->d = ctx->l;
    /* PUSH DE */
    /* 0f:5b4a */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 0f:5b4b */     gb_push16(ctx, ctx->de);
    /* LD D,C */
    /* 0f:5b4c */     ctx->d = ctx->c;
    /* LD D,C */
    /* 0f:5b4d */     ctx->d = ctx->c;
    /* NOP */
    /* 0f:5b4e */     /* NOP */
    /* NOP */
    /* 0f:5b4f */     /* NOP */
    ctx->pc = 0x5b50;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b50:
    /* LD SP,HL */
    /* 0f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 15 */
    return;
}

/* Function at 0f:5b2a */
void func_0f_5b2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b2a: goto loc_5b2a;
        case 0x5b30: goto loc_5b30;
        case 0x5b50: goto loc_5b50;
        default: break;
    }

loc_5b2a:
    /* INC H */
    /* 0f:5b2a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b2b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5b2c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b2d */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5b2e */     /* NOP */
    /* NOP */
    /* 0f:5b2f */     /* NOP */
    ctx->pc = 0x5b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b30:
    /* NOP */
    /* 0f:5b30 */     /* NOP */
    /* NOP */
    /* 0f:5b31 */     /* NOP */
    /* LD B,D */
    /* 0f:5b32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5b33 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5b34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5b35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5b36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b50; return;
loc_5b50:
    /* LD SP,HL */
    /* 0f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 15 */
    return;
}

/* Function at 0f:5bbe */
void func_0f_5bbe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bbe: goto loc_5bbe;
        case 0x5bf0: goto loc_5bf0;
        case 0x5c01: goto loc_5c01;
        case 0x5c03: goto loc_5c03;
        case 0x5c07: goto loc_5c07;
        case 0x5c08: goto loc_5c08;
        case 0x5c0a: goto loc_5c0a;
        default: break;
    }

loc_5bbe:
    /* CP A */
    /* 0f:5bbe */     gb_cp8(ctx, ctx->a);
    /* LD H,C */
    /* 0f:5bbf */     ctx->h = ctx->c;
    /* LD L,D */
    /* 0f:5bc0 */     ctx->l = ctx->d;
    /* LD D,(HL) */
    /* 0f:5bc1 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 0f:5bc2 */     ctx->l = ctx->d;
    /* LD D,(HL) */
    /* 0f:5bc3 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD A,D */
    /* 0f:5bc4 */     ctx->a = ctx->d;
    /* LD B,(HL) */
    /* 0f:5bc5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 0f:5bc6 */     ctx->l = ctx->e;
    /* LD D,(HL) */
    /* 0f:5bc7 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 0f:5bc8 */     ctx->l = ctx->d;
    /* LD D,A */
    /* 0f:5bc9 */     ctx->d = ctx->a;
    /* LD A,D */
    /* 0f:5bca */     ctx->a = ctx->d;
    /* LD D,A */
    /* 0f:5bcb */     ctx->d = ctx->a;
    /* DEC A */
    /* 0f:5bcc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$00 */
    /* 0f:5bcd */     ctx->a = 0x00;
    /* NOP */
    /* 0f:5bcf */     /* NOP */
    /* NOP */
    /* 0f:5bd0 */     /* NOP */
    /* NOP */
    /* 0f:5bd1 */     /* NOP */
    /* LD B,D */
    /* 0f:5bd2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5bd3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5bd4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5bd5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5bd6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5bf0; return;
loc_5bf0:
    /* CP $ff */
    /* 0f:5bf0 */     gb_cp8(ctx, 0xff);
    /* LD BC,$3d01 */
    /* 0f:5bf2 */     ctx->bc = 0x3d01;
    /* ADD HL,DE */
    /* 0f:5bf5 */     gb_add16(ctx, ctx->de);
    /* AND L */
    /* 0f:5bf6 */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 0f:5bf7 */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 0f:5bf8 */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 0f:5bf9 */     gb_and8(ctx, ctx->l);
    /* DEC A */
    /* 0f:5bfa */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 0f:5bfb */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND L */
    /* 0f:5bfc */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 0f:5bfd */     gb_and8(ctx, ctx->l);
    /* LD BC,$f301 */
    /* 0f:5bfe */     ctx->bc = 0xf301;
    ctx->pc = 0x5c01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5c01:
    /* RRCA */
    /* 0f:5c01 */     gb_rrca(ctx);
    /* RST $08 */
    /* 0f:5c02 */     gb_push16(ctx, 0x5c03);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c03:
    /* CCF */
    /* 0f:5c03 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* SBC A,H */
    /* 0f:5c04 */     gb_sbc8(ctx, ctx->h);
    /* LD A,A */
    /* 0f:5c05 */     ctx->a = ctx->a;
    /* JR C,-1 */
    /* 0f:5c06 */     if (ctx->f_c) {
        ctx->pc = 0x5c07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_5c08; /* fallthrough */
loc_5c07:
    /* RST $38 */
    /* 0f:5c07 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c08:
    /* JR C,-9 */
    /* 0f:5c08 */     if (ctx->f_c) {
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
    /* 0f:5c0a */     ctx->sp--;
    ctx->pc = 0x5c0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c0b in bank 15 */
    return;
}

/* Function at 0f:5bda */
void func_0f_5bda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bda: goto loc_5bda;
        case 0x5c00: goto loc_5c00;
        case 0x5c01: goto loc_5c01;
        case 0x5c03: goto loc_5c03;
        case 0x5c07: goto loc_5c07;
        case 0x5c08: goto loc_5c08;
        case 0x5c0a: goto loc_5c0a;
        default: break;
    }

loc_5bda:
    /* INC H */
    /* 0f:5bda */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5bdb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5bdc */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5bdd */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5bde */     /* NOP */
    /* NOP */
    /* 0f:5bdf */     /* NOP */
    /* NOP */
    /* 0f:5be0 */     /* NOP */
    /* NOP */
    /* 0f:5be1 */     /* NOP */
    /* LD B,D */
    /* 0f:5be2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5be3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5be4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5be5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5be6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c00; return;
loc_5c00:
    /* DI */
    /* 0f:5c00 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x5c01;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5c01:
    /* RRCA */
    /* 0f:5c01 */     gb_rrca(ctx);
    /* RST $08 */
    /* 0f:5c02 */     gb_push16(ctx, 0x5c03);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c03:
    /* CCF */
    /* 0f:5c03 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* SBC A,H */
    /* 0f:5c04 */     gb_sbc8(ctx, ctx->h);
    /* LD A,A */
    /* 0f:5c05 */     ctx->a = ctx->a;
    /* JR C,-1 */
    /* 0f:5c06 */     if (ctx->f_c) {
        ctx->pc = 0x5c07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_5c08; /* fallthrough */
loc_5c07:
    /* RST $38 */
    /* 0f:5c07 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c08:
    /* JR C,-9 */
    /* 0f:5c08 */     if (ctx->f_c) {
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
    /* 0f:5c0a */     ctx->sp--;
    ctx->pc = 0x5c0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c0b in bank 15 */
    return;
}

/* Function at 0f:5dfe */
void func_0f_5dfe(GBContext* ctx) {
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
    /* 0f:5dfe */     ctx->a = gb_read8(ctx, 0xffc0);
    ctx->pc = 0x5e00;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_5e00; /* fallthrough */
loc_5dff:
    /* RET NZ */
    /* 0f:5dff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e00:
    /* LD BC,$0601 */
    /* 0f:5e00 */     ctx->bc = 0x0601;
    /* RLCA */
    /* 0f:5e03 */     gb_rlca(ctx);
    /* DEC BC */
    /* 0f:5e04 */     ctx->bc--;
    /* INC C */
    /* 0f:5e05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,$18 */
    /* 0f:5e06 */     ctx->d = 0x18;
    /* RLA */
    /* 0f:5e08 */     gb_rla(ctx);
    /* JR 35 */
    /* 0f:5e09 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e2e; return;
loc_5e17:
    /* RLCA */
    /* 0f:5e17 */     gb_rlca(ctx);
    /* LD HL,SP+10 */
    /* 0f:5e18 */     gb_ld_hl_sp_n(ctx, 10);
    /* LDH A,(C) */
    /* 0f:5e1a */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5e1b in bank 15 */
    return;
loc_5e21:
    /* RST $38 */
    /* 0f:5e21 */     gb_push16(ctx, 0x5e22);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e22:
    /* LD A,A */
    /* 0f:5e22 */     ctx->a = ctx->a;
    /* STOP */
    /* 0f:5e23 */     gb_stop(ctx);
    /* JR NZ,-16 */
    /* 0f:5e25 */     if (!ctx->f_z) {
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
    /* 0f:5e27 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD D,B */
    /* 0f:5e29 */     ctx->d = ctx->b;
    /* LD C,A */
    /* 0f:5e2a */     ctx->c = ctx->a;
    /* CPL */
    /* 0f:5e2b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* SRA r */
    /* 0f:5e2c */     ctx->h = gb_sra(ctx, ctx->h);
    ctx->pc = 0x5e2e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e2e:
    /* LD E,$c8 */
    /* 0f:5e2e */     ctx->e = 0xc8;
    /* NOP */
    /* 0f:5e30 */     /* NOP */
    /* NOP */
    /* 0f:5e31 */     /* NOP */
    /* RET NZ */
    /* 0f:5e32 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e33;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e33:
    /* RET NZ */
    /* 0f:5e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e34:
    /* OR B */
    /* 0f:5e34 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0f:5e35 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET Z */
    /* 0f:5e36 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e37;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e37:
    /* JR C,-24 */
    /* 0f:5e37 */     if (ctx->f_c) {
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
    /* 0f:5e39 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dff; return;
}

/* Function at 0f:5e1d */
void func_0f_5e1d(GBContext* ctx) {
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
    /* 0f:5dff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e00:
    /* LD BC,$0601 */
    /* 0f:5e00 */     ctx->bc = 0x0601;
    /* RLCA */
    /* 0f:5e03 */     gb_rlca(ctx);
    /* DEC BC */
    /* 0f:5e04 */     ctx->bc--;
    /* INC C */
    /* 0f:5e05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,$18 */
    /* 0f:5e06 */     ctx->d = 0x18;
    /* RLA */
    /* 0f:5e08 */     gb_rla(ctx);
    /* JR 35 */
    /* 0f:5e09 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e2e; return;
loc_5e17:
    /* RLCA */
    /* 0f:5e17 */     gb_rlca(ctx);
    /* LD HL,SP+10 */
    /* 0f:5e18 */     gb_ld_hl_sp_n(ctx, 10);
    /* LDH A,(C) */
    /* 0f:5e1a */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5e1b in bank 15 */
    return;
loc_5e1d:
    /* INC (HL) */
    /* 0f:5e1d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,B */
    /* 0f:5e1e */     ctx->a = ctx->b;
    /* INC DE */
    /* 0f:5e1f */     ctx->de++;
    /* RST $38 */
    /* 0f:5e20 */     gb_push16(ctx, 0x5e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e21:
    /* RST $38 */
    /* 0f:5e21 */     gb_push16(ctx, 0x5e22);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e22:
    /* LD A,A */
    /* 0f:5e22 */     ctx->a = ctx->a;
    /* STOP */
    /* 0f:5e23 */     gb_stop(ctx);
    /* JR NZ,-16 */
    /* 0f:5e25 */     if (!ctx->f_z) {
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
    /* 0f:5e27 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD D,B */
    /* 0f:5e29 */     ctx->d = ctx->b;
    /* LD C,A */
    /* 0f:5e2a */     ctx->c = ctx->a;
    /* CPL */
    /* 0f:5e2b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* SRA r */
    /* 0f:5e2c */     ctx->h = gb_sra(ctx, ctx->h);
    ctx->pc = 0x5e2e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e2e:
    /* LD E,$c8 */
    /* 0f:5e2e */     ctx->e = 0xc8;
    /* NOP */
    /* 0f:5e30 */     /* NOP */
    /* NOP */
    /* 0f:5e31 */     /* NOP */
    /* RET NZ */
    /* 0f:5e32 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e33;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e33:
    /* RET NZ */
    /* 0f:5e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e34:
    /* OR B */
    /* 0f:5e34 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0f:5e35 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET Z */
    /* 0f:5e36 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e37;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e37:
    /* JR C,-24 */
    /* 0f:5e37 */     if (ctx->f_c) {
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
    /* 0f:5e39 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dff; return;
}

/* Function at 0f:5e72 */
void func_0f_5e72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e72: goto loc_5e72;
        case 0x5e77: goto loc_5e77;
        default: break;
    }

loc_5e72:
    /* LD B,$fc */
    /* 0f:5e72 */     ctx->b = 0xfc;
    /* LD E,$fc */
    /* 0f:5e74 */     ctx->e = 0xfc;
    /* RST $28 */
    /* 0f:5e76 */     gb_push16(ctx, 0x5e77);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e77:
    /* LDH A,(C) */
    /* 0f:5e77 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RETI */
    /* 0f:5e78 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5e79 in bank 15 */
    return;
}

/* Function at 0f:5e9d */
void func_0f_5e9d(GBContext* ctx) {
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
    /* 0f:5e9d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,B */
    /* 0f:5e9e */     ctx->a = ctx->b;
    /* INC DE */
    /* 0f:5e9f */     ctx->de++;
    /* NOP */
    /* 0f:5ea0 */     /* NOP */
    /* NOP */
    /* 0f:5ea1 */     /* NOP */
    /* LD B,D */
    /* 0f:5ea2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5ea3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5ea4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5ea5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5ea6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ec0; return;
loc_5ec0:
    /* RST $38 */
    /* 0f:5ec0 */     gb_push16(ctx, 0x5ec1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec1:
    /* ADD A,A */
    /* 0f:5ec1 */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:5ec2 */     gb_push16(ctx, 0x5ec3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec3:
    /* LD HL,SP+-1 */
    /* 0f:5ec3 */     gb_ld_hl_sp_n(ctx, -1);
    /* ADD A,B */
    /* 0f:5ec5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-57 */
    /* 0f:5ec6 */     gb_ld_hl_sp_n(ctx, -57);
    /* RST $00 */
    /* 0f:5ec8 */     gb_push16(ctx, 0x5ec9);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec9:
    /* LD A,B */
    /* 0f:5ec9 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 0f:5eca */     gb_push16(ctx, 0x5ecb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ecb:
    /* LD B,E */
    /* 0f:5ecb */     ctx->b = ctx->e;
    /* RST $38 */
    /* 0f:5ecc */     gb_push16(ctx, 0x5ecd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ecd:
    /* CP $ff */
    /* 0f:5ecd */     gb_cp8(ctx, 0xff);
    /* ADD A,B */
    /* 0f:5ecf */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x5ed0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ed0:
    /* RST $38 */
    /* 0f:5ed0 */     gb_push16(ctx, 0x5ed1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed1:
    /* POP HL */
    /* 0f:5ed1 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 0f:5ed2 */     gb_push16(ctx, 0x5ed3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed3:
    /* RRA */
    /* 0f:5ed3 */     gb_rra(ctx);
    /* RST $38 */
    /* 0f:5ed4 */     gb_push16(ctx, 0x5ed5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed5:
    /* LD BC,$8779 */
    /* 0f:5ed5 */     ctx->bc = 0x8779;
    /* RST $08 */
    /* 0f:5ed8 */     gb_push16(ctx, 0x5ed9);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed9:
    /* LD SP,$ffff */
    /* 0f:5ed9 */     ctx->sp = 0xffff;
    /* RST $38 */
    /* 0f:5edc */     gb_push16(ctx, 0x5edd);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5edd:
    /* LD (BC),A */
    /* 0f:5edd */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5ede;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ede in bank 15 */
    return;
}

/* Function at 0f:5eaa */
void func_0f_5eaa(GBContext* ctx) {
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
    /* 0f:5eaa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5eab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5eac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5ead */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5eae */     /* NOP */
    /* NOP */
    /* 0f:5eaf */     /* NOP */
    /* NOP */
    /* 0f:5eb0 */     /* NOP */
    /* NOP */
    /* 0f:5eb1 */     /* NOP */
    /* LD B,D */
    /* 0f:5eb2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5eb3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5eb4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5eb5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5eb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ed0; return;
loc_5ed0:
    /* RST $38 */
    /* 0f:5ed0 */     gb_push16(ctx, 0x5ed1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed1:
    /* POP HL */
    /* 0f:5ed1 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 0f:5ed2 */     gb_push16(ctx, 0x5ed3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed3:
    /* RRA */
    /* 0f:5ed3 */     gb_rra(ctx);
    /* RST $38 */
    /* 0f:5ed4 */     gb_push16(ctx, 0x5ed5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed5:
    /* LD BC,$8779 */
    /* 0f:5ed5 */     ctx->bc = 0x8779;
    /* RST $08 */
    /* 0f:5ed8 */     gb_push16(ctx, 0x5ed9);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed9:
    /* LD SP,$ffff */
    /* 0f:5ed9 */     ctx->sp = 0xffff;
    /* RST $38 */
    /* 0f:5edc */     gb_push16(ctx, 0x5edd);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5edd:
    /* LD (BC),A */
    /* 0f:5edd */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5ede;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ede in bank 15 */
    return;
}

/* Function at 0f:5ee2 */
void func_0f_5ee2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ee2: goto loc_5ee2;
        case 0x5eea: goto loc_5eea;
        case 0x5f10: goto loc_5f10;
        default: break;
    }

loc_5ee2:
    /* XOR L */
    /* 0f:5ee2 */     gb_xor8(ctx, ctx->l);
    /* INC L */
    /* 0f:5ee3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,D */
    /* 0f:5ee4 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 0f:5ee5 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADC A,C */
    /* 0f:5ee6 */     gb_adc8(ctx, ctx->c);
    /* ADC A,A */
    /* 0f:5ee7 */     gb_adc8(ctx, ctx->a);
    /* SBC A,C */
    /* 0f:5ee8 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 0f:5ee9 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x5eea;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5eea:
    /* CP L */
    /* 0f:5eea */     gb_cp8(ctx, ctx->l);
    /* AND A */
    /* 0f:5eeb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 0f:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 0f:5eed */     ctx->b = ctx->d;
    /* CP L */
    /* 0f:5eee */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 0f:5eef */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0f:5ef0 */     /* NOP */
    /* NOP */
    /* 0f:5ef1 */     /* NOP */
    /* LD B,D */
    /* 0f:5ef2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5ef3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5ef4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5ef5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5ef6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f10; return;
loc_5f10:
    /* LD L,H */
    /* 0f:5f10 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 0f:5f11 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eea; return;
}

/* Function at 0f:5efa */
void func_0f_5efa(GBContext* ctx) {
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
    /* 0f:5eea */     gb_cp8(ctx, ctx->l);
    /* AND A */
    /* 0f:5eeb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 0f:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 0f:5eed */     ctx->b = ctx->d;
    /* CP L */
    /* 0f:5eee */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 0f:5eef */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0f:5ef0 */     /* NOP */
    /* NOP */
    /* 0f:5ef1 */     /* NOP */
    /* LD B,D */
    /* 0f:5ef2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5ef3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5ef4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5ef5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5ef6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f10; return;
loc_5efa:
    /* INC H */
    /* 0f:5efa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5efb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5efc */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5efd */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5efe */     /* NOP */
    /* NOP */
    /* 0f:5eff */     /* NOP */
    /* LD C,B */
    /* 0f:5f00 */     ctx->c = ctx->b;
    /* LD (HL),B */
    /* 0f:5f01 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET C */
    /* 0f:5f02 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5f03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5f03:
    /* LD H,B */
    /* 0f:5f03 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 0f:5f04 */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 0f:5f05 */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 0f:5f07 */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$8f),A */
    /* 0f:5f09 */     gb_write8(ctx, 0xff8f, ctx->a);
    /* LDH A,($FF00+$86) */
    /* 0f:5f0b */     ctx->a = gb_read8(ctx, 0xff86);
    /* LD SP,HL */
    /* 0f:5f0d */     ctx->sp = ctx->hl;
    ctx->pc = 0x5f0e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5f0e:
    /* ADD A,B */
    /* 0f:5f0e */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:5f0f */     gb_push16(ctx, 0x5f10);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f10:
    /* LD L,H */
    /* 0f:5f10 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 0f:5f11 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eea; return;
}

/* Function at 0f:5f14 */
void func_0f_5f14(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eea: goto loc_5eea;
        case 0x5f0e: goto loc_5f0e;
        case 0x5f10: goto loc_5f10;
        case 0x5f14: goto loc_5f14;
        default: break;
    }

loc_5eea:
    /* CP L */
    /* 0f:5eea */     gb_cp8(ctx, ctx->l);
    /* AND A */
    /* 0f:5eeb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 0f:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 0f:5eed */     ctx->b = ctx->d;
    /* CP L */
    /* 0f:5eee */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 0f:5eef */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0f:5ef0 */     /* NOP */
    /* NOP */
    /* 0f:5ef1 */     /* NOP */
    /* LD B,D */
    /* 0f:5ef2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5ef3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5ef4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5ef5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5ef6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f10; return;
loc_5f0e:
    /* ADD A,B */
    /* 0f:5f0e */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:5f0f */     gb_push16(ctx, 0x5f10);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f10:
    /* LD L,H */
    /* 0f:5f10 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 0f:5f11 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eea; return;
loc_5f14:
    /* XOR A */
    /* 0f:5f14 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0f:5f15 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,H */
    /* 0f:5f16 */     ctx->e = ctx->h;
    /* LDH ($FF00+$58),A */
    /* 0f:5f17 */     gb_write8(ctx, 0xff58, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 0f:5f19 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH ($FF00+$9c),A */
    /* 0f:5f1b */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 0f:5f1d */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$36),A */
    /* 0f:5f1f */     gb_write8(ctx, 0xff36, ctx->a);
    /* JR -21 */
    /* 0f:5f21 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f0e; return;
}

/* Function at 0f:5f84 */
void func_0f_5f84(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f6a: goto loc_5f6a;
        case 0x5f7c: goto loc_5f7c;
        case 0x5f84: goto loc_5f84;
        default: break;
    }

loc_5f6a:
    /* LD HL,SP+-49 */
    /* 0f:5f6a */     gb_ld_hl_sp_n(ctx, -49);
    /* DI */
    /* 0f:5f6c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC E */
    /* 0f:5f6d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADD SP,-16 */
    /* 0f:5f6e */     gb_add_sp(ctx, -16);
    /* LD A,$10 */
    /* 0f:5f70 */     ctx->a = 0x10;
    /* SBC A,(HL) */
    /* 0f:5f72 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($b43c),SP */
    /* 0f:5f73 */     gb_write16(ctx, 0xb43c, ctx->sp);
    /* LD A,H */
    /* 0f:5f76 */     ctx->a = ctx->h;
    /* OR H */
    /* 0f:5f77 */     gb_or8(ctx, ctx->h);
    /* INC (HL) */
    /* 0f:5f78 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL Z,$f8f8 */
    /* 0f:5f79 */     if (ctx->f_z) {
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
    /* 0f:5f7c */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0f:5f7e */     /* NOP */
    /* NOP */
    /* 0f:5f7f */     /* NOP */
    /* LD (HL),$18 */
    /* 0f:5f80 */     gb_write8(ctx, ctx->hl, 0x18);
    ctx->pc = 0x5f82;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f82 in bank 15 */
    return;
loc_5f84:
    /* PUSH BC */
    /* 0f:5f84 */     gb_push16(ctx, ctx->bc);
    /* LD A,$62 */
    /* 0f:5f85 */     ctx->a = 0x62;
    /* RRA */
    /* 0f:5f87 */     gb_rra(ctx);
    /* LD (HL-),A */
    /* 0f:5f88 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:5f88 */     ctx->hl--;
    /* RRCA */
    /* 0f:5f89 */     gb_rrca(ctx);
    /* LD SP,$710f */
    /* 0f:5f8a */     ctx->sp = 0x710f;
    /* RRCA */
    /* 0f:5f8d */     gb_rrca(ctx);
    /* POP AF */
    /* 0f:5f8e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 0f:5f8f */     gb_rrca(ctx);
    /* LD L,H */
    /* 0f:5f90 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 0f:5f91 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f6a; return;
}

/* Function at 0f:5f94 */
void func_0f_5f94(GBContext* ctx) {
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
    /* 0f:5f94 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0f:5f95 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,H */
    /* 0f:5f96 */     ctx->e = ctx->h;
    /* LDH ($FF00+$58),A */
    /* 0f:5f97 */     gb_write8(ctx, 0xff58, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 0f:5f99 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH ($FF00+$9c),A */
    /* 0f:5f9b */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 0f:5f9d */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 0f:5f9f */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0f:5fa1 */     /* NOP */
    /* LD B,D */
    /* 0f:5fa2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5fa3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5fa4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5fa5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5fa6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fc0; return;
loc_5fc0:
    /* ADD A,A */
    /* 0f:5fc0 */     gb_add8(ctx, ctx->a);
    /* LD HL,SP+-1 */
    /* 0f:5fc1 */     gb_ld_hl_sp_n(ctx, -1);
    /* POP BC */
    /* 0f:5fc3 */     ctx->bc = gb_pop16(ctx);
    /* CP $7f */
    /* 0f:5fc4 */     gb_cp8(ctx, 0x7f);
    ctx->pc = 0x5fc6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5fc6:
    /* RST $38 */
    /* 0f:5fc6 */     gb_push16(ctx, 0x5fc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fc7:
    /* LD B,C */
    /* 0f:5fc7 */     ctx->b = ctx->c;
    /* ADC A,A */
    /* 0f:5fc8 */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$fc) */
    /* 0f:5fc9 */     ctx->a = gb_read8(ctx, 0xfffc);
    /* ADD A,E */
    /* 0f:5fcb */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:5fcc */     gb_push16(ctx, 0x5fcd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fcd:
    goto loc_5fcd; /* fallthrough */
}

/* Function at 0f:5faa */
void func_0f_5faa(GBContext* ctx) {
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
    /* 0f:5faa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5fab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5fac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5fad */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5fae */     /* NOP */
    /* NOP */
    /* 0f:5faf */     /* NOP */
    /* NOP */
    /* 0f:5fb0 */     /* NOP */
    /* NOP */
    /* 0f:5fb1 */     /* NOP */
    /* LD B,D */
    /* 0f:5fb2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5fb3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5fb4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5fb5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5fb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fd0; return;
loc_5fd0:
    /* RST $38 */
    /* 0f:5fd0 */     gb_push16(ctx, 0x5fd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd1:
    /* LD BC,$f1ff */
    /* 0f:5fd1 */     ctx->bc = 0xf1ff;
    /* RST $28 */
    /* 0f:5fd4 */     gb_push16(ctx, 0x5fd5);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd5:
    /* LD E,$ff */
    /* 0f:5fd5 */     ctx->e = 0xff;
    /* POP AF */
    /* 0f:5fd7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 0f:5fd8 */     gb_push16(ctx, 0x5fd9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd9:
    /* LD BC,$8f73 */
    /* 0f:5fd9 */     ctx->bc = 0x8f73;
    /* RST $38 */
    /* 0f:5fdc */     gb_push16(ctx, 0x5fdd);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fdd:
    /* LD BC,$ffff */
    /* 0f:5fdd */     ctx->bc = 0xffff;
    /* RST $20 */
    /* 0f:5fe0 */     gb_push16(ctx, 0x5fe1);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fe1:
    /* NOP */
    /* 0f:5fe1 */     /* NOP */
    ctx->pc = 0x5fe2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5fe2 in bank 15 */
    return;
}

/* Function at 0f:5fe4 */
void func_0f_5fe4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fe4: goto loc_5fe4;
        default: break;
    }

loc_5fe4:
    /* AND L */
    /* 0f:5fe4 */     gb_and8(ctx, ctx->l);
    /* INC H */
    /* 0f:5fe5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 0f:5fe6 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 0f:5fe7 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 0f:5fe8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 0f:5fe9 */     ctx->c = ctx->d;
    /* LD E,(HL) */
    /* 0f:5fea */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 0f:5feb */     ctx->d = ctx->d;
    /* CP L */
    /* 0f:5fec */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 0f:5fed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $0000 */
    /* 0f:5fee */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 0f:5ff2 */
void func_0f_5ff2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ff2: goto loc_5ff2;
        case 0x6010: goto loc_6010;
        default: break;
    }

loc_5ff2:
    /* LD B,D */
    /* 0f:5ff2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5ff3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:5ff4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5ff5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:5ff6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6010; return;
loc_6010:
    /* JP $24c3 */
    /* 0f:6010 */     gb_tick(ctx, 16);
    ctx->pc = 0x24c3; return;
}

/* Function at 0f:5ffa */
void func_0f_5ffa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fc6: goto loc_5fc6;
        case 0x5fc7: goto loc_5fc7;
        case 0x5fcd: goto loc_5fcd;
        case 0x5ffa: goto loc_5ffa;
        case 0x6001: goto loc_6001;
        default: break;
    }

loc_5fc6:
    /* RST $38 */
    /* 0f:5fc6 */     gb_push16(ctx, 0x5fc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fc7:
    /* LD B,C */
    /* 0f:5fc7 */     ctx->b = ctx->c;
    /* ADC A,A */
    /* 0f:5fc8 */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$fc) */
    /* 0f:5fc9 */     ctx->a = gb_read8(ctx, 0xfffc);
    /* ADD A,E */
    /* 0f:5fcb */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:5fcc */     gb_push16(ctx, 0x5fcd);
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
    /* 0f:5ffa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:5ffb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:5ffc */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:5ffd */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:5ffe */     /* NOP */
    /* NOP */
    /* 0f:5fff */     /* NOP */
    /* RST $20 */
    /* 0f:6000 */     gb_push16(ctx, 0x6001);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6001:
    /* JR -61 */
    /* 0f:6001 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fc6; return;
}

/* Function at 0f:6003 */
void func_0f_6003(GBContext* ctx) {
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
    /* 0f:6003 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0f:6004 */     /* NOP */
    /* RST $38 */
    /* 0f:6005 */     gb_push16(ctx, 0x6006);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6006:
    /* JR -1 */
    /* 0f:6006 */     gb_tick(ctx, 12);
    ctx->pc = 0x6007; return;
loc_6007:
    /* RST $38 */
    /* 0f:6007 */     gb_push16(ctx, 0x6008);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6008:
    /* INC A */
    /* 0f:6008 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:6009 */     gb_push16(ctx, 0x600a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600a:
    /* RST $38 */
    /* 0f:600a */     gb_push16(ctx, 0x600b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600b:
    /* RST $38 */
    /* 0f:600b */     gb_push16(ctx, 0x600c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600c:
    /* JP $66ff */
    /* 0f:600c */     gb_tick(ctx, 16);
    ctx->pc = 0x66ff; return;
loc_66ff:
    /* NOP */
    /* 0f:66ff */     /* NOP */
    /* SBC A,A */
    /* 0f:6700 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6701 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6702 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,(HL) */
    /* 0f:6703 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 0f:6704 */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6705 */     gb_sbc8(ctx, ctx->a);
    /* OR E */
    /* 0f:6706 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 0f:6707 */     gb_or8(ctx, ctx->e);
    /* JP HL */
    /* 0f:6708 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:6139 */
void func_0f_6139(GBContext* ctx) {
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
    /* 0f:6139 */     gb_ld_hl_sp_n(ctx, -61);
    /* LDH A,($FF00+$a7) */
    /* 0f:613b */     ctx->a = gb_read8(ctx, 0xffa7);
    /* RET NC */
    /* 0f:613d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x613e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_613e:
    /* LD H,E */
    /* 0f:613e */     ctx->h = ctx->e;
    /* SUB B */
    /* 0f:613f */     gb_sub8(ctx, ctx->b);
    /* RST $20 */
    /* 0f:6140 */     gb_push16(ctx, 0x6141);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6141:
    /* JR 3 */
    /* 0f:6141 */     gb_tick(ctx, 12);
    ctx->pc = 0x6146; return;
loc_6146:
    /* INC E */
    /* 0f:6146 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:6147 */     gb_push16(ctx, 0x6148);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6148:
    /* RST $00 */
    /* 0f:6148 */     gb_push16(ctx, 0x6149);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6149:
    /* RRA */
    /* 0f:6149 */     gb_rra(ctx);
    /* JP $c50f */
    /* 0f:614a */     gb_tick(ctx, 16);
    ctx->pc = 0xc50f; return;
}

/* Function at 0f:6144 */
void func_0f_6144(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6144: goto loc_6144;
        case 0x6146: goto loc_6146;
        case 0x6148: goto loc_6148;
        case 0x6149: goto loc_6149;
        default: break;
    }

loc_6144:
    /* LD HL,SP+-1 */
    /* 0f:6144 */     gb_ld_hl_sp_n(ctx, -1);
    ctx->pc = 0x6146;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6146:
    /* INC E */
    /* 0f:6146 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:6147 */     gb_push16(ctx, 0x6148);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6148:
    /* RST $00 */
    /* 0f:6148 */     gb_push16(ctx, 0x6149);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6149:
    /* RRA */
    /* 0f:6149 */     gb_rra(ctx);
    /* JP $c50f */
    /* 0f:614a */     gb_tick(ctx, 16);
    ctx->pc = 0xc50f; return;
}

/* Function at 0f:6192 */
void func_0f_6192(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6192: goto loc_6192;
        case 0x61b0: goto loc_61b0;
        case 0x61d0: goto loc_61d0;
        case 0x61db: goto loc_61db;
        case 0x6200: goto loc_6200;
        case 0x6202: goto loc_6202;
        case 0x6236: goto loc_6236;
        default: break;
    }

loc_6192:
    /* LD B,D */
    /* 0f:6192 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:6193 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:6194 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:6195 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:6196 */     gb_tick(ctx, 12);
    ctx->pc = 0x61b0; return;
loc_61b0:
    /* NOP */
    /* 0f:61b0 */     /* NOP */
    /* NOP */
    /* 0f:61b1 */     /* NOP */
    /* LD B,D */
    /* 0f:61b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:61b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:61b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x61d0; return;
loc_61d0:
    /* NOP */
    /* 0f:61d0 */     /* NOP */
    /* NOP */
    /* 0f:61d1 */     /* NOP */
    /* NOP */
    /* 0f:61d2 */     /* NOP */
    /* RRA */
    /* 0f:61d3 */     gb_rra(ctx);
    /* NOP */
    /* 0f:61d4 */     /* NOP */
    /* LD H,$00 */
    /* 0f:61d5 */     ctx->h = 0x00;
    /* LD A,(HL+) */
    /* 0f:61d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:61d7 */     ctx->hl++;
    /* NOP */
    /* 0f:61d8 */     /* NOP */
    /* LD D,D */
    /* 0f:61d9 */     ctx->d = ctx->d;
    /* NOP */
    /* 0f:61da */     /* NOP */
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_61db:
    /* ADD A,H */
    /* 0f:61db */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 0f:61dc */     /* NOP */
    /* LD HL,SP+0 */
    /* 0f:61dd */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0f:61df */     /* NOP */
    /* NOP */
    /* 0f:61e0 */     /* NOP */
    /* NOP */
    /* 0f:61e1 */     /* NOP */
    /* LD B,D */
    /* 0f:61e2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61e3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:61e4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:61e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6200; return;
loc_6200:
    /* NOP */
    /* 0f:6200 */     /* NOP */
    /* NOP */
    /* 0f:6201 */     /* NOP */
    ctx->pc = 0x6202;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6202:
    /* RLCA */
    /* 0f:6202 */     gb_rlca(ctx);
    /* RLCA */
    /* 0f:6203 */     gb_rlca(ctx);
    /* RRA */
    /* 0f:6204 */     gb_rra(ctx);
    /* JR 47 */
    /* 0f:6205 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6236:
    /* warning: fallthrough to unanalyzed code at 0x622f in bank 15 */
    return;
}

/* Function at 0f:619a */
void func_0f_619a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x619a: goto loc_619a;
        case 0x61c0: goto loc_61c0;
        case 0x61c8: goto loc_61c8;
        case 0x61d0: goto loc_61d0;
        case 0x61db: goto loc_61db;
        case 0x6200: goto loc_6200;
        case 0x6202: goto loc_6202;
        case 0x6236: goto loc_6236;
        default: break;
    }

loc_619a:
    /* INC H */
    /* 0f:619a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:619b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:619c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:619d */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:619e */     /* NOP */
    /* NOP */
    /* 0f:619f */     /* NOP */
    /* NOP */
    /* 0f:61a0 */     /* NOP */
    /* NOP */
    /* 0f:61a1 */     /* NOP */
    /* LD B,D */
    /* 0f:61a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:61a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:61a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x61c0; return;
loc_61c0:
    /* NOP */
    /* 0f:61c0 */     /* NOP */
    /* NOP */
    /* 0f:61c1 */     /* NOP */
    /* STOP */
    /* 0f:61c2 */     gb_stop(ctx);
    /* LD D,H */
    /* 0f:61c4 */     ctx->d = ctx->h;
    /* NOP */
    /* 0f:61c5 */     /* NOP */
    /* JR Z,0 */
    /* 0f:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* NOP */
    /* 0f:61c8 */     /* NOP */
    /* NOP */
    /* 0f:61c9 */     /* NOP */
    /* NOP */
    /* 0f:61ca */     /* NOP */
    /* NOP */
    /* 0f:61cb */     /* NOP */
    /* NOP */
    /* 0f:61cc */     /* NOP */
    /* NOP */
    /* 0f:61cd */     /* NOP */
    /* NOP */
    /* 0f:61ce */     /* NOP */
    /* NOP */
    /* 0f:61cf */     /* NOP */
    ctx->pc = 0x61d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61d0:
    /* NOP */
    /* 0f:61d0 */     /* NOP */
    /* NOP */
    /* 0f:61d1 */     /* NOP */
    /* NOP */
    /* 0f:61d2 */     /* NOP */
    /* RRA */
    /* 0f:61d3 */     gb_rra(ctx);
    /* NOP */
    /* 0f:61d4 */     /* NOP */
    /* LD H,$00 */
    /* 0f:61d5 */     ctx->h = 0x00;
    /* LD A,(HL+) */
    /* 0f:61d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:61d7 */     ctx->hl++;
    /* NOP */
    /* 0f:61d8 */     /* NOP */
    /* LD D,D */
    /* 0f:61d9 */     ctx->d = ctx->d;
    /* NOP */
    /* 0f:61da */     /* NOP */
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_61db:
    /* ADD A,H */
    /* 0f:61db */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 0f:61dc */     /* NOP */
    /* LD HL,SP+0 */
    /* 0f:61dd */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0f:61df */     /* NOP */
    /* NOP */
    /* 0f:61e0 */     /* NOP */
    /* NOP */
    /* 0f:61e1 */     /* NOP */
    /* LD B,D */
    /* 0f:61e2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61e3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:61e4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:61e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6200; return;
loc_6200:
    /* NOP */
    /* 0f:6200 */     /* NOP */
    /* NOP */
    /* 0f:6201 */     /* NOP */
    ctx->pc = 0x6202;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6202:
    /* RLCA */
    /* 0f:6202 */     gb_rlca(ctx);
    /* RLCA */
    /* 0f:6203 */     gb_rlca(ctx);
    /* RRA */
    /* 0f:6204 */     gb_rra(ctx);
    /* JR 47 */
    /* 0f:6205 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6236:
    /* warning: fallthrough to unanalyzed code at 0x622f in bank 15 */
    return;
}

/* Function at 0f:61aa */
void func_0f_61aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61aa: goto loc_61aa;
        case 0x61b0: goto loc_61b0;
        case 0x61d0: goto loc_61d0;
        case 0x61db: goto loc_61db;
        case 0x6200: goto loc_6200;
        case 0x6202: goto loc_6202;
        case 0x6236: goto loc_6236;
        default: break;
    }

loc_61aa:
    /* INC H */
    /* 0f:61aa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:61ac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61ad */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:61ae */     /* NOP */
    /* NOP */
    /* 0f:61af */     /* NOP */
    ctx->pc = 0x61b0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61b0:
    /* NOP */
    /* 0f:61b0 */     /* NOP */
    /* NOP */
    /* 0f:61b1 */     /* NOP */
    /* LD B,D */
    /* 0f:61b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:61b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:61b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x61d0; return;
loc_61d0:
    /* NOP */
    /* 0f:61d0 */     /* NOP */
    /* NOP */
    /* 0f:61d1 */     /* NOP */
    /* NOP */
    /* 0f:61d2 */     /* NOP */
    /* RRA */
    /* 0f:61d3 */     gb_rra(ctx);
    /* NOP */
    /* 0f:61d4 */     /* NOP */
    /* LD H,$00 */
    /* 0f:61d5 */     ctx->h = 0x00;
    /* LD A,(HL+) */
    /* 0f:61d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:61d7 */     ctx->hl++;
    /* NOP */
    /* 0f:61d8 */     /* NOP */
    /* LD D,D */
    /* 0f:61d9 */     ctx->d = ctx->d;
    /* NOP */
    /* 0f:61da */     /* NOP */
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_61db:
    /* ADD A,H */
    /* 0f:61db */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 0f:61dc */     /* NOP */
    /* LD HL,SP+0 */
    /* 0f:61dd */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0f:61df */     /* NOP */
    /* NOP */
    /* 0f:61e0 */     /* NOP */
    /* NOP */
    /* 0f:61e1 */     /* NOP */
    /* LD B,D */
    /* 0f:61e2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61e3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:61e4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:61e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6200; return;
loc_6200:
    /* NOP */
    /* 0f:6200 */     /* NOP */
    /* NOP */
    /* 0f:6201 */     /* NOP */
    ctx->pc = 0x6202;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6202:
    /* RLCA */
    /* 0f:6202 */     gb_rlca(ctx);
    /* RLCA */
    /* 0f:6203 */     gb_rlca(ctx);
    /* RRA */
    /* 0f:6204 */     gb_rra(ctx);
    /* JR 47 */
    /* 0f:6205 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6236:
    /* warning: fallthrough to unanalyzed code at 0x622f in bank 15 */
    return;
}

/* Function at 0f:61ea */
void func_0f_61ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61ea: goto loc_61ea;
        default: break;
    }

loc_61ea:
    /* INC H */
    /* 0f:61ea */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:61eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:61ec */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:61ed */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:61ee */     /* NOP */
    /* NOP */
    /* 0f:61ef */     /* NOP */
    /* JP $81ff */
    /* 0f:61f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x81ff; return;
}

/* Function at 0f:621c */
void func_0f_621c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x621c: goto loc_621c;
        case 0x622a: goto loc_622a;
        default: break;
    }

loc_621c:
    /* LD E,D */
    /* 0f:621c */     ctx->e = ctx->d;
    /* LDH A,(C) */
    /* 0f:621d */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* SBC A,E */
    /* 0f:621e */     gb_sbc8(ctx, ctx->e);
    /* LD (HL),D */
    /* 0f:621f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LDH ($FF00+$e0),A */
    /* 0f:6220 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* SUB C */
    /* 0f:6222 */     gb_sub8(ctx, ctx->c);
    /* LD (HL),C */
    /* 0f:6223 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* SUB D */
    /* 0f:6224 */     gb_sub8(ctx, ctx->d);
    /* LD (HL),E */
    /* 0f:6225 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SUB L */
    /* 0f:6226 */     gb_sub8(ctx, ctx->l);
    /* HALT */
    /* 0f:6227 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6228;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6228;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* XOR B */
    /* 0f:6228 */     gb_xor8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:6229 */     gb_push16(ctx, 0x622a);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_622a:
    /* LD (HL),C */
    /* 0f:622a */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD E,A */
    /* 0f:622b */     ctx->e = ctx->a;
    /* LD D,D */
    /* 0f:622c */     ctx->d = ctx->d;
    /* LD E,A */
    /* 0f:622d */     ctx->e = ctx->a;
    /* RETI */
    /* 0f:622e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x622f in bank 15 */
    return;
}

/* Function at 0f:6237 */
void func_0f_6237(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6237: goto loc_6237;
        case 0x623c: goto loc_623c;
        case 0x623e: goto loc_623e;
        case 0x623f: goto loc_623f;
        case 0x625d: goto loc_625d;
        default: break;
    }

loc_6237:
    /* INC C */
    /* 0f:6237 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (BC),A */
    /* 0f:6238 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CP $c1 */
    /* 0f:6239 */     gb_cp8(ctx, 0xc1);
    /* RST $38 */
    /* 0f:623b */     gb_push16(ctx, 0x623c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_623c:
    /* ADD HL,SP */
    /* 0f:623c */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 0f:623d */     gb_push16(ctx, 0x623e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_623e:
    /* RST $10 */
    /* 0f:623e */     gb_push16(ctx, 0x623f);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_623f:
    /* SCF */
    /* 0f:623f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADC A,C */
    /* 0f:6240 */     gb_adc8(ctx, ctx->c);
    /* LD SP,HL */
    /* 0f:6241 */     ctx->sp = ctx->hl;
    /* SUB E */
    /* 0f:6242 */     gb_sub8(ctx, ctx->e);
    /* DI */
    /* 0f:6243 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* AND A */
    /* 0f:6244 */     gb_and8(ctx, ctx->a);
    /* PUSH HL */
    /* 0f:6245 */     gb_push16(ctx, ctx->hl);
    /* LD B,A */
    /* 0f:6246 */     ctx->b = ctx->a;
    /* LD B,L */
    /* 0f:6247 */     ctx->b = ctx->l;
    /* RLCA */
    /* 0f:6248 */     gb_rlca(ctx);
    /* DEC B */
    /* 0f:6249 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0f:624a */     ctx->bc++;
    /* RLCA */
    /* 0f:624b */     gb_rlca(ctx);
    /* RLCA */
    /* 0f:624c */     gb_rlca(ctx);
    /* DEC B */
    /* 0f:624d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD HL,BC */
    /* 0f:624e */     gb_add16(ctx, ctx->bc);
    /* LD ($bf41),SP */
    /* 0f:624f */     gb_write16(ctx, 0xbf41, ctx->sp);
    /* LD B,D */
    /* 0f:6252 */     ctx->b = ctx->d;
    /* CP A */
    /* 0f:6253 */     gb_cp8(ctx, ctx->a);
    /* DEC B */
    /* 0f:6254 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CP $0f */
    /* 0f:6255 */     gb_cp8(ctx, 0x0f);
    /* CP $1f */
    /* 0f:6257 */     gb_cp8(ctx, 0x1f);
    /* LD SP,HL */
    /* 0f:6259 */     ctx->sp = ctx->hl;
    /* LD A,$f8 */
    /* 0f:625a */     ctx->a = 0xf8;
    /* RST $38 */
    /* 0f:625c */     gb_push16(ctx, 0x625d);
    ctx->pc = 0x38;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_625d:
    /* JP HL */
    /* 0f:625d */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:6276 */
void func_0f_6276(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6276: goto loc_6276;
        case 0x6278: goto loc_6278;
        case 0x627a: goto loc_627a;
        case 0x627c: goto loc_627c;
        case 0x62c4: goto loc_62c4;
        case 0x62c5: goto loc_62c5;
        case 0x62d8: goto loc_62d8;
        default: break;
    }

loc_6276:
    /* LD (HL),B */
    /* 0f:6276 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NC */
    /* 0f:6277 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6278;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6278:
    /* LD (HL),B */
    /* 0f:6278 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NC */
    /* 0f:6279 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x627a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_627a:
    /* LD (HL),B */
    /* 0f:627a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NC */
    /* 0f:627b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x627c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_627c:
    /* LDH ($FF00+$a0),A */
    /* 0f:627c */     gb_write8(ctx, 0xffa0, ctx->a);
    /* SUB B */
    /* 0f:627e */     gb_sub8(ctx, ctx->b);
    /* STOP */
    /* 0f:627f */     gb_stop(ctx);
    /* RLCA */
    /* 0f:6281 */     gb_rlca(ctx);
    /* LD ($c70d),A */
    /* 0f:6282 */     gb_write8(ctx, 0xc70d, ctx->a);
    /* RLCA */
    /* 0f:6285 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 0f:6286 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0f:6287 */     /* NOP */
    /* ADD A,A */
    /* 0f:6288 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 0f:6289 */     gb_rlca(ctx);
    /* DEC DE */
    /* 0f:628a */     ctx->de--;
    /* JR 55 */
    /* 0f:628b */     gb_tick(ctx, 12);
    ctx->pc = 0x62c4; return;
loc_62c4:
    /* RET NZ */
    /* 0f:62c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62c5:
    /* NOP */
    /* 0f:62c5 */     /* NOP */
    /* ADD A,B */
    /* 0f:62c6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0f:62c7 */     /* NOP */
    /* ADD A,B */
    /* 0f:62c8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0f:62c9 */     /* NOP */
    /* NOP */
    /* 0f:62ca */     /* NOP */
    /* NOP */
    /* 0f:62cb */     /* NOP */
    /* NOP */
    /* 0f:62cc */     /* NOP */
    /* NOP */
    /* 0f:62cd */     /* NOP */
    /* NOP */
    /* 0f:62ce */     /* NOP */
    /* NOP */
    /* 0f:62cf */     /* NOP */
    /* LD BC,$0300 */
    /* 0f:62d0 */     ctx->bc = 0x0300;
    /* NOP */
    /* 0f:62d3 */     /* NOP */
    /* RLCA */
    /* 0f:62d4 */     gb_rlca(ctx);
    /* NOP */
    /* 0f:62d5 */     /* NOP */
    /* RLCA */
    /* 0f:62d6 */     gb_rlca(ctx);
    /* NOP */
    /* 0f:62d7 */     /* NOP */
    ctx->pc = 0x62d8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_62d8:
    /* RRCA */
    /* 0f:62d8 */     gb_rrca(ctx);
    /* NOP */
    /* 0f:62d9 */     /* NOP */
    /* RRCA */
    /* 0f:62da */     gb_rrca(ctx);
    /* NOP */
    /* 0f:62db */     /* NOP */
    /* RRA */
    /* 0f:62dc */     gb_rra(ctx);
    /* NOP */
    /* 0f:62dd */     /* NOP */
    /* RRA */
    /* 0f:62de */     gb_rra(ctx);
    /* NOP */
    /* 0f:62df */     /* NOP */
    /* LD HL,SP+1 */
    /* 0f:62e0 */     gb_ld_hl_sp_n(ctx, 1);
    /* POP HL */
    /* 0f:62e2 */     ctx->hl = gb_pop16(ctx);
    /* LD (BC),A */
    /* 0f:62e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP $8604 */
    /* 0f:62e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8604; return;
}

/* Function at 0f:6390 */
void func_0f_6390(GBContext* ctx) {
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
    /* LD H,$dc */
    /* 0f:6390 */     ctx->h = 0xdc;
    /* LD L,D */
    /* 0f:6392 */     ctx->l = ctx->d;
    /* SBC A,(HL) */
    /* 0f:6393 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JP Z,$963e */
    /* 0f:6394 */     if (ctx->f_z) {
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
    /* 0f:6397 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,$fc */
    /* 0f:6398 */     ctx->h = 0xfc;
    /* CALL Z,$38f8 */
    /* 0f:639a */     if (ctx->f_z) {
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
    /* 0f:639d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RET NZ */
    /* 0f:639f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63a0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63a0:
    /* INC A */
    /* 0f:63a0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,E */
    /* 0f:63a1 */     ctx->b = ctx->e;
    /* INC E */
    /* 0f:63a2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC HL */
    /* 0f:63a3 */     ctx->hl++;
    /* JR 39 */
    /* 0f:63a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x63cd; return;
loc_63cd:
    /* NOP */
    /* 0f:63cd */     /* NOP */
    /* RST $38 */
    /* 0f:63ce */     gb_push16(ctx, 0x63cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63cf:
    /* NOP */
    /* 0f:63cf */     /* NOP */
    /* LD A,$00 */
    /* 0f:63d0 */     ctx->a = 0x00;
    /* LD A,(HL) */
    /* 0f:63d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0f:63d3 */     /* NOP */
    /* CP $00 */
    /* 0f:63d4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x63d6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63d6 in bank 15 */
    return;
}

/* Function at 0f:65c9 */
void func_0f_65c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c9: goto loc_65c9;
        case 0x65ca: goto loc_65ca;
        case 0x65cc: goto loc_65cc;
        case 0x65d8: goto loc_65d8;
        default: break;
    }

loc_65c9:
    /* RST $20 */
    /* 0f:65c9 */     gb_push16(ctx, 0x65ca);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ca:
    /* LD E,D */
    /* 0f:65ca */     ctx->e = ctx->d;
    /* RST $20 */
    /* 0f:65cb */     gb_push16(ctx, 0x65cc);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65cc:
    /* LD A,(HL) */
    /* 0f:65cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC H */
    /* 0f:65cd */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 0f:65ce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 7 */
    /* 0f:65cf */     gb_tick(ctx, 12);
    ctx->pc = 0x65d8; return;
loc_65d8:
    /* SBC A,A */
    /* 0f:65d8 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,L */
    /* 0f:65d9 */     gb_sbc8(ctx, ctx->l);
    /* CP L */
    /* 0f:65da */     gb_cp8(ctx, ctx->l);
    /* XOR E */
    /* 0f:65db */     gb_xor8(ctx, ctx->e);
    /* LD A,(HL+) */
    /* 0f:65dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:65dc */     ctx->hl++;
    /* LD A,$fc */
    /* 0f:65dd */     ctx->a = 0xfc;
    ctx->pc = 0x65df;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65df in bank 15 */
    return;
}

/* Function at 0f:65e4 */
void func_0f_65e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5500: goto loc_5500;
        case 0x5501: goto loc_5501;
        case 0x5502: goto loc_5502;
        case 0x65e4: goto loc_65e4;
        default: break;
    }

loc_5500:
    /* RST $20 */
    /* 0f:5500 */     gb_push16(ctx, 0x5501);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5501:
    /* RST $20 */
    /* 0f:5501 */     gb_push16(ctx, 0x5502);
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
    /* 0f:65e4 */     gb_and8(ctx, ctx->l);
    /* INC H */
    /* 0f:65e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 0f:65e6 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 0f:65e7 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 0f:65e8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 0f:65e9 */     ctx->c = ctx->d;
    /* LD E,(HL) */
    /* 0f:65ea */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 0f:65eb */     ctx->d = ctx->d;
    /* CP L */
    /* 0f:65ec */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 0f:65ed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $5500 */
    /* 0f:65ee */     gb_tick(ctx, 16);
    ctx->pc = 0x5500; return;
}

/* Function at 0f:662c */
void func_0f_662c(GBContext* ctx) {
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
        case 0x66a3: goto loc_66a3;
        case 0x66ab: goto loc_66ab;
        case 0x66bb: goto loc_66bb;
        case 0x66de: goto loc_66de;
        case 0x66e0: goto loc_66e0;
        case 0x66e1: goto loc_66e1;
        case 0x66e3: goto loc_66e3;
        case 0x66ed: goto loc_66ed;
        case 0x66ef: goto loc_66ef;
        case 0x66f2: goto loc_66f2;
        case 0x66ff: goto loc_66ff;
        default: break;
    }

loc_662c:
    /* RST $30 */
    /* 0f:662c */     gb_push16(ctx, 0x662d);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_662d:
    /* RET NC */
    /* 0f:662d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x662e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_662e:
    /* LDH A,($FF00+$d0) */
    /* 0f:662e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD B,B */
    /* 0f:6630 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 0f:6631 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 0f:6632 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:6633 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 0f:6634 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RET C */
    /* 0f:6636 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6637;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6637:
    /* SBC A,B */
    /* 0f:6637 */     gb_sbc8(ctx, ctx->b);
    /* CALL C,$de94 */
    /* 0f:6638 */     if (ctx->f_c) {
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
    /* 0f:663b */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,$16 */
    /* 0f:663c */     gb_sbc8(ctx, 0x16);
    /* LD E,$16 */
    /* 0f:663e */     ctx->e = 0x16;
    /* CP $ff */
    /* 0f:6640 */     gb_cp8(ctx, 0xff);
    /* RST $08 */
    /* 0f:6642 */     gb_push16(ctx, 0x6643);
    ctx->pc = 0x08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6643:
    /* ADD A,C */
    /* 0f:6643 */     gb_add8(ctx, ctx->c);
    /* SBC A,A */
    /* 0f:6644 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 0f:6645 */     gb_and8(ctx, ctx->b);
    /* CP E */
    /* 0f:6646 */     gb_cp8(ctx, ctx->e);
    /* ADD A,B */
    /* 0f:6647 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0f:6648 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0f:6649 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0f:664a */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0f:664b */     gb_add8(ctx, ctx->b);
    /* SUB D */
    /* 0f:664c */     gb_sub8(ctx, ctx->d);
    /* ADD A,B */
    /* 0f:664d */     gb_add8(ctx, ctx->b);
    /* CALL Z,$7f80 */
    /* 0f:664e */     if (ctx->f_z) {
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
    /* 0f:6651 */     gb_push16(ctx, 0x6652);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6652:
    /* RST $38 */
    /* 0f:6652 */     gb_push16(ctx, 0x6653);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6653:
    /* ADD A,C */
    /* 0f:6653 */     gb_add8(ctx, ctx->c);
    /* RST $18 */
    /* 0f:6654 */     gb_push16(ctx, 0x6655);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6655:
    /* LD HL,$01fb */
    /* 0f:6655 */     ctx->hl = 0x01fb;
    /* RST $38 */
    /* 0f:6658 */     gb_push16(ctx, 0x6659);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6659:
    /* LD BC,$01ff */
    /* 0f:6659 */     ctx->bc = 0x01ff;
    /* ADD HL,DE */
    /* 0f:665c */     gb_add16(ctx, ctx->de);
    /* LD BC,$01c3 */
    /* 0f:665d */     ctx->bc = 0x01c3;
    /* RRCA */
    /* 0f:6660 */     gb_rrca(ctx);
    /* RRCA */
    /* 0f:6661 */     gb_rrca(ctx);
    /* JR 16 */
    /* 0f:6662 */     gb_tick(ctx, 12);
    ctx->pc = 0x6674; return;
loc_6674:
    /* RST $38 */
    /* 0f:6674 */     gb_push16(ctx, 0x6675);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6675:
    /* NOP */
    /* 0f:6675 */     /* NOP */
    /* RST $38 */
    /* 0f:6676 */     gb_push16(ctx, 0x6677);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6677:
    /* NOP */
    /* 0f:6677 */     /* NOP */
    /* RST $38 */
    /* 0f:6678 */     gb_push16(ctx, 0x6679);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6679:
    /* NOP */
    /* 0f:6679 */     /* NOP */
    /* RST $38 */
    /* 0f:667a */     gb_push16(ctx, 0x667b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667b:
    /* NOP */
    /* 0f:667b */     /* NOP */
    /* RST $38 */
    /* 0f:667c */     gb_push16(ctx, 0x667d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667d:
    /* NOP */
    /* 0f:667d */     /* NOP */
    /* RST $38 */
    /* 0f:667e */     gb_push16(ctx, 0x667f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667f:
    /* NOP */
    /* 0f:667f */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 0f:6680 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR 8 */
    /* 0f:6682 */     gb_tick(ctx, 12);
    ctx->pc = 0x668c; return;
loc_668c:
    /* POP DE */
    /* 0f:668c */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:668d */     gb_rrca(ctx);
    /* POP DE */
    /* 0f:668e */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:668f */     gb_rrca(ctx);
    /* ADC A,E */
    /* 0f:6690 */     gb_adc8(ctx, ctx->e);
    /* LDH A,($FF00+$8b) */
    /* 0f:6691 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6693 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6695 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6697 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6699 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:669b */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:669d */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$7f) */
    /* 0f:669f */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LD A,A */
    /* 0f:66a1 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 0f:66a2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66a3;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_66a3:
    /* ADD A,B */
    /* 0f:66a3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:66a4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:66a5 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 0f:66a6 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 0f:66a7 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 0f:66a8 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 0f:66a9 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:66aa */     gb_push16(ctx, 0x66ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ab:
    /* SBC A,A */
    /* 0f:66ab */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66ac */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66ad */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66ae */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66af */     gb_sbc8(ctx, ctx->a);
    /* CP $fe */
    /* 0f:66b0 */     gb_cp8(ctx, 0xfe);
    /* ADD A,C */
    /* 0f:66b2 */     gb_add8(ctx, ctx->c);
    /* LD BC,$0181 */
    /* 0f:66b3 */     ctx->bc = 0x0181;
    /* ADC A,C */
    /* 0f:66b6 */     gb_adc8(ctx, ctx->c);
    /* LD SP,HL */
    /* 0f:66b7 */     ctx->sp = ctx->hl;
    /* ADC A,C */
    /* 0f:66b8 */     gb_adc8(ctx, ctx->c);
    /* LD SP,HL */
    /* 0f:66b9 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 0f:66ba */     gb_push16(ctx, 0x66bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bb:
    /* LD SP,HL */
    /* 0f:66bb */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66bc */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66bd */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66be */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66bf */     ctx->sp = ctx->hl;
    /* NOP */
    /* 0f:66c0 */     /* NOP */
    /* NOP */
    /* 0f:66c1 */     /* NOP */
    /* NOP */
    /* 0f:66c2 */     /* NOP */
    /* NOP */
    /* 0f:66c3 */     /* NOP */
    /* JR 24 */
    /* 0f:66c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x66de; return;
loc_66de:
    /* LD B,B */
    /* 0f:66de */     ctx->b = ctx->b;
    /* RET NZ */
    /* 0f:66df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66e0:
    /* RST $28 */
    /* 0f:66e0 */     gb_push16(ctx, 0x66e1);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e1:
    /* NOP */
    /* 0f:66e1 */     /* NOP */
    /* RST $00 */
    /* 0f:66e2 */     gb_push16(ctx, 0x66e3);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e3:
    /* NOP */
    /* 0f:66e3 */     /* NOP */
    /* CP E */
    /* 0f:66e4 */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 0f:66e5 */     /* NOP */
    /* LD A,H */
    /* 0f:66e6 */     ctx->a = ctx->h;
    /* NOP */
    /* 0f:66e7 */     /* NOP */
    /* LD A,H */
    /* 0f:66e8 */     ctx->a = ctx->h;
    /* NOP */
    /* 0f:66e9 */     /* NOP */
    /* CP E */
    /* 0f:66ea */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 0f:66eb */     /* NOP */
    /* RST $00 */
    /* 0f:66ec */     gb_push16(ctx, 0x66ed);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ed:
    /* NOP */
    /* 0f:66ed */     /* NOP */
    /* RST $28 */
    /* 0f:66ee */     gb_push16(ctx, 0x66ef);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ef:
    /* NOP */
    /* 0f:66ef */     /* NOP */
    /* NOP */
    /* 0f:66f0 */     /* NOP */
    /* NOP */
    /* 0f:66f1 */     /* NOP */
    ctx->pc = 0x66f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66f2:
    /* LD BC,$0100 */
    /* 0f:66f2 */     ctx->bc = 0x0100;
    /* NOP */
    /* 0f:66f5 */     /* NOP */
    /* LD BC,$0100 */
    /* 0f:66f6 */     ctx->bc = 0x0100;
    /* NOP */
    /* 0f:66f9 */     /* NOP */
    /* LD BC,$0100 */
    /* 0f:66fa */     ctx->bc = 0x0100;
    /* NOP */
    /* 0f:66fd */     /* NOP */
    /* LD A,A */
    /* 0f:66fe */     ctx->a = ctx->a;
    ctx->pc = 0x66ff;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_66ff:
    /* NOP */
    /* 0f:66ff */     /* NOP */
    /* SBC A,A */
    /* 0f:6700 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6701 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6702 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,(HL) */
    /* 0f:6703 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 0f:6704 */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6705 */     gb_sbc8(ctx, ctx->a);
    /* OR E */
    /* 0f:6706 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 0f:6707 */     gb_or8(ctx, ctx->e);
    /* JP HL */
    /* 0f:6708 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:6681 */
void func_0f_6681(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6681: goto loc_6681;
        case 0x6689: goto loc_6689;
        case 0x668c: goto loc_668c;
        case 0x66a3: goto loc_66a3;
        case 0x66ab: goto loc_66ab;
        case 0x66bb: goto loc_66bb;
        case 0x66de: goto loc_66de;
        case 0x66e0: goto loc_66e0;
        case 0x66e1: goto loc_66e1;
        case 0x66e3: goto loc_66e3;
        case 0x66ed: goto loc_66ed;
        case 0x66ef: goto loc_66ef;
        case 0x66f2: goto loc_66f2;
        case 0x66ff: goto loc_66ff;
        default: break;
    }

loc_6681:
    /* LDH A,($FF00+$18) */
    /* 0f:6681 */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD ($0cd4),SP */
    /* 0f:6683 */     gb_write16(ctx, 0x0cd4, ctx->sp);
    /* JP NC,$d10e */
    /* 0f:6686 */     if (!ctx->f_c) {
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
    /* 0f:6689 */     gb_rrca(ctx);
    /* POP DE */
    /* 0f:668a */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:668b */     gb_rrca(ctx);
    ctx->pc = 0x668c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_668c:
    /* POP DE */
    /* 0f:668c */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:668d */     gb_rrca(ctx);
    /* POP DE */
    /* 0f:668e */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 0f:668f */     gb_rrca(ctx);
    /* ADC A,E */
    /* 0f:6690 */     gb_adc8(ctx, ctx->e);
    /* LDH A,($FF00+$8b) */
    /* 0f:6691 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6693 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6695 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6697 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:6699 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:669b */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 0f:669d */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$7f) */
    /* 0f:669f */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LD A,A */
    /* 0f:66a1 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 0f:66a2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66a3;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_66a3:
    /* ADD A,B */
    /* 0f:66a3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:66a4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0f:66a5 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 0f:66a6 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 0f:66a7 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 0f:66a8 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 0f:66a9 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:66aa */     gb_push16(ctx, 0x66ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ab:
    /* SBC A,A */
    /* 0f:66ab */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66ac */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66ad */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66ae */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:66af */     gb_sbc8(ctx, ctx->a);
    /* CP $fe */
    /* 0f:66b0 */     gb_cp8(ctx, 0xfe);
    /* ADD A,C */
    /* 0f:66b2 */     gb_add8(ctx, ctx->c);
    /* LD BC,$0181 */
    /* 0f:66b3 */     ctx->bc = 0x0181;
    /* ADC A,C */
    /* 0f:66b6 */     gb_adc8(ctx, ctx->c);
    /* LD SP,HL */
    /* 0f:66b7 */     ctx->sp = ctx->hl;
    /* ADC A,C */
    /* 0f:66b8 */     gb_adc8(ctx, ctx->c);
    /* LD SP,HL */
    /* 0f:66b9 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 0f:66ba */     gb_push16(ctx, 0x66bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bb:
    /* LD SP,HL */
    /* 0f:66bb */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66bc */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66bd */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66be */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0f:66bf */     ctx->sp = ctx->hl;
    /* NOP */
    /* 0f:66c0 */     /* NOP */
    /* NOP */
    /* 0f:66c1 */     /* NOP */
    /* NOP */
    /* 0f:66c2 */     /* NOP */
    /* NOP */
    /* 0f:66c3 */     /* NOP */
    /* JR 24 */
    /* 0f:66c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x66de; return;
loc_66de:
    /* LD B,B */
    /* 0f:66de */     ctx->b = ctx->b;
    /* RET NZ */
    /* 0f:66df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66e0:
    /* RST $28 */
    /* 0f:66e0 */     gb_push16(ctx, 0x66e1);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e1:
    /* NOP */
    /* 0f:66e1 */     /* NOP */
    /* RST $00 */
    /* 0f:66e2 */     gb_push16(ctx, 0x66e3);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e3:
    /* NOP */
    /* 0f:66e3 */     /* NOP */
    /* CP E */
    /* 0f:66e4 */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 0f:66e5 */     /* NOP */
    /* LD A,H */
    /* 0f:66e6 */     ctx->a = ctx->h;
    /* NOP */
    /* 0f:66e7 */     /* NOP */
    /* LD A,H */
    /* 0f:66e8 */     ctx->a = ctx->h;
    /* NOP */
    /* 0f:66e9 */     /* NOP */
    /* CP E */
    /* 0f:66ea */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 0f:66eb */     /* NOP */
    /* RST $00 */
    /* 0f:66ec */     gb_push16(ctx, 0x66ed);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ed:
    /* NOP */
    /* 0f:66ed */     /* NOP */
    /* RST $28 */
    /* 0f:66ee */     gb_push16(ctx, 0x66ef);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ef:
    /* NOP */
    /* 0f:66ef */     /* NOP */
    /* NOP */
    /* 0f:66f0 */     /* NOP */
    /* NOP */
    /* 0f:66f1 */     /* NOP */
    ctx->pc = 0x66f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66f2:
    /* LD BC,$0100 */
    /* 0f:66f2 */     ctx->bc = 0x0100;
    /* NOP */
    /* 0f:66f5 */     /* NOP */
    /* LD BC,$0100 */
    /* 0f:66f6 */     ctx->bc = 0x0100;
    /* NOP */
    /* 0f:66f9 */     /* NOP */
    /* LD BC,$0100 */
    /* 0f:66fa */     ctx->bc = 0x0100;
    /* NOP */
    /* 0f:66fd */     /* NOP */
    /* LD A,A */
    /* 0f:66fe */     ctx->a = ctx->a;
    ctx->pc = 0x66ff;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_66ff:
    /* NOP */
    /* 0f:66ff */     /* NOP */
    /* SBC A,A */
    /* 0f:6700 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6701 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6702 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,(HL) */
    /* 0f:6703 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 0f:6704 */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 0f:6705 */     gb_sbc8(ctx, ctx->a);
    /* OR E */
    /* 0f:6706 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 0f:6707 */     gb_or8(ctx, ctx->e);
    /* JP HL */
    /* 0f:6708 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:6856 */
void func_0f_6856(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6856: goto loc_6856;
        case 0x6857: goto loc_6857;
        case 0x6858: goto loc_6858;
        case 0x685b: goto loc_685b;
        case 0x685d: goto loc_685d;
        case 0x685f: goto loc_685f;
        case 0x687c: goto loc_687c;
        case 0x6881: goto loc_6881;
        case 0x6885: goto loc_6885;
        case 0x6887: goto loc_6887;
        case 0x6889: goto loc_6889;
        case 0x688d: goto loc_688d;
        case 0x688f: goto loc_688f;
        case 0x6891: goto loc_6891;
        case 0x6892: goto loc_6892;
        case 0x6893: goto loc_6893;
        case 0x6895: goto loc_6895;
        case 0x6896: goto loc_6896;
        case 0x68a1: goto loc_68a1;
        case 0x68a2: goto loc_68a2;
        case 0x68ab: goto loc_68ab;
        case 0x68ac: goto loc_68ac;
        case 0x68ad: goto loc_68ad;
        default: break;
    }

loc_6856:
    /* RET NZ */
    /* 0f:6856 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6857:
    /* RET NZ */
    /* 0f:6857 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6858;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6858:
    /* AND D */
    /* 0f:6858 */     gb_and8(ctx, ctx->d);
    /* LD H,B */
    /* 0f:6859 */     ctx->h = ctx->b;
    /* RET NC */
    /* 0f:685a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x685b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_685b:
    /* JR NC,80 */
    /* 0f:685b */     if (!ctx->f_c) {
        ctx->pc = 0x68ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x685d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_685d:
    /* OR B */
    /* 0f:685d */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 0f:685e */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x685f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_685f:
    /* OR B */
    /* 0f:685f */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 0f:6860 */     /* NOP */
    /* NOP */
    /* 0f:6861 */     /* NOP */
    /* JR 24 */
    /* 0f:6862 */     gb_tick(ctx, 12);
    ctx->pc = 0x687c; return;
loc_687c:
    /* LD L,(HL) */
    /* 0f:687c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 0f:687d */     ctx->h = ctx->d;
    /* LD C,A */
    /* 0f:687e */     ctx->c = ctx->a;
    /* LD B,C */
    /* 0f:687f */     ctx->b = ctx->c;
    /* RET NC */
    /* 0f:6880 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6881;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6881:
    /* OR B */
    /* 0f:6881 */     gb_or8(ctx, ctx->b);
    /* JP NC,$d0b0 */
    /* 0f:6882 */     if (!ctx->f_c) {
        ctx->pc = 0xd0b0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6885;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6885:
    /* OR B */
    /* 0f:6885 */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 0f:6886 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6887;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6887:
    /* OR B */
    /* 0f:6887 */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 0f:6888 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6889;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6889:
    /* OR B */
    /* 0f:6889 */     gb_or8(ctx, ctx->b);
    /* POP DE */
    /* 0f:688a */     ctx->de = gb_pop16(ctx);
    /* OR B */
    /* 0f:688b */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 0f:688c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x688d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_688d:
    /* OR B */
    /* 0f:688d */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 0f:688e */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x688f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_688f:
    /* OR B */
    /* 0f:688f */     gb_or8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:6890 */     gb_push16(ctx, 0x6891);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6891:
    /* RST $38 */
    /* 0f:6891 */     gb_push16(ctx, 0x6892);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6892:
    /* RST $38 */
    /* 0f:6892 */     gb_push16(ctx, 0x6893);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6893:
    /* NOP */
    /* 0f:6893 */     /* NOP */
    /* RST $38 */
    /* 0f:6894 */     gb_push16(ctx, 0x6895);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6895:
    /* RST $38 */
    /* 0f:6895 */     gb_push16(ctx, 0x6896);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6896:
    /* NOP */
    /* 0f:6896 */     /* NOP */
    /* NOP */
    /* 0f:6897 */     /* NOP */
    /* NOP */
    /* 0f:6898 */     /* NOP */
    /* NOP */
    /* 0f:6899 */     /* NOP */
    /* STOP */
    /* 0f:689a */     gb_stop(ctx);
    /* INC B */
    /* 0f:689c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 0f:689d */     /* NOP */
    /* NOP */
    /* 0f:689e */     /* NOP */
    /* NOP */
    /* 0f:689f */     /* NOP */
    /* RST $38 */
    /* 0f:68a0 */     gb_push16(ctx, 0x68a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a1:
    /* RST $38 */
    /* 0f:68a1 */     gb_push16(ctx, 0x68a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a2:
    /* ADD A,C */
    /* 0f:68a2 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:68a3 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 0f:68a4 */     gb_cp8(ctx, ctx->l);
    /* ADD A,C */
    /* 0f:68a5 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 0f:68a6 */     gb_cp8(ctx, ctx->l);
    /* ADD A,C */
    /* 0f:68a7 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:68a8 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:68a9 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:68aa */     gb_push16(ctx, 0x68ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ab:
    /* RST $38 */
    /* 0f:68ab */     gb_push16(ctx, 0x68ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ac:
    goto loc_68ac; /* fallthrough */
loc_68ad:
    goto loc_68ac; /* fallthrough */
}

/* Function at 0f:69e9 */
void func_0f_69e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69e9: goto loc_69e9;
        case 0x69eb: goto loc_69eb;
        default: break;
    }

loc_69e9:
    /* AND L */
    /* 0f:69e9 */     gb_and8(ctx, ctx->l);
    /* RST $20 */
    /* 0f:69ea */     gb_push16(ctx, 0x69eb);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69eb:
    /* SBC A,C */
    /* 0f:69eb */     gb_sbc8(ctx, ctx->c);
    /* JP $ffbd */
    /* 0f:69ec */     gb_tick(ctx, 16);
    ctx->pc = 0xffbd; return;
}

/* Function at 0f:6a2b */
void func_0f_6a2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a2b: goto loc_6a2b;
        case 0x6a32: goto loc_6a32;
        case 0x6a4a: goto loc_6a4a;
        case 0x6a6b: goto loc_6a6b;
        case 0x6a6c: goto loc_6a6c;
        case 0x6a73: goto loc_6a73;
        case 0x6a7d: goto loc_6a7d;
        case 0x6a7f: goto loc_6a7f;
        case 0x6a80: goto loc_6a80;
        case 0x6a8a: goto loc_6a8a;
        case 0x6a8f: goto loc_6a8f;
        case 0x6a91: goto loc_6a91;
        case 0x6a92: goto loc_6a92;
        case 0x6a93: goto loc_6a93;
        case 0x6a96: goto loc_6a96;
        case 0x6a98: goto loc_6a98;
        case 0x6a99: goto loc_6a99;
        case 0x6a9a: goto loc_6a9a;
        case 0x6a9b: goto loc_6a9b;
        case 0x6a9e: goto loc_6a9e;
        case 0x6aa0: goto loc_6aa0;
        default: break;
    }

loc_6a2b:
    /* CP B */
    /* 0f:6a2b */     gb_cp8(ctx, ctx->b);
    /* AND H */
    /* 0f:6a2c */     gb_and8(ctx, ctx->h);
    /* CP B */
    /* 0f:6a2d */     gb_cp8(ctx, ctx->b);
    /* XOR H */
    /* 0f:6a2e */     gb_xor8(ctx, ctx->h);
    /* OR B */
    /* 0f:6a2f */     gb_or8(ctx, ctx->b);
    /* JR Z,24 */
    /* 0f:6a30 */     if (ctx->f_z) {
        ctx->pc = 0x6a4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a32:
    /* LD L,B */
    /* 0f:6a32 */     ctx->l = ctx->b;
    /* JR 72 */
    /* 0f:6a33 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a7d; return;
loc_6a4a:
    /* XOR E */
    /* 0f:6a4a */     gb_xor8(ctx, ctx->e);
    /* XOR D */
    /* 0f:6a4b */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 0f:6a4c */     gb_xor8(ctx, ctx->e);
    /* XOR E */
    /* 0f:6a4d */     gb_xor8(ctx, ctx->e);
    /* XOR $ab */
    /* 0f:6a4e */     gb_xor8(ctx, 0xab);
    /* LD (HL),E */
    /* 0f:6a50 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD E,C */
    /* 0f:6a51 */     ctx->e = ctx->c;
    /* LD L,E */
    /* 0f:6a52 */     ctx->l = ctx->e;
    /* LD (HL),C */
    /* 0f:6a53 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD E,A */
    /* 0f:6a54 */     ctx->e = ctx->a;
    /* LD A,L */
    /* 0f:6a55 */     ctx->a = ctx->l;
    /* LD H,E */
    /* 0f:6a56 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 0f:6a57 */     ctx->h = ctx->e;
    /* LD D,L */
    /* 0f:6a58 */     ctx->d = ctx->l;
    /* LD B,C */
    /* 0f:6a59 */     ctx->b = ctx->c;
    /* PUSH DE */
    /* 0f:6a5a */     gb_push16(ctx, ctx->de);
    /* LD D,L */
    /* 0f:6a5b */     ctx->d = ctx->l;
    /* PUSH DE */
    /* 0f:6a5c */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 0f:6a5d */     gb_push16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0f:6a5e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH DE */
    /* 0f:6a5f */     gb_push16(ctx, ctx->de);
    /* DEC SP */
    /* 0f:6a60 */     ctx->sp--;
    /* DEC SP */
    /* 0f:6a61 */     ctx->sp--;
    /* LD A,$24 */
    /* 0f:6a62 */     ctx->a = 0x24;
    /* RRA */
    /* 0f:6a64 */     gb_rra(ctx);
    /* ADD HL,DE */
    /* 0f:6a65 */     gb_add16(ctx, ctx->de);
    /* RRCA */
    /* 0f:6a66 */     gb_rrca(ctx);
    /* DEC BC */
    /* 0f:6a67 */     ctx->bc--;
    /* RRA */
    /* 0f:6a68 */     gb_rra(ctx);
    /* DEC DE */
    /* 0f:6a69 */     ctx->de--;
    /* RST $38 */
    /* 0f:6a6a */     gb_push16(ctx, 0x6a6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6b:
    /* RST $38 */
    /* 0f:6a6b */     gb_push16(ctx, 0x6a6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6c:
    /* ADD A,A */
    /* 0f:6a6c */     gb_add8(ctx, ctx->a);
    /* ADD A,D */
    /* 0f:6a6d */     gb_add8(ctx, ctx->d);
    /* XOR A */
    /* 0f:6a6e */     gb_xor8(ctx, ctx->a);
    /* XOR E */
    /* 0f:6a6f */     gb_xor8(ctx, ctx->e);
    /* CALL C,$7cdc */
    /* 0f:6a70 */     if (ctx->f_c) {
        gb_push16(ctx, 0x6a73);
        ctx->pc = 0x7cdc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a73;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a73:
    /* INC H */
    /* 0f:6a73 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* CP $9e */
    /* 0f:6a74 */     gb_cp8(ctx, 0x9e);
    /* PUSH AF */
    /* 0f:6a76 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 0f:6a77 */     gb_push16(ctx, ctx->de);
    /* PUSH AF */
    /* 0f:6a78 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 0f:6a79 */     gb_push16(ctx, ctx->de);
    ctx->pc = 0x6a7a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a7a in bank 15 */
    return;
loc_6a7d:
    /* DEC (HL) */
    /* 0f:6a7d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $38 */
    /* 0f:6a7e */     gb_push16(ctx, 0x6a7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a7f:
    /* RST $08 */
    /* 0f:6a7f */     gb_push16(ctx, 0x6a80);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a80:
    /* ADC A,A */
    /* 0f:6a80 */     gb_adc8(ctx, ctx->a);
    /* ADD A,(HL) */
    /* 0f:6a81 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 0f:6a82 */     gb_and8(ctx, 0x80);
    /* LDH A,(C) */
    /* 0f:6a84 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH ($FF00+$d8),A */
    /* 0f:6a85 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$bc) */
    /* 0f:6a87 */     ctx->a = gb_read8(ctx, 0xffbc);
    /* RET C */
    /* 0f:6a89 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6a8a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6a8a:
    /* OR $94 */
    /* 0f:6a8a */     gb_or8(ctx, 0x94);
    /* JP NC,$da92 */
    /* 0f:6a8c */     if (!ctx->f_c) {
        ctx->pc = 0xda92;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a8f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a8f:
    /* SUB D */
    /* 0f:6a8f */     gb_sub8(ctx, ctx->d);
    /* RST $38 */
    /* 0f:6a90 */     gb_push16(ctx, 0x6a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a91:
    /* RST $38 */
    /* 0f:6a91 */     gb_push16(ctx, 0x6a92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a92:
    /* RST $38 */
    /* 0f:6a92 */     gb_push16(ctx, 0x6a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a93:
    /* ADD A,C */
    /* 0f:6a93 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 0f:6a94 */     gb_cp8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:6a95 */     gb_push16(ctx, 0x6a96);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a96:
    /* ADD A,C */
    /* 0f:6a96 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:6a97 */     gb_push16(ctx, 0x6a98);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a98:
    /* RST $38 */
    /* 0f:6a98 */     gb_push16(ctx, 0x6a99);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a99:
    /* RST $38 */
    /* 0f:6a99 */     gb_push16(ctx, 0x6a9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a9a:
    /* RST $38 */
    /* 0f:6a9a */     gb_push16(ctx, 0x6a9b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a9b:
    /* ADD A,C */
    /* 0f:6a9b */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 0f:6a9c */     gb_cp8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:6a9d */     gb_push16(ctx, 0x6a9e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a9e:
    /* ADD A,C */
    /* 0f:6a9e */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:6a9f */     gb_push16(ctx, 0x6aa0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aa0:
    /* INC A */
    /* 0f:6aa0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0f:6aa1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,(HL) */
    /* 0f:6aa2 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 0f:6aa3 */     ctx->h = ctx->d;
    /* ADD A,E */
    /* 0f:6aa4 */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x6aa5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6aa5 in bank 15 */
    return;
}

/* Function at 0f:6aa6 */
void func_0f_6aa6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6aa6: goto loc_6aa6;
        default: break;
    }

loc_6aa6:
    /* ADD A,C */
    /* 0f:6aa6 */     gb_add8(ctx, ctx->c);
    /* LDH (C),A */
    /* 0f:6aa7 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* SBC A,B */
    /* 0f:6aa8 */     gb_sbc8(ctx, ctx->b);
    /* RETI */
    /* 0f:6aa9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6aaa in bank 15 */
    return;
}

/* Function at 0f:6b58 */
void func_0f_6b58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b58: goto loc_6b58;
        default: break;
    }

loc_6b58:
    /* LD (HL),E */
    /* 0f:6b58 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 0f:6b59 */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 0f:6b5a */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 0f:6b5b */     ctx->hl = gb_pop16(ctx);
    /* JP HL */
    /* 0f:6b5c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:6b5d */
void func_0f_6b5d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b5d: goto loc_6b5d;
        case 0x6b6d: goto loc_6b6d;
        case 0x6b6f: goto loc_6b6f;
        case 0x6b70: goto loc_6b70;
        default: break;
    }

loc_6b5d:
    /* LD SP,$1f1f */
    /* 0f:6b5d */     ctx->sp = 0x1f1f;
    /* ADD A,A */
    /* 0f:6b60 */     gb_add8(ctx, ctx->a);
    /* ADD A,D */
    /* 0f:6b61 */     gb_add8(ctx, ctx->d);
    /* ADD A,A */
    /* 0f:6b62 */     gb_add8(ctx, ctx->a);
    /* ADD A,E */
    /* 0f:6b63 */     gb_add8(ctx, ctx->e);
    /* XOR A */
    /* 0f:6b64 */     gb_xor8(ctx, ctx->a);
    /* XOR E */
    /* 0f:6b65 */     gb_xor8(ctx, ctx->e);
    /* ADD A,A */
    /* 0f:6b66 */     gb_add8(ctx, ctx->a);
    /* ADD A,E */
    /* 0f:6b67 */     gb_add8(ctx, ctx->e);
    /* ADD A,A */
    /* 0f:6b68 */     gb_add8(ctx, ctx->a);
    /* ADD A,D */
    /* 0f:6b69 */     gb_add8(ctx, ctx->d);
    /* XOR A */
    /* 0f:6b6a */     gb_xor8(ctx, ctx->a);
    /* XOR E */
    /* 0f:6b6b */     gb_xor8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:6b6c */     gb_push16(ctx, 0x6b6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b6d:
    /* ADD A,E */
    /* 0f:6b6d */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:6b6e */     gb_push16(ctx, 0x6b6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b6f:
    /* RST $38 */
    /* 0f:6b6f */     gb_push16(ctx, 0x6b70);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b70:
    /* RETI */
    /* 0f:6b70 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6b71 in bank 15 */
    return;
}

/* Function at 0f:6c1d */
void func_0f_6c1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c1d: goto loc_6c1d;
        case 0x6c21: goto loc_6c21;
        case 0x6c38: goto loc_6c38;
        case 0x6c39: goto loc_6c39;
        case 0x6c3b: goto loc_6c3b;
        case 0x6c3e: goto loc_6c3e;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c41: goto loc_6c41;
        case 0x6c4d: goto loc_6c4d;
        case 0x6c91: goto loc_6c91;
        default: break;
    }

loc_6c1d:
    /* LD (HL),$c5 */
    /* 0f:6c1d */     gb_write8(ctx, ctx->hl, 0xc5);
    /* EI */
    /* 0f:6c1f */     ctx->ime_pending = 1;
    /* RST $28 */
    /* 0f:6c20 */     gb_push16(ctx, 0x6c21);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c21:
    /* LD A,$ff */
    /* 0f:6c21 */     ctx->a = 0xff;
    /* ADD HL,DE */
    /* 0f:6c23 */     gb_add16(ctx, ctx->de);
    /* ADC A,$08 */
    /* 0f:6c24 */     gb_adc8(ctx, 0x08);
    /* ADC A,A */
    /* 0f:6c26 */     gb_adc8(ctx, ctx->a);
    /* INC C */
    /* 0f:6c27 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* ADC A,A */
    /* 0f:6c28 */     gb_adc8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 0f:6c29 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RRCA */
    /* 0f:6c2a */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 0f:6c2b */     gb_add16(ctx, ctx->bc);
    /* LD E,$18 */
    /* 0f:6c2c */     ctx->e = 0x18;
    /* SCF */
    /* 0f:6c2e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC H */
    /* 0f:6c2f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* PUSH AF */
    /* 0f:6c30 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,H */
    /* 0f:6c31 */     ctx->a = ctx->h;
    /* EI */
    /* 0f:6c32 */     ctx->ime_pending = 1;
    /* SBC A,B */
    /* 0f:6c33 */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 0f:6c34 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* STOP */
    /* 0f:6c35 */     gb_stop(ctx);
    /* JR NC,-1 */
    /* 0f:6c37 */     if (!ctx->f_c) {
        ctx->pc = 0x6c38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c39;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_6c39; /* fallthrough */
loc_6c38:
    /* RST $38 */
    /* 0f:6c38 */     gb_push16(ctx, 0x6c39);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c39:
    /* LD D,B */
    /* 0f:6c39 */     ctx->d = ctx->b;
    /* RST $38 */
    /* 0f:6c3a */     gb_push16(ctx, 0x6c3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c3b:
    /* SUB B */
    /* 0f:6c3b */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 0f:6c3c */     ctx->a = ctx->a;
    /* JR -1 */
    /* 0f:6c3d */     gb_tick(ctx, 12);
    ctx->pc = 0x6c3e; return;
loc_6c3e:
    /* RST $38 */
    /* 0f:6c3e */     gb_push16(ctx, 0x6c3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c3f:
    /* INC L */
    /* 0f:6c3f */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:6c40 */     gb_push16(ctx, 0x6c41);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c41:
    /* RRCA */
    /* 0f:6c41 */     gb_rrca(ctx);
    /* LDH A,($FF00+$10) */
    /* 0f:6c42 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$20) */
    /* 0f:6c44 */     ctx->a = gb_read8(ctx, 0xff20);
    /* LDH A,($FF00+$20) */
    /* 0f:6c46 */     ctx->a = gb_read8(ctx, 0xff20);
    /* BIT 0,B */
    /* 0f:6c48 */     gb_bit(ctx, 0, ctx->b);
    /* CALL C,$f040 */
    /* 0f:6c4a */     if (ctx->f_c) {
        gb_push16(ctx, 0x6c4d);
        ctx->pc = 0xf040;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c4d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6c4d:
    /* ADD A,B */
    /* 0f:6c4d */     gb_add8(ctx, ctx->b);
    /* ADC A,C */
    /* 0f:6c4e */     gb_adc8(ctx, ctx->c);
    /* SUB B */
    /* 0f:6c4f */     gb_sub8(ctx, ctx->b);
    /* POP HL */
    /* 0f:6c50 */     ctx->hl = gb_pop16(ctx);
    /* LDH ($FF00+$39),A */
    /* 0f:6c51 */     gb_write8(ctx, 0xff39, ctx->a);
    /* JR 60 */
    /* 0f:6c53 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c91; return;
loc_6c91:
    /* INC BC */
    /* 0f:6c91 */     ctx->bc++;
    /* ADD A,L */
    /* 0f:6c92 */     gb_add8(ctx, ctx->l);
    /* ADD A,L */
    /* 0f:6c93 */     gb_add8(ctx, ctx->l);
    /* LD C,E */
    /* 0f:6c94 */     ctx->c = ctx->e;
    /* LD C,D */
    /* 0f:6c95 */     ctx->c = ctx->d;
    /* CPL */
    /* 0f:6c96 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,$af */
    /* 0f:6c97 */     ctx->l = 0xaf;
    /* AND B */
    /* 0f:6c99 */     gb_and8(ctx, ctx->b);
    /* XOR A */
    /* 0f:6c9a */     gb_xor8(ctx, ctx->a);
    /* XOR H */
    /* 0f:6c9b */     gb_xor8(ctx, ctx->h);
    /* LD A,($fd2a) */
    /* 0f:6c9c */     ctx->a = gb_read8(ctx, 0xfd2a);
    /* LD B,L */
    /* 0f:6c9f */     ctx->b = ctx->l;
    /* LDH A,($FF00+$00) */
    /* 0f:6ca0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JP $8703 */
    /* 0f:6ca2 */     gb_tick(ctx, 16);
    ctx->pc = 0x8703; return;
}

/* Function at 0f:6c4b */
void func_0f_6c4b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c4b: goto loc_6c4b;
        case 0x6c91: goto loc_6c91;
        default: break;
    }

loc_6c4b:
    /* LD B,B */
    /* 0f:6c4b */     ctx->b = ctx->b;
    /* LDH A,($FF00+$80) */
    /* 0f:6c4c */     ctx->a = gb_read8(ctx, 0xff80);
    /* ADC A,C */
    /* 0f:6c4e */     gb_adc8(ctx, ctx->c);
    /* SUB B */
    /* 0f:6c4f */     gb_sub8(ctx, ctx->b);
    /* POP HL */
    /* 0f:6c50 */     ctx->hl = gb_pop16(ctx);
    /* LDH ($FF00+$39),A */
    /* 0f:6c51 */     gb_write8(ctx, 0xff39, ctx->a);
    /* JR 60 */
    /* 0f:6c53 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c91; return;
loc_6c91:
    /* INC BC */
    /* 0f:6c91 */     ctx->bc++;
    /* ADD A,L */
    /* 0f:6c92 */     gb_add8(ctx, ctx->l);
    /* ADD A,L */
    /* 0f:6c93 */     gb_add8(ctx, ctx->l);
    /* LD C,E */
    /* 0f:6c94 */     ctx->c = ctx->e;
    /* LD C,D */
    /* 0f:6c95 */     ctx->c = ctx->d;
    /* CPL */
    /* 0f:6c96 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,$af */
    /* 0f:6c97 */     ctx->l = 0xaf;
    /* AND B */
    /* 0f:6c99 */     gb_and8(ctx, ctx->b);
    /* XOR A */
    /* 0f:6c9a */     gb_xor8(ctx, ctx->a);
    /* XOR H */
    /* 0f:6c9b */     gb_xor8(ctx, ctx->h);
    /* LD A,($fd2a) */
    /* 0f:6c9c */     ctx->a = gb_read8(ctx, 0xfd2a);
    /* LD B,L */
    /* 0f:6c9f */     ctx->b = ctx->l;
    /* LDH A,($FF00+$00) */
    /* 0f:6ca0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JP $8703 */
    /* 0f:6ca2 */     gb_tick(ctx, 16);
    ctx->pc = 0x8703; return;
}

/* Function at 0f:6c55 */
void func_0f_6c55(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c55: goto loc_6c55;
        case 0x6c5b: goto loc_6c5b;
        case 0x6c86: goto loc_6c86;
        default: break;
    }

loc_6c55:
    /* INC B */
    /* 0f:6c55 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$02 */
    /* 0f:6c56 */     ctx->h = 0x02;
    /* DEC HL */
    /* 0f:6c58 */     ctx->hl--;
    /* ADD HL,BC */
    /* 0f:6c59 */     gb_add16(ctx, ctx->bc);
    /* RST $08 */
    /* 0f:6c5a */     gb_push16(ctx, 0x6c5b);
    ctx->pc = 0x08;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c5b:
    /* DEC C */
    /* 0f:6c5b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,A */
    /* 0f:6c5c */     ctx->b = ctx->a;
    /* DEC B */
    /* 0f:6c5d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* AND (HL) */
    /* 0f:6c5e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,E */
    /* 0f:6c5f */     ctx->b = ctx->e;
    /* OR D */
    /* 0f:6c60 */     gb_or8(ctx, ctx->d);
    /* LD H,(HL) */
    /* 0f:6c61 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 0f:6c62 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD H,$e2 */
    /* 0f:6c63 */     ctx->h = 0xe2;
    /* LD H,$e2 */
    /* 0f:6c65 */     ctx->h = 0xe2;
    /* LD H,$e0 */
    /* 0f:6c67 */     ctx->h = 0xe0;
    /* LD H,$e0 */
    /* 0f:6c69 */     ctx->h = 0xe0;
    /* LD H,$e0 */
    /* 0f:6c6b */     ctx->h = 0xe0;
    /* LD B,(HL) */
    /* 0f:6c6d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADD A,$80 */
    /* 0f:6c6e */     gb_add8(ctx, 0x80);
    /* DEC SP */
    /* 0f:6c70 */     ctx->sp--;
    /* LD B,(HL) */
    /* 0f:6c71 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 0f:6c72 */     ctx->e = ctx->a;
    /* INC A */
    /* 0f:6c73 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,A */
    /* 0f:6c74 */     ctx->l = ctx->a;
    /* INC SP */
    /* 0f:6c75 */     ctx->sp++;
    /* LD A,L */
    /* 0f:6c76 */     ctx->a = ctx->l;
    /* DEC H */
    /* 0f:6c77 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,A */
    /* 0f:6c78 */     ctx->a = ctx->a;
    /* DEC H */
    /* 0f:6c79 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* CCF */
    /* 0f:6c7a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0f:6c7b */     ctx->de++;
    /* JR 8 */
    /* 0f:6c7c */     gb_tick(ctx, 12);
    ctx->pc = 0x6c86; return;
loc_6c86:
    /* warning: fallthrough to unanalyzed code at 0x6c7e in bank 15 */
    return;
}

/* Function at 0f:6cdc */
void func_0f_6cdc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cdc: goto loc_6cdc;
        case 0x6d00: goto loc_6d00;
        case 0x6d02: goto loc_6d02;
        case 0x6d05: goto loc_6d05;
        case 0x6d06: goto loc_6d06;
        case 0x6d10: goto loc_6d10;
        case 0x6d14: goto loc_6d14;
        default: break;
    }

loc_6cdc:
    /* RRA */
    /* 0f:6cdc */     gb_rra(ctx);
    /* NOP */
    /* 0f:6cdd */     /* NOP */
    /* RRA */
    /* 0f:6cde */     gb_rra(ctx);
    /* NOP */
    /* 0f:6cdf */     /* NOP */
    /* NOP */
    /* 0f:6ce0 */     /* NOP */
    /* NOP */
    /* 0f:6ce1 */     /* NOP */
    /* LD B,D */
    /* 0f:6ce2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:6ce3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:6ce4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:6ce5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:6ce6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d00; return;
loc_6d00:
    /* ADD A,B */
    /* 0f:6d00 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:6d01 */     gb_push16(ctx, 0x6d02);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d02:
    /* OR H */
    /* 0f:6d02 */     gb_or8(ctx, ctx->h);
    /* EI */
    /* 0f:6d03 */     ctx->ime_pending = 1;
    /* RET C */
    /* 0f:6d04 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6d05;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d05:
    /* RST $10 */
    /* 0f:6d05 */     gb_push16(ctx, 0x6d06);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d06:
    /* ADD HL,HL */
    /* 0f:6d06 */     gb_add16(ctx, ctx->hl);
    /* SCF */
    /* 0f:6d07 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD HL,$623f */
    /* 0f:6d08 */     ctx->hl = 0x623f;
    /* CCF */
    /* 0f:6d0b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* PUSH HL */
    /* 0f:6d0c */     gb_push16(ctx, ctx->hl);
    /* LD A,$e7 */
    /* 0f:6d0d */     ctx->a = 0xe7;
    /* INC A */
    /* 0f:6d0f */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6d10;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6d10:
    /* LD BC,$2dff */
    /* 0f:6d10 */     ctx->bc = 0x2dff;
    /* RST $18 */
    /* 0f:6d13 */     gb_push16(ctx, 0x6d14);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d14:
    /* RRA */
    /* 0f:6d14 */     gb_rra(ctx);
    ctx->pc = 0x6d15;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d15 in bank 15 */
    return;
}

/* Function at 0f:6cea */
void func_0f_6cea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cea: goto loc_6cea;
        case 0x6d10: goto loc_6d10;
        case 0x6d14: goto loc_6d14;
        default: break;
    }

loc_6cea:
    /* INC H */
    /* 0f:6cea */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:6ceb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:6cec */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:6ced */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:6cee */     /* NOP */
    /* NOP */
    /* 0f:6cef */     /* NOP */
    /* NOP */
    /* 0f:6cf0 */     /* NOP */
    /* NOP */
    /* 0f:6cf1 */     /* NOP */
    /* LD B,D */
    /* 0f:6cf2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:6cf3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:6cf4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:6cf5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:6cf6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d10; return;
loc_6d10:
    /* LD BC,$2dff */
    /* 0f:6d10 */     ctx->bc = 0x2dff;
    /* RST $18 */
    /* 0f:6d13 */     gb_push16(ctx, 0x6d14);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d14:
    /* RRA */
    /* 0f:6d14 */     gb_rra(ctx);
    ctx->pc = 0x6d15;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d15 in bank 15 */
    return;
}

/* Function at 0f:6d56 */
void func_0f_6d56(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d56: goto loc_6d56;
        case 0x6d61: goto loc_6d61;
        case 0x6d6f: goto loc_6d6f;
        case 0x6d85: goto loc_6d85;
        case 0x6d87: goto loc_6d87;
        case 0x6d88: goto loc_6d88;
        case 0x6d8b: goto loc_6d8b;
        case 0x6d8f: goto loc_6d8f;
        default: break;
    }

loc_6d56:
    /* EI */
    /* 0f:6d56 */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 0f:6d57 */     ctx->sp = ctx->hl;
    /* EI */
    /* 0f:6d58 */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 0f:6d59 */     ctx->sp = ctx->hl;
    /* EI */
    /* 0f:6d5a */     ctx->ime_pending = 1;
    /* LD (HL),C */
    /* 0f:6d5b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),E */
    /* 0f:6d5c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD BC,$0305 */
    /* 0f:6d5d */     ctx->bc = 0x0305;
    /* RET NZ */
    /* 0f:6d60 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d61;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6d61:
    /* ADD A,B */
    /* 0f:6d61 */     gb_add8(ctx, ctx->b);
    /* AND $80 */
    /* 0f:6d62 */     gb_and8(ctx, 0x80);
    /* LD A,A */
    /* 0f:6d64 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0f:6d65 */     ctx->h = ctx->b;
    /* LD E,E */
    /* 0f:6d66 */     ctx->e = ctx->e;
    /* LD D,(HL) */
    /* 0f:6d67 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD C,(HL) */
    /* 0f:6d68 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 0f:6d69 */     ctx->c = ctx->a;
    /* LD L,A */
    /* 0f:6d6a */     ctx->l = ctx->a;
    /* LD C,A */
    /* 0f:6d6b */     ctx->c = ctx->a;
    /* LD L,B */
    /* 0f:6d6c */     ctx->l = ctx->b;
    /* CPL */
    /* 0f:6d6d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 0f:6d6e */     gb_push16(ctx, 0x6d6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d6f:
    /* JR 20 */
    /* 0f:6d6f */     gb_tick(ctx, 12);
    ctx->pc = 0x6d85; return;
loc_6d85:
    /* NOP */
    /* 0f:6d85 */     /* NOP */
    /* RST $20 */
    /* 0f:6d86 */     gb_push16(ctx, 0x6d87);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d87:
    /* RST $20 */
    /* 0f:6d87 */     gb_push16(ctx, 0x6d88);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d88:
    /* CP B */
    /* 0f:6d88 */     gb_cp8(ctx, ctx->b);
    /* CP B */
    /* 0f:6d89 */     gb_cp8(ctx, ctx->b);
    /* RST $00 */
    /* 0f:6d8a */     gb_push16(ctx, 0x6d8b);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d8b:
    /* ADD A,A */
    /* 0f:6d8b */     gb_add8(ctx, ctx->a);
    /* LD A,A */
    /* 0f:6d8c */     ctx->a = ctx->a;
    /* LD E,B */
    /* 0f:6d8d */     ctx->e = ctx->b;
    /* RST $38 */
    /* 0f:6d8e */     gb_push16(ctx, 0x6d8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d8f:
    /* LD (HL),B */
    /* 0f:6d8f */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6d90;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d90 in bank 15 */
    return;
}

/* Function at 0f:6dda */
void func_0f_6dda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dda: goto loc_6dda;
        case 0x6e00: goto loc_6e00;
        case 0x6e10: goto loc_6e10;
        case 0x6e13: goto loc_6e13;
        case 0x6e14: goto loc_6e14;
        case 0x6e17: goto loc_6e17;
        case 0x6e1f: goto loc_6e1f;
        case 0x6e24: goto loc_6e24;
        case 0x6e27: goto loc_6e27;
        case 0x6e2b: goto loc_6e2b;
        case 0x6e2e: goto loc_6e2e;
        case 0x6e37: goto loc_6e37;
        case 0x6e3f: goto loc_6e3f;
        case 0x6e4e: goto loc_6e4e;
        case 0x6e4f: goto loc_6e4f;
        case 0x6e51: goto loc_6e51;
        case 0x6e53: goto loc_6e53;
        case 0x6e87: goto loc_6e87;
        case 0x6e91: goto loc_6e91;
        default: break;
    }

loc_6dda:
    /* LD HL,SP+0 */
    /* 0f:6dda */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 0f:6ddc */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0f:6dde */     /* NOP */
    /* NOP */
    /* 0f:6ddf */     /* NOP */
    /* NOP */
    /* 0f:6de0 */     /* NOP */
    /* NOP */
    /* 0f:6de1 */     /* NOP */
    /* LD B,D */
    /* 0f:6de2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:6de3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:6de4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:6de5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:6de6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e00; return;
loc_6e00:
    /* NOP */
    /* 0f:6e00 */     /* NOP */
    /* NOP */
    /* 0f:6e01 */     /* NOP */
    /* INC BC */
    /* 0f:6e02 */     ctx->bc++;
    /* INC BC */
    /* 0f:6e03 */     ctx->bc++;
    /* LD B,$04 */
    /* 0f:6e04 */     ctx->b = 0x04;
    /* LD C,$08 */
    /* 0f:6e06 */     ctx->c = 0x08;
    /* RRCA */
    /* 0f:6e08 */     gb_rrca(ctx);
    /* LD ($080f),SP */
    /* 0f:6e09 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 0f:6e0c */     gb_rlca(ctx);
    /* INC B */
    /* 0f:6e0d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 0f:6e0e */     gb_rlca(ctx);
    /* INC B */
    /* 0f:6e0f */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6e10;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6e10:
    /* NOP */
    /* 0f:6e10 */     /* NOP */
    /* NOP */
    /* 0f:6e11 */     /* NOP */
    /* RET NZ */
    /* 0f:6e12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e13:
    /* RET NZ */
    /* 0f:6e13 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e14:
    /* LD H,B */
    /* 0f:6e14 */     ctx->h = ctx->b;
    /* JR NZ,112 */
    /* 0f:6e15 */     if (!ctx->f_z) {
        ctx->pc = 0x6e87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e17;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e17:
    /* STOP */
    /* 0f:6e17 */     gb_stop(ctx);
    /* STOP */
    /* 0f:6e19 */     gb_stop(ctx);
    /* STOP */
    /* 0f:6e1b */     gb_stop(ctx);
    /* JR NC,32 */
    /* 0f:6e1d */     if (!ctx->f_c) {
        ctx->pc = 0x6e3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e1f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e1f:
    /* LDH ($FF00+$f8),A */
    /* 0f:6e1f */     gb_write8(ctx, 0xfff8, ctx->a);
    /* SUB B */
    /* 0f:6e21 */     gb_sub8(ctx, ctx->b);
    /* CP A */
    /* 0f:6e22 */     gb_cp8(ctx, ctx->a);
    /* RET Z */
    /* 0f:6e23 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6e24;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e24:
    /* LD E,A */
    /* 0f:6e24 */     ctx->e = ctx->a;
    /* LD H,A */
    /* 0f:6e25 */     ctx->h = ctx->a;
    /* RST $28 */
    /* 0f:6e26 */     gb_push16(ctx, 0x6e27);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e27:
    /* OR B */
    /* 0f:6e27 */     gb_or8(ctx, ctx->b);
    /* CP B */
    /* 0f:6e28 */     gb_cp8(ctx, ctx->b);
    /* SBC A,A */
    /* 0f:6e29 */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 0f:6e2a */     gb_push16(ctx, 0x6e2b);
    ctx->pc = 0x10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2b:
    /* ADC A,A */
    /* 0f:6e2b */     gb_adc8(ctx, ctx->a);
    /* AND B */
    /* 0f:6e2c */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 0f:6e2d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e2e:
    /* SBC A,A */
    /* 0f:6e2e */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$79),A */
    /* 0f:6e2f */     gb_write8(ctx, 0xff79, ctx->a);
    /* DAA */
    /* 0f:6e31 */     gb_daa(ctx);
    /* LDH A,(C) */
    /* 0f:6e32 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,(HL) */
    /* 0f:6e33 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 0f:6e34 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,(HL) */
    /* 0f:6e35 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $00 */
    /* 0f:6e36 */     gb_push16(ctx, 0x6e37);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e37:
    /* DEC A */
    /* 0f:6e37 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC E */
    /* 0f:6e38 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0f:6e39 */     ctx->sp = ctx->hl;
    ctx->pc = 0x6e3a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e3a in bank 15 */
    return;
loc_6e3f:
    /* RLCA */
    /* 0f:6e3f */     gb_rlca(ctx);
    /* NOP */
    /* 0f:6e40 */     /* NOP */
    /* NOP */
    /* 0f:6e41 */     /* NOP */
    /* NOP */
    /* 0f:6e42 */     /* NOP */
    /* NOP */
    /* 0f:6e43 */     /* NOP */
    /* ADC A,B */
    /* 0f:6e44 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0f:6e45 */     /* NOP */
    /* PUSH DE */
    /* 0f:6e46 */     gb_push16(ctx, ctx->de);
    /* LD ($887f),SP */
    /* 0f:6e47 */     gb_write16(ctx, 0x887f, ctx->sp);
    /* LD ($37dd),A */
    /* 0f:6e4a */     gb_write8(ctx, 0x37dd, ctx->a);
    /* RST $38 */
    /* 0f:6e4d */     gb_push16(ctx, 0x6e4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4e:
    /* RST $38 */
    /* 0f:6e4e */     gb_push16(ctx, 0x6e4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4f:
    /* NOP */
    /* 0f:6e4f */     /* NOP */
    /* RET NC */
    /* 0f:6e50 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6e51;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e51:
    /* LD H,B */
    /* 0f:6e51 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 0f:6e52 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e53;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e53:
    /* LD H,B */
    /* 0f:6e53 */     ctx->h = ctx->b;
    ctx->pc = 0x6e54;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e54 in bank 15 */
    return;
loc_6e87:
    /* INC A */
    /* 0f:6e87 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RLA */
    /* 0f:6e88 */     gb_rla(ctx);
    /* INC C */
    /* 0f:6e89 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 0f:6e8a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$3b */
    /* 0f:6e8b */     ctx->b = 0x3b;
    /* LD B,$0f */
    /* 0f:6e8d */     ctx->b = 0x0f;
    /* LD (BC),A */
    /* 0f:6e8f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0f:6e90 */     gb_push16(ctx, 0x6e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e91:
    /* NOP */
    /* 0f:6e91 */     /* NOP */
    /* EI */
    /* 0f:6e92 */     ctx->ime_pending = 1;
    /* RLCA */
    /* 0f:6e93 */     gb_rlca(ctx);
    ctx->pc = 0x6e94;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e94 in bank 15 */
    return;
}

/* Function at 0f:6dea */
void func_0f_6dea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dea: goto loc_6dea;
        case 0x6e10: goto loc_6e10;
        case 0x6e13: goto loc_6e13;
        case 0x6e14: goto loc_6e14;
        case 0x6e17: goto loc_6e17;
        case 0x6e1f: goto loc_6e1f;
        case 0x6e24: goto loc_6e24;
        case 0x6e27: goto loc_6e27;
        case 0x6e2b: goto loc_6e2b;
        case 0x6e2e: goto loc_6e2e;
        case 0x6e37: goto loc_6e37;
        case 0x6e3f: goto loc_6e3f;
        case 0x6e4e: goto loc_6e4e;
        case 0x6e4f: goto loc_6e4f;
        case 0x6e51: goto loc_6e51;
        case 0x6e53: goto loc_6e53;
        case 0x6e87: goto loc_6e87;
        case 0x6e91: goto loc_6e91;
        default: break;
    }

loc_6dea:
    /* INC H */
    /* 0f:6dea */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:6deb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:6dec */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:6ded */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:6dee */     /* NOP */
    /* NOP */
    /* 0f:6def */     /* NOP */
    /* NOP */
    /* 0f:6df0 */     /* NOP */
    /* NOP */
    /* 0f:6df1 */     /* NOP */
    /* LD B,D */
    /* 0f:6df2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:6df3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:6df4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:6df5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:6df6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e10; return;
loc_6e10:
    /* NOP */
    /* 0f:6e10 */     /* NOP */
    /* NOP */
    /* 0f:6e11 */     /* NOP */
    /* RET NZ */
    /* 0f:6e12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e13:
    /* RET NZ */
    /* 0f:6e13 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e14:
    /* LD H,B */
    /* 0f:6e14 */     ctx->h = ctx->b;
    /* JR NZ,112 */
    /* 0f:6e15 */     if (!ctx->f_z) {
        ctx->pc = 0x6e87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e17;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e17:
    /* STOP */
    /* 0f:6e17 */     gb_stop(ctx);
    /* STOP */
    /* 0f:6e19 */     gb_stop(ctx);
    /* STOP */
    /* 0f:6e1b */     gb_stop(ctx);
    /* JR NC,32 */
    /* 0f:6e1d */     if (!ctx->f_c) {
        ctx->pc = 0x6e3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e1f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e1f:
    /* LDH ($FF00+$f8),A */
    /* 0f:6e1f */     gb_write8(ctx, 0xfff8, ctx->a);
    /* SUB B */
    /* 0f:6e21 */     gb_sub8(ctx, ctx->b);
    /* CP A */
    /* 0f:6e22 */     gb_cp8(ctx, ctx->a);
    /* RET Z */
    /* 0f:6e23 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6e24;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e24:
    /* LD E,A */
    /* 0f:6e24 */     ctx->e = ctx->a;
    /* LD H,A */
    /* 0f:6e25 */     ctx->h = ctx->a;
    /* RST $28 */
    /* 0f:6e26 */     gb_push16(ctx, 0x6e27);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e27:
    /* OR B */
    /* 0f:6e27 */     gb_or8(ctx, ctx->b);
    /* CP B */
    /* 0f:6e28 */     gb_cp8(ctx, ctx->b);
    /* SBC A,A */
    /* 0f:6e29 */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 0f:6e2a */     gb_push16(ctx, 0x6e2b);
    ctx->pc = 0x10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2b:
    /* ADC A,A */
    /* 0f:6e2b */     gb_adc8(ctx, ctx->a);
    /* AND B */
    /* 0f:6e2c */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 0f:6e2d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e2e:
    /* SBC A,A */
    /* 0f:6e2e */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$79),A */
    /* 0f:6e2f */     gb_write8(ctx, 0xff79, ctx->a);
    /* DAA */
    /* 0f:6e31 */     gb_daa(ctx);
    /* LDH A,(C) */
    /* 0f:6e32 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,(HL) */
    /* 0f:6e33 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 0f:6e34 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,(HL) */
    /* 0f:6e35 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $00 */
    /* 0f:6e36 */     gb_push16(ctx, 0x6e37);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e37:
    /* DEC A */
    /* 0f:6e37 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC E */
    /* 0f:6e38 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0f:6e39 */     ctx->sp = ctx->hl;
    ctx->pc = 0x6e3a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e3a in bank 15 */
    return;
loc_6e3f:
    /* RLCA */
    /* 0f:6e3f */     gb_rlca(ctx);
    /* NOP */
    /* 0f:6e40 */     /* NOP */
    /* NOP */
    /* 0f:6e41 */     /* NOP */
    /* NOP */
    /* 0f:6e42 */     /* NOP */
    /* NOP */
    /* 0f:6e43 */     /* NOP */
    /* ADC A,B */
    /* 0f:6e44 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0f:6e45 */     /* NOP */
    /* PUSH DE */
    /* 0f:6e46 */     gb_push16(ctx, ctx->de);
    /* LD ($887f),SP */
    /* 0f:6e47 */     gb_write16(ctx, 0x887f, ctx->sp);
    /* LD ($37dd),A */
    /* 0f:6e4a */     gb_write8(ctx, 0x37dd, ctx->a);
    /* RST $38 */
    /* 0f:6e4d */     gb_push16(ctx, 0x6e4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4e:
    /* RST $38 */
    /* 0f:6e4e */     gb_push16(ctx, 0x6e4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4f:
    /* NOP */
    /* 0f:6e4f */     /* NOP */
    /* RET NC */
    /* 0f:6e50 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6e51;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e51:
    /* LD H,B */
    /* 0f:6e51 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 0f:6e52 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e53;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e53:
    /* LD H,B */
    /* 0f:6e53 */     ctx->h = ctx->b;
    ctx->pc = 0x6e54;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e54 in bank 15 */
    return;
loc_6e87:
    /* INC A */
    /* 0f:6e87 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RLA */
    /* 0f:6e88 */     gb_rla(ctx);
    /* INC C */
    /* 0f:6e89 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 0f:6e8a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$3b */
    /* 0f:6e8b */     ctx->b = 0x3b;
    /* LD B,$0f */
    /* 0f:6e8d */     ctx->b = 0x0f;
    /* LD (BC),A */
    /* 0f:6e8f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0f:6e90 */     gb_push16(ctx, 0x6e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e91:
    /* NOP */
    /* 0f:6e91 */     /* NOP */
    /* EI */
    /* 0f:6e92 */     ctx->ime_pending = 1;
    /* RLCA */
    /* 0f:6e93 */     gb_rlca(ctx);
    ctx->pc = 0x6e94;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e94 in bank 15 */
    return;
}

/* Function at 0f:6e9d */
void func_0f_6e9d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e9d: goto loc_6e9d;
        case 0x6ea1: goto loc_6ea1;
        default: break;
    }

loc_6e9d:
    /* LD H,B */
    /* 0f:6e9d */     ctx->h = ctx->b;
    /* LDH A,($FF00+$40) */
    /* 0f:6e9e */     ctx->a = gb_read8(ctx, 0xff40);
    /* RST $38 */
    /* 0f:6ea0 */     gb_push16(ctx, 0x6ea1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ea1:
    /* LD A,(HL) */
    /* 0f:6ea1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP L */
    /* 0f:6ea2 */     gb_cp8(ctx, ctx->l);
    /* JP $81c3 */
    /* 0f:6ea3 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 0f:6eb5 */
void func_0f_6eb5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e53: goto loc_6e53;
        case 0x6eb5: goto loc_6eb5;
        default: break;
    }

loc_6e53:
    /* LD H,B */
    /* 0f:6e53 */     ctx->h = ctx->b;
    ctx->pc = 0x6e54;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e54 in bank 15 */
    return;
loc_6eb5:
    /* INC A */
    /* 0f:6eb5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0f:6eb6 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0f:6eb7 */     ctx->b = ctx->d;
    /* JR -103 */
    /* 0f:6eb8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e53; return;
}

/* Function at 0f:6ebb */
void func_0f_6ebb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ebb: goto loc_6ebb;
        default: break;
    }

loc_6ebb:
    /* SBC A,C */
    /* 0f:6ebb */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:6ebc */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0f:6ebd */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 0f:6ebe */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
}

/* Function at 0f:6f00 */
void func_0f_6f00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6efd: goto loc_6efd;
        case 0x6f00: goto loc_6f00;
        case 0x6f07: goto loc_6f07;
        case 0x6f0b: goto loc_6f0b;
        case 0x6f13: goto loc_6f13;
        case 0x6f15: goto loc_6f15;
        case 0x6f6e: goto loc_6f6e;
        default: break;
    }

loc_6efd:
    /* NOP */
    /* 0f:6efd */     /* NOP */
    /* NOP */
    /* 0f:6efe */     /* NOP */
    /* NOP */
    /* 0f:6eff */     /* NOP */
    ctx->pc = 0x6f00;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f00:
    /* RRCA */
    /* 0f:6f00 */     gb_rrca(ctx);
    /* LD ($1019),SP */
    /* 0f:6f01 */     gb_write16(ctx, 0x1019, ctx->sp);
    /* INC SP */
    /* 0f:6f04 */     ctx->sp++;
    /* JR NZ,103 */
    /* 0f:6f05 */     if (!ctx->f_z) {
        ctx->pc = 0x6f6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f07;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6f07:
    /* LD B,B */
    /* 0f:6f07 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 0f:6f08 */     ctx->a = ctx->a;
    /* LD B,A */
    /* 0f:6f09 */     ctx->b = ctx->a;
    /* LD HL,SP+-120 */
    /* 0f:6f0a */     gb_ld_hl_sp_n(ctx, -120);
    /* DI */
    /* 0f:6f0c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 0f:6f0d */     gb_sub8(ctx, ctx->e);
    /* DI */
    /* 0f:6f0e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 0f:6f0f */     gb_sub8(ctx, ctx->e);
    /* AND B */
    /* 0f:6f10 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 0f:6f11 */     ctx->h = ctx->b;
    /* RET NC */
    /* 0f:6f12 */     if (!ctx->f_c) {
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
    /* 0f:6f0b */     gb_adc8(ctx, ctx->b);
    /* DI */
    /* 0f:6f0c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 0f:6f0d */     gb_sub8(ctx, ctx->e);
    /* DI */
    /* 0f:6f0e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 0f:6f0f */     gb_sub8(ctx, ctx->e);
    /* AND B */
    /* 0f:6f10 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 0f:6f11 */     ctx->h = ctx->b;
    /* RET NC */
    /* 0f:6f12 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6f13;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f13:
    /* JR NC,-24 */
    /* 0f:6f13 */     if (!ctx->f_c) {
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
    /* 0f:6f15 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f0b; return;
loc_6f6e:
    /* NOP */
    /* 0f:6f6e */     /* NOP */
    /* NOP */
    /* 0f:6f6f */     /* NOP */
    /* NOP */
    /* 0f:6f70 */     /* NOP */
    /* NOP */
    /* 0f:6f71 */     /* NOP */
    /* NOP */
    /* 0f:6f72 */     /* NOP */
    /* NOP */
    /* 0f:6f73 */     /* NOP */
    /* INC E */
    /* 0f:6f74 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0f:6f75 */     /* NOP */
    /* LD A,(BC) */
    /* 0f:6f76 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 0f:6f77 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 0f:6f78 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0f:6f79 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC (HL) */
    /* 0f:6f7a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC BC */
    /* 0f:6f7b */     ctx->bc++;
    /* RRA */
    /* 0f:6f7c */     gb_rra(ctx);
    /* INC BC */
    /* 0f:6f7d */     ctx->bc++;
    /* LD C,$03 */
    /* 0f:6f7e */     ctx->c = 0x03;
    ctx->pc = 0x6f80;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f80 in bank 15 */
    return;
}

/* Function at 0f:6fb3 */
void func_0f_6fb3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f51: goto loc_6f51;
        case 0x6f62: goto loc_6f62;
        case 0x6f64: goto loc_6f64;
        case 0x6fb3: goto loc_6fb3;
        default: break;
    }

loc_6f51:
    /* LD B,$03 */
    /* 0f:6f51 */     ctx->b = 0x03;
    /* LD B,$37 */
    /* 0f:6f53 */     ctx->b = 0x37;
    /* LD (BC),A */
    /* 0f:6f55 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 0f:6f56 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 0f:6f57 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 0f:6f58 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 0f:6f59 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 0f:6f5a */     ctx->bc--;
    /* LD B,$7f */
    /* 0f:6f5b */     ctx->b = 0x7f;
    /* LD B,$17 */
    /* 0f:6f5d */     ctx->b = 0x17;
    /* LD C,$f0 */
    /* 0f:6f5f */     ctx->c = 0xf0;
    /* RET NZ */
    /* 0f:6f61 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f62;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6f62:
    /* CP B */
    /* 0f:6f62 */     gb_cp8(ctx, ctx->b);
    /* RET NZ */
    /* 0f:6f63 */     if (!ctx->f_z) {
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
    /* 0f:6fb3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0f:6fb4 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0f:6fb5 */     ctx->b = ctx->d;
    /* JR -103 */
    /* 0f:6fb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f51; return;
}

/* Function at 0f:6fb9 */
void func_0f_6fb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fb9: goto loc_6fb9;
        default: break;
    }

loc_6fb9:
    /* SBC A,C */
    /* 0f:6fb9 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 0f:6fba */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0f:6fbb */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 0f:6fbc */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
}

/* Function at 0f:6fc9 */
void func_0f_6fc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fb2: goto loc_6fb2;
        case 0x6fc9: goto loc_6fc9;
        case 0x6fca: goto loc_6fca;
        case 0x6fcc: goto loc_6fcc;
        case 0x6fcd: goto loc_6fcd;
        default: break;
    }

loc_6fb2:
    /* JP $813c */
    /* 0f:6fb2 */     gb_tick(ctx, 16);
    ctx->pc = 0x813c; return;
loc_6fc9:
    /* RST $20 */
    /* 0f:6fc9 */     gb_push16(ctx, 0x6fca);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fca:
    /* LD E,D */
    /* 0f:6fca */     ctx->e = ctx->d;
    /* RST $20 */
    /* 0f:6fcb */     gb_push16(ctx, 0x6fcc);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fcc:
    /* LD A,(HL) */
    /* 0f:6fcc */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6fcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fcd:
    /* INC H */
    /* 0f:6fcd */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 0f:6fce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR -31 */
    /* 0f:6fcf */     gb_tick(ctx, 12);
    ctx->pc = 0x6fb2; return;
}

/* Function at 0f:6fe0 */
void func_0f_6fe0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fb2: goto loc_6fb2;
        case 0x6fcd: goto loc_6fcd;
        case 0x6fdb: goto loc_6fdb;
        case 0x6fe0: goto loc_6fe0;
        case 0x6fe3: goto loc_6fe3;
        case 0x6fe5: goto loc_6fe5;
        default: break;
    }

loc_6fb2:
    /* JP $813c */
    /* 0f:6fb2 */     gb_tick(ctx, 16);
    ctx->pc = 0x813c; return;
loc_6fcd:
    /* INC H */
    /* 0f:6fcd */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 0f:6fce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR -31 */
    /* 0f:6fcf */     gb_tick(ctx, 12);
    ctx->pc = 0x6fb2; return;
loc_6fdb:
    /* CP A */
    /* 0f:6fdb */     gb_cp8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 0f:6fdc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0f:6fdc */     ctx->hl++;
    /* LD A,$fc */
    /* 0f:6fdd */     ctx->a = 0xfc;
    ctx->pc = 0x6fdf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6fdf in bank 15 */
    return;
loc_6fe0:
    /* AND B */
    /* 0f:6fe0 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 0f:6fe1 */     ctx->h = ctx->b;
    /* RET NC */
    /* 0f:6fe2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6fe3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fe3:
    /* JR NC,-24 */
    /* 0f:6fe3 */     if (!ctx->f_c) {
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
    /* 0f:6fe5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6fdb; return;
}

/* Function at 0f:702a */
void func_0f_702a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x702a: goto loc_702a;
        case 0x702f: goto loc_702f;
        case 0x7030: goto loc_7030;
        default: break;
    }

loc_702a:
    /* LDH (C),A */
    /* 0f:702a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RRA */
    /* 0f:702b */     gb_rra(ctx);
    /* ADD A,D */
    /* 0f:702c */     gb_add8(ctx, ctx->d);
    /* LD A,A */
    /* 0f:702d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0f:702e */     gb_push16(ctx, 0x702f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_702f:
    /* RST $38 */
    /* 0f:702f */     gb_push16(ctx, 0x7030);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7030:
    /* RET */
    /* 0f:7030 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0f:704a */
void func_0f_704a(GBContext* ctx) {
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
    /* 0f:704a */     ctx->a = gb_read8(ctx, 0xffff);
    /* XOR H */
    /* 0f:704c */     gb_xor8(ctx, ctx->h);
    /* RST $38 */
    /* 0f:704d */     gb_push16(ctx, 0x704e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_704e:
    /* XOR A */
    /* 0f:704e */     gb_xor8(ctx, ctx->a);
    /* DI */
    /* 0f:704f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD B,L */
    /* 0f:7050 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 0f:7051 */     gb_push16(ctx, 0x7052);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7052:
    /* LD B,L */
    /* 0f:7052 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 0f:7053 */     gb_push16(ctx, 0x7054);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7054:
    /* LD B,L */
    /* 0f:7054 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 0f:7055 */     gb_push16(ctx, 0x7056);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7056:
    /* LD B,L */
    /* 0f:7056 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 0f:7057 */     gb_push16(ctx, 0x7058);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7058:
    /* LD B,L */
    /* 0f:7058 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 0f:7059 */     gb_push16(ctx, 0x705a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705a:
    /* LD B,A */
    /* 0f:705a */     ctx->b = ctx->a;
    /* RST $38 */
    /* 0f:705b */     gb_push16(ctx, 0x705c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705c:
    /* LD A,C */
    /* 0f:705c */     ctx->a = ctx->c;
    /* RST $38 */
    /* 0f:705d */     gb_push16(ctx, 0x705e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705e:
    /* JP HL */
    /* 0f:705e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 0f:7181 */
void func_0f_7181(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7181: goto loc_7181;
        case 0x7185: goto loc_7185;
        default: break;
    }

loc_7181:
    /* LD H,A */
    /* 0f:7181 */     ctx->h = ctx->a;
    /* CALL NZ,$cb7c */
    /* 0f:7182 */     if (!ctx->f_z) {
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
    /* 0f:7185 */     ctx->a = ctx->e;
    /* BIT 7,E */
    /* 0f:7186 */     gb_bit(ctx, 7, ctx->e);
    /* RET */
    /* 0f:7188 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 0f:71c7 */
void func_0f_71c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71c7: goto loc_71c7;
        case 0x71cd: goto loc_71cd;
        case 0x71d0: goto loc_71d0;
        case 0x7236: goto loc_7236;
        default: break;
    }

loc_71c7:
    /* LD C,D */
    /* 0f:71c7 */     ctx->c = ctx->d;
    /* LD HL,SP+-56 */
    /* 0f:71c8 */     gb_ld_hl_sp_n(ctx, -56);
    /* CP $7c */
    /* 0f:71ca */     gb_cp8(ctx, 0x7c);
    /* RST $38 */
    /* 0f:71cc */     gb_push16(ctx, 0x71cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71cd:
    /* LD C,$ff */
    /* 0f:71cd */     ctx->c = 0xff;
    /* RST $38 */
    /* 0f:71cf */     gb_push16(ctx, 0x71d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d0:
    /* LD H,A */
    /* 0f:71d0 */     ctx->h = ctx->a;
    /* LD A,(HL) */
    /* 0f:71d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 0f:71d2 */     ctx->a = ctx->a;
    /* INC A */
    /* 0f:71d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRA */
    /* 0f:71d4 */     gb_rra(ctx);
    /* JR 95 */
    /* 0f:71d5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7236; return;
loc_7236:
    /* INC HL */
    /* 0f:7236 */     ctx->hl++;
    /* LDH ($FF00+$17),A */
    /* 0f:7237 */     gb_write8(ctx, 0xff17, ctx->a);
    /* LDH A,($FF00+$8f) */
    /* 0f:7239 */     ctx->a = gb_read8(ctx, 0xff8f);
    /* LD A,H */
    /* 0f:723b */     ctx->a = ctx->h;
    /* JP $c33e */
    /* 0f:723c */     gb_tick(ctx, 16);
    ctx->pc = 0xc33e; return;
}

/* Function at 0f:721b */
void func_0f_721b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x720d: goto loc_720d;
        case 0x720f: goto loc_720f;
        case 0x721b: goto loc_721b;
        case 0x7221: goto loc_7221;
        case 0x7222: goto loc_7222;
        case 0x7223: goto loc_7223;
        case 0x7224: goto loc_7224;
        default: break;
    }

loc_720d:
    /* LD A,H */
    /* 0f:720d */     ctx->a = ctx->h;
    /* RST $00 */
    /* 0f:720e */     gb_push16(ctx, 0x720f);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_720f:
    /* LD A,B */
    /* 0f:720f */     ctx->a = ctx->b;
    ctx->pc = 0x7210;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7210 in bank 15 */
    return;
loc_721b:
    /* INC A */
    /* 0f:721b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* POP BC */
    /* 0f:721c */     ctx->bc = gb_pop16(ctx);
    /* LD A,$80 */
    /* 0f:721d */     ctx->a = 0x80;
    /* LD A,A */
    /* 0f:721f */     ctx->a = ctx->a;
    /* RST $00 */
    /* 0f:7220 */     gb_push16(ctx, 0x7221);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7221:
    /* RST $38 */
    /* 0f:7221 */     gb_push16(ctx, 0x7222);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7222:
    /* JR C,-1 */
    /* 0f:7222 */     if (ctx->f_c) {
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
    /* 0f:7223 */     gb_push16(ctx, 0x7224);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7224:
    /* JR -25 */
    /* 0f:7224 */     gb_tick(ctx, 12);
    ctx->pc = 0x720d; return;
}

/* Function at 0f:722b */
void func_0f_722b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x722b: goto loc_722b;
        case 0x7233: goto loc_7233;
        case 0x7234: goto loc_7234;
        default: break;
    }

loc_722b:
    /* INC A */
    /* 0f:722b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,E */
    /* 0f:722c */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 0f:722d */     ctx->a = ctx->h;
    /* LD BC,$fffe */
    /* 0f:722e */     ctx->bc = 0xfffe;
    /* NOP */
    /* 0f:7231 */     /* NOP */
    /* RST $38 */
    /* 0f:7232 */     gb_push16(ctx, 0x7233);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7233:
    /* RET NZ */
    /* 0f:7233 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7234;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7234:
    /* CPL */
    /* 0f:7234 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH ($FF00+$23),A */
    /* 0f:7235 */     gb_write8(ctx, 0xff23, ctx->a);
    /* LDH ($FF00+$17),A */
    /* 0f:7237 */     gb_write8(ctx, 0xff17, ctx->a);
    /* LDH A,($FF00+$8f) */
    /* 0f:7239 */     ctx->a = gb_read8(ctx, 0xff8f);
    /* LD A,H */
    /* 0f:723b */     ctx->a = ctx->h;
    /* JP $c33e */
    /* 0f:723c */     gb_tick(ctx, 16);
    ctx->pc = 0xc33e; return;
}

/* Function at 0f:728f */
void func_0f_728f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x728f: goto loc_728f;
        case 0x7296: goto loc_7296;
        case 0x7298: goto loc_7298;
        default: break;
    }

loc_728f:
    /* LD A,$ff */
    /* 0f:728f */     ctx->a = 0xff;
    /* INC A */
    /* 0f:7291 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* EI */
    /* 0f:7292 */     ctx->ime_pending = 1;
    /* ADD A,$23 */
    /* 0f:7293 */     gb_add8(ctx, 0x23);
    /* RST $38 */
    /* 0f:7295 */     gb_push16(ctx, 0x7296);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7296:
    /* LD A,L */
    /* 0f:7296 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 0f:7297 */     gb_push16(ctx, 0x7298);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7298:
    /* LD SP,HL */
    /* 0f:7298 */     ctx->sp = ctx->hl;
    /* ADC A,A */
    /* 0f:7299 */     gb_adc8(ctx, ctx->a);
    /* OR $26 */
    /* 0f:729a */     gb_or8(ctx, 0x26);
    /* RETI */
    /* 0f:729c */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x729d in bank 15 */
    return;
}

/* Function at 0f:729f */
void func_0f_729f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x729f: goto loc_729f;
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

loc_729f:
    /* LD D,B */
    /* 0f:729f */     ctx->d = ctx->b;
    /* NOP */
    /* 0f:72a0 */     /* NOP */
    /* NOP */
    /* 0f:72a1 */     /* NOP */
    /* LD B,D */
    /* 0f:72a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:72a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:72a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:72a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:72a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x72c0; return;
loc_72c0:
    /* NOP */
    /* 0f:72c0 */     /* NOP */
    /* NOP */
    /* 0f:72c1 */     /* NOP */
    /* LD B,B */
    /* 0f:72c2 */     ctx->b = ctx->b;
    /* NOP */
    /* 0f:72c3 */     /* NOP */
    /* NOP */
    /* 0f:72c4 */     /* NOP */
    /* INC A */
    /* 0f:72c5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 0f:72c6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:72c7 */     ctx->b = ctx->d;
    /* LD A,(HL) */
    /* 0f:72c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0f:72c9 */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 0f:72ca */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 0f:72cb */     gb_sbc8(ctx, ctx->c);
    /* LD E,E */
    /* 0f:72cc */     ctx->e = ctx->e;
    /* AND H */
    /* 0f:72cd */     gb_and8(ctx, ctx->h);
    /* LD L,C */
    /* 0f:72ce */     ctx->l = ctx->c;
    /* SUB (HL) */
    /* 0f:72cf */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x72d0;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_72d0:
    /* NOP */
    /* 0f:72d0 */     /* NOP */
    /* INC C */
    /* 0f:72d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 0f:72d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 0f:72d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($0014),SP */
    /* 0f:72d4 */     gb_write16(ctx, 0x0014, ctx->sp);
    /* INC D */
    /* 0f:72d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0f:72d8 */     /* NOP */
    /* INC D */
    /* 0f:72d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0f:72da */     /* NOP */
    /* LD ($8000),SP */
    /* 0f:72db */     gb_write16(ctx, 0x8000, ctx->sp);
    /* NOP */
    /* 0f:72de */     /* NOP */
    /* CP B */
    /* 0f:72df */     gb_cp8(ctx, ctx->b);
    /* JR C,-1 */
    /* 0f:72e0 */     if (ctx->f_c) {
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
    /* 0f:72e1 */     gb_push16(ctx, 0x72e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e2:
    /* JR C,-1 */
    /* 0f:72e2 */     if (ctx->f_c) {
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
    /* 0f:72e3 */     gb_push16(ctx, 0x72e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e4:
    /* JR C,-1 */
    /* 0f:72e4 */     if (ctx->f_c) {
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
    /* 0f:72e5 */     gb_push16(ctx, 0x72e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e6:
    /* STOP */
    /* 0f:72e6 */     gb_stop(ctx);
    /* NOP */
    /* 0f:72e8 */     /* NOP */
    /* RST $38 */
    /* 0f:72e9 */     gb_push16(ctx, 0x72ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ea:
    /* LD HL,$43fe */
    /* 0f:72ea */     ctx->hl = 0x43fe;
    ctx->pc = 0x72ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72ed in bank 15 */
    return;
}

/* Function at 0f:72aa */
void func_0f_72aa(GBContext* ctx) {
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
    /* 0f:72aa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:72ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:72ac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:72ad */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:72ae */     /* NOP */
    /* NOP */
    /* 0f:72af */     /* NOP */
    /* NOP */
    /* 0f:72b0 */     /* NOP */
    /* NOP */
    /* 0f:72b1 */     /* NOP */
    /* LD B,D */
    /* 0f:72b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:72b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:72b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:72b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:72b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x72d0; return;
loc_72d0:
    /* NOP */
    /* 0f:72d0 */     /* NOP */
    /* INC C */
    /* 0f:72d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 0f:72d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 0f:72d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($0014),SP */
    /* 0f:72d4 */     gb_write16(ctx, 0x0014, ctx->sp);
    /* INC D */
    /* 0f:72d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0f:72d8 */     /* NOP */
    /* INC D */
    /* 0f:72d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0f:72da */     /* NOP */
    /* LD ($8000),SP */
    /* 0f:72db */     gb_write16(ctx, 0x8000, ctx->sp);
    /* NOP */
    /* 0f:72de */     /* NOP */
    /* CP B */
    /* 0f:72df */     gb_cp8(ctx, ctx->b);
    /* JR C,-1 */
    /* 0f:72e0 */     if (ctx->f_c) {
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
    /* 0f:72e1 */     gb_push16(ctx, 0x72e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e2:
    /* JR C,-1 */
    /* 0f:72e2 */     if (ctx->f_c) {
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
    /* 0f:72e3 */     gb_push16(ctx, 0x72e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e4:
    /* JR C,-1 */
    /* 0f:72e4 */     if (ctx->f_c) {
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
    /* 0f:72e5 */     gb_push16(ctx, 0x72e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e6:
    /* STOP */
    /* 0f:72e6 */     gb_stop(ctx);
    /* NOP */
    /* 0f:72e8 */     /* NOP */
    /* RST $38 */
    /* 0f:72e9 */     gb_push16(ctx, 0x72ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ea:
    /* LD HL,$43fe */
    /* 0f:72ea */     ctx->hl = 0x43fe;
    ctx->pc = 0x72ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72ed in bank 15 */
    return;
}

/* Function at 0f:72ee */
void func_0f_72ee(GBContext* ctx) {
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
    /* 0f:72ee */     ctx->b = ctx->a;
    /* LD HL,SP+-121 */
    /* 0f:72ef */     gb_ld_hl_sp_n(ctx, -121);
    /* RST $38 */
    /* 0f:72f1 */     gb_push16(ctx, 0x72f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f2:
    /* LD B,E */
    /* 0f:72f2 */     ctx->b = ctx->e;
    /* RST $38 */
    /* 0f:72f3 */     gb_push16(ctx, 0x72f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f4:
    /* LDH ($FF00+$7f),A */
    /* 0f:72f4 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* OR B */
    /* 0f:72f6 */     gb_or8(ctx, ctx->b);
    /* CCF */
    /* 0f:72f7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),B */
    /* 0f:72f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x72f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72f9:
    /* LD E,A */
    /* 0f:72f9 */     ctx->e = ctx->a;
    /* LD (HL),C */
    /* 0f:72fa */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD E,(HL) */
    /* 0f:72fb */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 0f:72fc */     ctx->h = ctx->e;
    /* LD A,H */
    /* 0f:72fd */     ctx->a = ctx->h;
    /* RST $00 */
    /* 0f:72fe */     gb_push16(ctx, 0x72ff);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ff:
    /* LD A,B */
    /* 0f:72ff */     ctx->a = ctx->b;
    /* ADD A,A */
    /* 0f:7300 */     gb_add8(ctx, ctx->a);
    /* LD HL,SP+-106 */
    /* 0f:7301 */     gb_ld_hl_sp_n(ctx, -106);
    /* LD SP,HL */
    /* 0f:7303 */     ctx->sp = ctx->hl;
    /* OR B */
    /* 0f:7304 */     gb_or8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:7305 */     gb_push16(ctx, 0x7306);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7306:
    /* AND B */
    /* 0f:7306 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:7307 */     gb_push16(ctx, 0x7308);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7308:
    /* AND B */
    /* 0f:7308 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:7309 */     gb_push16(ctx, 0x730a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730a:
    /* ADD A,E */
    /* 0f:730a */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:730b */     gb_push16(ctx, 0x730c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730c:
    /* ADD A,A */
    /* 0f:730c */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:730d */     gb_push16(ctx, 0x730e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730e:
    /* ADD A,A */
    /* 0f:730e */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:730f */     gb_push16(ctx, 0x7310);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7310:
    /* JR -25 */
    /* 0f:7310 */     gb_tick(ctx, 12);
    ctx->pc = 0x72f9; return;
}

/* Function at 0f:7394 */
void func_0f_7394(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7394: goto loc_7394;
        case 0x7396: goto loc_7396;
        case 0x739e: goto loc_739e;
        case 0x739f: goto loc_739f;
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
    /* OR E */
    /* 0f:7394 */     gb_or8(ctx, ctx->e);
    /* CP $db */
    /* 0f:7395 */     gb_cp8(ctx, 0xdb);
    /* ADC A,$3b */
    /* 0f:7397 */     gb_adc8(ctx, 0x3b);
    /* LD C,$ee */
    /* 0f:7399 */     ctx->c = 0xee;
    /* LD C,$f1 */
    /* 0f:739b */     ctx->c = 0xf1;
    /* NOP */
    /* 0f:739d */     /* NOP */
    ctx->pc = 0x739e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_739e; /* fallthrough */
loc_7396:
loc_739e:
    /* RST $38 */
    /* 0f:739e */     gb_push16(ctx, 0x739f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_739f:
    /* NOP */
    /* 0f:739f */     /* NOP */
    /* NOP */
    /* 0f:73a0 */     /* NOP */
    /* NOP */
    /* 0f:73a1 */     /* NOP */
    /* LD B,D */
    /* 0f:73a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:73a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:73a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:73a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:73a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x73c0; return;
loc_73c0:
    /* ADD HL,SP */
    /* 0f:73c0 */     gb_add16(ctx, ctx->sp);
    /* LD B,(HL) */
    /* 0f:73c1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD BC,$013a */
    /* 0f:73c2 */     ctx->bc = 0x013a;
    /* LD (BC),A */
    /* 0f:73c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$4162 */
    /* 0f:73c6 */     ctx->bc = 0x4162;
    /* SUB D */
    /* 0f:73c9 */     gb_sub8(ctx, ctx->d);
    /* JR NZ,-46 */
    /* 0f:73ca */     if (!ctx->f_z) {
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
    /* 0f:73cc */     /* NOP */
    /* LD D,D */
    /* 0f:73cd */     ctx->d = ctx->d;
    /* NOP */
    /* 0f:73ce */     /* NOP */
    /* LD H,C */
    /* 0f:73cf */     ctx->h = ctx->c;
    ctx->pc = 0x73d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73d0:
    /* JR Z,-60 */
    /* 0f:73d0 */     if (ctx->f_z) {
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
    /* 0f:73d2 */     ctx->l = ctx->b;
    /* SUB H */
    /* 0f:73d3 */     gb_sub8(ctx, ctx->h);
    /* RET C */
    /* 0f:73d4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x73d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73d5:
    /* INC H */
    /* 0f:73d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,B */
    /* 0f:73d6 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0f:73d7 */     ctx->a = ctx->b;
    /* NOP */
    /* 0f:73d8 */     /* NOP */
    /* LD B,B */
    /* 0f:73d9 */     ctx->b = ctx->b;
    /* NOP */
    /* 0f:73da */     /* NOP */
    /* LD B,B */
    /* 0f:73db */     ctx->b = ctx->b;
    /* NOP */
    /* 0f:73dc */     /* NOP */
    /* LD B,B */
    /* 0f:73dd */     ctx->b = ctx->b;
    /* LD BC,$1c80 */
    /* 0f:73de */     ctx->bc = 0x1c80;
    /* RST $38 */
    /* 0f:73e1 */     gb_push16(ctx, 0x73e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e2:
    /* INC E */
    /* 0f:73e2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:73e3 */     gb_push16(ctx, 0x73e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e4:
    /* LD ($00ff),SP */
    /* 0f:73e4 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 0f:73e7 */     gb_push16(ctx, 0x73e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e8:
    /* STOP */
    /* 0f:73e8 */     gb_stop(ctx);
    /* ADC A,H */
    /* 0f:73ea */     gb_adc8(ctx, ctx->h);
    /* LD A,A */
    /* 0f:73eb */     ctx->a = ctx->a;
    /* JP NZ,$e23f */
    /* 0f:73ec */     if (!ctx->f_z) {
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
    /* 0f:73ef */     gb_rra(ctx);
    /* POP HL */
    /* 0f:73f0 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 0f:73f1 */     gb_push16(ctx, 0x73f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73f2:
    /* JP $23ff */
    /* 0f:73f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x23ff; return;
}

/* Function at 0f:73aa */
void func_0f_73aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7396: goto loc_7396;
        case 0x73aa: goto loc_73aa;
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
    /* warning: fallthrough to unanalyzed code at 0x739e in bank 15 */
    return;
loc_73aa:
    /* INC H */
    /* 0f:73aa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:73ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 0f:73ac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:73ad */     ctx->b = ctx->d;
    /* NOP */
    /* 0f:73ae */     /* NOP */
    /* NOP */
    /* 0f:73af */     /* NOP */
    /* NOP */
    /* 0f:73b0 */     /* NOP */
    /* NOP */
    /* 0f:73b1 */     /* NOP */
    /* LD B,D */
    /* 0f:73b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 0f:73b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 0f:73b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 0f:73b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0f:73b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x73d0; return;
loc_73d0:
    /* JR Z,-60 */
    /* 0f:73d0 */     if (ctx->f_z) {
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
    /* 0f:73d2 */     ctx->l = ctx->b;
    /* SUB H */
    /* 0f:73d3 */     gb_sub8(ctx, ctx->h);
    /* RET C */
    /* 0f:73d4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x73d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73d5:
    /* INC H */
    /* 0f:73d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,B */
    /* 0f:73d6 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0f:73d7 */     ctx->a = ctx->b;
    /* NOP */
    /* 0f:73d8 */     /* NOP */
    /* LD B,B */
    /* 0f:73d9 */     ctx->b = ctx->b;
    /* NOP */
    /* 0f:73da */     /* NOP */
    /* LD B,B */
    /* 0f:73db */     ctx->b = ctx->b;
    /* NOP */
    /* 0f:73dc */     /* NOP */
    /* LD B,B */
    /* 0f:73dd */     ctx->b = ctx->b;
    /* LD BC,$1c80 */
    /* 0f:73de */     ctx->bc = 0x1c80;
    /* RST $38 */
    /* 0f:73e1 */     gb_push16(ctx, 0x73e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e2:
    /* INC E */
    /* 0f:73e2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0f:73e3 */     gb_push16(ctx, 0x73e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e4:
    /* LD ($00ff),SP */
    /* 0f:73e4 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 0f:73e7 */     gb_push16(ctx, 0x73e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e8:
    /* STOP */
    /* 0f:73e8 */     gb_stop(ctx);
    /* ADC A,H */
    /* 0f:73ea */     gb_adc8(ctx, ctx->h);
    /* LD A,A */
    /* 0f:73eb */     ctx->a = ctx->a;
    /* JP NZ,$e23f */
    /* 0f:73ec */     if (!ctx->f_z) {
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
    /* 0f:73ef */     gb_rra(ctx);
    /* POP HL */
    /* 0f:73f0 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 0f:73f1 */     gb_push16(ctx, 0x73f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73f2:
    /* JP $23ff */
    /* 0f:73f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x23ff; return;
}

/* Function at 0f:73ee */
void func_0f_73ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73ee: goto loc_73ee;
        case 0x73ef: goto loc_73ef;
        case 0x73f2: goto loc_73f2;
        default: break;
    }

loc_73ee:
    /* LDH (C),A */
    /* 0f:73ee */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x73ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73ef:
    /* RRA */
    /* 0f:73ef */     gb_rra(ctx);
    /* POP HL */
    /* 0f:73f0 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 0f:73f1 */     gb_push16(ctx, 0x73f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73f2:
    /* JP $23ff */
    /* 0f:73f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x23ff; return;
}

/* Function at 0f:7450 */
void func_0f_7450(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7446: goto loc_7446;
        case 0x7450: goto loc_7450;
        default: break;
    }

loc_7446:
    /* LD ($08fe),SP */
    /* 0f:7446 */     gb_write16(ctx, 0x08fe, ctx->sp);
    ctx->pc = 0x7449;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7449 in bank 15 */
    return;
loc_7450:
    /* LD A,(BC) */
    /* 0f:7450 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$16 */
    /* 0f:7451 */     ctx->b = 0x16;
    /* INC C */
    /* 0f:7453 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC (HL) */
    /* 0f:7454 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC C */
    /* 0f:7455 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,L */
    /* 0f:7456 */     ctx->l = ctx->l;
    /* JR -19 */
    /* 0f:7457 */     gb_tick(ctx, 12);
    ctx->pc = 0x7446; return;
}

/* Function at 0f:745a */
void func_0f_745a(GBContext* ctx) {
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
    /* 0f:741d */     gb_push16(ctx, 0x741e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_741e:
    /* PUSH HL */
    /* 0f:741e */     gb_push16(ctx, ctx->hl);
    /* RST $38 */
    /* 0f:741f */     gb_push16(ctx, 0x7420);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7420:
    /* RST $38 */
    /* 0f:7420 */     gb_push16(ctx, 0x7421);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7421:
    /* LD HL,SP+-50 */
    /* 0f:7421 */     gb_ld_hl_sp_n(ctx, -50);
    /* ADC A,L */
    /* 0f:7423 */     gb_adc8(ctx, ctx->l);
    ctx->pc = 0x7424;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7424 in bank 15 */
    return;
loc_745a:
    /* RLA */
    /* 0f:745a */     gb_rla(ctx);
    /* LD HL,SP+19 */
    /* 0f:745b */     gb_ld_hl_sp_n(ctx, 19);
    /* INC A */
    /* 0f:745d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET C */
    /* 0f:745e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x745f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_745f:
    /* CCF */
    /* 0f:745f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD D,B */
    /* 0f:7460 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 0f:7461 */     ctx->h = ctx->b;
    /* LD L,B */
    /* 0f:7462 */     ctx->l = ctx->b;
    /* JR NC,44 */
    /* 0f:7463 */     if (!ctx->f_c) {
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
    /* 0f:7465 */     if (!ctx->f_c) {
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
    /* 0f:7467 */     gb_tick(ctx, 12);
    ctx->pc = 0x7420; return;
loc_7491:
    /* RST $38 */
    /* 0f:7491 */     gb_push16(ctx, 0x7492);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7492:
    /* RST $38 */
    /* 0f:7492 */     gb_push16(ctx, 0x7493);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7493:
    /* RST $38 */
    /* 0f:7493 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7494:
    /* INC C */
    /* 0f:7494 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0f:7495 */     gb_push16(ctx, 0x7496);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7496:
    /* NOP */
    /* 0f:7496 */     /* NOP */
    /* RST $38 */
    /* 0f:7497 */     gb_push16(ctx, 0x7498);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7498:
    /* NOP */
    /* 0f:7498 */     /* NOP */
    /* RST $38 */
    /* 0f:7499 */     gb_push16(ctx, 0x749a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749a:
    /* LDH ($FF00+$ff),A */
    /* 0f:749a */     gb_write8(ctx, 0xffff, ctx->a);
    /* RST $18 */
    /* 0f:749c */     gb_push16(ctx, 0x749d);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749d:
    /* JR C,23 */
    /* 0f:749d */     if (ctx->f_c) {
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
    /* 0f:749f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC A */
    /* 0f:74a0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:74a1 */     gb_push16(ctx, 0x74a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74a2:
    /* LD B,E */
    /* 0f:74a2 */     ctx->b = ctx->e;
    /* JP $81f9 */
    /* 0f:74a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x81f9; return;
loc_74b6:
    /* warning: fallthrough to unanalyzed code at 0x74a6 in bank 15 */
    return;
}

/* Function at 0f:7527 */
void func_0f_7527(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752a: goto loc_752a;
        default: break;
    }

loc_7527:
    /* SBC A,A */
    /* 0f:7527 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x7528;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7528:
    /* LD SP,HL */
    /* 0f:7528 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 0f:7529 */     gb_push16(ctx, 0x752a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_752a:
    /* JP $07fe */
    /* 0f:752a */     gb_tick(ctx, 16);
    ctx->pc = 0x07fe; return;
}

/* Function at 0f:7562 */
void func_0f_7562(GBContext* ctx) {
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
    /* 0f:7528 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 0f:7529 */     gb_push16(ctx, 0x752a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_752a:
    /* JP $07fe */
    /* 0f:752a */     gb_tick(ctx, 16);
    ctx->pc = 0x07fe; return;
loc_754e:
    /* RST $38 */
    /* 0f:754e */     gb_push16(ctx, 0x754f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_754f:
    /* RST $38 */
    /* 0f:754f */     gb_push16(ctx, 0x7550);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7550:
    /* RST $10 */
    /* 0f:7550 */     gb_push16(ctx, 0x7551);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7551:
    /* CCF */
    /* 0f:7551 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NC */
    /* 0f:7552 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7553;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7553:
    /* JR C,-45 */
    /* 0f:7553 */     if (ctx->f_c) {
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
    /* 0f:7555 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* POP AF */
    /* 0f:7556 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$e8 */
    /* 0f:7557 */     ctx->e = 0xe8;
    /* RRA */
    /* 0f:7559 */     gb_rra(ctx);
    /* LD H,H */
    /* 0f:755a */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 0f:755b */     gb_sbc8(ctx, ctx->a);
    /* LD (BC),A */
    /* 0f:755c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0f:755d */     gb_push16(ctx, 0x755e);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_755e:
    /* RST $38 */
    /* 0f:755e */     gb_push16(ctx, 0x755f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_755f:
    /* RST $38 */
    /* 0f:755f */     gb_push16(ctx, 0x7560);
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
    /* 0f:7562 */     ctx->bc--;
    /* INC E */
    /* 0f:7563 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SRL r */
    /* 0f:7564 */     ctx->h = gb_srl(ctx, ctx->h);
    /* ADC A,A */
    /* 0f:7566 */     gb_adc8(ctx, ctx->a);
    /* LD A,B */
    /* 0f:7567 */     ctx->a = ctx->b;
    /* RLA */
    /* 0f:7568 */     gb_rla(ctx);
    /* LD HL,SP+38 */
    /* 0f:7569 */     gb_ld_hl_sp_n(ctx, 38);
    /* LD SP,HL */
    /* 0f:756b */     ctx->sp = ctx->hl;
    /* LD B,B */
    /* 0f:756c */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0f:756d */     gb_push16(ctx, 0x756e);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_756e:
    /* RST $38 */
    /* 0f:756e */     gb_push16(ctx, 0x756f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_756f:
    /* RST $38 */
    /* 0f:756f */     gb_push16(ctx, 0x7570);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7570:
    /* RST $18 */
    /* 0f:7570 */     gb_push16(ctx, 0x7571);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7571:
    /* JR C,-37 */
    /* 0f:7571 */     if (ctx->f_c) {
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
    /* 0f:7573 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RETI */
    /* 0f:7574 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_0f_7575(ctx);
    return;
}

/* Function at 0f:7575 */
void func_0f_7575(GBContext* ctx) {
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
    /* 0f:43f3 */     /* NOP */
    /* NOP */
    /* 0f:43f4 */     /* NOP */
    /* NOP */
    /* 0f:43f5 */     /* NOP */
    /* NOP */
    /* 0f:43f6 */     /* NOP */
    /* NOP */
    /* 0f:43f7 */     /* NOP */
    /* NOP */
    /* 0f:43f8 */     /* NOP */
    /* NOP */
    /* 0f:43f9 */     /* NOP */
    /* NOP */
    /* 0f:43fa */     /* NOP */
    /* NOP */
    /* 0f:43fb */     /* NOP */
    /* NOP */
    /* 0f:43fc */     /* NOP */
    /* NOP */
    /* 0f:43fd */     /* NOP */
    /* NOP */
    /* 0f:43fe */     /* NOP */
    /* NOP */
    /* 0f:43ff */     /* NOP */
    /* RST $38 */
    /* 0f:4400 */     gb_push16(ctx, 0x4401);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4401:
    /* RLCA */
    /* 0f:4401 */     gb_rlca(ctx);
    /* RST $38 */
    /* 0f:4402 */     gb_push16(ctx, 0x4403);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4403:
    /* RRA */
    /* 0f:4403 */     gb_rra(ctx);
    /* RST $38 */
    /* 0f:4404 */     gb_push16(ctx, 0x4405);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4405:
    /* JR NC,-1 */
    /* 0f:4405 */     if (!ctx->f_c) {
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
    /* 0f:4406 */     gb_push16(ctx, 0x4407);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4407:
    /* LD H,B */
    /* 0f:4407 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 0f:4408 */     gb_push16(ctx, 0x4409);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4409:
    /* LD B,B */
    /* 0f:4409 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0f:440a */     gb_push16(ctx, 0x440b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440b:
    /* RET NZ */
    /* 0f:440b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x440c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440c:
    /* RST $38 */
    /* 0f:440c */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440d:
    /* RET NZ */
    /* 0f:440d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x440e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440e:
    /* RST $38 */
    /* 0f:440e */     gb_push16(ctx, 0x440f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440f:
    /* RET NZ */
    /* 0f:440f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4410;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4410:
    /* RST $38 */
    /* 0f:4410 */     gb_push16(ctx, 0x4411);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4411:
    /* ADD A,B */
    /* 0f:4411 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:4412 */     gb_push16(ctx, 0x4413);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4413:
    /* LDH ($FF00+$ff),A */
    /* 0f:4413 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 0f:4415 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LD A,B */
    /* 0f:4417 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 0f:4418 */     gb_push16(ctx, 0x4419);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4419:
    /* LD A,B */
    /* 0f:4419 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 0f:441a */     gb_push16(ctx, 0x441b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441b:
    /* LD SP,$02ff */
    /* 0f:441b */     ctx->sp = 0x02ff;
    /* RST $38 */
    /* 0f:441e */     gb_push16(ctx, 0x441f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441f:
    /* LD (BC),A */
    /* 0f:441f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0f:4420 */     gb_push16(ctx, 0x4421);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4421:
    /* NOP */
    /* 0f:4421 */     /* NOP */
    /* RST $38 */
    /* 0f:4422 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4423:
    /* NOP */
    /* 0f:4423 */     /* NOP */
    /* RST $38 */
    /* 0f:4424 */     gb_push16(ctx, 0x4425);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4425:
    /* JR NC,-1 */
    /* 0f:4425 */     if (!ctx->f_c) {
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
    /* 0f:4426 */     gb_push16(ctx, 0x4427);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4427:
    /* STOP */
    /* 0f:4427 */     gb_stop(ctx);
    /* JR -1 */
    /* 0f:4429 */     gb_tick(ctx, 12);
    ctx->pc = 0x442a; return;
loc_442a:
    /* RST $38 */
    /* 0f:442a */     gb_push16(ctx, 0x442b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442b:
    /* SBC A,B */
    /* 0f:442b */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 0f:442c */     gb_push16(ctx, 0x442d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442d:
    /* ADC A,L */
    /* 0f:442d */     gb_adc8(ctx, ctx->l);
    /* RST $38 */
    /* 0f:442e */     gb_push16(ctx, 0x442f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442f:
    /* ADC A,A */
    /* 0f:442f */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 0f:4430 */     gb_push16(ctx, 0x4431);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4431:
    /* NOP */
    /* 0f:4431 */     /* NOP */
    /* RST $38 */
    /* 0f:4432 */     gb_push16(ctx, 0x4433);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4433:
    /* NOP */
    /* 0f:4433 */     /* NOP */
    /* RST $38 */
    /* 0f:4434 */     gb_push16(ctx, 0x4435);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4435:
    /* LD (HL),B */
    /* 0f:4435 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0f:4436 */     gb_push16(ctx, 0x4437);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4437:
    /* LD (HL),B */
    /* 0f:4437 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0f:4438 */     gb_push16(ctx, 0x4439);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4439:
    /* LDH ($FF00+$ff),A */
    /* 0f:4439 */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x443b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x443b in bank 15 */
    return;
loc_7575:
    /* LD A,$90 */
    /* 0f:7575 */     ctx->a = 0x90;
    /* LD A,A */
    /* 0f:7577 */     ctx->a = ctx->a;
    /* JR NC,-1 */
    /* 0f:7578 */     if (!ctx->f_c) {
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
    /* 0f:7579 */     gb_push16(ctx, 0x757a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757a:
    /* LD H,B */
    /* 0f:757a */     ctx->h = ctx->b;
    /* RST $38 */
    /* 0f:757b */     gb_push16(ctx, 0x757c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757c:
    /* RET NZ */
    /* 0f:757c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x757d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_757d:
    /* RST $38 */
    /* 0f:757d */     gb_push16(ctx, 0x757e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757e:
    /* RST $38 */
    /* 0f:757e */     gb_push16(ctx, 0x757f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757f:
    /* RST $38 */
    /* 0f:757f */     gb_push16(ctx, 0x7580);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7580:
    /* RET NC */
    /* 0f:7580 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7581;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7581:
    /* LDH ($FF00+$73),A */
    /* 0f:7581 */     gb_write8(ctx, 0xff73, ctx->a);
    /* JP $43f3 */
    /* 0f:7583 */     gb_tick(ctx, 16);
    ctx->pc = 0x43f3; return;
}

/* Function at 0f:7642 */
void func_0f_7642(GBContext* ctx) {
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
    /* 0f:75ff */     ctx->a = ctx->a;
    /* CP $f1 */
    /* 0f:7600 */     gb_cp8(ctx, 0xf1);
    /* ADC A,A */
    /* 0f:7602 */     gb_adc8(ctx, ctx->a);
    /* RST $08 */
    /* 0f:7603 */     gb_push16(ctx, 0x7604);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7604:
    /* LD D,L */
    /* 0f:7604 */     ctx->d = ctx->l;
    ctx->pc = 0x7605;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7605 in bank 15 */
    return;
loc_7642:
    /* ADC A,B */
    /* 0f:7642 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0f:7643 */     /* NOP */
    ctx->pc = 0x7644;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7644:
    /* PUSH DE */
    /* 0f:7644 */     gb_push16(ctx, ctx->de);
    /* LD ($887f),SP */
    /* 0f:7645 */     gb_write16(ctx, 0x887f, ctx->sp);
    /* LD ($ffdd),A */
    /* 0f:7648 */     gb_write8(ctx, 0xffdd, ctx->a);
    /* RST $38 */
    /* 0f:764b */     gb_push16(ctx, 0x764c);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764c:
    /* LD (HL),B */
    /* 0f:764c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0f:764d */     gb_push16(ctx, 0x764e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764e:
    /* NOP */
    /* 0f:764e */     /* NOP */
    /* RST $38 */
    /* 0f:764f */     gb_push16(ctx, 0x7650);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7650:
    /* JR C,-16 */
    /* 0f:7650 */     if (ctx->f_c) {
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
    /* 0f:7652 */     if (!ctx->f_z) {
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
    /* 0f:7654 */     gb_write8(ctx, ctx->hl, 0xe0);
    /* INC A */
    /* 0f:7656 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$30),A */
    /* 0f:7657 */     gb_write8(ctx, 0xff30, ctx->a);
    /* ADD SP,40 */
    /* 0f:7659 */     gb_add_sp(ctx, 40);
    /* LDH A,($FF00+$3f) */
    /* 0f:765b */     ctx->a = gb_read8(ctx, 0xff3f);
    /* LDH A,($FF00+$34) */
    /* 0f:765d */     ctx->a = gb_read8(ctx, 0xff34);
    /* LD HL,SP+0 */
    /* 0f:765f */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0f:7661 */     /* NOP */
    /* JR 0 */
    /* 0f:7662 */     gb_tick(ctx, 12);
    ctx->pc = 0x7664; return;
loc_7664:
    /* JR Z,16 */
    /* 0f:7664 */     if (ctx->f_z) {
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
    /* 0f:7666 */     ctx->b = ctx->b;
    /* JR NC,-106 */
    /* 0f:7667 */     if (!ctx->f_c) {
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
    /* 0f:7669 */     ctx->h = ctx->b;
    /* CALL C,$48e0 */
    /* 0f:766a */     if (ctx->f_c) {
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
    /* 0f:766d */     ctx->a = gb_read8(ctx, 0xff20);
    /* LDH A,($FF00+$14) */
    /* 0f:766f */     ctx->a = gb_read8(ctx, 0xff14);
    /* RRCA */
    /* 0f:7671 */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 0f:7672 */     ctx->e = 0x07;
    /* DEC SP */
    /* 0f:7674 */     ctx->sp--;
    /* RLCA */
    /* 0f:7675 */     gb_rlca(ctx);
    ctx->pc = 0x7676;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7676:
    /* LD C,A */
    /* 0f:7676 */     ctx->c = ctx->a;
    /* NOP */
    /* 0f:7677 */     /* NOP */
    /* INC C */
    /* 0f:7678 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0f:7679 */     /* NOP */
    /* LD ($0000),SP */
    /* 0f:767a */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 0f:767d */     /* NOP */
    /* NOP */
    /* 0f:767e */     /* NOP */
    /* NOP */
    /* 0f:767f */     /* NOP */
    /* INC BC */
    /* 0f:7680 */     ctx->bc++;
    ctx->pc = 0x7681;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7681 in bank 15 */
    return;
}

/* Function at 0f:76af */
void func_0f_76af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76af: goto loc_76af;
        case 0x76b6: goto loc_76b6;
        case 0x76b8: goto loc_76b8;
        default: break;
    }

loc_76af:
    /* LD A,$ff */
    /* 0f:76af */     ctx->a = 0xff;
    /* INC A */
    /* 0f:76b1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* EI */
    /* 0f:76b2 */     ctx->ime_pending = 1;
    /* ADD A,$23 */
    /* 0f:76b3 */     gb_add8(ctx, 0x23);
    /* RST $38 */
    /* 0f:76b5 */     gb_push16(ctx, 0x76b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76b6:
    /* LD A,L */
    /* 0f:76b6 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 0f:76b7 */     gb_push16(ctx, 0x76b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76b8:
    /* LD SP,HL */
    /* 0f:76b8 */     ctx->sp = ctx->hl;
    /* ADC A,A */
    /* 0f:76b9 */     gb_adc8(ctx, ctx->a);
    /* OR $26 */
    /* 0f:76ba */     gb_or8(ctx, 0x26);
    /* RETI */
    /* 0f:76bc */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x76bd in bank 15 */
    return;
}

/* Function at 0f:770a */
void func_0f_770a(GBContext* ctx) {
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
    /* 0f:770a */     gb_add16(ctx, ctx->sp);
    /* CP $76 */
    /* 0f:770b */     gb_cp8(ctx, 0x76);
    /* RST $28 */
    /* 0f:770d */     gb_push16(ctx, 0x770e);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770e:
    /* DI */
    /* 0f:770e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* POP BC */
    /* 0f:770f */     ctx->bc = gb_pop16(ctx);
    /* ADD A,(HL) */
    /* 0f:7710 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $08 */
    /* 0f:7711 */     gb_push16(ctx, 0x7712);
    ctx->pc = 0x08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7712:
    /* LD H,H */
    /* 0f:7712 */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 0f:7713 */     gb_sbc8(ctx, ctx->a);
    /* CALL Z,$78ff */
    /* 0f:7714 */     if (ctx->f_z) {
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
    /* 0f:7717 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 0f:7718 */     gb_tick(ctx, 12);
    ctx->pc = 0x7759; return;
loc_7759:
    /* RLA */
    /* 0f:7759 */     gb_rla(ctx);
    /* INC D */
    /* 0f:775a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 0f:775b */     gb_rrca(ctx);
    ctx->pc = 0x775c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x775c in bank 15 */
    return;
}

/* Function at 0f:771a */
void func_0f_771a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x771a: goto loc_771a;
        case 0x771d: goto loc_771d;
        case 0x7fe0: goto loc_7fe0;
        case 0x7fe1: goto loc_7fe1;
        default: break;
    }

loc_771a:
    /* CALL Z,$ae3f */
    /* 0f:771a */     if (ctx->f_z) {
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
    /* 0f:771d */     ctx->b = ctx->e;
    /* DEC (HL) */
    /* 0f:771e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $7fe0 */
    /* 0f:771f */     gb_tick(ctx, 16);
    ctx->pc = 0x7fe0; return;
loc_7fe0:
    /* RST $20 */
    /* 0f:7fe0 */     gb_push16(ctx, 0x7fe1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fe1:
    /* NOP */
    /* 0f:7fe1 */     /* NOP */
    ctx->pc = 0x7fe2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7fe2 in bank 15 */
    return;
}

/* Function at 0f:7724 */
void func_0f_7724(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7724: goto loc_7724;
        case 0x7726: goto loc_7726;
        default: break;
    }

loc_7724:
    /* LD D,E */
    /* 0f:7724 */     ctx->d = ctx->e;
    /* RST $20 */
    /* 0f:7725 */     gb_push16(ctx, 0x7726);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7726:
    /* XOR L */
    /* 0f:7726 */     gb_xor8(ctx, ctx->l);
    /* JP $c7b9 */
    /* 0f:7727 */     gb_tick(ctx, 16);
    ctx->pc = 0xc7b9; return;
}

/* Function at 0f:789f */
void func_0f_789f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x789f: goto loc_789f;
        case 0x78a7: goto loc_78a7;
        case 0x78ab: goto loc_78ab;
        default: break;
    }

loc_789f:
    /* ADD SP,0 */
    /* 0f:789f */     gb_add_sp(ctx, 0);
    /* NOP */
    /* 0f:78a1 */     /* NOP */
    /* INC A */
    /* 0f:78a2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0f:78a3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 0f:78a4 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 0f:78a5 */     ctx->b = ctx->d;
    /* RST $10 */
    /* 0f:78a6 */     gb_push16(ctx, 0x78a7);
    ctx->pc = 0x10;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a7:
    /* ADD A,C */
    /* 0f:78a7 */     gb_add8(ctx, ctx->c);
    /* JP Z,$a681 */
    /* 0f:78a8 */     if (ctx->f_z) {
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
    /* 0f:78ab */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x78ac in bank 15 */
    return;
}

/* Function at 0f:78ff */
void func_0f_78ff(GBContext* ctx) {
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
    /* SUB (HL) */
    /* 0f:78ff */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,B */
    /* 0f:7900 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0f:7901 */     gb_adc8(ctx, ctx->b);
    /* AND H */
    /* 0f:7902 */     gb_and8(ctx, ctx->h);
    /* ADD A,H */
    /* 0f:7903 */     gb_add8(ctx, ctx->h);
    /* LD (HL),E */
    /* 0f:7904 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD B,E */
    /* 0f:7905 */     ctx->b = ctx->e;
    /* LD A,(HL-) */
    /* 0f:7906 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0f:7906 */     ctx->hl--;
    /* JR NZ,47 */
    /* 0f:7907 */     if (!ctx->f_z) {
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
    /* 0f:7909 */     if (!ctx->f_c) {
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
    /* 0f:790b */     ctx->d = ctx->d;
    /* RST $38 */
    /* 0f:790c */     gb_push16(ctx, 0x790d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790d:
    /* SBC A,H */
    /* 0f:790d */     gb_sbc8(ctx, ctx->h);
    ctx->pc = 0x790e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x790e in bank 15 */
    return;
loc_7938:
    /* ADD SP,-24 */
    /* 0f:7938 */     gb_add_sp(ctx, -24);
    /* LD E,H */
    /* 0f:793a */     ctx->e = ctx->h;
    /* INC C */
    /* 0f:793b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,($ad02) */
    /* 0f:793c */     ctx->a = gb_read8(ctx, 0xad02);
    /* LD D,C */
    /* 0f:793f */     ctx->d = ctx->c;
    /* LD D,$0c */
    /* 0f:7940 */     ctx->d = 0x0c;
    /* JR 8 */
    /* 0f:7942 */     gb_tick(ctx, 12);
    ctx->pc = 0x794c; return;
loc_794c:
    /* CCF */
    /* 0f:794c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,$00 */
    /* 0f:794d */     ctx->a = 0x00;
    /* NOP */
    /* 0f:794f */     /* NOP */
    /* DAA */
    /* 0f:7950 */     gb_daa(ctx);
    /* INC BC */
    /* 0f:7951 */     ctx->bc++;
    ctx->pc = 0x7952;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7952 in bank 15 */
    return;
loc_7978:
    /* LD B,H */
    /* 0f:7978 */     ctx->b = ctx->h;
    /* ADD A,H */
    /* 0f:7979 */     gb_add8(ctx, ctx->h);
    ctx->pc = 0x797a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x797a in bank 15 */
    return;
}

/* Function at 0f:792f */
void func_0f_792f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x792f: goto loc_792f;
        case 0x7934: goto loc_7934;
        case 0x7938: goto loc_7938;
        case 0x794c: goto loc_794c;
        default: break;
    }

loc_792f:
    /* INC (HL) */
    /* 0f:792f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND B */
    /* 0f:7930 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 0f:7931 */     ctx->h = ctx->b;
    /* LD B,B */
    /* 0f:7932 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 0f:7933 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7934;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7934:
    /* ADC A,H */
    /* 0f:7934 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 0f:7935 */     gb_adc8(ctx, ctx->h);
    /* INC D */
    /* 0f:7936 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0f:7937 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7938;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7938:
    /* ADD SP,-24 */
    /* 0f:7938 */     gb_add_sp(ctx, -24);
    /* LD E,H */
    /* 0f:793a */     ctx->e = ctx->h;
    /* INC C */
    /* 0f:793b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,($ad02) */
    /* 0f:793c */     ctx->a = gb_read8(ctx, 0xad02);
    /* LD D,C */
    /* 0f:793f */     ctx->d = ctx->c;
    /* LD D,$0c */
    /* 0f:7940 */     ctx->d = 0x0c;
    /* JR 8 */
    /* 0f:7942 */     gb_tick(ctx, 12);
    ctx->pc = 0x794c; return;
loc_794c:
    /* CCF */
    /* 0f:794c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,$00 */
    /* 0f:794d */     ctx->a = 0x00;
    /* NOP */
    /* 0f:794f */     /* NOP */
    /* DAA */
    /* 0f:7950 */     gb_daa(ctx);
    /* INC BC */
    /* 0f:7951 */     ctx->bc++;
    ctx->pc = 0x7952;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7952 in bank 15 */
    return;
}

/* Function at 0f:796a */
void func_0f_796a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x796a: goto loc_796a;
        case 0x796e: goto loc_796e;
        case 0x796f: goto loc_796f;
        case 0x7984: goto loc_7984;
        default: break;
    }

loc_796a:
    /* CP A */
    /* 0f:796a */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 0f:796b */     ctx->h = ctx->b;
    /* LD H,B */
    /* 0f:796c */     ctx->h = ctx->b;
    /* RET NZ */
    /* 0f:796d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x796e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_796e:
    /* RET NZ */
    /* 0f:796e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x796f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_796f:
    /* ADD A,B */
    /* 0f:796f */     gb_add8(ctx, ctx->b);
    /* ADD SP,48 */
    /* 0f:7970 */     gb_add_sp(ctx, 48);
    /* JR 16 */
    /* 0f:7972 */     gb_tick(ctx, 12);
    ctx->pc = 0x7984; return;
loc_7984:
    /* warning: fallthrough to unanalyzed code at 0x797a in bank 15 */
    return;
}

/* Function at 0f:7a7b */
