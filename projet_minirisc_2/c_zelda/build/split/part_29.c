#include "prototypes.h"
#include "fast_wait.h"
void func_18_6beb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba1: goto loc_6ba1;
        case 0x6beb: goto loc_6beb;
        case 0x6bf4: goto loc_6bf4;
        case 0x6bf7: goto loc_6bf7;
        case 0x6bfd: goto loc_6bfd;
        case 0x6c00: goto loc_6c00;
        case 0x6c06: goto loc_6c06;
        case 0x6c0e: goto loc_6c0e;
        case 0x6c14: goto loc_6c14;
        case 0x6c19: goto loc_6c19;
        case 0x6c2e: goto loc_6c2e;
        case 0x6c33: goto loc_6c33;
        case 0x6c36: goto loc_6c36;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c42: goto loc_6c42;
        case 0x6c45: goto loc_6c45;
        case 0x6c47: goto loc_6c47;
        case 0x6c4c: goto loc_6c4c;
        case 0x6c59: goto loc_6c59;
        case 0x6c5d: goto loc_6c5d;
        case 0x6c6c: goto loc_6c6c;
        case 0x6c70: goto loc_6c70;
        case 0x6c72: goto loc_6c72;
        case 0x6c7b: goto loc_6c7b;
        case 0x6c84: goto loc_6c84;
        case 0x6c87: goto loc_6c87;
        case 0x6c91: goto loc_6c91;
        case 0x6c92: goto loc_6c92;
        case 0x6c97: goto loc_6c97;
        case 0x6c9f: goto loc_6c9f;
        case 0x6ca5: goto loc_6ca5;
        case 0x6cab: goto loc_6cab;
        case 0x6caf: goto loc_6caf;
        case 0x6cb2: goto loc_6cb2;
        case 0x6cb7: goto loc_6cb7;
        case 0x6cba: goto loc_6cba;
        case 0x6cbd: goto loc_6cbd;
        case 0x6cc7: goto loc_6cc7;
        case 0x6cca: goto loc_6cca;
        case 0x6cd2: goto loc_6cd2;
        case 0x6cd5: goto loc_6cd5;
        case 0x6cdc: goto loc_6cdc;
        case 0x6cdf: goto loc_6cdf;
        default: break;
    }

loc_6ba1:
    /* LDH A,($FF00+$e7) */
    /* 18:6ba1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:6ba3 */     gb_rra(ctx);
    /* RRA */
    /* 18:6ba4 */     gb_rra(ctx);
    /* RRA */
    /* 18:6ba5 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:6ba6 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:6ba8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6beb:
    /* LD HL,$c2c0 */
    /* 18:6beb */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:6bee */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6bef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 18:6bf0 */     gb_cp8(ctx, 0xff);
    /* JR Z,66 */
    /* 18:6bf2 */     if (ctx->f_z) {
        ctx->pc = 0x6c36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bf4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6bf4:
    /* CALL $7ed3 */
    /* 18:6bf4 */     gb_push16(ctx, 0x6bf7);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bf7:
    /* ADD A,$18 */
    /* 18:6bf7 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 18:6bf9 */     gb_cp8(ctx, 0x30);
    /* JR NC,57 */
    /* 18:6bfb */     if (!ctx->f_c) {
        ctx->pc = 0x6c36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6bfd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6bfd:
    /* CALL $7ef3 */
    /* 18:6bfd */     gb_push16(ctx, 0x6c00);
    ctx->pc = 0x7ef3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c00:
    /* ADD A,$18 */
    /* 18:6c00 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 18:6c02 */     gb_cp8(ctx, 0x30);
    /* JR NC,48 */
    /* 18:6c04 */     if (!ctx->f_c) {
        ctx->pc = 0x6c36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c06;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c06:
    /* LD HL,$c420 */
    /* 18:6c06 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 18:6c09 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6c0a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6c0b */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 18:6c0c */     if (!ctx->f_z) {
        ctx->pc = 0x6c36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c0e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c0e:
    /* LD A,($c137) */
    /* 18:6c0e */     ctx->a = gb_read8(ctx, 0xc137);
    /* AND A */
    /* 18:6c11 */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 18:6c12 */     if (ctx->f_z) {
        ctx->pc = 0x6c36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c14;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c14:
    /* LD A,$20 */
    /* 18:6c14 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 18:6c16 */     gb_push16(ctx, 0x6c19);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6c19:
    /* LDH A,($FF00+$d7) */
    /* 18:6c19 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 18:6c1b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6c1c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 18:6c1d */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6c20 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6c21 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:6c22 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 18:6c24 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6c25 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 18:6c26 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6c29 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6c2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 18:6c2b */     gb_push16(ctx, 0x6c2e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_6c2e:
    /* LD (HL),$0b */
    /* 18:6c2e */     gb_write8(ctx, ctx->hl, 0x0b);
    /* CALL $3b09 */
    /* 18:6c30 */     gb_push16(ctx, 0x6c33);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c33:
    /* LD (HL),$06 */
    /* 18:6c33 */     gb_write8(ctx, ctx->hl, 0x06);
    /* RET */
    /* 18:6c35 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6c36:
    /* LD HL,$c2c0 */
    /* 18:6c36 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:6c39 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6c3a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 18:6c3b */     gb_cp8(ctx, 0xff);
    /* JR Z,8 */
    /* 18:6c3d */     if (ctx->f_z) {
        ctx->pc = 0x6c47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c3f:
    /* AND A */
    /* 18:6c3f */     gb_and8(ctx, ctx->a);
    /* JR NZ,48 */
    /* 18:6c40 */     if (!ctx->f_z) {
        ctx->pc = 0x6c72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c42;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c42:
    /* CALL $0c01 */
    /* 18:6c42 */     gb_push16(ctx, 0x6c45);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c45:
    /* JR NZ,43 */
    /* 18:6c45 */     if (!ctx->f_z) {
        ctx->pc = 0x6c72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c47:
    /* LD A,$20 */
    /* 18:6c47 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 18:6c49 */     gb_push16(ctx, 0x6c4c);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6c4c:
    /* LDH A,($FF00+$d7) */
    /* 18:6c4c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 18:6c4e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6c4f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 18:6c50 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6c53 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 18:6c54 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 18:6c55 */     gb_and8(ctx, 0x80);
    /* JR NZ,4 */
    /* 18:6c57 */     if (!ctx->f_z) {
        ctx->pc = 0x6c5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c59;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6c59:
    /* INC (HL) */
    /* 18:6c59 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 18:6c5a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 18:6c5b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 18:6c5c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6c5d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c5d:
    /* DEC (HL) */
    /* 18:6c5d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:6c5e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d8) */
    /* 18:6c5f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 18:6c61 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6c62 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 18:6c63 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6c66 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 18:6c67 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 18:6c68 */     gb_and8(ctx, 0x80);
    /* JR NZ,4 */
    /* 18:6c6a */     if (!ctx->f_z) {
        ctx->pc = 0x6c70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c6c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6c6c:
    /* INC (HL) */
    /* 18:6c6c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 18:6c6d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 18:6c6e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 18:6c6f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6c70;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c70:
    /* DEC (HL) */
    /* 18:6c70 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:6c71 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6c72;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c72:
    /* LD HL,$c310 */
    /* 18:6c72 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:6c75 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6c76 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 18:6c77 */     gb_cp8(ctx, 0x40);
    /* JR C,12 */
    /* 18:6c79 */     if (ctx->f_c) {
        ctx->pc = 0x6c87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c7b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c7b:
    /* LD HL,$c320 */
    /* 18:6c7b */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6c7e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6c7f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 18:6c80 */     gb_and8(ctx, 0x80);
    /* JR NZ,3 */
    /* 18:6c82 */     if (!ctx->f_z) {
        ctx->pc = 0x6c87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c84;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c84:
    /* LD (HL),B */
    /* 18:6c84 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 16 */
    /* 18:6c85 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c97; return;
loc_6c87:
    /* LD HL,$c320 */
    /* 18:6c87 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6c8a */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 18:6c8b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 18:6c8d */     gb_and8(ctx, 0x01);
    /* JR NZ,1 */
    /* 18:6c8f */     if (!ctx->f_z) {
        ctx->pc = 0x6c92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c91:
    /* INC (HL) */
    /* 18:6c91 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6c92;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c92:
    /* LD A,(HL) */
    /* 18:6c92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 18:6c93 */     gb_and8(ctx, 0x80);
    /* JR NZ,48 */
    /* 18:6c95 */     if (!ctx->f_z) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c97:
    /* LD HL,$c450 */
    /* 18:6c97 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:6c9a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6c9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6c9c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 18:6c9d */     if (ctx->f_z) {
        ctx->pc = 0x6caf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c9f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c9f:
    /* LDH A,($FF00+$ee) */
    /* 18:6c9f */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 18:6ca1 */     gb_cp8(ctx, 0xa8);
    /* JR NC,10 */
    /* 18:6ca3 */     if (!ctx->f_c) {
        ctx->pc = 0x6caf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ca5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ca5:
    /* LDH A,($FF00+$ec) */
    /* 18:6ca5 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $90 */
    /* 18:6ca7 */     gb_cp8(ctx, 0x90);
    /* JR C,28 */
    /* 18:6ca9 */     if (ctx->f_c) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cab;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cab:
    /* CP $c0 */
    /* 18:6cab */     gb_cp8(ctx, 0xc0);
    /* JR NC,24 */
    /* 18:6cad */     if (!ctx->f_c) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6caf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6caf:
    /* CALL $3b09 */
    /* 18:6caf */     gb_push16(ctx, 0x6cb2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cb2:
    /* LD (HL),$04 */
    /* 18:6cb2 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $6ce2 */
    /* 18:6cb4 */     gb_push16(ctx, 0x6cb7);
    ctx->pc = 0x6ce2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6cb7:
    /* CALL $0c01 */
    /* 18:6cb7 */     gb_push16(ctx, 0x6cba);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cba:
    /* CALL $2804 */
    /* 18:6cba */     gb_push16(ctx, 0x6cbd);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cbd:
    /* AND $3f */
    /* 18:6cbd */     gb_and8(ctx, 0x3f);
    /* ADD A,$20 */
    /* 18:6cbf */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 18:6cc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$ff */
    /* 18:6cc2 */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 18:6cc4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6cc7:
    /* CALL $3b30 */
    /* 18:6cc7 */     gb_push16(ctx, 0x6cca);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cca:
    /* LD HL,$c420 */
    /* 18:6cca */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 18:6ccd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6cce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6ccf */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 18:6cd0 */     if (ctx->f_z) {
        ctx->pc = 0x6cdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cd2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6cd2:
    /* CALL $3d76 */
    /* 18:6cd2 */     gb_push16(ctx, 0x6cd5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cd5:
    /* LD HL,$c2c0 */
    /* 18:6cd5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:6cd8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 18:6cd9 */     gb_write8(ctx, ctx->hl, 0xff);
    /* RET */
    /* 18:6cdb */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_6cdc:
    /* CALL $6e66 */
    /* 18:6cdc */     gb_push16(ctx, 0x6cdf);
    ctx->pc = 0x6e66;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cdf:
    /* JP $6ba1 */
    /* 18:6cdf */     gb_tick(ctx, 16);
    ctx->pc = 0x6ba1; return;
}

/* Function at 18:6ce0 */
void func_18_6ce0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ce0: goto loc_6ce0;
        case 0x6ce2: goto loc_6ce2;
        case 0x6ce5: goto loc_6ce5;
        default: break;
    }

loc_6ce0:
    /* AND C */
    /* 18:6ce0 */     gb_and8(ctx, ctx->c);
    /* LD L,E */
    /* 18:6ce1 */     ctx->l = ctx->e;
    ctx->pc = 0x6ce2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ce2:
    /* CALL $3d76 */
    /* 18:6ce2 */     gb_push16(ctx, 0x6ce5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ce5:
    /* LD HL,$c320 */
    /* 18:6ce5 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6ce8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:6ce9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:6cea */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 18:6ced */
void func_18_6ced(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ced: goto loc_6ced;
        case 0x6cee: goto loc_6cee;
        case 0x6cef: goto loc_6cef;
        case 0x6cfe: goto loc_6cfe;
        case 0x6d00: goto loc_6d00;
        case 0x6d09: goto loc_6d09;
        case 0x6d0e: goto loc_6d0e;
        case 0x6d26: goto loc_6d26;
        default: break;
    }

loc_6ced:
    /* RET NC */
    /* 18:6ced */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6cee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cee:
    /* RET NC */
    /* 18:6cee */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6cef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cef:
    /* LD B,B */
    /* 18:6cef */     ctx->b = ctx->b;
    /* LD B,B */
    /* 18:6cf0 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 18:6cf1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 18:6cf2 */     gb_add8(ctx, ctx->b);
    /* LD ($3898),SP */
    /* 18:6cf3 */     gb_write16(ctx, 0x3898, ctx->sp);
    /* LD A,B */
    /* 18:6cf6 */     ctx->a = ctx->b;
    /* LD HL,SP+-88 */
    /* 18:6cf7 */     gb_ld_hl_sp_n(ctx, -88);
    /* LD HL,SP+-88 */
    /* 18:6cf9 */     gb_ld_hl_sp_n(ctx, -88);
    /* CALL $0c01 */
    /* 18:6cfb */     gb_push16(ctx, 0x6cfe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_6cfe:
    /* JR NZ,38 */
    /* 18:6cfe */     if (!ctx->f_z) {
        ctx->pc = 0x6d26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d00:
    /* LD HL,$c310 */
    /* 18:6d00 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:6d03 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$28 */
    /* 18:6d04 */     gb_write8(ctx, ctx->hl, 0x28);
    /* CALL $3b09 */
    /* 18:6d06 */     gb_push16(ctx, 0x6d09);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6d09:
    /* LD (HL),$05 */
    /* 18:6d09 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $2804 */
    /* 18:6d0b */     gb_push16(ctx, 0x6d0e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6d0e:
    /* AND $07 */
    /* 18:6d0e */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 18:6d10 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6d11 */     ctx->d = ctx->b;
    /* LD HL,$6ceb */
    /* 18:6d12 */     ctx->hl = 0x6ceb;
    /* ADD HL,DE */
    /* 18:6d15 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6d16 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:6d17 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:6d1a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6d1b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6cf3 */
    /* 18:6d1c */     ctx->hl = 0x6cf3;
    /* ADD HL,DE */
    /* 18:6d1f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6d20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:6d21 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:6d24 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6d25 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6d26;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6d26:
    /* RET */
    /* 18:6d26 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:6d27 */
void func_18_6d27(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba1: goto loc_6ba1;
        case 0x6d27: goto loc_6d27;
        case 0x6d2c: goto loc_6d2c;
        case 0x6d32: goto loc_6d32;
        case 0x6d36: goto loc_6d36;
        case 0x6d3c: goto loc_6d3c;
        case 0x6d40: goto loc_6d40;
        case 0x6d43: goto loc_6d43;
        case 0x6d4c: goto loc_6d4c;
        case 0x6d61: goto loc_6d61;
        default: break;
    }

loc_6ba1:
    /* LDH A,($FF00+$e7) */
    /* 18:6ba1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:6ba3 */     gb_rra(ctx);
    /* RRA */
    /* 18:6ba4 */     gb_rra(ctx);
    /* RRA */
    /* 18:6ba5 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:6ba6 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:6ba8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6d27:
    /* LD A,$08 */
    /* 18:6d27 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 18:6d29 */     gb_push16(ctx, 0x6d2c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6d2c:
    /* LDH A,($FF00+$ee) */
    /* 18:6d2c */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $09 */
    /* 18:6d2e */     gb_cp8(ctx, 0x09);
    /* JR C,47 */
    /* 18:6d30 */     if (ctx->f_c) {
        ctx->pc = 0x6d61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d32:
    /* CP $97 */
    /* 18:6d32 */     gb_cp8(ctx, 0x97);
    /* JR NC,43 */
    /* 18:6d34 */     if (!ctx->f_c) {
        ctx->pc = 0x6d61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d36;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d36:
    /* LDH A,($FF00+$ec) */
    /* 18:6d36 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $20 */
    /* 18:6d38 */     gb_cp8(ctx, 0x20);
    /* JR C,37 */
    /* 18:6d3a */     if (ctx->f_c) {
        ctx->pc = 0x6d61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d3c:
    /* CP $70 */
    /* 18:6d3c */     gb_cp8(ctx, 0x70);
    /* JR NC,33 */
    /* 18:6d3e */     if (!ctx->f_c) {
        ctx->pc = 0x6d61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d40;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d40:
    /* CALL $3b09 */
    /* 18:6d40 */     gb_push16(ctx, 0x6d43);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d43:
    /* LD (HL),$01 */
    /* 18:6d43 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c450 */
    /* 18:6d45 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:6d48 */     gb_add16(ctx, ctx->bc);
    /* CALL $2804 */
    /* 18:6d49 */     gb_push16(ctx, 0x6d4c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6d4c:
    /* AND $3f */
    /* 18:6d4c */     gb_and8(ctx, 0x3f);
    /* ADD A,$20 */
    /* 18:6d4e */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 18:6d50 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 18:6d51 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6d54 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6d55 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 18:6d56 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6d57 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:6d58 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 18:6d59 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6d5c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6d5d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 18:6d5e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6d5f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:6d60 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6d61;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6d61:
    /* JP $6ba1 */
    /* 18:6d61 */     gb_tick(ctx, 16);
    ctx->pc = 0x6ba1; return;
}

/* Function at 18:6d65 */
void func_18_6d65(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ce2: goto loc_6ce2;
        case 0x6ce5: goto loc_6ce5;
        case 0x6d65: goto loc_6d65;
        case 0x6d7f: goto loc_6d7f;
        case 0x6d82: goto loc_6d82;
        default: break;
    }

loc_6ce2:
    /* CALL $3d76 */
    /* 18:6ce2 */     gb_push16(ctx, 0x6ce5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ce5:
    /* LD HL,$c320 */
    /* 18:6ce5 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6ce8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:6ce9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:6cea */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_6d65:
    /* ADD HL,BC */
    /* 18:6d65 */     gb_add16(ctx, ctx->bc);
    /* LD (DE),A */
    /* 18:6d66 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC D */
    /* 18:6d67 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR 21 */
    /* 18:6d68 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d7f; return;
loc_6d7f:
    /* CALL $3b09 */
    /* 18:6d7f */     gb_push16(ctx, 0x6d82);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d82:
    /* LD (HL),$07 */
    /* 18:6d82 */     gb_write8(ctx, ctx->hl, 0x07);
    /* JP $6ce2 */
    /* 18:6d84 */     gb_tick(ctx, 16);
    ctx->pc = 0x6ce2; return;
}

/* Function at 18:6d6a */
void func_18_6d6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba1: goto loc_6ba1;
        case 0x6ce2: goto loc_6ce2;
        case 0x6ce5: goto loc_6ce5;
        case 0x6d6a: goto loc_6d6a;
        case 0x6d6e: goto loc_6d6e;
        case 0x6d7b: goto loc_6d7b;
        case 0x6d7d: goto loc_6d7d;
        case 0x6d7f: goto loc_6d7f;
        case 0x6d82: goto loc_6d82;
        case 0x6d87: goto loc_6d87;
        case 0x6d8b: goto loc_6d8b;
        case 0x6d8e: goto loc_6d8e;
        default: break;
    }

loc_6ba1:
    /* LDH A,($FF00+$e7) */
    /* 18:6ba1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:6ba3 */     gb_rra(ctx);
    /* RRA */
    /* 18:6ba4 */     gb_rra(ctx);
    /* RRA */
    /* 18:6ba5 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:6ba6 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:6ba8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6ce2:
    /* CALL $3d76 */
    /* 18:6ce2 */     gb_push16(ctx, 0x6ce5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ce5:
    /* LD HL,$c320 */
    /* 18:6ce5 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6ce8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:6ce9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:6cea */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_6d6a:
    /* LD (DE),A */
    /* 18:6d6a */     gb_write8(ctx, ctx->de, ctx->a);
    /* ADD HL,BC */
    /* 18:6d6b */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 18:6d6c */     /* NOP */
    /* RST $30 */
    /* 18:6d6d */     gb_push16(ctx, 0x6d6e);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d6e:
    /* XOR $eb */
    /* 18:6d6e */     gb_xor8(ctx, 0xeb);
    /* ADD SP,-21 */
    /* 18:6d70 */     gb_add_sp(ctx, -21);
    /* XOR $f7 */
    /* 18:6d72 */     gb_xor8(ctx, 0xf7);
    /* NOP */
    /* 18:6d74 */     /* NOP */
    /* ADD HL,BC */
    /* 18:6d75 */     gb_add16(ctx, ctx->bc);
    /* LD (DE),A */
    /* 18:6d76 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC D */
    /* 18:6d77 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* CALL $0c01 */
    /* 18:6d78 */     gb_push16(ctx, 0x6d7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6d7b:
    /* JR NZ,10 */
    /* 18:6d7b */     if (!ctx->f_z) {
        ctx->pc = 0x6d87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d7d:
    /* LD (HL),$20 */
    /* 18:6d7d */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x6d7f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d7f:
    /* CALL $3b09 */
    /* 18:6d7f */     gb_push16(ctx, 0x6d82);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d82:
    /* LD (HL),$07 */
    /* 18:6d82 */     gb_write8(ctx, ctx->hl, 0x07);
    /* JP $6ce2 */
    /* 18:6d84 */     gb_tick(ctx, 16);
    ctx->pc = 0x6ce2; return;
loc_6d87:
    /* CP $08 */
    /* 18:6d87 */     gb_cp8(ctx, 0x08);
    /* JR C,3 */
    /* 18:6d89 */     if (ctx->f_c) {
        ctx->pc = 0x6d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d8b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d8b:
    /* CALL $6cc7 */
    /* 18:6d8b */     gb_push16(ctx, 0x6d8e);
    ctx->pc = 0x6cc7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d8e:
    /* JP $6ba1 */
    /* 18:6d8e */     gb_tick(ctx, 16);
    ctx->pc = 0x6ba1; return;
}

/* Function at 18:6d91 */
void func_18_6d91(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d91: goto loc_6d91;
        case 0x6d94: goto loc_6d94;
        case 0x6d96: goto loc_6d96;
        case 0x6d9f: goto loc_6d9f;
        case 0x6da2: goto loc_6da2;
        case 0x6da7: goto loc_6da7;
        case 0x6db7: goto loc_6db7;
        case 0x6dbd: goto loc_6dbd;
        case 0x6dc6: goto loc_6dc6;
        case 0x6dc8: goto loc_6dc8;
        case 0x6dd2: goto loc_6dd2;
        case 0x6dd7: goto loc_6dd7;
        case 0x6dda: goto loc_6dda;
        case 0x6de3: goto loc_6de3;
        case 0x6dec: goto loc_6dec;
        case 0x6ded: goto loc_6ded;
        case 0x6df3: goto loc_6df3;
        case 0x6dfa: goto loc_6dfa;
        case 0x6dff: goto loc_6dff;
        case 0x6e01: goto loc_6e01;
        case 0x6e44: goto loc_6e44;
        case 0x6e45: goto loc_6e45;
        default: break;
    }

loc_6d91:
    /* CALL $0c01 */
    /* 18:6d91 */     gb_push16(ctx, 0x6d94);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d94:
    /* JR NZ,12 */
    /* 18:6d94 */     if (!ctx->f_z) {
        ctx->pc = 0x6da2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d96;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d96:
    /* LD HL,$c2c0 */
    /* 18:6d96 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:6d99 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 18:6d9a */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b09 */
    /* 18:6d9c */     gb_push16(ctx, 0x6d9f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6d9f:
    /* LD (HL),$03 */
    /* 18:6d9f */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 18:6da1 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6da2:
    /* CP $08 */
    /* 18:6da2 */     gb_cp8(ctx, 0x08);
    /* JP NZ,$6e45 */
    /* 18:6da4 */     if (!ctx->f_z) {
        ctx->pc = 0x6e45;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6da7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6da7:
    /* LD A,$0d */
    /* 18:6da7 */     ctx->a = 0x0d;
    /* LDH ($FF00+$f4),A */
    /* 18:6da9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 18:6dab */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:6dad */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB $08 */
    /* 18:6dae */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$99),A */
    /* 18:6db0 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$1f */
    /* 18:6db2 */     ctx->a = 0x1f;
    /* CALL $3bac */
    /* 18:6db4 */     gb_push16(ctx, 0x6db7);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6db7:
    /* POP AF */
    /* 18:6db7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:6db8 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $7bac */
    /* 18:6dba */     gb_push16(ctx, 0x6dbd);
    ctx->pc = 0x7bac;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6dbd:
    /* AND $0f */
    /* 18:6dbd */     gb_and8(ctx, 0x0f);
    /* LDH ($FF00+$e8),A */
    /* 18:6dbf */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,$00 */
    /* 18:6dc1 */     ctx->e = 0x00;
    /* CALL $6dc8 */
    /* 18:6dc3 */     gb_push16(ctx, 0x6dc6);
    ctx->pc = 0x6dc8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6dc6:
    /* LD E,$01 */
    /* 18:6dc6 */     ctx->e = 0x01;
    ctx->pc = 0x6dc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6dc8:
    /* LDH A,($FF00+$e8) */
    /* 18:6dc8 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD A,E */
    /* 18:6dca */     gb_add8(ctx, ctx->e);
    /* AND $0f */
    /* 18:6dcb */     gb_and8(ctx, 0x0f);
    /* LDH ($FF00+$e8),A */
    /* 18:6dcd */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,$0f */
    /* 18:6dcf */     ctx->e = 0x0f;
    /* LD D,B */
    /* 18:6dd1 */     ctx->d = ctx->b;
    ctx->pc = 0x6dd2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6dd2:
    /* LD HL,$c280 */
    /* 18:6dd2 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 18:6dd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6dd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6dd7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6dd7:
    /* AND A */
    /* 18:6dd7 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 18:6dd8 */     if (ctx->f_z) {
        ctx->pc = 0x6ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dda;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dda:
    /* LD HL,$c3a0 */
    /* 18:6dda */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 18:6ddd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6dde */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $bd */
    /* 18:6ddf */     gb_cp8(ctx, 0xbd);
    /* JR NZ,10 */
    /* 18:6de1 */     if (!ctx->f_z) {
        ctx->pc = 0x6ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6de3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6de3:
    /* LD HL,$c2b0 */
    /* 18:6de3 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:6de6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6de7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 18:6de8 */     gb_cp8(ctx, 0x02);
    /* JR NZ,1 */
    /* 18:6dea */     if (!ctx->f_z) {
        ctx->pc = 0x6ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dec;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6dec:
    /* INC B */
    /* 18:6dec */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6ded;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ded:
    /* DEC E */
    /* 18:6ded */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:6dee */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:6def */     gb_cp8(ctx, 0xff);
    /* JR NZ,-33 */
    /* 18:6df1 */     if (!ctx->f_z) {
        ctx->pc = 0x6dd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6df3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6df3:
    /* LD A,B */
    /* 18:6df3 */     ctx->a = ctx->b;
    /* LD B,$00 */
    /* 18:6df4 */     ctx->b = 0x00;
    /* CP $03 */
    /* 18:6df6 */     gb_cp8(ctx, 0x03);
    /* JR NC,74 */
    /* 18:6df8 */     if (!ctx->f_c) {
        ctx->pc = 0x6e44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dfa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6dfa:
    /* LD A,$bd */
    /* 18:6dfa */     ctx->a = 0xbd;
    /* CALL $3b7d */
    /* 18:6dfc */     gb_push16(ctx, 0x6dff);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6dff:
    /* JR C,67 */
    /* 18:6dff */     if (ctx->f_c) {
        ctx->pc = 0x6e44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6e01;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e01:
    /* LDH A,($FF00+$d7) */
    /* 18:6e01 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:6e03 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:6e06 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e07 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:6e08 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 18:6e0a */     ctx->hl = 0xffda;
    /* SUB (HL) */
    /* 18:6e0d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 18:6e0e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:6e11 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:6e13 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:6e16 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 18:6e17 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c340 */
    /* 18:6e19 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:6e1c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 18:6e1d */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c360 */
    /* 18:6e1f */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 18:6e22 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$4c */
    /* 18:6e23 */     gb_write8(ctx, ctx->hl, 0x4c);
    /* PUSH BC */
    /* 18:6e25 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 18:6e26 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 18:6e28 */     ctx->c = ctx->a;
    /* LD HL,$6d68 */
    /* 18:6e29 */     ctx->hl = 0x6d68;
    /* ADD HL,BC */
    /* 18:6e2c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6e2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 18:6e2e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 18:6e31 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e32 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6d64 */
    /* 18:6e33 */     ctx->hl = 0x6d64;
    /* ADD HL,BC */
    /* 18:6e36 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6e37 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 18:6e38 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 18:6e3b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e3c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 18:6e3d */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:6e40 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 18:6e41 */     gb_write8(ctx, ctx->hl, 0x20);
    /* POP BC */
    /* 18:6e43 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6e44;
    gb_tick(ctx, 384);
    if (ctx->stopped) return;
loc_6e44:
    /* RET */
    /* 18:6e44 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6e45:
    /* LD A,$02 */
    /* 18:6e45 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:6e47 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:6dd4 */
void func_18_6dd4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dd2: goto loc_6dd2;
        case 0x6dd4: goto loc_6dd4;
        case 0x6dd7: goto loc_6dd7;
        case 0x6dda: goto loc_6dda;
        case 0x6de3: goto loc_6de3;
        case 0x6dec: goto loc_6dec;
        case 0x6ded: goto loc_6ded;
        case 0x6df3: goto loc_6df3;
        case 0x6dfa: goto loc_6dfa;
        case 0x6dff: goto loc_6dff;
        case 0x6e01: goto loc_6e01;
        case 0x6e44: goto loc_6e44;
        case 0x7e19: goto loc_7e19;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_6dd2:
    /* LD HL,$c280 */
    /* 18:6dd2 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 18:6dd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6dd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6dd7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_6dd7; /* fallthrough */
loc_6dd4:
    /* JP NZ,$7e19 */
    /* 18:6dd4 */     if (!ctx->f_z) {
        ctx->pc = 0x7e19;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dd7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dd7:
    /* AND A */
    /* 18:6dd7 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 18:6dd8 */     if (ctx->f_z) {
        ctx->pc = 0x6ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dda;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dda:
    /* LD HL,$c3a0 */
    /* 18:6dda */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 18:6ddd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6dde */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $bd */
    /* 18:6ddf */     gb_cp8(ctx, 0xbd);
    /* JR NZ,10 */
    /* 18:6de1 */     if (!ctx->f_z) {
        ctx->pc = 0x6ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6de3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6de3:
    /* LD HL,$c2b0 */
    /* 18:6de3 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:6de6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6de7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 18:6de8 */     gb_cp8(ctx, 0x02);
    /* JR NZ,1 */
    /* 18:6dea */     if (!ctx->f_z) {
        ctx->pc = 0x6ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dec;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6dec:
    /* INC B */
    /* 18:6dec */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6ded;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ded:
    /* DEC E */
    /* 18:6ded */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:6dee */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:6def */     gb_cp8(ctx, 0xff);
    /* JR NZ,-33 */
    /* 18:6df1 */     if (!ctx->f_z) {
        ctx->pc = 0x6dd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6df3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6df3:
    /* LD A,B */
    /* 18:6df3 */     ctx->a = ctx->b;
    /* LD B,$00 */
    /* 18:6df4 */     ctx->b = 0x00;
    /* CP $03 */
    /* 18:6df6 */     gb_cp8(ctx, 0x03);
    /* JR NC,74 */
    /* 18:6df8 */     if (!ctx->f_c) {
        ctx->pc = 0x6e44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dfa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6dfa:
    /* LD A,$bd */
    /* 18:6dfa */     ctx->a = 0xbd;
    /* CALL $3b7d */
    /* 18:6dfc */     gb_push16(ctx, 0x6dff);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6dff:
    /* JR C,67 */
    /* 18:6dff */     if (ctx->f_c) {
        ctx->pc = 0x6e44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6e01;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e01:
    /* LDH A,($FF00+$d7) */
    /* 18:6e01 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:6e03 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:6e06 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e07 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:6e08 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 18:6e0a */     ctx->hl = 0xffda;
    /* SUB (HL) */
    /* 18:6e0d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 18:6e0e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:6e11 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:6e13 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:6e16 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 18:6e17 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c340 */
    /* 18:6e19 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:6e1c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 18:6e1d */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c360 */
    /* 18:6e1f */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 18:6e22 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$4c */
    /* 18:6e23 */     gb_write8(ctx, ctx->hl, 0x4c);
    /* PUSH BC */
    /* 18:6e25 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 18:6e26 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 18:6e28 */     ctx->c = ctx->a;
    /* LD HL,$6d68 */
    /* 18:6e29 */     ctx->hl = 0x6d68;
    /* ADD HL,BC */
    /* 18:6e2c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6e2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 18:6e2e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 18:6e31 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e32 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6d64 */
    /* 18:6e33 */     ctx->hl = 0x6d64;
    /* ADD HL,BC */
    /* 18:6e36 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6e37 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 18:6e38 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 18:6e3b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6e3c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 18:6e3d */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:6e40 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 18:6e41 */     gb_write8(ctx, ctx->hl, 0x20);
    /* POP BC */
    /* 18:6e43 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6e44;
    gb_tick(ctx, 384);
    if (ctx->stopped) return;
loc_6e44:
    /* RET */
    /* 18:6e44 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e19:
    /* LD A,(DE) */
    /* 18:7e19 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e1a:
    /* LD A,($c16b) */
    /* 18:7e1a */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:7e1d */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 18:7e1f */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e21;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e21:
    /* LD HL,$c1a8 */
    /* 18:7e21 */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 18:7e24 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 18:7e27 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 18:7e28 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 18:7e2b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 18:7e2c */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7e2e:
    /* LD A,($c124) */
    /* 18:7e2e */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 18:7e31 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 18:7e32 */     if (ctx->f_z) {
        ctx->pc = 0x7e35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e34;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e34:
    /* POP AF */
    /* 18:7e34 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e35;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e35:
    /* RET */
    /* 18:7e35 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:6e48 */
void func_18_6e48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e48: goto loc_6e48;
        case 0x6e5b: goto loc_6e5b;
        default: break;
    }

loc_6e48:
    /* INC BC */
    /* 18:6e48 */     ctx->bc++;
    /* DEC SP */
    /* 18:6e49 */     ctx->sp--;
    /* LD HL,$c210 */
    /* 18:6e4a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:6e4d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6e4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $28 */
    /* 18:6e4f */     gb_sub8(ctx, 0x28);
    /* LD (HL),A */
    /* 18:6e51 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 18:6e52 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $28 */
    /* 18:6e54 */     gb_sub8(ctx, 0x28);
    /* LDH ($FF00+$ef),A */
    /* 18:6e56 */     gb_write8(ctx, 0xffef, ctx->a);
    /* CALL $3b1a */
    /* 18:6e58 */     gb_push16(ctx, 0x6e5b);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_6e5b:
    /* LD HL,$c210 */
    /* 18:6e5b */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:6e5e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6e5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$28 */
    /* 18:6e60 */     gb_add8(ctx, 0x28);
    /* LD (HL),A */
    /* 18:6e62 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3d81 */
    /* 18:6e63 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 18:6e66 */
void func_18_6e66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e66: goto loc_6e66;
        case 0x6e68: goto loc_6e68;
        case 0x6e72: goto loc_6e72;
        case 0x6e77: goto loc_6e77;
        case 0x6e7b: goto loc_6e7b;
        case 0x6e7f: goto loc_6e7f;
        case 0x6e83: goto loc_6e83;
        case 0x6e90: goto loc_6e90;
        case 0x6e9d: goto loc_6e9d;
        case 0x6eb3: goto loc_6eb3;
        case 0x6eba: goto loc_6eba;
        case 0x6ebc: goto loc_6ebc;
        case 0x6ec7: goto loc_6ec7;
        case 0x6ec9: goto loc_6ec9;
        case 0x6ed7: goto loc_6ed7;
        case 0x6edf: goto loc_6edf;
        case 0x6ee5: goto loc_6ee5;
        default: break;
    }

loc_6e66:
    /* LD E,$0f */
    /* 18:6e66 */     ctx->e = 0x0f;
    ctx->pc = 0x6e68;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e68:
    /* LD D,B */
    /* 18:6e68 */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 18:6e69 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 18:6e6c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6e6d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 18:6e6e */     gb_cp8(ctx, 0x05);
    /* JR NZ,109 */
    /* 18:6e70 */     if (!ctx->f_z) {
        ctx->pc = 0x6edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e72;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6e72:
    /* LD HL,$c3a0 */
    /* 18:6e72 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 18:6e75 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6e76 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6e77;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e77:
    /* CP $03 */
    /* 18:6e77 */     gb_cp8(ctx, 0x03);
    /* JR Z,8 */
    /* 18:6e79 */     if (ctx->f_z) {
        ctx->pc = 0x6e83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e7b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e7b:
    /* CP $00 */
    /* 18:6e7b */     gb_cp8(ctx, 0x00);
    /* JR Z,4 */
    /* 18:6e7d */     if (ctx->f_z) {
        ctx->pc = 0x6e83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e7f:
    /* CP $02 */
    /* 18:6e7f */     gb_cp8(ctx, 0x02);
    /* JR NZ,92 */
    /* 18:6e81 */     if (!ctx->f_z) {
        ctx->pc = 0x6edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e83;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e83:
    /* LD HL,$c200 */
    /* 18:6e83 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:6e86 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 18:6e87 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 18:6e89 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$18 */
    /* 18:6e8a */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 18:6e8c */     gb_cp8(ctx, 0x30);
    /* JR NC,79 */
    /* 18:6e8e */     if (!ctx->f_c) {
        ctx->pc = 0x6edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e90;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6e90:
    /* LD HL,$c210 */
    /* 18:6e90 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:6e93 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 18:6e94 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 18:6e96 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$20 */
    /* 18:6e97 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 18:6e99 */     gb_cp8(ctx, 0x40);
    /* JR NC,66 */
    /* 18:6e9b */     if (!ctx->f_c) {
        ctx->pc = 0x6edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e9d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6e9d:
    /* LDH A,($FF00+$99) */
    /* 18:6e9d */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:6e9f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$98) */
    /* 18:6ea0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 18:6ea2 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,(HL) */
    /* 18:6ea3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 18:6ea4 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c200 */
    /* 18:6ea6 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:6ea9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6eaa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 18:6eab */     gb_write8(ctx, 0xff98, ctx->a);
    /* PUSH DE */
    /* 18:6ead */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 18:6eae */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 18:6eb0 */     gb_push16(ctx, 0x6eb3);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_6eb3:
    /* POP DE */
    /* 18:6eb3 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$d8) */
    /* 18:6eb4 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 18:6eb6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6eb7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 18:6eb8 */     if (!ctx->f_z) {
        ctx->pc = 0x6ebc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eba;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6eba:
    /* LD A,$20 */
    /* 18:6eba */     ctx->a = 0x20;
    ctx->pc = 0x6ebc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ebc:
    /* LD HL,$c240 */
    /* 18:6ebc */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6ebf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6ec0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 18:6ec1 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 18:6ec3 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6ec4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 18:6ec5 */     if (!ctx->f_z) {
        ctx->pc = 0x6ec9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ec7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6ec7:
    /* LD A,$20 */
    /* 18:6ec7 */     ctx->a = 0x20;
    ctx->pc = 0x6ec9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ec9:
    /* LD HL,$c250 */
    /* 18:6ec9 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6ecc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6ecd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 18:6ece */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:6ecf */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 18:6ed1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:6ed2 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $3b09 */
    /* 18:6ed4 */     gb_push16(ctx, 0x6ed7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6ed7:
    /* LD (HL),$03 */
    /* 18:6ed7 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c2c0 */
    /* 18:6ed9 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:6edc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 18:6edd */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x6edf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6edf:
    /* DEC E */
    /* 18:6edf */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:6ee0 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:6ee1 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-125 */
    /* 18:6ee3 */     if (!ctx->f_z) {
        ctx->pc = 0x6e68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ee5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ee5:
    /* RET */
    /* 18:6ee5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:6f00 */
void func_18_6f00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f00: goto loc_6f00;
        case 0x6f0a: goto loc_6f0a;
        case 0x6f0f: goto loc_6f0f;
        case 0x6f23: goto loc_6f23;
        default: break;
    }

loc_6f00:
    /* LD L,B */
    /* 18:6f00 */     ctx->l = ctx->b;
    /* LD (BC),A */
    /* 18:6f01 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:6f02 */     /* NOP */
    /* INC B */
    /* 18:6f03 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,D */
    /* 18:6f04 */     ctx->l = ctx->d;
    /* LD (BC),A */
    /* 18:6f05 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:6f06 */     /* NOP */
    /* INC C */
    /* 18:6f07 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,B */
    /* 18:6f08 */     ctx->l = ctx->b;
    /* LD (HL+),A */
    /* 18:6f09 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6f09 */     ctx->hl++;
    ctx->pc = 0x6f0a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6f0a:
    /* LDH A,($FF00+$f1) */
    /* 18:6f0a */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $ff */
    /* 18:6f0c */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 18:6f0e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6f0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f0f:
    /* RLA */
    /* 18:6f0f */     gb_rla(ctx);
    /* RLA */
    /* 18:6f10 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:6f11 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:6f13 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:6f14 */     gb_rla(ctx);
    /* AND $f8 */
    /* 18:6f15 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 18:6f17 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:6f18 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6f19 */     ctx->d = ctx->b;
    /* LD HL,$6ee6 */
    /* 18:6f1a */     ctx->hl = 0x6ee6;
    /* ADD HL,DE */
    /* 18:6f1d */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 18:6f1e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:6f20 */     gb_push16(ctx, 0x6f23);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6f23:
    /* JP $3cd0 */
    /* 18:6f23 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd0; return;
}

/* Function at 18:6f26 */
void func_18_6f26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f26: goto loc_6f26;
        case 0x6f2e: goto loc_6f2e;
        case 0x6f34: goto loc_6f34;
        case 0x6f37: goto loc_6f37;
        case 0x6f3a: goto loc_6f3a;
        case 0x6f43: goto loc_6f43;
        case 0x6f46: goto loc_6f46;
        case 0x6f49: goto loc_6f49;
        case 0x6f4b: goto loc_6f4b;
        case 0x6f53: goto loc_6f53;
        case 0x6f60: goto loc_6f60;
        case 0x6f63: goto loc_6f63;
        case 0x6f66: goto loc_6f66;
        case 0x6f69: goto loc_6f69;
        case 0x6f6a: goto loc_6f6a;
        case 0x6f6d: goto loc_6f6d;
        case 0x6f76: goto loc_6f76;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_6f26:
    /* LD E,$03 */
    /* 18:6f26 */     ctx->e = 0x03;
    /* LD E,$63 */
    /* 18:6f28 */     ctx->e = 0x63;
    /* LD E,$43 */
    /* 18:6f2a */     ctx->e = 0x43;
    /* LD E,$23 */
    /* 18:6f2c */     ctx->e = 0x23;
    ctx->pc = 0x6f2e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f2e:
    /* LD DE,$6f26 */
    /* 18:6f2e */     ctx->de = 0x6f26;
    /* CALL $3bb7 */
    /* 18:6f31 */     gb_push16(ctx, 0x6f34);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6f34:
    /* CALL $7e09 */
    /* 18:6f34 */     gb_push16(ctx, 0x6f37);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f37:
    /* CALL $0c52 */
    /* 18:6f37 */     gb_push16(ctx, 0x6f3a);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f3a:
    /* LDH A,($FF00+$e7) */
    /* 18:6f3a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:6f3c */     gb_rra(ctx);
    /* RRA */
    /* 18:6f3d */     gb_rra(ctx);
    /* AND $01 */
    /* 18:6f3e */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 18:6f40 */     gb_push16(ctx, 0x6f43);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6f43:
    /* CALL $3b67 */
    /* 18:6f43 */     gb_push16(ctx, 0x6f46);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f46:
    /* CALL $3b3b */
    /* 18:6f46 */     gb_push16(ctx, 0x6f49);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f49:
    /* JR C,21 */
    /* 18:6f49 */     if (ctx->f_c) {
        ctx->pc = 0x6f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f4b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f4b:
    /* LD HL,$c410 */
    /* 18:6f4b */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 18:6f4e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6f4f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6f50 */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 18:6f51 */     if (ctx->f_z) {
        ctx->pc = 0x6f63;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f53;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6f53:
    /* LDH A,($FF00+$ee) */
    /* 18:6f53 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:6f55 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:6f57 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:6f59 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 18:6f5b */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:6f5d */     gb_push16(ctx, 0x6f60);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6f60:
    /* JP $7f29 */
    /* 18:6f60 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
loc_6f63:
    /* CALL $7e80 */
    /* 18:6f63 */     gb_push16(ctx, 0x6f66);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f66:
    /* CALL $0c01 */
    /* 18:6f66 */     gb_push16(ctx, 0x6f69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f69:
    /* RET NZ */
    /* 18:6f69 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f6a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f6a:
    /* CALL $3b1a */
    /* 18:6f6a */     gb_push16(ctx, 0x6f6d);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f6d:
    /* LD HL,$c2a0 */
    /* 18:6f6d */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 18:6f70 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6f71 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6f72 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7f29 */
    /* 18:6f73 */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f76;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6f76:
    /* RET */
    /* 18:6f76 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7f29:
    /* LD HL,$c280 */
    /* 18:7f29 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:7f2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:7f2d */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:7f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 18:6f77 */
void func_18_6f77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f77: goto loc_6f77;
        case 0x6f7c: goto loc_6f7c;
        case 0x6f80: goto loc_6f80;
        case 0x6f85: goto loc_6f85;
        case 0x6f88: goto loc_6f88;
        case 0x6f8b: goto loc_6f8b;
        case 0x6f8e: goto loc_6f8e;
        case 0x6f91: goto loc_6f91;
        case 0x6f94: goto loc_6f94;
        case 0x6f9d: goto loc_6f9d;
        case 0x6fa1: goto loc_6fa1;
        case 0x6fa3: goto loc_6fa3;
        case 0x6fa4: goto loc_6fa4;
        case 0x6fae: goto loc_6fae;
        case 0x6fb1: goto loc_6fb1;
        case 0x6fea: goto loc_6fea;
        case 0x6fee: goto loc_6fee;
        case 0x6ff7: goto loc_6ff7;
        case 0x6ffa: goto loc_6ffa;
        case 0x6ffd: goto loc_6ffd;
        case 0x7000: goto loc_7000;
        case 0x7006: goto loc_7006;
        case 0x700e: goto loc_700e;
        case 0x7014: goto loc_7014;
        case 0x7017: goto loc_7017;
        case 0x701b: goto loc_701b;
        case 0x7020: goto loc_7020;
        case 0x7029: goto loc_7029;
        case 0x7031: goto loc_7031;
        case 0x7034: goto loc_7034;
        case 0x7037: goto loc_7037;
        case 0x703a: goto loc_703a;
        case 0x70b5: goto loc_70b5;
        case 0x70b7: goto loc_70b7;
        case 0x70c0: goto loc_70c0;
        case 0x70c5: goto loc_70c5;
        case 0x70c7: goto loc_70c7;
        case 0x710c: goto loc_710c;
        case 0x7161: goto loc_7161;
        case 0x7164: goto loc_7164;
        case 0x7166: goto loc_7166;
        case 0x71b2: goto loc_71b2;
        case 0x71b8: goto loc_71b8;
        case 0x71bb: goto loc_71bb;
        case 0x71be: goto loc_71be;
        case 0x71c1: goto loc_71c1;
        case 0x71c8: goto loc_71c8;
        case 0x71cd: goto loc_71cd;
        case 0x71d3: goto loc_71d3;
        case 0x7205: goto loc_7205;
        case 0x7209: goto loc_7209;
        case 0x720f: goto loc_720f;
        case 0x7215: goto loc_7215;
        case 0x7218: goto loc_7218;
        case 0x721e: goto loc_721e;
        case 0x7221: goto loc_7221;
        case 0x7223: goto loc_7223;
        case 0x723b: goto loc_723b;
        case 0x723f: goto loc_723f;
        case 0x7241: goto loc_7241;
        case 0x7248: goto loc_7248;
        case 0x7251: goto loc_7251;
        case 0x7258: goto loc_7258;
        case 0x725d: goto loc_725d;
        case 0x7269: goto loc_7269;
        case 0x7275: goto loc_7275;
        case 0x727c: goto loc_727c;
        case 0x727e: goto loc_727e;
        case 0x7282: goto loc_7282;
        case 0x7285: goto loc_7285;
        case 0x7f29: goto loc_7f29;
        case 0x7fda: goto loc_7fda;
        case 0x7fea: goto loc_7fea;
        case 0x7fee: goto loc_7fee;
        case 0x7fef: goto loc_7fef;
        default: break;
    }

loc_6f77:
    /* LD L,H */
    /* 18:6f77 */     ctx->l = ctx->h;
    /* NOP */
    /* 18:6f78 */     /* NOP */
    /* LD L,H */
    /* 18:6f79 */     ctx->l = ctx->h;
    /* JR NZ,110 */
    /* 18:6f7a */     if (!ctx->f_z) {
        ctx->pc = 0x6fea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f7c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f7c:
    /* NOP */
    /* 18:6f7c */     /* NOP */
    /* LD L,(HL) */
    /* 18:6f7d */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,17 */
    /* 18:6f7e */     if (!ctx->f_z) {
        ctx->pc = 0x6f91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f80;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f80:
    /* LD (HL),A */
    /* 18:6f80 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,A */
    /* 18:6f81 */     ctx->l = ctx->a;
    /* CALL $3bb7 */
    /* 18:6f82 */     gb_push16(ctx, 0x6f85);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6f85:
    /* CALL $7e09 */
    /* 18:6f85 */     gb_push16(ctx, 0x6f88);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f88:
    /* CALL $7e36 */
    /* 18:6f88 */     gb_push16(ctx, 0x6f8b);
    ctx->pc = 0x7e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f8b:
    /* CALL $7e80 */
    /* 18:6f8b */     gb_push16(ctx, 0x6f8e);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f8e:
    /* LDH A,($FF00+$e7) */
    /* 18:6f8e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 18:6f90 */     gb_and8(ctx, 0x03);
    /* JR NZ,16 */
    /* 18:6f92 */     if (!ctx->f_z) {
        ctx->pc = 0x6fa4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f94;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_6f94; /* fallthrough */
loc_6f91:
    /* INC BC */
    /* 18:6f91 */     ctx->bc++;
    /* JR NZ,16 */
    /* 18:6f92 */     if (!ctx->f_z) {
        ctx->pc = 0x6fa4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f94;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f94:
    /* LD HL,$c310 */
    /* 18:6f94 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:6f97 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6f98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 18:6f99 */     gb_sub8(ctx, 0x10);
    /* JR Z,7 */
    /* 18:6f9b */     if (ctx->f_z) {
        ctx->pc = 0x6fa4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f9d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6f9d:
    /* AND $80 */
    /* 18:6f9d */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 18:6f9f */     if (ctx->f_z) {
        ctx->pc = 0x6fa3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fa1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fa1:
    /* INC (HL) */
    /* 18:6fa1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 18:6fa2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6fa3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6fa3:
    /* DEC (HL) */
    /* 18:6fa3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6fa4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6fa4:
    /* LDH A,($FF00+$e7) */
    /* 18:6fa4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:6fa6 */     gb_rra(ctx);
    /* RRA */
    /* 18:6fa7 */     gb_rra(ctx);
    /* RRA */
    /* 18:6fa8 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:6fa9 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 18:6fab */     gb_push16(ctx, 0x6fae);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6fae:
    /* LDH A,($FF00+$f0) */
    /* 18:6fae */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:6fb0 */     gb_push16(ctx, 0x6fb1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fb1:
    /* OR A */
    /* 18:6fb1 */     gb_or8(ctx, ctx->a);
    /* LD L,A */
    /* 18:6fb2 */     ctx->l = ctx->a;
    /* JP $d16f */
    /* 18:6fb3 */     gb_tick(ctx, 16);
    ctx->pc = 0xd16f; return;
loc_6fea:
    /* AND A */
    /* 18:6fea */     gb_and8(ctx, ctx->a);
    /* JP NZ,$71b2 */
    /* 18:6feb */     if (!ctx->f_z) {
        ctx->pc = 0x71b2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fee:
    /* LD HL,$c340 */
    /* 18:6fee */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:6ff1 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 18:6ff2 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* CALL $7190 */
    /* 18:6ff4 */     gb_push16(ctx, 0x6ff7);
    ctx->pc = 0x7190;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6ff7:
    /* CALL $3944 */
    /* 18:6ff7 */     gb_push16(ctx, 0x6ffa);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffa:
    /* CALL $3edf */
    /* 18:6ffa */     gb_push16(ctx, 0x6ffd);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffd:
    /* CALL $7e09 */
    /* 18:6ffd */     gb_push16(ctx, 0x7000);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7000:
    /* LD A,($c18f) */
    /* 18:7000 */     ctx->a = gb_read8(ctx, 0xc18f);
    /* AND A */
    /* 18:7003 */     gb_and8(ctx, ctx->a);
    /* JR Z,49 */
    /* 18:7004 */     if (ctx->f_z) {
        ctx->pc = 0x7037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7006;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7006:
    /* LD HL,$c2d0 */
    /* 18:7006 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 18:7009 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:700a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:700b */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 18:700c */     if (!ctx->f_z) {
        ctx->pc = 0x7017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x700e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_700e:
    /* INC (HL) */
    /* 18:700e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$25 */
    /* 18:700f */     ctx->a = 0x25;
    /* CALL $237c */
    /* 18:7011 */     gb_push16(ctx, 0x7014);
    ctx->pc = 0x237c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7014:
    /* JP $7fda */
    /* 18:7014 */     gb_tick(ctx, 16);
    ctx->pc = 0x7fda; return;
loc_7017:
    /* CP $01 */
    /* 18:7017 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 18:7019 */     if (!ctx->f_z) {
        ctx->pc = 0x7020;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x701b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_701b:
    /* LD A,$3f */
    /* 18:701b */     ctx->a = 0x3f;
    /* LDH ($FF00+$f4),A */
    /* 18:701d */     gb_write8(ctx, 0xfff4, ctx->a);
    /* INC (HL) */
    /* 18:701f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7020;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7020:
    /* LD HL,$c320 */
    /* 18:7020 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:7023 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 18:7024 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $7eb9 */
    /* 18:7026 */     gb_push16(ctx, 0x7029);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7029:
    /* LD HL,$c310 */
    /* 18:7029 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:702c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:702d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $78 */
    /* 18:702e */     gb_cp8(ctx, 0x78);
    /* RET C */
    /* 18:7030 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7031;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7031:
    /* CALL $27d4 */
    /* 18:7031 */     gb_push16(ctx, 0x7034);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7034:
    /* JP $7f29 */
    /* 18:7034 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
loc_7037:
    /* LDH A,($FF00+$f0) */
    /* 18:7037 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:7039 */     gb_push16(ctx, 0x703a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_703a:
    /* LD C,B */
    /* 18:703a */     ctx->c = ctx->b;
    /* LD (HL),B */
    /* 18:703b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:703c */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 18:703d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD L,B */
    /* 18:703e */     ctx->l = ctx->b;
    /* LD (HL),B */
    /* 18:703f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND H */
    /* 18:7040 */     gb_and8(ctx, ctx->h);
    /* LD (HL),B */
    /* 18:7041 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 113 */
    /* 18:7042 */     gb_tick(ctx, 12);
    ctx->pc = 0x70b5; return;
loc_70b5:
    /* JR NZ,85 */
    /* 18:70b5 */     if (!ctx->f_z) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70b7:
    /* LD HL,$c3d0 */
    /* 18:70b7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 18:70bc */     gb_cp8(ctx, 0x06);
    /* JR NC,76 */
    /* 18:70be */     if (!ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70c0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70c0:
    /* LD A,$bc */
    /* 18:70c0 */     ctx->a = 0xbc;
    /* CALL $3b7d */
    /* 18:70c2 */     gb_push16(ctx, 0x70c5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_70c5:
    /* JR C,69 */
    /* 18:70c5 */     if (ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x70c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70c7:
    /* LD A,$31 */
    /* 18:70c7 */     ctx->a = 0x31;
    /* LDH ($FF00+$f2),A */
    /* 18:70c9 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c3d0 */
    /* 18:70cb */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ce */     gb_add16(ctx, ctx->bc);
    /* PUSH BC */
    /* 18:70cf */     gb_push16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 18:70d0 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 18:70d1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$7098 */
    /* 18:70d2 */     ctx->hl = 0x7098;
    /* ADD HL,BC */
    /* 18:70d5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:70d7 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:70da */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$709e */
    /* 18:70dc */     ctx->hl = 0x709e;
    /* ADD HL,BC */
    /* 18:70df */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:70e1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:70e4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 18:70e6 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:70e9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1c */
    /* 18:70ea */     gb_write8(ctx, ctx->hl, 0x1c);
    /* LD HL,$c3d0 */
    /* 18:70ec */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 18:70ef */     gb_add16(ctx, ctx->de);
    /* LD (HL),C */
    /* 18:70f0 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD HL,$c430 */
    /* 18:70f1 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 18:70f4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:70f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7b */
    /* 18:70f6 */     gb_and8(ctx, 0x7b);
    /* LD (HL),A */
    /* 18:70f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c360 */
    /* 18:70f9 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 18:70fc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:70fd */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2b0 */
    /* 18:70ff */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:7102 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:7103 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 18:7105 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:7108 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 18:7109 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* POP BC */
    /* 18:710b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x710c;
    gb_tick(ctx, 404);
    if (ctx->stopped) return;
loc_710c:
    /* LDH A,($FF00+$e7) */
    /* 18:710c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:710e */     gb_rra(ctx);
    /* RRA */
    /* 18:710f */     gb_rra(ctx);
    /* RRA */
    /* 18:7110 */     gb_rra(ctx);
    /* RRA */
    /* 18:7111 */     gb_rra(ctx);
    /* RRA */
    /* 18:7112 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:7113 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:7115 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7161:
    /* CALL $3b09 */
    /* 18:7161 */     gb_push16(ctx, 0x7164);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7164:
    /* LD (HL),$01 */
    /* 18:7164 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7166;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7166:
    /* LD A,$02 */
    /* 18:7166 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:7168 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_71b2:
    /* LD DE,$71aa */
    /* 18:71b2 */     ctx->de = 0x71aa;
    /* CALL $3bb7 */
    /* 18:71b5 */     gb_push16(ctx, 0x71b8);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_71b8:
    /* CALL $7e09 */
    /* 18:71b8 */     gb_push16(ctx, 0x71bb);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71bb:
    /* CALL $0c52 */
    /* 18:71bb */     gb_push16(ctx, 0x71be);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71be:
    /* LDH A,($FF00+$f0) */
    /* 18:71be */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:71c0 */     gb_push16(ctx, 0x71c1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c1:
    /* DEC HL */
    /* 18:71c1 */     ctx->hl--;
    /* LD (HL),D */
    /* 18:71c2 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* SUB A */
    /* 18:71c3 */     gb_sub8(ctx, ctx->a);
    /* LD (HL),D */
    /* 18:71c4 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* OR H */
    /* 18:71c5 */     gb_or8(ctx, ctx->h);
    /* LD (HL),D */
    /* 18:71c6 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $10 */
    /* 18:71c7 */     gb_push16(ctx, 0x71c8);
    ctx->pc = 0x10;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c8:
    /* LD (HL),D */
    /* 18:71c8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 18:71c9 */     ctx->bc++;
    /* LD (HL),E */
    /* 18:71ca */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR Z,56 */
    /* 18:71cb */     if (ctx->f_z) {
        ctx->pc = 0x7205;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71cd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71cd:
    /* LD C,B */
    /* 18:71cd */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71ce */     ctx->e = ctx->b;
    /* LD L,B */
    /* 18:71cf */     ctx->l = ctx->b;
    /* LD A,B */
    /* 18:71d0 */     ctx->a = ctx->b;
    /* JR C,104 */
    /* 18:71d1 */     if (ctx->f_c) {
        ctx->pc = 0x723b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71d3:
    /* LD C,B */
    /* 18:71d3 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71d4 */     ctx->e = ctx->b;
    /* LD C,B */
    /* 18:71d5 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71d6 */     ctx->e = ctx->b;
    /* JR -120 */
    /* 18:71d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x7161; return;
loc_7205:
    /* LD (HL),B */
    /* 18:7205 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:7206 */     ctx->d = ctx->b;
    /* JR C,56 */
    /* 18:7207 */     if (ctx->f_c) {
        ctx->pc = 0x7241;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7209;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7209:
    /* LD E,B */
    /* 18:7209 */     ctx->e = ctx->b;
    /* LD E,B */
    /* 18:720a */     ctx->e = ctx->b;
    /* LD (HL),B */
    /* 18:720b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:720c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,48 */
    /* 18:720d */     if (!ctx->f_c) {
        ctx->pc = 0x723f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x720f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_720f:
    /* LD (HL),B */
    /* 18:720f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:7210 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:7211 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 18:7212 */     ctx->d = ctx->b;
    /* JR NC,112 */
    /* 18:7213 */     if (!ctx->f_c) {
        ctx->pc = 0x7285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7215;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7215:
    /* LD (HL),B */
    /* 18:7215 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,48 */
    /* 18:7216 */     if (!ctx->f_c) {
        ctx->pc = 0x7248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7218;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7218:
    /* LD (HL),B */
    /* 18:7218 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 18:7219 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 18:721a */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 18:721b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,96 */
    /* 18:721c */     if (!ctx->f_c) {
        ctx->pc = 0x727e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x721e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_721e:
    /* LD B,B */
    /* 18:721e */     ctx->b = ctx->b;
    /* JR NC,48 */
    /* 18:721f */     if (!ctx->f_c) {
        ctx->pc = 0x7251;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7221;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7221:
    /* LD D,B */
    /* 18:7221 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 18:7222 */     ctx->d = ctx->b;
    ctx->pc = 0x7223;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7223:
    /* LD (HL),B */
    /* 18:7223 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:7224 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 18:7225 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 18:7226 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 18:7227 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 18:7228 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 18:7229 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 18:722a */     ctx->b = ctx->b;
    /* LDH A,($FF00+$98) */
    /* 18:722b */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 18:722d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 18:722e */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:7230 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d205) */
    /* 18:7231 */     ctx->a = gb_read8(ctx, 0xd205);
    /* RLA */
    /* 18:7234 */     gb_rla(ctx);
    /* AND $fe */
    /* 18:7235 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 18:7237 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:7238 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:7239 */     gb_and8(ctx, 0xfc);
    ctx->pc = 0x723b;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_723b:
    /* ADD A,E */
    /* 18:723b */     gb_add8(ctx, ctx->e);
    /* LD HL,$c3d0 */
    /* 18:723c */     ctx->hl = 0xc3d0;
    ctx->pc = 0x723f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_723f:
    /* ADD HL,BC */
    /* 18:723f */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 18:7240 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7241;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7241:
    /* LD E,A */
    /* 18:7241 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7242 */     ctx->d = ctx->b;
    /* LD HL,$71cb */
    /* 18:7243 */     ctx->hl = 0x71cb;
    /* ADD HL,DE */
    /* 18:7246 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7247 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7248;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7248:
    /* LDH ($FF00+$98),A */
    /* 18:7248 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$71fb */
    /* 18:724a */     ctx->hl = 0x71fb;
    /* ADD HL,DE */
    /* 18:724d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:724e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 18:724f */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x7251;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7251:
    /* LDH A,($FF00+$e7) */
    /* 18:7251 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 18:7253 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 18:7254 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 18:7256 */     if (!ctx->f_z) {
        ctx->pc = 0x725d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7258;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7258:
    /* LD A,$10 */
    /* 18:7258 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 18:725a */     gb_push16(ctx, 0x725d);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_725d:
    /* LD HL,$ffee */
    /* 18:725d */     ctx->hl = 0xffee;
    /* LDH A,($FF00+$98) */
    /* 18:7260 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 18:7262 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 18:7263 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:7265 */     gb_cp8(ctx, 0x06);
    /* JR NC,19 */
    /* 18:7267 */     if (!ctx->f_c) {
        ctx->pc = 0x727c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7269;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7269:
    /* LD HL,$ffec */
    /* 18:7269 */     ctx->hl = 0xffec;
    /* LDH A,($FF00+$99) */
    /* 18:726c */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 18:726e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 18:726f */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:7271 */     gb_cp8(ctx, 0x06);
    /* JR NC,7 */
    /* 18:7273 */     if (!ctx->f_c) {
        ctx->pc = 0x727c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7275;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7275:
    /* LD HL,$d201 */
    /* 18:7275 */     ctx->hl = 0xd201;
    /* INC (HL) */
    /* 18:7278 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 18:7279 */     gb_push16(ctx, 0x727c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_727c:
    /* POP AF */
    /* 18:727c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:727d */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 18:727f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:7280 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x7282;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_7282; /* fallthrough */
loc_727e:
    /* SBC A,C */
    /* 18:727e */     gb_sbc8(ctx, ctx->c);
    /* POP AF */
    /* 18:727f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:7280 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x7282;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7282:
    /* CALL $7e80 */
    /* 18:7282 */     gb_push16(ctx, 0x7285);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7285:
    /* LDH A,($FF00+$e7) */
    /* 18:7285 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7287 */     gb_rra(ctx);
    /* RRA */
    /* 18:7288 */     gb_rra(ctx);
    /* RRA */
    /* 18:7289 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:728a */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:728c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7f29:
    /* LD HL,$c280 */
    /* 18:7f29 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:7f2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:7f2d */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:7f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7fda:
    /* LD HL,$d800 */
    /* 18:7fda */     ctx->hl = 0xd800;
    /* LDH A,($FF00+$f6) */
    /* 18:7fdd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 18:7fdf */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 18:7fe0 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 18:7fe3 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 18:7fe4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 18:7fe6 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 18:7fe8 */     if (!ctx->f_c) {
        ctx->pc = 0x7fef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7fea;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7fea:
    /* CP $06 */
    /* 18:7fea */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 18:7fec */     if (ctx->f_c) {
        ctx->pc = 0x7fef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7fee:
    /* INC D */
    /* 18:7fee */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7fef;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7fef:
    /* ADD HL,DE */
    /* 18:7fef */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7ff0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $20 */
    /* 18:7ff1 */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 18:7ff3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 18:7ff4 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET */
    /* 18:7ff6 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 18:6fb6 */
void func_18_6fb6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fb6: goto loc_6fb6;
        case 0x6fba: goto loc_6fba;
        case 0x6fbb: goto loc_6fbb;
        case 0x6fc0: goto loc_6fc0;
        default: break;
    }

loc_6fb6:
    /* LD L,A */
    /* 18:6fb6 */     ctx->l = ctx->a;
    /* CALL $0c01 */
    /* 18:6fb7 */     gb_push16(ctx, 0x6fba);
    ctx->pc = 0xc01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6fba:
    /* RET NZ */
    /* 18:6fba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fbb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fbb:
    /* LD (HL),$20 */
    /* 18:6fbb */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3d76 */
    /* 18:6fbd */     gb_push16(ctx, 0x6fc0);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6fc0:
    /* JP $3b09 */
    /* 18:6fc0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6fc3 */
void func_18_6fc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fc3: goto loc_6fc3;
        case 0x6fc6: goto loc_6fc6;
        case 0x6fc7: goto loc_6fc7;
        case 0x6fce: goto loc_6fce;
        default: break;
    }

loc_6fc3:
    /* CALL $0c01 */
    /* 18:6fc3 */     gb_push16(ctx, 0x6fc6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fc6:
    /* RET NZ */
    /* 18:6fc6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fc7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fc7:
    /* LD (HL),$20 */
    /* 18:6fc7 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$20 */
    /* 18:6fc9 */     ctx->a = 0x20;
    /* CALL $3ba1 */
    /* 18:6fcb */     gb_push16(ctx, 0x6fce);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6fce:
    /* JP $3b09 */
    /* 18:6fce */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6fd1 */
void func_18_6fd1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fd1: goto loc_6fd1;
        case 0x6fd4: goto loc_6fd4;
        case 0x6fd7: goto loc_6fd7;
        case 0x6fd8: goto loc_6fd8;
        case 0x6fdb: goto loc_6fdb;
        case 0x6fe4: goto loc_6fe4;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_6fd1:
    /* CALL $3b30 */
    /* 18:6fd1 */     gb_push16(ctx, 0x6fd4);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fd4:
    /* CALL $0c01 */
    /* 18:6fd4 */     gb_push16(ctx, 0x6fd7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fd7:
    /* RET NZ */
    /* 18:6fd7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fd8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fd8:
    /* CALL $3b1a */
    /* 18:6fd8 */     gb_push16(ctx, 0x6fdb);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fdb:
    /* LD HL,$c2a0 */
    /* 18:6fdb */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 18:6fde */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6fdf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6fe0 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7f29 */
    /* 18:6fe1 */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fe4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6fe4:
    /* RET */
    /* 18:6fe4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7f29:
    /* LD HL,$c280 */
    /* 18:7f29 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:7f2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:7f2d */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:7f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 18:6fe5 */
void func_18_6fe5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fe5: goto loc_6fe5;
        case 0x6fea: goto loc_6fea;
        case 0x6fee: goto loc_6fee;
        case 0x6ff7: goto loc_6ff7;
        case 0x6ffa: goto loc_6ffa;
        case 0x6ffd: goto loc_6ffd;
        case 0x7000: goto loc_7000;
        case 0x7006: goto loc_7006;
        case 0x700e: goto loc_700e;
        case 0x7014: goto loc_7014;
        case 0x7017: goto loc_7017;
        case 0x701b: goto loc_701b;
        case 0x7020: goto loc_7020;
        case 0x7029: goto loc_7029;
        case 0x7031: goto loc_7031;
        case 0x7034: goto loc_7034;
        case 0x7037: goto loc_7037;
        case 0x703a: goto loc_703a;
        case 0x70b5: goto loc_70b5;
        case 0x70b7: goto loc_70b7;
        case 0x70c0: goto loc_70c0;
        case 0x70c5: goto loc_70c5;
        case 0x70c7: goto loc_70c7;
        case 0x710c: goto loc_710c;
        case 0x7161: goto loc_7161;
        case 0x7164: goto loc_7164;
        case 0x7166: goto loc_7166;
        case 0x71b2: goto loc_71b2;
        case 0x71b8: goto loc_71b8;
        case 0x71bb: goto loc_71bb;
        case 0x71be: goto loc_71be;
        case 0x71c1: goto loc_71c1;
        case 0x71c8: goto loc_71c8;
        case 0x71cd: goto loc_71cd;
        case 0x71d3: goto loc_71d3;
        case 0x7205: goto loc_7205;
        case 0x7209: goto loc_7209;
        case 0x720f: goto loc_720f;
        case 0x7215: goto loc_7215;
        case 0x7218: goto loc_7218;
        case 0x721e: goto loc_721e;
        case 0x7221: goto loc_7221;
        case 0x7223: goto loc_7223;
        case 0x723b: goto loc_723b;
        case 0x723f: goto loc_723f;
        case 0x7241: goto loc_7241;
        case 0x7248: goto loc_7248;
        case 0x7251: goto loc_7251;
        case 0x7258: goto loc_7258;
        case 0x725d: goto loc_725d;
        case 0x7269: goto loc_7269;
        case 0x7275: goto loc_7275;
        case 0x727c: goto loc_727c;
        case 0x727e: goto loc_727e;
        case 0x7282: goto loc_7282;
        case 0x7285: goto loc_7285;
        case 0x7f29: goto loc_7f29;
        case 0x7fda: goto loc_7fda;
        case 0x7fea: goto loc_7fea;
        case 0x7fee: goto loc_7fee;
        case 0x7fef: goto loc_7fef;
        default: break;
    }

loc_6fe5:
    /* LD HL,$c2b0 */
    /* 18:6fe5 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:6fe8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6fe9 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6fea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fea:
    /* AND A */
    /* 18:6fea */     gb_and8(ctx, ctx->a);
    /* JP NZ,$71b2 */
    /* 18:6feb */     if (!ctx->f_z) {
        ctx->pc = 0x71b2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fee:
    /* LD HL,$c340 */
    /* 18:6fee */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:6ff1 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 18:6ff2 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* CALL $7190 */
    /* 18:6ff4 */     gb_push16(ctx, 0x6ff7);
    ctx->pc = 0x7190;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6ff7:
    /* CALL $3944 */
    /* 18:6ff7 */     gb_push16(ctx, 0x6ffa);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffa:
    /* CALL $3edf */
    /* 18:6ffa */     gb_push16(ctx, 0x6ffd);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffd:
    /* CALL $7e09 */
    /* 18:6ffd */     gb_push16(ctx, 0x7000);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7000:
    /* LD A,($c18f) */
    /* 18:7000 */     ctx->a = gb_read8(ctx, 0xc18f);
    /* AND A */
    /* 18:7003 */     gb_and8(ctx, ctx->a);
    /* JR Z,49 */
    /* 18:7004 */     if (ctx->f_z) {
        ctx->pc = 0x7037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7006;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7006:
    /* LD HL,$c2d0 */
    /* 18:7006 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 18:7009 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:700a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:700b */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 18:700c */     if (!ctx->f_z) {
        ctx->pc = 0x7017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x700e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_700e:
    /* INC (HL) */
    /* 18:700e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$25 */
    /* 18:700f */     ctx->a = 0x25;
    /* CALL $237c */
    /* 18:7011 */     gb_push16(ctx, 0x7014);
    ctx->pc = 0x237c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7014:
    /* JP $7fda */
    /* 18:7014 */     gb_tick(ctx, 16);
    ctx->pc = 0x7fda; return;
loc_7017:
    /* CP $01 */
    /* 18:7017 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 18:7019 */     if (!ctx->f_z) {
        ctx->pc = 0x7020;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x701b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_701b:
    /* LD A,$3f */
    /* 18:701b */     ctx->a = 0x3f;
    /* LDH ($FF00+$f4),A */
    /* 18:701d */     gb_write8(ctx, 0xfff4, ctx->a);
    /* INC (HL) */
    /* 18:701f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7020;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7020:
    /* LD HL,$c320 */
    /* 18:7020 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:7023 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 18:7024 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $7eb9 */
    /* 18:7026 */     gb_push16(ctx, 0x7029);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7029:
    /* LD HL,$c310 */
    /* 18:7029 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:702c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:702d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $78 */
    /* 18:702e */     gb_cp8(ctx, 0x78);
    /* RET C */
    /* 18:7030 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7031;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7031:
    /* CALL $27d4 */
    /* 18:7031 */     gb_push16(ctx, 0x7034);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7034:
    /* JP $7f29 */
    /* 18:7034 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
loc_7037:
    /* LDH A,($FF00+$f0) */
    /* 18:7037 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:7039 */     gb_push16(ctx, 0x703a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_703a:
    /* LD C,B */
    /* 18:703a */     ctx->c = ctx->b;
    /* LD (HL),B */
    /* 18:703b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:703c */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 18:703d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD L,B */
    /* 18:703e */     ctx->l = ctx->b;
    /* LD (HL),B */
    /* 18:703f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND H */
    /* 18:7040 */     gb_and8(ctx, ctx->h);
    /* LD (HL),B */
    /* 18:7041 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 113 */
    /* 18:7042 */     gb_tick(ctx, 12);
    ctx->pc = 0x70b5; return;
loc_70b5:
    /* JR NZ,85 */
    /* 18:70b5 */     if (!ctx->f_z) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70b7:
    /* LD HL,$c3d0 */
    /* 18:70b7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 18:70bc */     gb_cp8(ctx, 0x06);
    /* JR NC,76 */
    /* 18:70be */     if (!ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70c0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70c0:
    /* LD A,$bc */
    /* 18:70c0 */     ctx->a = 0xbc;
    /* CALL $3b7d */
    /* 18:70c2 */     gb_push16(ctx, 0x70c5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_70c5:
    /* JR C,69 */
    /* 18:70c5 */     if (ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x70c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70c7:
    /* LD A,$31 */
    /* 18:70c7 */     ctx->a = 0x31;
    /* LDH ($FF00+$f2),A */
    /* 18:70c9 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c3d0 */
    /* 18:70cb */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ce */     gb_add16(ctx, ctx->bc);
    /* PUSH BC */
    /* 18:70cf */     gb_push16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 18:70d0 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 18:70d1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$7098 */
    /* 18:70d2 */     ctx->hl = 0x7098;
    /* ADD HL,BC */
    /* 18:70d5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:70d7 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:70da */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$709e */
    /* 18:70dc */     ctx->hl = 0x709e;
    /* ADD HL,BC */
    /* 18:70df */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:70e1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:70e4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 18:70e6 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:70e9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1c */
    /* 18:70ea */     gb_write8(ctx, ctx->hl, 0x1c);
    /* LD HL,$c3d0 */
    /* 18:70ec */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 18:70ef */     gb_add16(ctx, ctx->de);
    /* LD (HL),C */
    /* 18:70f0 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD HL,$c430 */
    /* 18:70f1 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 18:70f4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:70f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7b */
    /* 18:70f6 */     gb_and8(ctx, 0x7b);
    /* LD (HL),A */
    /* 18:70f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c360 */
    /* 18:70f9 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 18:70fc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:70fd */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2b0 */
    /* 18:70ff */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:7102 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:7103 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 18:7105 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:7108 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 18:7109 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* POP BC */
    /* 18:710b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x710c;
    gb_tick(ctx, 404);
    if (ctx->stopped) return;
loc_710c:
    /* LDH A,($FF00+$e7) */
    /* 18:710c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:710e */     gb_rra(ctx);
    /* RRA */
    /* 18:710f */     gb_rra(ctx);
    /* RRA */
    /* 18:7110 */     gb_rra(ctx);
    /* RRA */
    /* 18:7111 */     gb_rra(ctx);
    /* RRA */
    /* 18:7112 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:7113 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:7115 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7161:
    /* CALL $3b09 */
    /* 18:7161 */     gb_push16(ctx, 0x7164);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7164:
    /* LD (HL),$01 */
    /* 18:7164 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7166;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7166:
    /* LD A,$02 */
    /* 18:7166 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:7168 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_71b2:
    /* LD DE,$71aa */
    /* 18:71b2 */     ctx->de = 0x71aa;
    /* CALL $3bb7 */
    /* 18:71b5 */     gb_push16(ctx, 0x71b8);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_71b8:
    /* CALL $7e09 */
    /* 18:71b8 */     gb_push16(ctx, 0x71bb);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71bb:
    /* CALL $0c52 */
    /* 18:71bb */     gb_push16(ctx, 0x71be);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71be:
    /* LDH A,($FF00+$f0) */
    /* 18:71be */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:71c0 */     gb_push16(ctx, 0x71c1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c1:
    /* DEC HL */
    /* 18:71c1 */     ctx->hl--;
    /* LD (HL),D */
    /* 18:71c2 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* SUB A */
    /* 18:71c3 */     gb_sub8(ctx, ctx->a);
    /* LD (HL),D */
    /* 18:71c4 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* OR H */
    /* 18:71c5 */     gb_or8(ctx, ctx->h);
    /* LD (HL),D */
    /* 18:71c6 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $10 */
    /* 18:71c7 */     gb_push16(ctx, 0x71c8);
    ctx->pc = 0x10;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c8:
    /* LD (HL),D */
    /* 18:71c8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 18:71c9 */     ctx->bc++;
    /* LD (HL),E */
    /* 18:71ca */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR Z,56 */
    /* 18:71cb */     if (ctx->f_z) {
        ctx->pc = 0x7205;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71cd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71cd:
    /* LD C,B */
    /* 18:71cd */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71ce */     ctx->e = ctx->b;
    /* LD L,B */
    /* 18:71cf */     ctx->l = ctx->b;
    /* LD A,B */
    /* 18:71d0 */     ctx->a = ctx->b;
    /* JR C,104 */
    /* 18:71d1 */     if (ctx->f_c) {
        ctx->pc = 0x723b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71d3:
    /* LD C,B */
    /* 18:71d3 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71d4 */     ctx->e = ctx->b;
    /* LD C,B */
    /* 18:71d5 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71d6 */     ctx->e = ctx->b;
    /* JR -120 */
    /* 18:71d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x7161; return;
loc_7205:
    /* LD (HL),B */
    /* 18:7205 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:7206 */     ctx->d = ctx->b;
    /* JR C,56 */
    /* 18:7207 */     if (ctx->f_c) {
        ctx->pc = 0x7241;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7209;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7209:
    /* LD E,B */
    /* 18:7209 */     ctx->e = ctx->b;
    /* LD E,B */
    /* 18:720a */     ctx->e = ctx->b;
    /* LD (HL),B */
    /* 18:720b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:720c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,48 */
    /* 18:720d */     if (!ctx->f_c) {
        ctx->pc = 0x723f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x720f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_720f:
    /* LD (HL),B */
    /* 18:720f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:7210 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:7211 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 18:7212 */     ctx->d = ctx->b;
    /* JR NC,112 */
    /* 18:7213 */     if (!ctx->f_c) {
        ctx->pc = 0x7285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7215;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7215:
    /* LD (HL),B */
    /* 18:7215 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,48 */
    /* 18:7216 */     if (!ctx->f_c) {
        ctx->pc = 0x7248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7218;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7218:
    /* LD (HL),B */
    /* 18:7218 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 18:7219 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 18:721a */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 18:721b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,96 */
    /* 18:721c */     if (!ctx->f_c) {
        ctx->pc = 0x727e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x721e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_721e:
    /* LD B,B */
    /* 18:721e */     ctx->b = ctx->b;
    /* JR NC,48 */
    /* 18:721f */     if (!ctx->f_c) {
        ctx->pc = 0x7251;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7221;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7221:
    /* LD D,B */
    /* 18:7221 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 18:7222 */     ctx->d = ctx->b;
    ctx->pc = 0x7223;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7223:
    /* LD (HL),B */
    /* 18:7223 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:7224 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 18:7225 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 18:7226 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 18:7227 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 18:7228 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 18:7229 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 18:722a */     ctx->b = ctx->b;
    /* LDH A,($FF00+$98) */
    /* 18:722b */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 18:722d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 18:722e */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:7230 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d205) */
    /* 18:7231 */     ctx->a = gb_read8(ctx, 0xd205);
    /* RLA */
    /* 18:7234 */     gb_rla(ctx);
    /* AND $fe */
    /* 18:7235 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 18:7237 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:7238 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:7239 */     gb_and8(ctx, 0xfc);
    ctx->pc = 0x723b;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_723b:
    /* ADD A,E */
    /* 18:723b */     gb_add8(ctx, ctx->e);
    /* LD HL,$c3d0 */
    /* 18:723c */     ctx->hl = 0xc3d0;
    ctx->pc = 0x723f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_723f:
    /* ADD HL,BC */
    /* 18:723f */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 18:7240 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7241;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7241:
    /* LD E,A */
    /* 18:7241 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7242 */     ctx->d = ctx->b;
    /* LD HL,$71cb */
    /* 18:7243 */     ctx->hl = 0x71cb;
    /* ADD HL,DE */
    /* 18:7246 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7247 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7248;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7248:
    /* LDH ($FF00+$98),A */
    /* 18:7248 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$71fb */
    /* 18:724a */     ctx->hl = 0x71fb;
    /* ADD HL,DE */
    /* 18:724d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:724e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 18:724f */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x7251;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7251:
    /* LDH A,($FF00+$e7) */
    /* 18:7251 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 18:7253 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 18:7254 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 18:7256 */     if (!ctx->f_z) {
        ctx->pc = 0x725d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7258;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7258:
    /* LD A,$10 */
    /* 18:7258 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 18:725a */     gb_push16(ctx, 0x725d);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_725d:
    /* LD HL,$ffee */
    /* 18:725d */     ctx->hl = 0xffee;
    /* LDH A,($FF00+$98) */
    /* 18:7260 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 18:7262 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 18:7263 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:7265 */     gb_cp8(ctx, 0x06);
    /* JR NC,19 */
    /* 18:7267 */     if (!ctx->f_c) {
        ctx->pc = 0x727c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7269;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7269:
    /* LD HL,$ffec */
    /* 18:7269 */     ctx->hl = 0xffec;
    /* LDH A,($FF00+$99) */
    /* 18:726c */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 18:726e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 18:726f */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:7271 */     gb_cp8(ctx, 0x06);
    /* JR NC,7 */
    /* 18:7273 */     if (!ctx->f_c) {
        ctx->pc = 0x727c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7275;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7275:
    /* LD HL,$d201 */
    /* 18:7275 */     ctx->hl = 0xd201;
    /* INC (HL) */
    /* 18:7278 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 18:7279 */     gb_push16(ctx, 0x727c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_727c:
    /* POP AF */
    /* 18:727c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:727d */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 18:727f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:7280 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x7282;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_7282; /* fallthrough */
loc_727e:
    /* SBC A,C */
    /* 18:727e */     gb_sbc8(ctx, ctx->c);
    /* POP AF */
    /* 18:727f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:7280 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x7282;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7282:
    /* CALL $7e80 */
    /* 18:7282 */     gb_push16(ctx, 0x7285);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7285:
    /* LDH A,($FF00+$e7) */
    /* 18:7285 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7287 */     gb_rra(ctx);
    /* RRA */
    /* 18:7288 */     gb_rra(ctx);
    /* RRA */
    /* 18:7289 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:728a */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:728c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7f29:
    /* LD HL,$c280 */
    /* 18:7f29 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:7f2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:7f2d */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:7f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7fda:
    /* LD HL,$d800 */
    /* 18:7fda */     ctx->hl = 0xd800;
    /* LDH A,($FF00+$f6) */
    /* 18:7fdd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 18:7fdf */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 18:7fe0 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 18:7fe3 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 18:7fe4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 18:7fe6 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 18:7fe8 */     if (!ctx->f_c) {
        ctx->pc = 0x7fef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7fea;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7fea:
    /* CP $06 */
    /* 18:7fea */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 18:7fec */     if (ctx->f_c) {
        ctx->pc = 0x7fef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7fee:
    /* INC D */
    /* 18:7fee */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7fef;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7fef:
    /* ADD HL,DE */
    /* 18:7fef */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7ff0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $20 */
    /* 18:7ff1 */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 18:7ff3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 18:7ff4 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET */
    /* 18:7ff6 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 18:7038 */
void func_18_7038(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7038: goto loc_7038;
        case 0x703a: goto loc_703a;
        case 0x70b5: goto loc_70b5;
        case 0x70b7: goto loc_70b7;
        case 0x70c0: goto loc_70c0;
        case 0x70c5: goto loc_70c5;
        case 0x70c7: goto loc_70c7;
        case 0x710c: goto loc_710c;
        default: break;
    }

loc_7038:
    /* LDH A,($FF00+$c7) */
    /* 18:7038 */     ctx->a = gb_read8(ctx, 0xffc7);
    ctx->pc = 0x703a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_703a:
    /* LD C,B */
    /* 18:703a */     ctx->c = ctx->b;
    /* LD (HL),B */
    /* 18:703b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:703c */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 18:703d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD L,B */
    /* 18:703e */     ctx->l = ctx->b;
    /* LD (HL),B */
    /* 18:703f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND H */
    /* 18:7040 */     gb_and8(ctx, ctx->h);
    /* LD (HL),B */
    /* 18:7041 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 113 */
    /* 18:7042 */     gb_tick(ctx, 12);
    ctx->pc = 0x70b5; return;
loc_70b5:
    /* JR NZ,85 */
    /* 18:70b5 */     if (!ctx->f_z) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70b7:
    /* LD HL,$c3d0 */
    /* 18:70b7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 18:70bc */     gb_cp8(ctx, 0x06);
    /* JR NC,76 */
    /* 18:70be */     if (!ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70c0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70c0:
    /* LD A,$bc */
    /* 18:70c0 */     ctx->a = 0xbc;
    /* CALL $3b7d */
    /* 18:70c2 */     gb_push16(ctx, 0x70c5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_70c5:
    /* JR C,69 */
    /* 18:70c5 */     if (ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x70c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70c7:
    /* LD A,$31 */
    /* 18:70c7 */     ctx->a = 0x31;
    /* LDH ($FF00+$f2),A */
    /* 18:70c9 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c3d0 */
    /* 18:70cb */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ce */     gb_add16(ctx, ctx->bc);
    /* PUSH BC */
    /* 18:70cf */     gb_push16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 18:70d0 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 18:70d1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$7098 */
    /* 18:70d2 */     ctx->hl = 0x7098;
    /* ADD HL,BC */
    /* 18:70d5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:70d7 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:70da */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$709e */
    /* 18:70dc */     ctx->hl = 0x709e;
    /* ADD HL,BC */
    /* 18:70df */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:70e1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:70e4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 18:70e6 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:70e9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1c */
    /* 18:70ea */     gb_write8(ctx, ctx->hl, 0x1c);
    /* LD HL,$c3d0 */
    /* 18:70ec */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 18:70ef */     gb_add16(ctx, ctx->de);
    /* LD (HL),C */
    /* 18:70f0 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD HL,$c430 */
    /* 18:70f1 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 18:70f4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:70f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7b */
    /* 18:70f6 */     gb_and8(ctx, 0x7b);
    /* LD (HL),A */
    /* 18:70f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c360 */
    /* 18:70f9 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 18:70fc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:70fd */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2b0 */
    /* 18:70ff */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:7102 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:7103 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 18:7105 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:7108 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 18:7109 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* POP BC */
    /* 18:710b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x710c;
    gb_tick(ctx, 404);
    if (ctx->stopped) return;
loc_710c:
    /* LDH A,($FF00+$e7) */
    /* 18:710c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:710e */     gb_rra(ctx);
    /* RRA */
    /* 18:710f */     gb_rra(ctx);
    /* RRA */
    /* 18:7110 */     gb_rra(ctx);
    /* RRA */
    /* 18:7111 */     gb_rra(ctx);
    /* RRA */
    /* 18:7112 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:7113 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:7115 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:7044 */
void func_18_7044(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7044: goto loc_7044;
        default: break;
    }

loc_7044:
    /* INC SP */
    /* 18:7044 */     ctx->sp++;
    /* LD (HL),C */
    /* 18:7045 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,L */
    /* 18:7046 */     ctx->b = ctx->l;
    /* LD (HL),C */
    /* 18:7047 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,$07 */
    /* 18:7048 */     ctx->a = 0x07;
    /* LD ($d205),A */
    /* 18:704a */     gb_write8(ctx, 0xd205, ctx->a);
    /* JP $3b09 */
    /* 18:704d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:7050 */
void func_18_7050(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7050: goto loc_7050;
        case 0x7053: goto loc_7053;
        default: break;
    }

loc_7050:
    /* CALL $0c01 */
    /* 18:7050 */     gb_push16(ctx, 0x7053);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7053:
    /* LD (HL),$80 */
    /* 18:7053 */     gb_write8(ctx, ctx->hl, 0x80);
    /* XOR A */
    /* 18:7055 */     gb_xor8(ctx, ctx->a);
    /* LD ($d201),A */
    /* 18:7056 */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD ($d202),A */
    /* 18:7059 */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD A,($d205) */
    /* 18:705c */     ctx->a = gb_read8(ctx, 0xd205);
    /* INC A */
    /* 18:705f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $07 */
    /* 18:7060 */     gb_and8(ctx, 0x07);
    /* LD ($d205),A */
    /* 18:7062 */     gb_write8(ctx, 0xd205, ctx->a);
    /* JP $3b09 */
    /* 18:7065 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:7068 */
void func_18_7068(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7068: goto loc_7068;
        case 0x706b: goto loc_706b;
        case 0x706d: goto loc_706d;
        case 0x7078: goto loc_7078;
        case 0x7081: goto loc_7081;
        case 0x7089: goto loc_7089;
        case 0x708e: goto loc_708e;
        case 0x7094: goto loc_7094;
        case 0x7097: goto loc_7097;
        default: break;
    }

loc_7068:
    /* CALL $0c01 */
    /* 18:7068 */     gb_push16(ctx, 0x706b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_706b:
    /* JR NZ,42 */
    /* 18:706b */     if (!ctx->f_z) {
        ctx->pc = 0x7097;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x706d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_706d:
    /* LD (HL),$ff */
    /* 18:706d */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c430 */
    /* 18:706f */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 18:7072 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 18:7073 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 1));
    /* LD E,$0f */
    /* 18:7075 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 18:7077 */     ctx->d = ctx->b;
    ctx->pc = 0x7078;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7078:
    /* LD HL,$c3a0 */
    /* 18:7078 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 18:707b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:707c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $bc */
    /* 18:707d */     gb_cp8(ctx, 0xbc);
    /* JR NZ,13 */
    /* 18:707f */     if (!ctx->f_z) {
        ctx->pc = 0x708e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7081;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7081:
    /* LD HL,$c2b0 */
    /* 18:7081 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:7084 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7085 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7086 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 18:7087 */     if (ctx->f_z) {
        ctx->pc = 0x708e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7089;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7089:
    /* LD HL,$c280 */
    /* 18:7089 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 18:708c */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 18:708d */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x708e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_708e:
    /* DEC E */
    /* 18:708e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:708f */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:7090 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-28 */
    /* 18:7092 */     if (!ctx->f_z) {
        ctx->pc = 0x7078;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7094;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7094:
    /* JP $3b09 */
    /* 18:7094 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7097:
    /* RET */
    /* 18:7097 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:70a7 */
void func_18_70a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70a7: goto loc_70a7;
        case 0x70a9: goto loc_70a9;
        case 0x70b2: goto loc_70b2;
        case 0x70b3: goto loc_70b3;
        case 0x70b5: goto loc_70b5;
        case 0x70b7: goto loc_70b7;
        case 0x70c0: goto loc_70c0;
        case 0x70c5: goto loc_70c5;
        case 0x70c7: goto loc_70c7;
        case 0x710c: goto loc_710c;
        default: break;
    }

loc_70a7:
    /* JR NZ,10 */
    /* 18:70a7 */     if (!ctx->f_z) {
        ctx->pc = 0x70b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70a9:
    /* LD HL,$c430 */
    /* 18:70a9 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 18:70ac */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 18:70ad */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 1));
    /* CALL $3b09 */
    /* 18:70af */     gb_push16(ctx, 0x70b2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_70b2:
    /* XOR A */
    /* 18:70b2 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x70b3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_70b3:
    /* AND $1f */
    /* 18:70b3 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x70b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70b5:
    /* JR NZ,85 */
    /* 18:70b5 */     if (!ctx->f_z) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70b7:
    /* LD HL,$c3d0 */
    /* 18:70b7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 18:70bc */     gb_cp8(ctx, 0x06);
    /* JR NC,76 */
    /* 18:70be */     if (!ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70c0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70c0:
    /* LD A,$bc */
    /* 18:70c0 */     ctx->a = 0xbc;
    /* CALL $3b7d */
    /* 18:70c2 */     gb_push16(ctx, 0x70c5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_70c5:
    /* JR C,69 */
    /* 18:70c5 */     if (ctx->f_c) {
        ctx->pc = 0x710c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x70c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70c7:
    /* LD A,$31 */
    /* 18:70c7 */     ctx->a = 0x31;
    /* LDH ($FF00+$f2),A */
    /* 18:70c9 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c3d0 */
    /* 18:70cb */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:70ce */     gb_add16(ctx, ctx->bc);
    /* PUSH BC */
    /* 18:70cf */     gb_push16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 18:70d0 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 18:70d1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$7098 */
    /* 18:70d2 */     ctx->hl = 0x7098;
    /* ADD HL,BC */
    /* 18:70d5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:70d7 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:70da */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$709e */
    /* 18:70dc */     ctx->hl = 0x709e;
    /* ADD HL,BC */
    /* 18:70df */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:70e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:70e1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:70e4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:70e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 18:70e6 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:70e9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1c */
    /* 18:70ea */     gb_write8(ctx, ctx->hl, 0x1c);
    /* LD HL,$c3d0 */
    /* 18:70ec */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 18:70ef */     gb_add16(ctx, ctx->de);
    /* LD (HL),C */
    /* 18:70f0 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD HL,$c430 */
    /* 18:70f1 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 18:70f4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:70f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7b */
    /* 18:70f6 */     gb_and8(ctx, 0x7b);
    /* LD (HL),A */
    /* 18:70f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c360 */
    /* 18:70f9 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 18:70fc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:70fd */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2b0 */
    /* 18:70ff */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:7102 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:7103 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 18:7105 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:7108 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 18:7109 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* POP BC */
    /* 18:710b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x710c;
    gb_tick(ctx, 404);
    if (ctx->stopped) return;
loc_710c:
    /* LDH A,($FF00+$e7) */
    /* 18:710c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:710e */     gb_rra(ctx);
    /* RRA */
    /* 18:710f */     gb_rra(ctx);
    /* RRA */
    /* 18:7110 */     gb_rra(ctx);
    /* RRA */
    /* 18:7111 */     gb_rra(ctx);
    /* RRA */
    /* 18:7112 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:7113 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:7115 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:7118 */
void func_18_7118(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x710c: goto loc_710c;
        case 0x7118: goto loc_7118;
        case 0x711f: goto loc_711f;
        case 0x712b: goto loc_712b;
        case 0x7130: goto loc_7130;
        default: break;
    }

loc_710c:
    /* LDH A,($FF00+$e7) */
    /* 18:710c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:710e */     gb_rra(ctx);
    /* RRA */
    /* 18:710f */     gb_rra(ctx);
    /* RRA */
    /* 18:7110 */     gb_rra(ctx);
    /* RRA */
    /* 18:7111 */     gb_rra(ctx);
    /* RRA */
    /* 18:7112 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:7113 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:7115 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7118:
    /* LD A,($d201) */
    /* 18:7118 */     ctx->a = gb_read8(ctx, 0xd201);
    /* CP $06 */
    /* 18:711b */     gb_cp8(ctx, 0x06);
    /* JR NZ,17 */
    /* 18:711d */     if (!ctx->f_z) {
        ctx->pc = 0x7130;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x711f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_711f:
    /* LD HL,$c3d0 */
    /* 18:711f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:7122 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:7123 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 18:7124 */     gb_xor8(ctx, ctx->a);
    /* LD ($d201),A */
    /* 18:7125 */     gb_write8(ctx, 0xd201, ctx->a);
    /* CALL $0c01 */
    /* 18:7128 */     gb_push16(ctx, 0x712b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_712b:
    /* LD (HL),$40 */
    /* 18:712b */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 18:712d */     gb_push16(ctx, 0x7130);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7130:
    /* JP $710c */
    /* 18:7130 */     gb_tick(ctx, 16);
    ctx->pc = 0x710c; return;
}

/* Function at 18:7133 */
void func_18_7133(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7133: goto loc_7133;
        case 0x7136: goto loc_7136;
        case 0x7137: goto loc_7137;
        default: break;
    }

loc_7133:
    /* CALL $0c01 */
    /* 18:7133 */     gb_push16(ctx, 0x7136);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7136:
    /* RET NZ */
    /* 18:7136 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7137;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7137:
    /* LD A,$ff */
    /* 18:7137 */     ctx->a = 0xff;
    /* LD ($d201),A */
    /* 18:7139 */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD HL,$c450 */
    /* 18:713c */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:713f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 18:7140 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 18:7142 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:7145 */
void func_18_7145(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7145: goto loc_7145;
        case 0x714d: goto loc_714d;
        case 0x7153: goto loc_7153;
        case 0x715b: goto loc_715b;
        case 0x7161: goto loc_7161;
        case 0x7164: goto loc_7164;
        case 0x7166: goto loc_7166;
        default: break;
    }

loc_7145:
    /* LD HL,$c450 */
    /* 18:7145 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:7148 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7149 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:714a */     gb_and8(ctx, ctx->a);
    /* JR NZ,25 */
    /* 18:714b */     if (!ctx->f_z) {
        ctx->pc = 0x7166;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x714d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_714d:
    /* LD A,($c18f) */
    /* 18:714d */     ctx->a = gb_read8(ctx, 0xc18f);
    /* AND A */
    /* 18:7150 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 18:7151 */     if (!ctx->f_z) {
        ctx->pc = 0x7161;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7153;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7153:
    /* LD HL,$c2c0 */
    /* 18:7153 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:7156 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7157 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7158 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 18:7159 */     if (!ctx->f_z) {
        ctx->pc = 0x7161;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x715b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_715b:
    /* INC (HL) */
    /* 18:715b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$df */
    /* 18:715c */     ctx->a = 0xdf;
    /* CALL $236a */
    /* 18:715e */     gb_push16(ctx, 0x7161);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7161:
    /* CALL $3b09 */
    /* 18:7161 */     gb_push16(ctx, 0x7164);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7164:
    /* LD (HL),$01 */
    /* 18:7164 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7166;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7166:
    /* LD A,$02 */
    /* 18:7166 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:7168 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:717e */
void func_18_717e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x717e: goto loc_717e;
        case 0x7190: goto loc_7190;
        case 0x71a5: goto loc_71a5;
        default: break;
    }

loc_717e:
    /* LD H,D */
    /* 18:717e */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 18:717f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:7180 */     /* NOP */
    /* LD ($0264),SP */
    /* 18:7181 */     gb_write16(ctx, 0x0264, ctx->sp);
    /* STOP */
    /* 18:7184 */     gb_stop(ctx);
    /* LD L,B */
    /* 18:7186 */     ctx->l = ctx->b;
    /* LD (BC),A */
    /* 18:7187 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:7188 */     /* NOP */
    /* NOP */
    /* 18:7189 */     /* NOP */
    /* LD H,D */
    /* 18:718a */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 18:718b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:718c */     /* NOP */
    /* LD ($0264),SP */
    /* 18:718d */     gb_write16(ctx, 0x0264, ctx->sp);
    ctx->pc = 0x7190;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7190:
    /* LDH A,($FF00+$f1) */
    /* 18:7190 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 18:7192 */     gb_rla(ctx);
    /* RLA */
    /* 18:7193 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:7194 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:7196 */     ctx->e = ctx->a;
    /* SLA r */
    /* 18:7197 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 18:7199 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:719a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:719b */     ctx->d = ctx->b;
    /* LD HL,$716c */
    /* 18:719c */     ctx->hl = 0x716c;
    /* ADD HL,DE */
    /* 18:719f */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 18:71a0 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:71a2 */     gb_push16(ctx, 0x71a5);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_71a5:
    /* LD A,$01 */
    /* 18:71a5 */     ctx->a = 0x01;
    /* JP $3d97 */
    /* 18:71a7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:71aa */
void func_18_71aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7161: goto loc_7161;
        case 0x7164: goto loc_7164;
        case 0x7166: goto loc_7166;
        case 0x71aa: goto loc_71aa;
        case 0x71af: goto loc_71af;
        case 0x71b2: goto loc_71b2;
        case 0x71b8: goto loc_71b8;
        case 0x71bb: goto loc_71bb;
        case 0x71be: goto loc_71be;
        case 0x71c1: goto loc_71c1;
        case 0x71c8: goto loc_71c8;
        case 0x71cd: goto loc_71cd;
        case 0x71d3: goto loc_71d3;
        case 0x7205: goto loc_7205;
        case 0x7209: goto loc_7209;
        case 0x720f: goto loc_720f;
        case 0x7215: goto loc_7215;
        case 0x7218: goto loc_7218;
        case 0x721d: goto loc_721d;
        case 0x721e: goto loc_721e;
        case 0x7221: goto loc_7221;
        case 0x7223: goto loc_7223;
        case 0x723b: goto loc_723b;
        case 0x723f: goto loc_723f;
        case 0x7241: goto loc_7241;
        case 0x7248: goto loc_7248;
        case 0x7251: goto loc_7251;
        case 0x7258: goto loc_7258;
        case 0x725d: goto loc_725d;
        case 0x7269: goto loc_7269;
        case 0x7275: goto loc_7275;
        case 0x727c: goto loc_727c;
        case 0x727e: goto loc_727e;
        case 0x7282: goto loc_7282;
        case 0x7285: goto loc_7285;
        default: break;
    }

loc_7161:
    /* CALL $3b09 */
    /* 18:7161 */     gb_push16(ctx, 0x7164);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7164:
    /* LD (HL),$01 */
    /* 18:7164 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7166;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7166:
    /* LD A,$02 */
    /* 18:7166 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:7168 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_71aa:
    /* LD L,(HL) */
    /* 18:71aa */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:71ab */     /* NOP */
    /* LD L,(HL) */
    /* 18:71ac */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,110 */
    /* 18:71ad */     if (!ctx->f_z) {
        ctx->pc = 0x721d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71af;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71af:
    /* LD B,B */
    /* 18:71af */     ctx->b = ctx->b;
    /* LD L,(HL) */
    /* 18:71b0 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 18:71b1 */     ctx->h = ctx->b;
    ctx->pc = 0x71b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71b2:
    /* LD DE,$71aa */
    /* 18:71b2 */     ctx->de = 0x71aa;
    /* CALL $3bb7 */
    /* 18:71b5 */     gb_push16(ctx, 0x71b8);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_71b8:
    /* CALL $7e09 */
    /* 18:71b8 */     gb_push16(ctx, 0x71bb);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71bb:
    /* CALL $0c52 */
    /* 18:71bb */     gb_push16(ctx, 0x71be);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71be:
    /* LDH A,($FF00+$f0) */
    /* 18:71be */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:71c0 */     gb_push16(ctx, 0x71c1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c1:
    /* DEC HL */
    /* 18:71c1 */     ctx->hl--;
    /* LD (HL),D */
    /* 18:71c2 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* SUB A */
    /* 18:71c3 */     gb_sub8(ctx, ctx->a);
    /* LD (HL),D */
    /* 18:71c4 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* OR H */
    /* 18:71c5 */     gb_or8(ctx, ctx->h);
    /* LD (HL),D */
    /* 18:71c6 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $10 */
    /* 18:71c7 */     gb_push16(ctx, 0x71c8);
    ctx->pc = 0x10;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c8:
    /* LD (HL),D */
    /* 18:71c8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 18:71c9 */     ctx->bc++;
    /* LD (HL),E */
    /* 18:71ca */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR Z,56 */
    /* 18:71cb */     if (ctx->f_z) {
        ctx->pc = 0x7205;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71cd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71cd:
    /* LD C,B */
    /* 18:71cd */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71ce */     ctx->e = ctx->b;
    /* LD L,B */
    /* 18:71cf */     ctx->l = ctx->b;
    /* LD A,B */
    /* 18:71d0 */     ctx->a = ctx->b;
    /* JR C,104 */
    /* 18:71d1 */     if (ctx->f_c) {
        ctx->pc = 0x723b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71d3:
    /* LD C,B */
    /* 18:71d3 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71d4 */     ctx->e = ctx->b;
    /* LD C,B */
    /* 18:71d5 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 18:71d6 */     ctx->e = ctx->b;
    /* JR -120 */
    /* 18:71d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x7161; return;
loc_7205:
    /* LD (HL),B */
    /* 18:7205 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:7206 */     ctx->d = ctx->b;
    /* JR C,56 */
    /* 18:7207 */     if (ctx->f_c) {
        ctx->pc = 0x7241;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7209;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7209:
    /* LD E,B */
    /* 18:7209 */     ctx->e = ctx->b;
    /* LD E,B */
    /* 18:720a */     ctx->e = ctx->b;
    /* LD (HL),B */
    /* 18:720b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:720c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,48 */
    /* 18:720d */     if (!ctx->f_c) {
        ctx->pc = 0x723f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x720f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_720f:
    /* LD (HL),B */
    /* 18:720f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:7210 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 18:7211 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 18:7212 */     ctx->d = ctx->b;
    /* JR NC,112 */
    /* 18:7213 */     if (!ctx->f_c) {
        ctx->pc = 0x7285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7215;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7215:
    /* LD (HL),B */
    /* 18:7215 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,48 */
    /* 18:7216 */     if (!ctx->f_c) {
        ctx->pc = 0x7248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7218;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7218:
    /* LD (HL),B */
    /* 18:7218 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 18:7219 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 18:721a */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 18:721b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,96 */
    /* 18:721c */     if (!ctx->f_c) {
        ctx->pc = 0x727e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x721e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_721e; /* fallthrough */
loc_721d:
    /* LD H,B */
    /* 18:721d */     ctx->h = ctx->b;
    ctx->pc = 0x721e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_721e:
    /* LD B,B */
    /* 18:721e */     ctx->b = ctx->b;
    /* JR NC,48 */
    /* 18:721f */     if (!ctx->f_c) {
        ctx->pc = 0x7251;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7221;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7221:
    /* LD D,B */
    /* 18:7221 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 18:7222 */     ctx->d = ctx->b;
    ctx->pc = 0x7223;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7223:
    /* LD (HL),B */
    /* 18:7223 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 18:7224 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 18:7225 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 18:7226 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 18:7227 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 18:7228 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 18:7229 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 18:722a */     ctx->b = ctx->b;
    /* LDH A,($FF00+$98) */
    /* 18:722b */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 18:722d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 18:722e */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:7230 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d205) */
    /* 18:7231 */     ctx->a = gb_read8(ctx, 0xd205);
    /* RLA */
    /* 18:7234 */     gb_rla(ctx);
    /* AND $fe */
    /* 18:7235 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 18:7237 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:7238 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:7239 */     gb_and8(ctx, 0xfc);
    ctx->pc = 0x723b;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_723b:
    /* ADD A,E */
    /* 18:723b */     gb_add8(ctx, ctx->e);
    /* LD HL,$c3d0 */
    /* 18:723c */     ctx->hl = 0xc3d0;
    ctx->pc = 0x723f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_723f:
    /* ADD HL,BC */
    /* 18:723f */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 18:7240 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7241;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7241:
    /* LD E,A */
    /* 18:7241 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7242 */     ctx->d = ctx->b;
    /* LD HL,$71cb */
    /* 18:7243 */     ctx->hl = 0x71cb;
    /* ADD HL,DE */
    /* 18:7246 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7247 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7248;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7248:
    /* LDH ($FF00+$98),A */
    /* 18:7248 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$71fb */
    /* 18:724a */     ctx->hl = 0x71fb;
    /* ADD HL,DE */
    /* 18:724d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:724e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 18:724f */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x7251;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7251:
    /* LDH A,($FF00+$e7) */
    /* 18:7251 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 18:7253 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 18:7254 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 18:7256 */     if (!ctx->f_z) {
        ctx->pc = 0x725d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7258;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7258:
    /* LD A,$10 */
    /* 18:7258 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 18:725a */     gb_push16(ctx, 0x725d);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_725d:
    /* LD HL,$ffee */
    /* 18:725d */     ctx->hl = 0xffee;
    /* LDH A,($FF00+$98) */
    /* 18:7260 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 18:7262 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 18:7263 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:7265 */     gb_cp8(ctx, 0x06);
    /* JR NC,19 */
    /* 18:7267 */     if (!ctx->f_c) {
        ctx->pc = 0x727c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7269;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7269:
    /* LD HL,$ffec */
    /* 18:7269 */     ctx->hl = 0xffec;
    /* LDH A,($FF00+$99) */
    /* 18:726c */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 18:726e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 18:726f */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:7271 */     gb_cp8(ctx, 0x06);
    /* JR NC,7 */
    /* 18:7273 */     if (!ctx->f_c) {
        ctx->pc = 0x727c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7275;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7275:
    /* LD HL,$d201 */
    /* 18:7275 */     ctx->hl = 0xd201;
    /* INC (HL) */
    /* 18:7278 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 18:7279 */     gb_push16(ctx, 0x727c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_727c:
    /* POP AF */
    /* 18:727c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:727d */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 18:727f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:7280 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x7282;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_7282; /* fallthrough */
loc_727e:
    /* SBC A,C */
    /* 18:727e */     gb_sbc8(ctx, ctx->c);
    /* POP AF */
    /* 18:727f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:7280 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x7282;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7282:
    /* CALL $7e80 */
    /* 18:7282 */     gb_push16(ctx, 0x7285);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7285:
    /* LDH A,($FF00+$e7) */
    /* 18:7285 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7287 */     gb_rra(ctx);
    /* RRA */
    /* 18:7288 */     gb_rra(ctx);
    /* RRA */
    /* 18:7289 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:728a */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:728c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:728f */
void func_18_728f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7285: goto loc_7285;
        case 0x728f: goto loc_728f;
        case 0x729e: goto loc_729e;
        case 0x72b1: goto loc_72b1;
        default: break;
    }

loc_7285:
    /* LDH A,($FF00+$e7) */
    /* 18:7285 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7287 */     gb_rra(ctx);
    /* RRA */
    /* 18:7288 */     gb_rra(ctx);
    /* RRA */
    /* 18:7289 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:728a */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:728c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_728f:
    /* INC B */
    /* 18:728f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 18:7290 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC D */
    /* 18:7291 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 18:7292 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC H */
    /* 18:7293 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 18:7294 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC (HL) */
    /* 18:7295 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC A */
    /* 18:7296 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,($d201) */
    /* 18:7297 */     ctx->a = gb_read8(ctx, 0xd201);
    /* CP $ff */
    /* 18:729a */     gb_cp8(ctx, 0xff);
    /* JR NZ,19 */
    /* 18:729c */     if (!ctx->f_z) {
        ctx->pc = 0x72b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x729e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_729e:
    /* LD HL,$c3d0 */
    /* 18:729e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:72a1 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 18:72a2 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 18:72a3 */     ctx->d = ctx->b;
    /* LD HL,$728f */
    /* 18:72a4 */     ctx->hl = 0x728f;
    /* ADD HL,DE */
    /* 18:72a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:72a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c450 */
    /* 18:72a9 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:72ac */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:72ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 18:72ae */     gb_push16(ctx, 0x72b1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_72b1:
    /* JP $7285 */
    /* 18:72b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x7285; return;
}

/* Function at 18:72b4 */
void func_18_72b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7285: goto loc_7285;
        case 0x72b4: goto loc_72b4;
        case 0x72bc: goto loc_72bc;
        case 0x72c7: goto loc_72c7;
        case 0x72d4: goto loc_72d4;
        default: break;
    }

loc_7285:
    /* LDH A,($FF00+$e7) */
    /* 18:7285 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7287 */     gb_rra(ctx);
    /* RRA */
    /* 18:7288 */     gb_rra(ctx);
    /* RRA */
    /* 18:7289 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:728a */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:728c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_72b4:
    /* LD HL,$c450 */
    /* 18:72b4 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:72b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:72b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:72b9 */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 18:72ba */     if (!ctx->f_z) {
        ctx->pc = 0x72d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72bc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_72bc:
    /* LD HL,$c340 */
    /* 18:72bc */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:72bf */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 18:72c0 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* LD A,$20 */
    /* 18:72c2 */     ctx->a = 0x20;
    /* CALL $3ba1 */
    /* 18:72c4 */     gb_push16(ctx, 0x72c7);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_72c7:
    /* LD HL,$c320 */
    /* 18:72c7 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:72ca */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f4 */
    /* 18:72cb */     gb_write8(ctx, ctx->hl, 0xf4);
    /* LD A,$31 */
    /* 18:72cd */     ctx->a = 0x31;
    /* LDH ($FF00+$f2),A */
    /* 18:72cf */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 18:72d1 */     gb_push16(ctx, 0x72d4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_72d4:
    /* JP $7285 */
    /* 18:72d4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7285; return;
}

/* Function at 18:72d7 */
void func_18_72d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72d7: goto loc_72d7;
        case 0x72da: goto loc_72da;
        case 0x72dd: goto loc_72dd;
        case 0x72e0: goto loc_72e0;
        case 0x72e6: goto loc_72e6;
        case 0x72ef: goto loc_72ef;
        case 0x72f0: goto loc_72f0;
        case 0x72f6: goto loc_72f6;
        case 0x72fb: goto loc_72fb;
        case 0x72fe: goto loc_72fe;
        default: break;
    }

loc_72d7:
    /* CALL $3b30 */
    /* 18:72d7 */     gb_push16(ctx, 0x72da);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72da:
    /* CALL $7282 */
    /* 18:72da */     gb_push16(ctx, 0x72dd);
    ctx->pc = 0x7282;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72dd:
    /* CALL $7eb9 */
    /* 18:72dd */     gb_push16(ctx, 0x72e0);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72e0:
    /* LDH A,($FF00+$e7) */
    /* 18:72e0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 18:72e2 */     gb_and8(ctx, 0x03);
    /* JR NZ,10 */
    /* 18:72e4 */     if (!ctx->f_z) {
        ctx->pc = 0x72f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72e6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72e6:
    /* LD HL,$c320 */
    /* 18:72e6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:72e9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:72ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 18:72eb */     gb_cp8(ctx, 0x0c);
    /* JR Z,1 */
    /* 18:72ed */     if (ctx->f_z) {
        ctx->pc = 0x72f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72ef;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72ef:
    /* INC (HL) */
    /* 18:72ef */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x72f0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72f0:
    /* LDH A,($FF00+$ec) */
    /* 18:72f0 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $88 */
    /* 18:72f2 */     gb_cp8(ctx, 0x88);
    /* JR NC,5 */
    /* 18:72f4 */     if (!ctx->f_c) {
        ctx->pc = 0x72fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72f6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72f6:
    /* LDH A,($FF00+$ee) */
    /* 18:72f6 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 18:72f8 */     gb_cp8(ctx, 0xa8);
    /* RET C */
    /* 18:72fa */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x72fb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72fb:
    /* CALL $3b09 */
    /* 18:72fb */     gb_push16(ctx, 0x72fe);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72fe:
    /* LD A,$ff */
    /* 18:72fe */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 18:7300 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:7304 */
void func_18_7304(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72d7: goto loc_72d7;
        case 0x72da: goto loc_72da;
        case 0x72dd: goto loc_72dd;
        case 0x72e0: goto loc_72e0;
        case 0x72e6: goto loc_72e6;
        case 0x72ef: goto loc_72ef;
        case 0x72f0: goto loc_72f0;
        case 0x72f6: goto loc_72f6;
        case 0x72fb: goto loc_72fb;
        case 0x72fe: goto loc_72fe;
        case 0x7304: goto loc_7304;
        case 0x7315: goto loc_7315;
        case 0x731f: goto loc_731f;
        case 0x7325: goto loc_7325;
        case 0x7328: goto loc_7328;
        case 0x732b: goto loc_732b;
        case 0x732e: goto loc_732e;
        case 0x733e: goto loc_733e;
        case 0x733f: goto loc_733f;
        case 0x7347: goto loc_7347;
        case 0x734b: goto loc_734b;
        case 0x734e: goto loc_734e;
        case 0x7353: goto loc_7353;
        case 0x735a: goto loc_735a;
        case 0x7360: goto loc_7360;
        case 0x7363: goto loc_7363;
        case 0x7372: goto loc_7372;
        case 0x7378: goto loc_7378;
        case 0x737b: goto loc_737b;
        case 0x7383: goto loc_7383;
        case 0x738c: goto loc_738c;
        case 0x738d: goto loc_738d;
        case 0x7390: goto loc_7390;
        case 0x7393: goto loc_7393;
        case 0x7396: goto loc_7396;
        case 0x739c: goto loc_739c;
        case 0x739f: goto loc_739f;
        case 0x73a1: goto loc_73a1;
        case 0x73a4: goto loc_73a4;
        case 0x73a7: goto loc_73a7;
        case 0x73aa: goto loc_73aa;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_72d7:
    /* CALL $3b30 */
    /* 18:72d7 */     gb_push16(ctx, 0x72da);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72da:
    /* CALL $7282 */
    /* 18:72da */     gb_push16(ctx, 0x72dd);
    ctx->pc = 0x7282;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72dd:
    /* CALL $7eb9 */
    /* 18:72dd */     gb_push16(ctx, 0x72e0);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72e0:
    /* LDH A,($FF00+$e7) */
    /* 18:72e0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 18:72e2 */     gb_and8(ctx, 0x03);
    /* JR NZ,10 */
    /* 18:72e4 */     if (!ctx->f_z) {
        ctx->pc = 0x72f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72e6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72e6:
    /* LD HL,$c320 */
    /* 18:72e6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:72e9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:72ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 18:72eb */     gb_cp8(ctx, 0x0c);
    /* JR Z,1 */
    /* 18:72ed */     if (ctx->f_z) {
        ctx->pc = 0x72f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72ef;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72ef:
    /* INC (HL) */
    /* 18:72ef */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x72f0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72f0:
    /* LDH A,($FF00+$ec) */
    /* 18:72f0 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $88 */
    /* 18:72f2 */     gb_cp8(ctx, 0x88);
    /* JR NC,5 */
    /* 18:72f4 */     if (!ctx->f_c) {
        ctx->pc = 0x72fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72f6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72f6:
    /* LDH A,($FF00+$ee) */
    /* 18:72f6 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 18:72f8 */     gb_cp8(ctx, 0xa8);
    /* RET C */
    /* 18:72fa */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x72fb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72fb:
    /* CALL $3b09 */
    /* 18:72fb */     gb_push16(ctx, 0x72fe);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72fe:
    /* LD A,$ff */
    /* 18:72fe */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 18:7300 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7304:
    /* LD A,D */
    /* 18:7304 */     ctx->a = ctx->d;
    /* LD D,$7e */
    /* 18:7305 */     ctx->d = 0x7e;
    /* LD (HL),$7a */
    /* 18:7307 */     gb_write8(ctx, ctx->hl, 0x7a);
    /* LD (HL),$7e */
    /* 18:7309 */     gb_write8(ctx, ctx->hl, 0x7e);
    /* LD D,$7c */
    /* 18:730b */     ctx->d = 0x7c;
    /* LD D,$7c */
    /* 18:730d */     ctx->d = 0x7c;
    /* LD (HL),$f0 */
    /* 18:730f */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,SP+-26 */
    /* 18:7311 */     gb_ld_hl_sp_n(ctx, -26);
    /* JR NZ,-62 */
    /* 18:7313 */     if (!ctx->f_z) {
        ctx->pc = 0x72d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_18_72d7(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x7315;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7315:
    /* ADD HL,HL */
    /* 18:7315 */     gb_add16(ctx, ctx->hl);
    /* LD A,A */
    /* 18:7316 */     ctx->a = ctx->a;
    /* LD HL,$c2b0 */
    /* 18:7317 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:731a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:731b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:731c */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 18:731d */     if (ctx->f_z) {
        ctx->pc = 0x733f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x731f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_731f:
    /* LD DE,$7304 */
    /* 18:731f */     ctx->de = 0x7304;
    /* CALL $3c6e */
    /* 18:7322 */     gb_push16(ctx, 0x7325);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7325:
    /* CALL $7e09 */
    /* 18:7325 */     gb_push16(ctx, 0x7328);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7328:
    /* CALL $7e80 */
    /* 18:7328 */     gb_push16(ctx, 0x732b);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_732b:
    /* CALL $7eb9 */
    /* 18:732b */     gb_push16(ctx, 0x732e);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_732e:
    /* LD HL,$c320 */
    /* 18:732e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:7331 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 18:7332 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:7333 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 18:7334 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:7337 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7338 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 18:7339 */     gb_and8(ctx, 0x80);
    /* JP NZ,$7f29 */
    /* 18:733b */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733e;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_733e:
    /* RET */
    /* 18:733e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_733f:
    /* LD HL,$c420 */
    /* 18:733f */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 18:7342 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7343 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7344 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 18:7345 */     if (ctx->f_z) {
        ctx->pc = 0x734b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7347;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7347:
    /* LD A,$07 */
    /* 18:7347 */     ctx->a = 0x07;
    /* LDH ($FF00+$f1),A */
    /* 18:7349 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x734b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_734b:
    /* CALL $7679 */
    /* 18:734b */     gb_push16(ctx, 0x734e);
    ctx->pc = 0x7679;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_734e:
    /* LDH A,($FF00+$f0) */
    /* 18:734e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 18:7350 */     gb_and8(ctx, ctx->a);
    /* JR NZ,31 */
    /* 18:7351 */     if (!ctx->f_z) {
        ctx->pc = 0x7372;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7353;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7353:
    /* LD A,($db4a) */
    /* 18:7353 */     ctx->a = gb_read8(ctx, 0xdb4a);
    /* CP $02 */
    /* 18:7356 */     gb_cp8(ctx, 0x02);
    /* JR NZ,24 */
    /* 18:7358 */     if (!ctx->f_z) {
        ctx->pc = 0x7372;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x735a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_735a:
    /* LD A,($c166) */
    /* 18:735a */     ctx->a = gb_read8(ctx, 0xc166);
    /* AND A */
    /* 18:735d */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 18:735e */     if (ctx->f_z) {
        ctx->pc = 0x7372;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7360;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7360:
    /* CALL $3b09 */
    /* 18:7360 */     gb_push16(ctx, 0x7363);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7363:
    /* LD HL,$c430 */
    /* 18:7363 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 18:7366 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 18:7367 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* SET n,(HL) */
    /* 18:7369 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 2));
    /* LD HL,$c360 */
    /* 18:736b */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 18:736e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 18:736f */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 18:7371 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
loc_7372:
    /* LDH A,($FF00+$ea) */
    /* 18:7372 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7374 */     gb_cp8(ctx, 0x05);
    /* JR Z,21 */
    /* 18:7376 */     if (ctx->f_z) {
        ctx->pc = 0x738d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7378;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7378:
    /* CALL $7f30 */
    /* 18:7378 */     gb_push16(ctx, 0x737b);
    ctx->pc = 0x7f30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_737b:
    /* LD HL,$c280 */
    /* 18:737b */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:737e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:737f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7380 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 18:7381 */     if (!ctx->f_z) {
        ctx->pc = 0x738c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7383;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7383:
    /* LD HL,$d810 */
    /* 18:7383 */     ctx->hl = 0xd810;
    /* SET n,(HL) */
    /* 18:7386 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* LD A,$02 */
    /* 18:7388 */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 18:738a */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x738c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_738c:
    /* RET */
    /* 18:738c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_738d:
    /* CALL $7e09 */
    /* 18:738d */     gb_push16(ctx, 0x7390);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7390:
    /* CALL $0c52 */
    /* 18:7390 */     gb_push16(ctx, 0x7393);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7393:
    /* CALL $3b67 */
    /* 18:7393 */     gb_push16(ctx, 0x7396);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7396:
    /* LDH A,($FF00+$f0) */
    /* 18:7396 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 18:7398 */     gb_cp8(ctx, 0x05);
    /* JR NC,5 */
    /* 18:739a */     if (!ctx->f_c) {
        ctx->pc = 0x73a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x739c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_739c:
    /* CALL $7d57 */
    /* 18:739c */     gb_push16(ctx, 0x739f);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_739f:
    /* JR 3 */
    /* 18:739f */     gb_tick(ctx, 12);
    ctx->pc = 0x73a4; return;
loc_73a1:
    /* CALL $3b3b */
    /* 18:73a1 */     gb_push16(ctx, 0x73a4);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73a4:
    /* LDH A,($FF00+$f0) */
    /* 18:73a4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:73a6 */     gb_push16(ctx, 0x73a7);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73a7:
    /* CP A */
    /* 18:73a7 */     gb_cp8(ctx, ctx->a);
    /* LD (HL),E */
    /* 18:73a8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RET NZ */
    /* 18:73a9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x73aa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_73aa:
    /* LD (HL),E */
    /* 18:73aa */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x73ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x73ab in bank 24 */
    return;
loc_7f29:
    /* LD HL,$c280 */
    /* 18:7f29 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:7f2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:7f2d */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:7f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 18:73c0 */
void func_18_73c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73c0: goto loc_73c0;
        case 0x73c3: goto loc_73c3;
        default: break;
    }

loc_73c0:
    /* CALL $0c01 */
    /* 18:73c0 */     gb_push16(ctx, 0x73c3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73c3:
    /* LD (HL),$80 */
    /* 18:73c3 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$39 */
    /* 18:73c5 */     ctx->a = 0x39;
    /* LD ($d368),A */
    /* 18:73c7 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 18:73ca */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 18:73cc */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LDH ($FF00+$bf),A */
    /* 18:73ce */     gb_write8(ctx, 0xffbf, ctx->a);
    /* JP $3b09 */
    /* 18:73d0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:73d3 */
void func_18_73d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73d3: goto loc_73d3;
        case 0x73e6: goto loc_73e6;
        case 0x73e8: goto loc_73e8;
        case 0x73ed: goto loc_73ed;
        case 0x73f3: goto loc_73f3;
        case 0x73f5: goto loc_73f5;
        case 0x7e8d: goto loc_7e8d;
        case 0x7e95: goto loc_7e95;
        case 0x7ea5: goto loc_7ea5;
        case 0x7ead: goto loc_7ead;
        case 0x7eaf: goto loc_7eaf;
        case 0x7eb8: goto loc_7eb8;
        default: break;
    }

loc_73d3:
    /* LDH A,($FF00+$ee) */
    /* 18:73d3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$c440 */
    /* 18:73d5 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 18:73d8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:73d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:73da */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$c2d0 */
    /* 18:73dc */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 18:73df */     gb_add16(ctx, ctx->bc);
    /* SUB $14 */
    /* 18:73e0 */     gb_sub8(ctx, 0x14);
    /* LD (HL),A */
    /* 18:73e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 18:73e3 */     gb_push16(ctx, 0x73e6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_73e6:
    /* JR NZ,5 */
    /* 18:73e6 */     if (!ctx->f_z) {
        ctx->pc = 0x73ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73e8:
    /* LD (HL),$ff */
    /* 18:73e8 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $3b09 */
    /* 18:73ea */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_73ed:
    /* LD E,$08 */
    /* 18:73ed */     ctx->e = 0x08;
    /* AND $04 */
    /* 18:73ef */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 18:73f1 */     if (ctx->f_z) {
        ctx->pc = 0x73f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73f3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73f3:
    /* LD E,$f8 */
    /* 18:73f3 */     ctx->e = 0xf8;
    ctx->pc = 0x73f5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73f5:
    /* LD HL,$c240 */
    /* 18:73f5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:73f8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:73f9 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JP $7e8d */
    /* 18:73fa */     gb_tick(ctx, 16);
    ctx->pc = 0x7e8d; return;
loc_7e8d:
    /* LD HL,$c240 */
    /* 18:7e8d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7e90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7e92 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 18:7e93 */     if (ctx->f_z) {
        ctx->pc = 0x7eb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e95;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e95:
    /* PUSH AF */
    /* 18:7e95 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 18:7e96 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 18:7e98 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 18:7e9a */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 18:7e9d */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 18:7e9e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7e9f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 18:7ea0 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 18:7ea2 */     ctx->hl = 0xc200;
    ctx->pc = 0x7ea5;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7ea5:
    /* ADD HL,BC */
    /* 18:7ea5 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 18:7ea6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 18:7ea7 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 18:7ea9 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7eab */     if (ctx->f_z) {
        ctx->pc = 0x7eaf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ead;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ead:
    /* LD E,$f0 */
    /* 18:7ead */     ctx->e = 0xf0;
    ctx->pc = 0x7eaf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7eaf:
    /* SWAP r */
    /* 18:7eaf */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18:7eb1 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 18:7eb3 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 18:7eb4 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 18:7eb6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7eb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7eb8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7eb8:
    /* RET */
    /* 18:7eb8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:7415 */
void func_18_7415(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7415: goto loc_7415;
        case 0x741e: goto loc_741e;
        case 0x7420: goto loc_7420;
        case 0x7425: goto loc_7425;
        case 0x7429: goto loc_7429;
        case 0x742f: goto loc_742f;
        case 0x7438: goto loc_7438;
        case 0x747d: goto loc_747d;
        case 0x7486: goto loc_7486;
        case 0x7488: goto loc_7488;
        default: break;
    }

loc_7415:
    /* STOP */
    /* 18:7415 */     gb_stop(ctx);
    /* STOP */
    /* 18:7417 */     gb_stop(ctx);
    /* STOP */
    /* 18:7419 */     gb_stop(ctx);
    /* CALL $0c01 */
    /* 18:741b */     gb_push16(ctx, 0x741e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_741e:
    /* JR NZ,5 */
    /* 18:741e */     if (!ctx->f_z) {
        ctx->pc = 0x7425;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7420;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7420:
    /* LD (HL),$80 */
    /* 18:7420 */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 18:7422 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7425:
    /* AND $1f */
    /* 18:7425 */     gb_and8(ctx, 0x1f);
    /* JR NZ,95 */
    /* 18:7427 */     if (!ctx->f_z) {
        ctx->pc = 0x7488;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7429;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7429:
    /* LDH A,($FF00+$f1) */
    /* 18:7429 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $06 */
    /* 18:742b */     gb_cp8(ctx, 0x06);
    /* JR Z,78 */
    /* 18:742d */     if (ctx->f_z) {
        ctx->pc = 0x747d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x742f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_742f:
    /* LD A,$13 */
    /* 18:742f */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 18:7431 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$7f */
    /* 18:7433 */     ctx->a = 0x7f;
    /* CALL $3b7d */
    /* 18:7435 */     gb_push16(ctx, 0x7438);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7438:
    /* PUSH BC */
    /* 18:7438 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$f1) */
    /* 18:7439 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 18:743b */     ctx->c = ctx->a;
    /* LD HL,$c3b0 */
    /* 18:743c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 18:743f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:7440 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$73fd */
    /* 18:7441 */     ctx->hl = 0x73fd;
    /* ADD HL,BC */
    /* 18:7444 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 18:7445 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 18:7447 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 18:7448 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:744b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:744c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7403 */
    /* 18:744d */     ctx->hl = 0x7403;
    /* ADD HL,BC */
    /* 18:7450 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 18:7451 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 18:7453 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 18:7454 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:7457 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:7458 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7409 */
    /* 18:7459 */     ctx->hl = 0x7409;
    /* ADD HL,BC */
    /* 18:745c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:745d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 18:745e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 18:7461 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:7462 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$740f */
    /* 18:7463 */     ctx->hl = 0x740f;
    /* ADD HL,BC */
    /* 18:7466 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7467 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 18:7468 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 18:746b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:746c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7415 */
    /* 18:746d */     ctx->hl = 0x7415;
    /* ADD HL,BC */
    /* 18:7470 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7471 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 18:7472 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 18:7475 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:7476 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:7477 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:747a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:747b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 18:747c */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x747d;
    gb_tick(ctx, 404);
    if (ctx->stopped) return;
loc_747d:
    /* LD HL,$c3b0 */
    /* 18:747d */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:7480 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7481 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $07 */
    /* 18:7482 */     gb_cp8(ctx, 0x07);
    /* JR Z,2 */
    /* 18:7484 */     if (ctx->f_z) {
        ctx->pc = 0x7488;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7486;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7486:
    /* INC A */
    /* 18:7486 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:7487 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7488;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7488:
    /* RET */
    /* 18:7488 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:7489 */
void func_18_7489(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7489: goto loc_7489;
        case 0x748c: goto loc_748c;
        case 0x748e: goto loc_748e;
        case 0x7493: goto loc_7493;
        case 0x7499: goto loc_7499;
        case 0x749d: goto loc_749d;
        case 0x74a1: goto loc_74a1;
        case 0x74a5: goto loc_74a5;
        case 0x74a6: goto loc_74a6;
        default: break;
    }

loc_7489:
    /* CALL $0c01 */
    /* 18:7489 */     gb_push16(ctx, 0x748c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_748c:
    /* JR NZ,5 */
    /* 18:748c */     if (!ctx->f_z) {
        ctx->pc = 0x7493;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x748e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_748e:
    /* LD (HL),$80 */
    /* 18:748e */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 18:7490 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7493:
    /* LD E,$07 */
    /* 18:7493 */     ctx->e = 0x07;
    /* CP $60 */
    /* 18:7495 */     gb_cp8(ctx, 0x60);
    /* JR NC,12 */
    /* 18:7497 */     if (!ctx->f_c) {
        ctx->pc = 0x74a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7499;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7499:
    /* CP $40 */
    /* 18:7499 */     gb_cp8(ctx, 0x40);
    /* JR NC,9 */
    /* 18:749b */     if (!ctx->f_c) {
        ctx->pc = 0x74a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x749d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_749d:
    /* CP $30 */
    /* 18:749d */     gb_cp8(ctx, 0x30);
    /* JR C,4 */
    /* 18:749f */     if (ctx->f_c) {
        ctx->pc = 0x74a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74a1:
    /* CP $20 */
    /* 18:74a1 */     gb_cp8(ctx, 0x20);
    /* JR C,1 */
    /* 18:74a3 */     if (ctx->f_c) {
        ctx->pc = 0x74a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74a5:
    /* INC E */
    /* 18:74a5 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x74a6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_74a6:
    /* LD A,E */
    /* 18:74a6 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:74a7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:74aa */
void func_18_74aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74aa: goto loc_74aa;
        case 0x74ad: goto loc_74ad;
        case 0x74af: goto loc_74af;
        case 0x74c0: goto loc_74c0;
        case 0x74cb: goto loc_74cb;
        case 0x7e83: goto loc_7e83;
        case 0x7e8b: goto loc_7e8b;
        default: break;
    }

loc_74aa:
    /* CALL $0c01 */
    /* 18:74aa */     gb_push16(ctx, 0x74ad);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74ad:
    /* JR NZ,28 */
    /* 18:74ad */     if (!ctx->f_z) {
        ctx->pc = 0x74cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74af:
    /* LD (HL),$40 */
    /* 18:74af */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c340 */
    /* 18:74b1 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:74b4 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 18:74b5 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c430 */
    /* 18:74b7 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 18:74ba */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 18:74bb */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* CALL $3b09 */
    /* 18:74bd */     gb_push16(ctx, 0x74c0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_74c0:
    /* LDH A,($FF00+$ee) */
    /* 18:74c0 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD ($d201),A */
    /* 18:74c2 */     gb_write8(ctx, 0xd201, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:74c5 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD ($d202),A */
    /* 18:74c7 */     gb_write8(ctx, 0xd202, ctx->a);
    /* RET */
    /* 18:74ca */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
loc_74cb:
    /* LD HL,$c250 */
    /* 18:74cb */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:74ce */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 18:74cf */     gb_write8(ctx, ctx->hl, 0x04);
    /* JP $7e83 */
    /* 18:74d1 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* PUSH BC */
    /* 18:7e83 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 18:7e84 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 18:7e85 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 18:7e87 */     ctx->c = ctx->a;
    /* CALL $7e8d */
    /* 18:7e88 */     gb_push16(ctx, 0x7e8b);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7e8b:
    /* POP BC */
    /* 18:7e8b */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 18:7e8c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 18:74d4 */
void func_18_74d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74d4: goto loc_74d4;
        case 0x74d7: goto loc_74d7;
        case 0x74d8: goto loc_74d8;
        default: break;
    }

loc_74d4:
    /* CALL $0c01 */
    /* 18:74d4 */     gb_push16(ctx, 0x74d7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74d7:
    /* RET NZ */
    /* 18:74d7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74d8:
    /* LD (HL),$20 */
    /* 18:74d8 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c240 */
    /* 18:74da */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:74dd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 18:74de */     gb_write8(ctx, ctx->hl, 0x08);
    /* JP $3b09 */
    /* 18:74e0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:74e3 */
void func_18_74e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e3: goto loc_74e3;
        case 0x74e6: goto loc_74e6;
        case 0x74e8: goto loc_74e8;
        case 0x74eb: goto loc_74eb;
        case 0x74ee: goto loc_74ee;
        case 0x74f6: goto loc_74f6;
        case 0x7e8d: goto loc_7e8d;
        case 0x7e95: goto loc_7e95;
        case 0x7ea5: goto loc_7ea5;
        case 0x7ead: goto loc_7ead;
        case 0x7eaf: goto loc_7eaf;
        case 0x7eb8: goto loc_7eb8;
        default: break;
    }

loc_74e3:
    /* CALL $0c01 */
    /* 18:74e3 */     gb_push16(ctx, 0x74e6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74e6:
    /* JR NZ,14 */
    /* 18:74e6 */     if (!ctx->f_z) {
        ctx->pc = 0x74f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74e8:
    /* CALL $0c01 */
    /* 18:74e8 */     gb_push16(ctx, 0x74eb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74eb:
    /* CALL $2804 */
    /* 18:74eb */     gb_push16(ctx, 0x74ee);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74ee:
    /* AND $1f */
    /* 18:74ee */     gb_and8(ctx, 0x1f);
    /* ADD A,$08 */
    /* 18:74f0 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 18:74f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 18:74f3 */     gb_push16(ctx, 0x74f6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_74f6:
    /* JP $7e8d */
    /* 18:74f6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e8d; return;
loc_7e8d:
    /* LD HL,$c240 */
    /* 18:7e8d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7e90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7e92 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 18:7e93 */     if (ctx->f_z) {
        ctx->pc = 0x7eb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e95;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e95:
    /* PUSH AF */
    /* 18:7e95 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 18:7e96 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 18:7e98 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 18:7e9a */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 18:7e9d */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 18:7e9e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7e9f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 18:7ea0 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 18:7ea2 */     ctx->hl = 0xc200;
    ctx->pc = 0x7ea5;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7ea5:
    /* ADD HL,BC */
    /* 18:7ea5 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 18:7ea6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 18:7ea7 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 18:7ea9 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7eab */     if (ctx->f_z) {
        ctx->pc = 0x7eaf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ead;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ead:
    /* LD E,$f0 */
    /* 18:7ead */     ctx->e = 0xf0;
    ctx->pc = 0x7eaf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7eaf:
    /* SWAP r */
    /* 18:7eaf */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18:7eb1 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 18:7eb3 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 18:7eb4 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 18:7eb6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7eb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7eb8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7eb8:
    /* RET */
    /* 18:7eb8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:74f9 */
void func_18_74f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74f9: goto loc_74f9;
        case 0x74fc: goto loc_74fc;
        case 0x74fe: goto loc_74fe;
        case 0x7508: goto loc_7508;
        case 0x750b: goto loc_750b;
        case 0x750f: goto loc_750f;
        case 0x7512: goto loc_7512;
        case 0x7518: goto loc_7518;
        case 0x751b: goto loc_751b;
        case 0x751e: goto loc_751e;
        case 0x7523: goto loc_7523;
        case 0x752d: goto loc_752d;
        default: break;
    }

loc_74f9:
    /* CALL $0c01 */
    /* 18:74f9 */     gb_push16(ctx, 0x74fc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74fc:
    /* JR NZ,47 */
    /* 18:74fc */     if (!ctx->f_z) {
        ctx->pc = 0x752d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74fe:
    /* LD HL,$c390 */
    /* 18:74fe */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 18:7501 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:7502 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:7503 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 18:7504 */     gb_cp8(ctx, 0x03);
    /* JR C,19 */
    /* 18:7506 */     if (ctx->f_c) {
        ctx->pc = 0x751b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7508;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7508:
    /* CALL $2804 */
    /* 18:7508 */     gb_push16(ctx, 0x750b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_750b:
    /* AND $01 */
    /* 18:750b */     gb_and8(ctx, 0x01);
    /* JR NZ,12 */
    /* 18:750d */     if (!ctx->f_z) {
        ctx->pc = 0x751b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x750f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_750f:
    /* CALL $3b09 */
    /* 18:750f */     gb_push16(ctx, 0x7512);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7512:
    /* LD A,$09 */
    /* 18:7512 */     ctx->a = 0x09;
    /* LD (HL),A */
    /* 18:7514 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 18:7515 */     gb_push16(ctx, 0x7518);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7518:
    /* LD (HL),$20 */
    /* 18:7518 */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 18:751a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_751b:
    /* CALL $0c01 */
    /* 18:751b */     gb_push16(ctx, 0x751e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_751e:
    /* LD (HL),$40 */
    /* 18:751e */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 18:7520 */     gb_push16(ctx, 0x7523);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7523:
    /* DEC (HL) */
    /* 18:7523 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:7524 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c240 */
    /* 18:7525 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7528 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7529 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 18:752a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:752b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:752c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x752d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_752d:
    /* RET */
    /* 18:752d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:752e */
void func_18_752e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x752e: goto loc_752e;
        case 0x7531: goto loc_7531;
        case 0x7532: goto loc_7532;
        case 0x7539: goto loc_7539;
        case 0x7542: goto loc_7542;
        case 0x7545: goto loc_7545;
        default: break;
    }

loc_752e:
    /* CALL $0c01 */
    /* 18:752e */     gb_push16(ctx, 0x7531);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7531:
    /* RET NZ */
    /* 18:7531 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7532;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7532:
    /* LD (HL),$20 */
    /* 18:7532 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$18 */
    /* 18:7534 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 18:7536 */     gb_push16(ctx, 0x7539);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7539:
    /* LD HL,$c250 */
    /* 18:7539 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:753c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:753d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,(HL) */
    /* 18:753e */     gb_bit(ctx, 7, gb_read8(ctx, ctx->hl));
    /* JR Z,3 */
    /* 18:7540 */     if (ctx->f_z) {
        ctx->pc = 0x7545;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7542;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7542:
    /* CPL */
    /* 18:7542 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7543 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:7544 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7545;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7545:
    /* JP $3b09 */
    /* 18:7545 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:7548 */
void func_18_7548(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7548: goto loc_7548;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7555: goto loc_7555;
        case 0x7558: goto loc_7558;
        case 0x7e80: goto loc_7e80;
        case 0x7e83: goto loc_7e83;
        case 0x7e8b: goto loc_7e8b;
        default: break;
    }

loc_7548:
    /* LD HL,$c420 */
    /* 18:7548 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 18:754b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:754c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:754d */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 18:754e */     if (!ctx->f_z) {
        ctx->pc = 0x7555;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7550;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7550:
    /* CALL $0c01 */
    /* 18:7550 */     gb_push16(ctx, 0x7553);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7553:
    /* JR NZ,3 */
    /* 18:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x7558;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7555:
    /* CALL $3b09 */
    /* 18:7555 */     gb_push16(ctx, 0x7558);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7558:
    /* JP $7e80 */
    /* 18:7558 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e80; return;
loc_7e80:
    /* CALL $7e8d */
    /* 18:7e80 */     gb_push16(ctx, 0x7e83);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e83:
    /* PUSH BC */
    /* 18:7e83 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 18:7e84 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 18:7e85 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 18:7e87 */     ctx->c = ctx->a;
    /* CALL $7e8d */
    /* 18:7e88 */     gb_push16(ctx, 0x7e8b);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7e8b:
    /* POP BC */
    /* 18:7e8b */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 18:7e8c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 18:755b */
void func_18_755b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x755b: goto loc_755b;
        case 0x7570: goto loc_7570;
        case 0x757d: goto loc_757d;
        case 0x758a: goto loc_758a;
        case 0x758d: goto loc_758d;
        case 0x7592: goto loc_7592;
        case 0x7594: goto loc_7594;
        case 0x7e80: goto loc_7e80;
        case 0x7e83: goto loc_7e83;
        case 0x7e8b: goto loc_7e8b;
        default: break;
    }

loc_755b:
    /* LDH A,($FF00+$98) */
    /* 18:755b */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 18:755d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 18:755e */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:7560 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d201) */
    /* 18:7561 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LDH ($FF00+$98),A */
    /* 18:7564 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d202) */
    /* 18:7566 */     ctx->a = gb_read8(ctx, 0xd202);
    /* LDH ($FF00+$99),A */
    /* 18:7569 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$08 */
    /* 18:756b */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 18:756d */     gb_push16(ctx, 0x7570);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_7570:
    /* LD A,($d201) */
    /* 18:7570 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD HL,$ffee */
    /* 18:7573 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 18:7576 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$01 */
    /* 18:7577 */     gb_add8(ctx, 0x01);
    /* CP $02 */
    /* 18:7579 */     gb_cp8(ctx, 0x02);
    /* JR NC,23 */
    /* 18:757b */     if (!ctx->f_c) {
        ctx->pc = 0x7594;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x757d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_757d:
    /* LD A,($d202) */
    /* 18:757d */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD HL,$ffec */
    /* 18:7580 */     ctx->hl = 0xffec;
    /* SUB (HL) */
    /* 18:7583 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$01 */
    /* 18:7584 */     gb_add8(ctx, 0x01);
    /* CP $02 */
    /* 18:7586 */     gb_cp8(ctx, 0x02);
    /* JR NC,10 */
    /* 18:7588 */     if (!ctx->f_c) {
        ctx->pc = 0x7594;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x758a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_758a:
    /* CALL $3b09 */
    /* 18:758a */     gb_push16(ctx, 0x758d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_758d:
    /* LD (HL),$06 */
    /* 18:758d */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $0c01 */
    /* 18:758f */     gb_push16(ctx, 0x7592);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7592:
    /* LD (HL),$20 */
    /* 18:7592 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x7594;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7594:
    /* POP AF */
    /* 18:7594 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:7595 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 18:7597 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 18:7598 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $7e80 */
    /* 18:759a */     gb_tick(ctx, 16);
    ctx->pc = 0x7e80; return;
loc_7e80:
    /* CALL $7e8d */
    /* 18:7e80 */     gb_push16(ctx, 0x7e83);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e83:
    /* PUSH BC */
    /* 18:7e83 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 18:7e84 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 18:7e85 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 18:7e87 */     ctx->c = ctx->a;
    /* CALL $7e8d */
    /* 18:7e88 */     gb_push16(ctx, 0x7e8b);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7e8b:
    /* POP BC */
    /* 18:7e8b */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 18:7e8c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 18:7679 */
void func_18_7679(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7679: goto loc_7679;
        case 0x768e: goto loc_768e;
        case 0x7693: goto loc_7693;
        case 0x7699: goto loc_7699;
        case 0x76a0: goto loc_76a0;
        case 0x76be: goto loc_76be;
        case 0x76d0: goto loc_76d0;
        case 0x76d8: goto loc_76d8;
        case 0x76e5: goto loc_76e5;
        case 0x76eb: goto loc_76eb;
        case 0x76f7: goto loc_76f7;
        case 0x7704: goto loc_7704;
        case 0x770b: goto loc_770b;
        case 0x770d: goto loc_770d;
        case 0x7726: goto loc_7726;
        case 0x7735: goto loc_7735;
        default: break;
    }

loc_7679:
    /* LDH A,($FF00+$f1) */
    /* 18:7679 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 18:767b */     gb_rla(ctx);
    /* RLA */
    /* 18:767c */     gb_rla(ctx);
    /* RLA */
    /* 18:767d */     gb_rla(ctx);
    /* AND $f8 */
    /* 18:767e */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 18:7680 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:7681 */     gb_rla(ctx);
    /* ADD A,E */
    /* 18:7682 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:7683 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7684 */     ctx->d = ctx->b;
    /* LD HL,$759d */
    /* 18:7685 */     ctx->hl = 0x759d;
    /* ADD HL,DE */
    /* 18:7688 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 18:7689 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 18:768b */     gb_push16(ctx, 0x768e);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_768e:
    /* LD A,$06 */
    /* 18:768e */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 18:7690 */     gb_push16(ctx, 0x7693);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7693:
    /* LDH A,($FF00+$ea) */
    /* 18:7693 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $01 */
    /* 18:7695 */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 18:7697 */     if (ctx->f_z) {
        ctx->pc = 0x76a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7699;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7699:
    /* LDH A,($FF00+$f0) */
    /* 18:7699 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 18:769b */     gb_cp8(ctx, 0x05);
    /* JP C,$7735 */
    /* 18:769d */     if (ctx->f_c) {
        ctx->pc = 0x7735;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x76a0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_76a0:
    /* LD HL,$c440 */
    /* 18:76a0 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 18:76a3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:76a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e8),A */
    /* 18:76a5 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:76a7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 18:76a9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 18:76aa */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$e1),A */
    /* 18:76ac */     gb_write8(ctx, 0xffe1, ctx->a);
    /* SRA r */
    /* 18:76ae */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$e2),A */
    /* 18:76b0 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* SRA r */
    /* 18:76b2 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$e3),A */
    /* 18:76b4 */     gb_write8(ctx, 0xffe3, ctx->a);
    /* SRA r */
    /* 18:76b6 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$e4),A */
    /* 18:76b8 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* SRA r */
    /* 18:76ba */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 18:76bc */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x76be;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_76be:
    /* SRA r */
    /* 18:76be */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$e6),A */
    /* 18:76c0 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD HL,$c2d0 */
    /* 18:76c2 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 18:76c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:76c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 18:76c7 */     gb_write8(ctx, 0xffe9, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:76c9 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $20 */
    /* 18:76cb */     gb_sub8(ctx, 0x20);
    /* CP (HL) */
    /* 18:76cd */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,101 */
    /* 18:76ce */     if (ctx->f_c) {
        ctx->pc = 0x7735;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x76d0;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_76d0:
    /* LDH ($FF00+$ec),A */
    /* 18:76d0 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 18:76d2 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 18:76d3 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$ffe1 */
    /* 18:76d5 */     ctx->hl = 0xffe1;
    ctx->pc = 0x76d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_76d8:
    /* LDH A,($FF00+$e8) */
    /* 18:76d8 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD A,(HL) */
    /* 18:76da */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 18:76db */     gb_write8(ctx, 0xffee, ctx->a);
    /* INC HL */
    /* 18:76dd */     ctx->hl++;
    /* PUSH HL */
    /* 18:76de */     gb_push16(ctx, ctx->hl);
    /* LD DE,$7675 */
    /* 18:76df */     ctx->de = 0x7675;
    /* CALL $3bb7 */
    /* 18:76e2 */     gb_push16(ctx, 0x76e5);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_76e5:
    /* LD A,($dbc7) */
    /* 18:76e5 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND A */
    /* 18:76e8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,59 */
    /* 18:76e9 */     if (!ctx->f_z) {
        ctx->pc = 0x7726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76eb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76eb:
    /* LD HL,$ffec */
    /* 18:76eb */     ctx->hl = 0xffec;
    /* LDH A,($FF00+$99) */
    /* 18:76ee */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 18:76f0 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$0c */
    /* 18:76f1 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 18:76f3 */     gb_cp8(ctx, 0x18);
    /* JR NC,47 */
    /* 18:76f5 */     if (!ctx->f_c) {
        ctx->pc = 0x7726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76f7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_76f7:
    /* LD HL,$ffee */
    /* 18:76f7 */     ctx->hl = 0xffee;
    /* LDH A,($FF00+$98) */
    /* 18:76fa */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 18:76fc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 18:76fd */     ctx->e = ctx->a;
    /* ADD A,$0c */
    /* 18:76fe */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 18:7700 */     gb_cp8(ctx, 0x18);
    /* JR NC,34 */
    /* 18:7702 */     if (!ctx->f_c) {
        ctx->pc = 0x7726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7704;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7704:
    /* LD A,E */
    /* 18:7704 */     ctx->a = ctx->e;
    /* LD E,$20 */
    /* 18:7705 */     ctx->e = 0x20;
    /* AND $80 */
    /* 18:7707 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 18:7709 */     if (ctx->f_z) {
        ctx->pc = 0x770d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x770b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_770b:
    /* LD E,$e0 */
    /* 18:770b */     ctx->e = 0xe0;
    ctx->pc = 0x770d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_770d:
    /* LD A,E */
    /* 18:770d */     ctx->a = ctx->e;
    /* LDH ($FF00+$9a),A */
    /* 18:770e */     gb_write8(ctx, 0xff9a, ctx->a);
    /* XOR A */
    /* 18:7710 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 18:7711 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$18 */
    /* 18:7713 */     ctx->a = 0x18;
    /* LD ($c13e),A */
    /* 18:7715 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$10 */
    /* 18:7718 */     ctx->a = 0x10;
    /* LD ($dbc7),A */
    /* 18:771a */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD A,$08 */
    /* 18:771d */     ctx->a = 0x08;
    /* LD ($db94),A */
    /* 18:771f */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD A,$03 */
    /* 18:7722 */     ctx->a = 0x03;
    /* LDH ($FF00+$f3),A */
    /* 18:7724 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x7726;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7726:
    /* POP HL */
    /* 18:7726 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$e9) */
    /* 18:7727 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* LD E,A */
    /* 18:7729 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 18:772a */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:772c */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:772e */     gb_write8(ctx, 0xffec, ctx->a);
    /* SUB E */
    /* 18:7730 */     gb_sub8(ctx, ctx->e);
    /* AND $80 */
    /* 18:7731 */     gb_and8(ctx, 0x80);
    /* JR Z,-93 */
    /* 18:7733 */     if (ctx->f_z) {
        ctx->pc = 0x76d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7735;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7735:
    /* JP $3d81 */
    /* 18:7735 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 18:7767 */
void func_18_7767(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7767: goto loc_7767;
        case 0x776a: goto loc_776a;
        case 0x776e: goto loc_776e;
        case 0x7773: goto loc_7773;
        case 0x7779: goto loc_7779;
        case 0x777c: goto loc_777c;
        case 0x777f: goto loc_777f;
        case 0x7782: goto loc_7782;
        case 0x7785: goto loc_7785;
        default: break;
    }

loc_7767:
    /* RLCA */
    /* 18:7767 */     gb_rlca(ctx);
    /* LDH A,($FF00+$f7) */
    /* 18:7768 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x776a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_776a:
    /* CP $ff */
    /* 18:776a */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 18:776c */     if (!ctx->f_z) {
        ctx->pc = 0x7773;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x776e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_776e:
    /* LD A,$18 */
    /* 18:776e */     ctx->a = 0x18;
    /* JP $0a67 */
    /* 18:7770 */     gb_tick(ctx, 16);
    ctx->pc = 0x0a67; return;
loc_7773:
    /* LD DE,$7738 */
    /* 18:7773 */     ctx->de = 0x7738;
    /* CALL $3bb7 */
    /* 18:7776 */     gb_push16(ctx, 0x7779);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7779:
    /* CALL $7e09 */
    /* 18:7779 */     gb_push16(ctx, 0x777c);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_777c:
    /* CALL $7e36 */
    /* 18:777c */     gb_push16(ctx, 0x777f);
    ctx->pc = 0x7e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_777f:
    /* CALL $3b30 */
    /* 18:777f */     gb_push16(ctx, 0x7782);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7782:
    /* LDH A,($FF00+$f0) */
    /* 18:7782 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:7784 */     gb_push16(ctx, 0x7785);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7785:
    /* SUB E */
    /* 18:7785 */     gb_sub8(ctx, ctx->e);
    /* LD (HL),A */
    /* 18:7786 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7787;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7787 in bank 24 */
    return;
}

/* Function at 18:7791 */
void func_18_7791(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7766: goto loc_7766;
        case 0x776a: goto loc_776a;
        case 0x776e: goto loc_776e;
        case 0x7773: goto loc_7773;
        case 0x7779: goto loc_7779;
        case 0x777c: goto loc_777c;
        case 0x777f: goto loc_777f;
        case 0x7782: goto loc_7782;
        case 0x7785: goto loc_7785;
        case 0x7791: goto loc_7791;
        case 0x7799: goto loc_7799;
        case 0x779c: goto loc_779c;
        case 0x77bb: goto loc_77bb;
        case 0x77be: goto loc_77be;
        case 0x77c9: goto loc_77c9;
        case 0x77cc: goto loc_77cc;
        case 0x77ce: goto loc_77ce;
        case 0x77db: goto loc_77db;
        case 0x77de: goto loc_77de;
        default: break;
    }

loc_7766:
    /* LD ($f007),SP */
    /* 18:7766 */     gb_write16(ctx, 0xf007, ctx->sp);
    /* RST $30 */
    /* 18:7769 */     gb_push16(ctx, 0x776a);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_776a:
    /* CP $ff */
    /* 18:776a */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 18:776c */     if (!ctx->f_z) {
        ctx->pc = 0x7773;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x776e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_776e:
    /* LD A,$18 */
    /* 18:776e */     ctx->a = 0x18;
    /* JP $0a67 */
    /* 18:7770 */     gb_tick(ctx, 16);
    ctx->pc = 0x0a67; return;
loc_7773:
    /* LD DE,$7738 */
    /* 18:7773 */     ctx->de = 0x7738;
    /* CALL $3bb7 */
    /* 18:7776 */     gb_push16(ctx, 0x7779);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7779:
    /* CALL $7e09 */
    /* 18:7779 */     gb_push16(ctx, 0x777c);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_777c:
    /* CALL $7e36 */
    /* 18:777c */     gb_push16(ctx, 0x777f);
    ctx->pc = 0x7e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_777f:
    /* CALL $3b30 */
    /* 18:777f */     gb_push16(ctx, 0x7782);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7782:
    /* LDH A,($FF00+$f0) */
    /* 18:7782 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:7784 */     gb_push16(ctx, 0x7785);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7785:
    /* SUB E */
    /* 18:7785 */     gb_sub8(ctx, ctx->e);
    /* LD (HL),A */
    /* 18:7786 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7787;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7787 in bank 24 */
    return;
loc_7791:
    /* LD A,($cdfc) */
    /* 18:7791 */     ctx->a = gb_read8(ctx, 0xcdfc);
    /* LD BC,$200c */
    /* 18:7794 */     ctx->bc = 0x200c;
    /* JR NZ,-51 */
    /* 18:7797 */     if (!ctx->f_z) {
        ctx->pc = 0x7766;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7799;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7799:
    /* INC B */
    /* 18:7799 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,-26 */
    /* 18:779a */     if (ctx->f_z) {
        ctx->pc = 0x7782;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x779c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_779c:
    /* CCF */
    /* 18:779c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,$30 */
    /* 18:779d */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 18:779f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 18:77a0 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 18:77a2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:77a3 */     ctx->d = ctx->b;
    /* LD HL,$778b */
    /* 18:77a4 */     ctx->hl = 0x778b;
    /* ADD HL,DE */
    /* 18:77a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:77a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 18:77a9 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:77ac */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:77ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7789 */
    /* 18:77ae */     ctx->hl = 0x7789;
    /* ADD HL,DE */
    /* 18:77b1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:77b2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 18:77b3 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:77b6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:77b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e80 */
    /* 18:77b8 */     gb_push16(ctx, 0x77bb);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_77bb:
    /* CALL $3b1a */
    /* 18:77bb */     gb_push16(ctx, 0x77be);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77be:
    /* LD HL,$c2b0 */
    /* 18:77be */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:77c1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:77c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$775c */
    /* 18:77c3 */     ctx->hl = 0x775c;
    /* AND A */
    /* 18:77c6 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 18:77c7 */     if (ctx->f_z) {
        ctx->pc = 0x77de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77c9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_77c9:
    /* CALL $7db6 */
    /* 18:77c9 */     gb_push16(ctx, 0x77cc);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77cc:
    /* JR NC,13 */
    /* 18:77cc */     if (!ctx->f_c) {
        ctx->pc = 0x77db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x77ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77ce:
    /* LD HL,$c2c0 */
    /* 18:77ce */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:77d1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:77d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 18:77d3 */     gb_and8(ctx, 0x03);
    /* ADD A,$7c */
    /* 18:77d5 */     gb_add8(ctx, 0x7c);
    /* INC (HL) */
    /* 18:77d7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $2373 */
    /* 18:77d8 */     gb_push16(ctx, 0x77db);
    ctx->pc = 0x2373;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_77db:
    /* LD HL,$7764 */
    /* 18:77db */     ctx->hl = 0x7764;
    ctx->pc = 0x77de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77de:
    /* LDH A,($FF00+$e7) */
    /* 18:77de */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:77e0 */     gb_rra(ctx);
    /* RRA */
    /* 18:77e1 */     gb_rra(ctx);
    /* RRA */
    /* 18:77e2 */     gb_rra(ctx);
    /* AND $03 */
    /* 18:77e3 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 18:77e5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:77e6 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 18:77e7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:77e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 18:77e9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:77ec */
void func_18_77ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77de: goto loc_77de;
        case 0x77ec: goto loc_77ec;
        case 0x77ef: goto loc_77ef;
        case 0x77f1: goto loc_77f1;
        case 0x77f4: goto loc_77f4;
        case 0x77f6: goto loc_77f6;
        default: break;
    }

loc_77de:
    /* LDH A,($FF00+$e7) */
    /* 18:77de */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:77e0 */     gb_rra(ctx);
    /* RRA */
    /* 18:77e1 */     gb_rra(ctx);
    /* RRA */
    /* 18:77e2 */     gb_rra(ctx);
    /* AND $03 */
    /* 18:77e3 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 18:77e5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:77e6 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 18:77e7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:77e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 18:77e9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_77ec:
    /* CALL $0c01 */
    /* 18:77ec */     gb_push16(ctx, 0x77ef);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77ef:
    /* JR NZ,5 */
    /* 18:77ef */     if (!ctx->f_z) {
        ctx->pc = 0x77f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77f1:
    /* CALL $3b09 */
    /* 18:77f1 */     gb_push16(ctx, 0x77f4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77f4:
    /* LD (HL),B */
    /* 18:77f4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:77f5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_77f6:
    /* LD HL,$7760 */
    /* 18:77f6 */     ctx->hl = 0x7760;
    /* JP $77de */
    /* 18:77f9 */     gb_tick(ctx, 16);
    ctx->pc = 0x77de; return;
}

/* Function at 18:78b5 */
void func_18_78b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78b5: goto loc_78b5;
        case 0x78bf: goto loc_78bf;
        case 0x78c4: goto loc_78c4;
        case 0x78c6: goto loc_78c6;
        case 0x78cc: goto loc_78cc;
        case 0x78fb: goto loc_78fb;
        case 0x7900: goto loc_7900;
        case 0x7903: goto loc_7903;
        case 0x790a: goto loc_790a;
        case 0x790d: goto loc_790d;
        case 0x7913: goto loc_7913;
        case 0x7916: goto loc_7916;
        case 0x791c: goto loc_791c;
        case 0x7922: goto loc_7922;
        case 0x7925: goto loc_7925;
        case 0x792a: goto loc_792a;
        case 0x7931: goto loc_7931;
        case 0x7944: goto loc_7944;
        case 0x7947: goto loc_7947;
        default: break;
    }

loc_78b5:
    /* LD HL,$c3d0 */
    /* 18:78b5 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:78b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:78b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 18:78ba */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $7f */
    /* 18:78bb */     gb_and8(ctx, 0x7f);
    /* JR NZ,65 */
    /* 18:78bd */     if (!ctx->f_z) {
        ctx->pc = 0x7900;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78bf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_78bf:
    /* LD A,$02 */
    /* 18:78bf */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 18:78c1 */     gb_push16(ctx, 0x78c4);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_78c4:
    /* JR C,58 */
    /* 18:78c4 */     if (ctx->f_c) {
        ctx->pc = 0x7900;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78c6:
    /* LD HL,$c430 */
    /* 18:78c6 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 18:78c9 */     gb_add16(ctx, ctx->de);
    /* RES n,(HL) */
    /* 18:78ca */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 0));
    ctx->pc = 0x78cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_78cc:
    /* LDH A,($FF00+$d7) */
    /* 18:78cc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:78ce */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:78d1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:78d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:78d3 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:78d5 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:78d8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:78d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 18:78da */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 18:78dc */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:78df */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:78e0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 18:78e1 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 18:78e4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 18:78e5 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c2e0 */
    /* 18:78e7 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:78ea */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 18:78eb */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c440 */
    /* 18:78ed */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 18:78f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:78f1 */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH BC */
    /* 18:78f3 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 18:78f4 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 18:78f5 */     ctx->b = ctx->d;
    /* LD A,$10 */
    /* 18:78f6 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 18:78f8 */     gb_push16(ctx, 0x78fb);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 272);
    if (ctx->stopped) return;
    return;
loc_78fb:
    /* POP BC */
    /* 18:78fb */     ctx->bc = gb_pop16(ctx);
    /* LD A,$08 */
    /* 18:78fc */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 18:78fe */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7900;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7900:
    /* CALL $7f02 */
    /* 18:7900 */     gb_push16(ctx, 0x7903);
    ctx->pc = 0x7f02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7903:
    /* LDH A,($FF00+$9e) */
    /* 18:7903 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 18:7905 */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 18:7907 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,58 */
    /* 18:7908 */     if (!ctx->f_z) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x790a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_790a:
    /* CALL $7ed3 */
    /* 18:790a */     gb_push16(ctx, 0x790d);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_790d:
    /* ADD A,$20 */
    /* 18:790d */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 18:790f */     gb_cp8(ctx, 0x40);
    /* JR NC,49 */
    /* 18:7911 */     if (!ctx->f_c) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7913;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7913:
    /* CALL $7ef3 */
    /* 18:7913 */     gb_push16(ctx, 0x7916);
    ctx->pc = 0x7ef3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7916:
    /* ADD A,$20 */
    /* 18:7916 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 18:7918 */     gb_cp8(ctx, 0x40);
    /* JR NC,40 */
    /* 18:791a */     if (!ctx->f_c) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x791c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_791c:
    /* LD A,($c137) */
    /* 18:791c */     ctx->a = gb_read8(ctx, 0xc137);
    /* AND A */
    /* 18:791f */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 18:7920 */     if (ctx->f_z) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7922;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7922:
    /* CALL $3b09 */
    /* 18:7922 */     gb_push16(ctx, 0x7925);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7925:
    /* LD (HL),$02 */
    /* 18:7925 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 18:7927 */     gb_push16(ctx, 0x792a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_792a:
    /* LD (HL),$12 */
    /* 18:792a */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD A,$20 */
    /* 18:792c */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 18:792e */     gb_push16(ctx, 0x7931);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7931:
    /* LDH A,($FF00+$d7) */
    /* 18:7931 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 18:7933 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7934 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 18:7935 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:7938 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:7939 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:793a */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 18:793c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:793d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 18:793e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7941 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:7942 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:7943 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
loc_7944:
    /* CALL $3b30 */
    /* 18:7944 */     gb_push16(ctx, 0x7947);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7947:
    /* LDH A,($FF00+$e7) */
    /* 18:7947 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7949 */     gb_rra(ctx);
    /* RRA */
    /* 18:794a */     gb_rra(ctx);
    /* AND $03 */
    /* 18:794b */     gb_and8(ctx, 0x03);
    /* JP $3b03 */
    /* 18:794d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:7950 */
void func_18_7950(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78b5: goto loc_78b5;
        case 0x78bf: goto loc_78bf;
        case 0x78c4: goto loc_78c4;
        case 0x78c6: goto loc_78c6;
        case 0x78cc: goto loc_78cc;
        case 0x78fb: goto loc_78fb;
        case 0x7900: goto loc_7900;
        case 0x7903: goto loc_7903;
        case 0x790a: goto loc_790a;
        case 0x790d: goto loc_790d;
        case 0x7913: goto loc_7913;
        case 0x7916: goto loc_7916;
        case 0x791c: goto loc_791c;
        case 0x7922: goto loc_7922;
        case 0x7925: goto loc_7925;
        case 0x792a: goto loc_792a;
        case 0x7931: goto loc_7931;
        case 0x7944: goto loc_7944;
        case 0x7947: goto loc_7947;
        case 0x7950: goto loc_7950;
        case 0x7953: goto loc_7953;
        case 0x7955: goto loc_7955;
        case 0x795a: goto loc_795a;
        case 0x795e: goto loc_795e;
        default: break;
    }

loc_78b5:
    /* LD HL,$c3d0 */
    /* 18:78b5 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:78b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:78b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 18:78ba */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $7f */
    /* 18:78bb */     gb_and8(ctx, 0x7f);
    /* JR NZ,65 */
    /* 18:78bd */     if (!ctx->f_z) {
        ctx->pc = 0x7900;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78bf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_78bf:
    /* LD A,$02 */
    /* 18:78bf */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 18:78c1 */     gb_push16(ctx, 0x78c4);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_78c4:
    /* JR C,58 */
    /* 18:78c4 */     if (ctx->f_c) {
        ctx->pc = 0x7900;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78c6:
    /* LD HL,$c430 */
    /* 18:78c6 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 18:78c9 */     gb_add16(ctx, ctx->de);
    /* RES n,(HL) */
    /* 18:78ca */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 0));
    ctx->pc = 0x78cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_78cc:
    /* LDH A,($FF00+$d7) */
    /* 18:78cc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:78ce */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:78d1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:78d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:78d3 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:78d5 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:78d8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:78d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 18:78da */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 18:78dc */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:78df */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:78e0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 18:78e1 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 18:78e4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 18:78e5 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c2e0 */
    /* 18:78e7 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:78ea */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 18:78eb */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c440 */
    /* 18:78ed */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 18:78f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:78f1 */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH BC */
    /* 18:78f3 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 18:78f4 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 18:78f5 */     ctx->b = ctx->d;
    /* LD A,$10 */
    /* 18:78f6 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 18:78f8 */     gb_push16(ctx, 0x78fb);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 272);
    if (ctx->stopped) return;
    return;
loc_78fb:
    /* POP BC */
    /* 18:78fb */     ctx->bc = gb_pop16(ctx);
    /* LD A,$08 */
    /* 18:78fc */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 18:78fe */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7900;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7900:
    /* CALL $7f02 */
    /* 18:7900 */     gb_push16(ctx, 0x7903);
    ctx->pc = 0x7f02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7903:
    /* LDH A,($FF00+$9e) */
    /* 18:7903 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 18:7905 */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 18:7907 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,58 */
    /* 18:7908 */     if (!ctx->f_z) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x790a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_790a:
    /* CALL $7ed3 */
    /* 18:790a */     gb_push16(ctx, 0x790d);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_790d:
    /* ADD A,$20 */
    /* 18:790d */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 18:790f */     gb_cp8(ctx, 0x40);
    /* JR NC,49 */
    /* 18:7911 */     if (!ctx->f_c) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7913;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7913:
    /* CALL $7ef3 */
    /* 18:7913 */     gb_push16(ctx, 0x7916);
    ctx->pc = 0x7ef3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7916:
    /* ADD A,$20 */
    /* 18:7916 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 18:7918 */     gb_cp8(ctx, 0x40);
    /* JR NC,40 */
    /* 18:791a */     if (!ctx->f_c) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x791c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_791c:
    /* LD A,($c137) */
    /* 18:791c */     ctx->a = gb_read8(ctx, 0xc137);
    /* AND A */
    /* 18:791f */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 18:7920 */     if (ctx->f_z) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7922;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7922:
    /* CALL $3b09 */
    /* 18:7922 */     gb_push16(ctx, 0x7925);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7925:
    /* LD (HL),$02 */
    /* 18:7925 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 18:7927 */     gb_push16(ctx, 0x792a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_792a:
    /* LD (HL),$12 */
    /* 18:792a */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD A,$20 */
    /* 18:792c */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 18:792e */     gb_push16(ctx, 0x7931);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7931:
    /* LDH A,($FF00+$d7) */
    /* 18:7931 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 18:7933 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7934 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 18:7935 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:7938 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:7939 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:793a */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 18:793c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:793d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 18:793e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7941 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:7942 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:7943 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
loc_7944:
    /* CALL $3b30 */
    /* 18:7944 */     gb_push16(ctx, 0x7947);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7947:
    /* LDH A,($FF00+$e7) */
    /* 18:7947 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7949 */     gb_rra(ctx);
    /* RRA */
    /* 18:794a */     gb_rra(ctx);
    /* AND $03 */
    /* 18:794b */     gb_and8(ctx, 0x03);
    /* JP $3b03 */
    /* 18:794d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7950:
    /* CALL $0c01 */
    /* 18:7950 */     gb_push16(ctx, 0x7953);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7953:
    /* JR NZ,9 */
    /* 18:7953 */     if (!ctx->f_z) {
        ctx->pc = 0x795e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7955;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7955:
    /* LD (HL),$20 */
    /* 18:7955 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 18:7957 */     gb_push16(ctx, 0x795a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_795a:
    /* LD (HL),B */
    /* 18:795a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3d76 */
    /* 18:795b */     gb_push16(ctx, 0x795e);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_795e:
    /* JP $78b5 */
    /* 18:795e */     gb_tick(ctx, 16);
    ctx->pc = 0x78b5; return;
}

/* Function at 18:7961 */
void func_18_7961(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7947: goto loc_7947;
        case 0x7961: goto loc_7961;
        case 0x7964: goto loc_7964;
        case 0x7966: goto loc_7966;
        case 0x7969: goto loc_7969;
        case 0x796a: goto loc_796a;
        default: break;
    }

loc_7947:
    /* LDH A,($FF00+$e7) */
    /* 18:7947 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:7949 */     gb_rra(ctx);
    /* RRA */
    /* 18:794a */     gb_rra(ctx);
    /* AND $03 */
    /* 18:794b */     gb_and8(ctx, 0x03);
    /* JP $3b03 */
    /* 18:794d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7961:
    /* CALL $0c01 */
    /* 18:7961 */     gb_push16(ctx, 0x7964);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7964:
    /* JR NZ,4 */
    /* 18:7964 */     if (!ctx->f_z) {
        ctx->pc = 0x796a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7966;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7966:
    /* CALL $3b09 */
    /* 18:7966 */     gb_push16(ctx, 0x7969);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7969:
    /* LD (HL),B */
    /* 18:7969 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x796a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_796a:
    /* JP $7947 */
    /* 18:796a */     gb_tick(ctx, 16);
    ctx->pc = 0x7947; return;
}

/* Function at 18:796d */
void func_18_796d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x796d: goto loc_796d;
        case 0x7978: goto loc_7978;
        case 0x797b: goto loc_797b;
        case 0x7981: goto loc_7981;
        case 0x7984: goto loc_7984;
        case 0x7987: goto loc_7987;
        case 0x798c: goto loc_798c;
        case 0x79be: goto loc_79be;
        case 0x79c2: goto loc_79c2;
        case 0x79c8: goto loc_79c8;
        case 0x79cb: goto loc_79cb;
        case 0x79d8: goto loc_79d8;
        case 0x79de: goto loc_79de;
        case 0x79e5: goto loc_79e5;
        case 0x79ea: goto loc_79ea;
        case 0x79ef: goto loc_79ef;
        case 0x79f5: goto loc_79f5;
        case 0x79fa: goto loc_79fa;
        case 0x79ff: goto loc_79ff;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a34: goto loc_7a34;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a48: goto loc_7a48;
        case 0x7a4b: goto loc_7a4b;
        case 0x7a57: goto loc_7a57;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a64: goto loc_7a64;
        case 0x7a6c: goto loc_7a6c;
        case 0x7a6f: goto loc_7a6f;
        case 0x7a71: goto loc_7a71;
        case 0x7a92: goto loc_7a92;
        case 0x7a97: goto loc_7a97;
        case 0x7aa2: goto loc_7aa2;
        case 0x7aac: goto loc_7aac;
        case 0x7ab2: goto loc_7ab2;
        case 0x7ab7: goto loc_7ab7;
        case 0x7ac1: goto loc_7ac1;
        case 0x7ac8: goto loc_7ac8;
        case 0x7b2c: goto loc_7b2c;
        case 0x7b2f: goto loc_7b2f;
        case 0x7b34: goto loc_7b34;
        case 0x7b3a: goto loc_7b3a;
        case 0x7b3b: goto loc_7b3b;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_796d:
    /* LD L,H */
    /* 18:796d */     ctx->l = ctx->h;
    /* LD (HL),H */
    /* 18:796e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD L,L */
    /* 18:796f */     ctx->l = ctx->l;
    /* LD (HL),L */
    /* 18:7970 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD H,H */
    /* 18:7971 */     ctx->h = ctx->h;
    /* LD (HL),H */
    /* 18:7972 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD H,L */
    /* 18:7973 */     ctx->h = ctx->l;
    /* LD (HL),L */
    /* 18:7974 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CALL $7b11 */
    /* 18:7975 */     gb_push16(ctx, 0x7978);
    ctx->pc = 0x7b11;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7978:
    /* CALL $7e09 */
    /* 18:7978 */     gb_push16(ctx, 0x797b);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_797b:
    /* LDH A,($FF00+$f0) */
    /* 18:797b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 18:797d */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a6c */
    /* 18:797e */     if (!ctx->f_z) {
        ctx->pc = 0x7a6c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7981;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7981:
    /* CALL $0c01 */
    /* 18:7981 */     gb_push16(ctx, 0x7984);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7984:
    /* JP Z,$7a57 */
    /* 18:7984 */     if (ctx->f_z) {
        ctx->pc = 0x7a57;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7987:
    /* CP $07 */
    /* 18:7987 */     gb_cp8(ctx, 0x07);
    /* JP NZ,$7a5a */
    /* 18:7989 */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x798c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_798c:
    /* PUSH BC */
    /* 18:798c */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c200 */
    /* 18:798d */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:7990 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7991 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$07 */
    /* 18:7992 */     gb_add8(ctx, 0x07);
    /* SUB $08 */
    /* 18:7994 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 18:7996 */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$ce),A */
    /* 18:7998 */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 18:799a */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD HL,$c210 */
    /* 18:799c */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:799f */     gb_add16(ctx, ctx->bc);
    /* LD C,A */
    /* 18:79a0 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 18:79a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$07 */
    /* 18:79a2 */     gb_add8(ctx, 0x07);
    /* SUB $10 */
    /* 18:79a4 */     gb_sub8(ctx, 0x10);
    /* AND $f0 */
    /* 18:79a6 */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$cd),A */
    /* 18:79a8 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* OR C */
    /* 18:79aa */     gb_or8(ctx, ctx->c);
    /* LD C,A */
    /* 18:79ab */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 18:79ac */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 18:79ae */     ctx->hl = 0xd711;
    /* LD A,H */
    /* 18:79b1 */     ctx->a = ctx->h;
    /* ADD HL,BC */
    /* 18:79b2 */     gb_add16(ctx, ctx->bc);
    /* LD E,C */
    /* 18:79b3 */     ctx->e = ctx->c;
    /* LD D,B */
    /* 18:79b4 */     ctx->d = ctx->b;
    /* LD H,A */
    /* 18:79b5 */     ctx->h = ctx->a;
    /* POP BC */
    /* 18:79b6 */     ctx->bc = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 18:79b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$af),A */
    /* 18:79b8 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CP $d3 */
    /* 18:79ba */     gb_cp8(ctx, 0xd3);
    /* JR Z,4 */
    /* 18:79bc */     if (ctx->f_z) {
        ctx->pc = 0x79c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79be;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_79be:
    /* CP $5c */
    /* 18:79be */     gb_cp8(ctx, 0x5c);
    /* JR NZ,28 */
    /* 18:79c0 */     if (!ctx->f_z) {
        ctx->pc = 0x79de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79c2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79c2:
    /* LD A,($dba5) */
    /* 18:79c2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18:79c5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,22 */
    /* 18:79c6 */     if (!ctx->f_z) {
        ctx->pc = 0x79de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79c8:
    /* CALL $2171 */
    /* 18:79c8 */     gb_push16(ctx, 0x79cb);
    ctx->pc = 0x2171;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79cb:
    /* LDH A,($FF00+$ee) */
    /* 18:79cb */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:79cd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:79cf */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:79d1 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 18:79d3 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:79d5 */     gb_push16(ctx, 0x79d8);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_79d8:
    /* LD A,$2f */
    /* 18:79d8 */     ctx->a = 0x2f;
    /* LDH ($FF00+$f2),A */
    /* 18:79da */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JR 121 */
    /* 18:79dc */     gb_tick(ctx, 12);
    ctx->pc = 0x7a57; return;
loc_79de:
    /* LD A,($dba5) */
    /* 18:79de */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18:79e1 */     gb_and8(ctx, ctx->a);
    /* JP Z,$7a5a */
    /* 18:79e2 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79e5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_79e5:
    /* LDH A,($FF00+$af) */
    /* 18:79e5 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $ab */
    /* 18:79e7 */     gb_cp8(ctx, 0xab);
    /* RET NZ */
    /* 18:79e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79ea:
    /* LDH A,($FF00+$fe) */
    /* 18:79ea */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:79ec */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 18:79ed */     if (ctx->f_z) {
        ctx->pc = 0x79ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79ef:
    /* LD A,($c11c) */
    /* 18:79ef */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $05 */
    /* 18:79f2 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 18:79f4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x79f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_79f5:
    /* LD A,($ddd6) */
    /* 18:79f5 */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND A */
    /* 18:79f8 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:79f9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79fa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79fa:
    /* LD A,($c124) */
    /* 18:79fa */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 18:79fd */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:79fe */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79ff;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79ff:
    /* LD A,$ac */
    /* 18:79ff */     ctx->a = 0xac;
    /* LD (HL),A */
    /* 18:7a01 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($ddd8),A */
    /* 18:7a02 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD D,H */
    /* 18:7a05 */     ctx->d = ctx->h;
    /* LD E,L */
    /* 18:7a06 */     ctx->e = ctx->l;
    /* LD HL,$c2b0 */
    /* 18:7a07 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:7a0a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),D */
    /* 18:7a0b */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c2c0 */
    /* 18:7a0c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:7a0f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:7a10 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c290 */
    /* 18:7a11 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 18:7a14 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 18:7a15 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0bf7 */
    /* 18:7a17 */     gb_push16(ctx, 0x7a1a);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_7a1a:
    /* LD (HL),$80 */
    /* 18:7a1a */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c200 */
    /* 18:7a1c */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:7a1f */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ce) */
    /* 18:7a20 */     ctx->a = gb_read8(ctx, 0xffce);
    /* LD (HL),A */
    /* 18:7a22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 18:7a23 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:7a26 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$cd) */
    /* 18:7a27 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* LD (HL),A */
    /* 18:7a29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c1a2 */
    /* 18:7a2a */     ctx->hl = 0xc1a2;
    /* INC (HL) */
    /* 18:7a2d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($c3cd) */
    /* 18:7a2e */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* AND A */
    /* 18:7a31 */     gb_and8(ctx, ctx->a);
    /* JR Z,20 */
    /* 18:7a32 */     if (ctx->f_z) {
        ctx->pc = 0x7a48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a34;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_7a34:
    /* SUB $04 */
    /* 18:7a34 */     gb_sub8(ctx, 0x04);
    /* LD ($c3cd),A */
    /* 18:7a36 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 18:7a39 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:7a3b */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 18:7a3c */     if (ctx->f_z) {
        ctx->pc = 0x7a48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a3e:
    /* LD A,$40 */
    /* 18:7a3e */     ctx->a = 0x40;
    /* LD ($ddd6),A */
    /* 18:7a40 */     gb_write8(ctx, 0xddd6, ctx->a);
    /* LD A,$0b */
    /* 18:7a43 */     ctx->a = 0x0b;
    /* LD ($ddd7),A */
    /* 18:7a45 */     gb_write8(ctx, 0xddd7, ctx->a);
    ctx->pc = 0x7a48;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a48:
    /* CALL $0c01 */
    /* 18:7a48 */     gb_push16(ctx, 0x7a4b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a4b:
    /* LD (HL),B */
    /* 18:7a4b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$12 */
    /* 18:7a4c */     ctx->a = 0x12;
    /* LDH ($FF00+$f4),A */
    /* 18:7a4e */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD DE,$796d */
    /* 18:7a50 */     ctx->de = 0x796d;
    /* PUSH DE */
    /* 18:7a53 */     gb_push16(ctx, ctx->de);
    /* JP $7b2c */
    /* 18:7a54 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b2c; return;
loc_7a57:
    /* JP $7f29 */
    /* 18:7a57 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
loc_7a5a:
    /* CP $10 */
    /* 18:7a5a */     gb_cp8(ctx, 0x10);
    /* RET NC */
    /* 18:7a5c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* LD HL,$c440 */
    /* 18:7a5d */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 18:7a60 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7a61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7a62 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:7a63 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a64;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a64:
    /* LD A,$09 */
    /* 18:7a64 */     ctx->a = 0x09;
    /* LD ($c19e),A */
    /* 18:7a66 */     gb_write8(ctx, 0xc19e, ctx->a);
    /* JP $3b72 */
    /* 18:7a69 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b72; return;
loc_7a6c:
    /* CALL $0bf7 */
    /* 18:7a6c */     gb_push16(ctx, 0x7a6f);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a6f:
    /* JR NZ,87 */
    /* 18:7a6f */     if (!ctx->f_z) {
        ctx->pc = 0x7ac8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a71:
    /* LD HL,$c200 */
    /* 18:7a71 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:7a74 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7a75 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ce),A */
    /* 18:7a76 */     gb_write8(ctx, 0xffce, ctx->a);
    /* LD HL,$c210 */
    /* 18:7a78 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:7a7b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7a7c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$cd),A */
    /* 18:7a7d */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:7a7f */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:7a82 */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 18:7a83 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 18:7a84 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:7a87 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 18:7a88 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,$ab */
    /* 18:7a89 */     ctx->a = 0xab;
    /* LD (DE),A */
    /* 18:7a8b */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($ddd8),A */
    /* 18:7a8c */     gb_write8(ctx, 0xddd8, ctx->a);
    /* CALL $7f29 */
    /* 18:7a8f */     gb_push16(ctx, 0x7a92);
    ctx->pc = 0x7f29;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_7a92:
    /* LDH A,($FF00+$f6) */
    /* 18:7a92 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $74 */
    /* 18:7a94 */     gb_cp8(ctx, 0x74);
    /* RET Z */
    /* 18:7a96 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a97:
    /* LD HL,$c1a2 */
    /* 18:7a97 */     ctx->hl = 0xc1a2;
    /* DEC (HL) */
    /* 18:7a9a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($c3cd) */
    /* 18:7a9b */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* CP $0c */
    /* 18:7a9e */     gb_cp8(ctx, 0x0c);
    /* JR NC,31 */
    /* 18:7aa0 */     if (!ctx->f_c) {
        ctx->pc = 0x7ac1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7aa2;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7aa2:
    /* ADD A,$04 */
    /* 18:7aa2 */     gb_add8(ctx, 0x04);
    /* LD ($c3cd),A */
    /* 18:7aa4 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 18:7aa7 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:7aa9 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 18:7aaa */     if (ctx->f_z) {
        ctx->pc = 0x7ac1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7aac;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7aac:
    /* LD A,($c11c) */
    /* 18:7aac */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $05 */
    /* 18:7aaf */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 18:7ab1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7ab2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7ab2:
    /* LD A,($c124) */
    /* 18:7ab2 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 18:7ab5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:7ab6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ab7:
    /* LD A,$80 */
    /* 18:7ab7 */     ctx->a = 0x80;
    /* LD ($ddd6),A */
    /* 18:7ab9 */     gb_write8(ctx, 0xddd6, ctx->a);
    /* LD A,$0b */
    /* 18:7abc */     ctx->a = 0x0b;
    /* LD ($ddd7),A */
    /* 18:7abe */     gb_write8(ctx, 0xddd7, ctx->a);
    ctx->pc = 0x7ac1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7ac1:
    /* LD DE,$7971 */
    /* 18:7ac1 */     ctx->de = 0x7971;
    /* PUSH DE */
    /* 18:7ac4 */     gb_push16(ctx, ctx->de);
    /* JP $7b2c */
    /* 18:7ac5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b2c; return;
loc_7ac8:
    /* RET */
    /* 18:7ac8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b2c:
    /* CALL $287e */
    /* 18:7b2c */     gb_push16(ctx, 0x7b2f);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b2f:
    /* LDH A,($FF00+$fe) */
    /* 18:7b2f */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:7b31 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 18:7b32 */     if (ctx->f_z) {
        ctx->pc = 0x7b3b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b34:
    /* PUSH BC */
    /* 18:7b34 */     gb_push16(ctx, ctx->bc);
    /* LD A,$18 */
    /* 18:7b35 */     ctx->a = 0x18;
    /* CALL $0918 */
    /* 18:7b37 */     gb_push16(ctx, 0x7b3a);
    ctx->pc = 0x918;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7b3a:
    /* POP BC */
    /* 18:7b3a */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7b3b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b3b:
    /* LD A,($d600) */
    /* 18:7b3b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 18:7b3e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18:7b3f */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 18:7b41 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 18:7b44 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0a */
    /* 18:7b45 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 18:7b47 */     gb_write8(ctx, 0xd600, ctx->a);
    /* POP DE */
    /* 18:7b4a */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$cf) */
    /* 18:7b4b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 18:7b4d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b4d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:7b4e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:7b50 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b50 */     ctx->hl++;
    /* LD A,$81 */
    /* 18:7b51 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 18:7b53 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b53 */     ctx->hl++;
    /* LD A,(DE) */
    /* 18:7b54 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 18:7b55 */     ctx->de++;
    /* LD (HL+),A */
    /* 18:7b56 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b56 */     ctx->hl++;
    /* LD A,(DE) */
    /* 18:7b57 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 18:7b58 */     ctx->de++;
    /* LD (HL+),A */
    /* 18:7b59 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b59 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 18:7b5a */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 18:7b5c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b5c */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:7b5d */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 18:7b5f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:7b60 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b60 */     ctx->hl++;
    /* LD A,$81 */
    /* 18:7b61 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 18:7b63 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b63 */     ctx->hl++;
    /* LD A,(DE) */
    /* 18:7b64 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 18:7b65 */     ctx->de++;
    /* LD (HL+),A */
    /* 18:7b66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b66 */     ctx->hl++;
    /* LD A,(DE) */
    /* 18:7b67 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 18:7b68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:7b68 */     ctx->hl++;
    /* XOR A */
    /* 18:7b69 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:7b6a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:7b6b */     gb_ret(ctx);
    gb_tick(ctx, 316);
    return;
loc_7f29:
    /* LD HL,$c280 */
    /* 18:7f29 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:7f2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:7f2d */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:7f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 18:7a58 */
void func_18_7a58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a58: goto loc_7a58;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a64: goto loc_7a64;
        default: break;
    }

loc_7a58:
    /* ADD HL,HL */
    /* 18:7a58 */     gb_add16(ctx, ctx->hl);
    /* LD A,A */
    /* 18:7a59 */     ctx->a = ctx->a;
    ctx->pc = 0x7a5a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a5a:
    /* CP $10 */
    /* 18:7a5a */     gb_cp8(ctx, 0x10);
    /* RET NC */
    /* 18:7a5c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* LD HL,$c440 */
    /* 18:7a5d */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 18:7a60 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7a61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7a62 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:7a63 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a64;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a64:
    /* LD A,$09 */
    /* 18:7a64 */     ctx->a = 0x09;
    /* LD ($c19e),A */
    /* 18:7a66 */     gb_write8(ctx, 0xc19e, ctx->a);
    /* JP $3b72 */
    /* 18:7a69 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b72; return;
}

/* Function at 18:7b0a */
void func_18_7b0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b0a: goto loc_7b0a;
        case 0x7b11: goto loc_7b11;
        case 0x7b14: goto loc_7b14;
        case 0x7b15: goto loc_7b15;
        default: break;
    }

loc_7b0a:
    /* INC BC */
    /* 18:7b0a */     ctx->bc++;
    /* INC H */
    /* 18:7b0b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC BC */
    /* 18:7b0c */     ctx->bc++;
    /* CP $05 */
    /* 18:7b0d */     gb_cp8(ctx, 0x05);
    /* INC H */
    /* 18:7b0f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC DE */
    /* 18:7b10 */     ctx->de++;
    ctx->pc = 0x7b11;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b11:
    /* CALL $0c01 */
    /* 18:7b11 */     gb_push16(ctx, 0x7b14);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b14:
    /* RET Z */
    /* 18:7b14 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7b15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b15:
    /* RRA */
    /* 18:7b15 */     gb_rra(ctx);
    /* RRA */
    /* 18:7b16 */     gb_rra(ctx);
    /* AND $07 */
    /* 18:7b17 */     gb_and8(ctx, 0x07);
    /* SLA r */
    /* 18:7b19 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 18:7b1b */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 18:7b1d */     ctx->e = ctx->a;
    /* SLA r */
    /* 18:7b1e */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 18:7b20 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:7b21 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7b22 */     ctx->d = ctx->b;
    /* LD HL,$7ac9 */
    /* 18:7b23 */     ctx->hl = 0x7ac9;
    /* ADD HL,DE */
    /* 18:7b26 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 18:7b27 */     ctx->c = 0x03;
    /* JP $3cdd */
    /* 18:7b29 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 18:7b8c */
void func_18_7b8c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b8c: goto loc_7b8c;
        case 0x7bac: goto loc_7bac;
        case 0x7bc5: goto loc_7bc5;
        case 0x7bc7: goto loc_7bc7;
        case 0x7bce: goto loc_7bce;
        case 0x7bd0: goto loc_7bd0;
        case 0x7bd3: goto loc_7bd3;
        case 0x7be0: goto loc_7be0;
        default: break;
    }

loc_7b8c:
    /* INC B */
    /* 18:7b8c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 18:7b8d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 18:7b8e */     ctx->bc++;
    /* INC BC */
    /* 18:7b8f */     ctx->bc++;
    /* INC BC */
    /* 18:7b90 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:7b91 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 18:7b92 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 18:7b93 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC C */
    /* 18:7b94 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 18:7b95 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 18:7b96 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 18:7b97 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 18:7b98 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0e */
    /* 18:7b99 */     ctx->c = 0x0e;
    /* LD C,$04 */
    /* 18:7b9b */     ctx->c = 0x04;
    /* INC B */
    /* 18:7b9d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 18:7b9e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 18:7b9f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 18:7ba0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$06 */
    /* 18:7ba1 */     ctx->b = 0x06;
    /* LD B,$0c */
    /* 18:7ba3 */     ctx->b = 0x0c;
    /* INC C */
    /* 18:7ba5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC BC */
    /* 18:7ba6 */     ctx->bc--;
    /* DEC BC */
    /* 18:7ba7 */     ctx->bc--;
    /* DEC BC */
    /* 18:7ba8 */     ctx->bc--;
    /* LD A,(BC) */
    /* 18:7ba9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 18:7baa */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 18:7bab */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x7bac;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_7bac:
    /* LDH A,($FF00+$d7) */
    /* 18:7bac */     ctx->a = gb_read8(ctx, 0xffd7);
    /* RLCA */
    /* 18:7bae */     gb_rlca(ctx);
    /* AND $01 */
    /* 18:7baf */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 18:7bb1 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 18:7bb2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* RLCA */
    /* 18:7bb4 */     gb_rlca(ctx);
    /* RLA */
    /* 18:7bb5 */     gb_rla(ctx);
    /* AND $02 */
    /* 18:7bb6 */     gb_and8(ctx, 0x02);
    /* OR E */
    /* 18:7bb8 */     gb_or8(ctx, ctx->e);
    /* RLA */
    /* 18:7bb9 */     gb_rla(ctx);
    /* RLA */
    /* 18:7bba */     gb_rla(ctx);
    /* RLA */
    /* 18:7bbb */     gb_rla(ctx);
    /* AND $18 */
    /* 18:7bbc */     gb_and8(ctx, 0x18);
    /* LD H,A */
    /* 18:7bbe */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 18:7bbf */     ctx->a = gb_read8(ctx, 0xffd8);
    /* BIT 7,A */
    /* 18:7bc1 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7bc3 */     if (ctx->f_z) {
        ctx->pc = 0x7bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7bc5;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7bc5:
    /* CPL */
    /* 18:7bc5 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7bc6 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7bc7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bc7:
    /* LD D,A */
    /* 18:7bc7 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 18:7bc8 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* BIT 7,A */
    /* 18:7bca */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7bcc */     if (ctx->f_z) {
        ctx->pc = 0x7bd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7bce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7bce:
    /* CPL */
    /* 18:7bce */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7bcf */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7bd0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bd0:
    /* CP D */
    /* 18:7bd0 */     gb_cp8(ctx, ctx->d);
    /* JR NC,13 */
    /* 18:7bd1 */     if (!ctx->f_c) {
        ctx->pc = 0x7be0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7bd3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7bd3:
    /* SRA r */
    /* 18:7bd3 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 18:7bd5 */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,H */
    /* 18:7bd7 */     gb_add8(ctx, ctx->h);
    /* LD E,A */
    /* 18:7bd8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7bd9 */     ctx->d = ctx->b;
    /* LD HL,$7b6c */
    /* 18:7bda */     ctx->hl = 0x7b6c;
    /* ADD HL,DE */
    /* 18:7bdd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7bde */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 18:7bdf */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
loc_7be0:
    /* LD A,D */
    /* 18:7be0 */     ctx->a = ctx->d;
    /* SRA r */
    /* 18:7be1 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 18:7be3 */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,H */
    /* 18:7be5 */     gb_add8(ctx, ctx->h);
    /* LD E,A */
    /* 18:7be6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7be7 */     ctx->d = ctx->b;
    /* LD HL,$7b8c */
    /* 18:7be8 */     ctx->hl = 0x7b8c;
    /* ADD HL,DE */
    /* 18:7beb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7bec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 18:7bed */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 18:7bee */
void func_18_7bee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bee: goto loc_7bee;
        case 0x7bf9: goto loc_7bf9;
        case 0x7c0c: goto loc_7c0c;
        case 0x7c1e: goto loc_7c1e;
        case 0x7c21: goto loc_7c21;
        case 0x7c27: goto loc_7c27;
        case 0x7c2b: goto loc_7c2b;
        case 0x7c30: goto loc_7c30;
        case 0x7c39: goto loc_7c39;
        case 0x7c42: goto loc_7c42;
        case 0x7c47: goto loc_7c47;
        case 0x7c57: goto loc_7c57;
        case 0x7c5a: goto loc_7c5a;
        case 0x7c5d: goto loc_7c5d;
        case 0x7c60: goto loc_7c60;
        case 0x7c62: goto loc_7c62;
        case 0x7c67: goto loc_7c67;
        case 0x7c6a: goto loc_7c6a;
        case 0x7c6c: goto loc_7c6c;
        case 0x7c73: goto loc_7c73;
        case 0x7c75: goto loc_7c75;
        case 0x7c7d: goto loc_7c7d;
        case 0x7c85: goto loc_7c85;
        case 0x7c88: goto loc_7c88;
        case 0x7c8e: goto loc_7c8e;
        case 0x7c91: goto loc_7c91;
        case 0x7c99: goto loc_7c99;
        case 0x7c9f: goto loc_7c9f;
        case 0x7ca1: goto loc_7ca1;
        case 0x7ca6: goto loc_7ca6;
        case 0x7cab: goto loc_7cab;
        case 0x7cc5: goto loc_7cc5;
        case 0x7cc6: goto loc_7cc6;
        case 0x7cce: goto loc_7cce;
        case 0x7ccf: goto loc_7ccf;
        case 0x7cd0: goto loc_7cd0;
        case 0x7cd3: goto loc_7cd3;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_7bee:
    /* LD DE,$0f10 */
    /* 18:7bee */     ctx->de = 0x0f10;
    /* LD C,$fa */
    /* 18:7bf1 */     ctx->c = 0xfa;
    /* LD H,(HL) */
    /* 18:7bf3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 18:7bf4 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 18:7bf5 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7f29 */
    /* 18:7bf6 */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bf9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7bf9:
    /* LD A,$02 */
    /* 18:7bf9 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:7bfb */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c1a4),A */
    /* 18:7bfd */     gb_write8(ctx, 0xc1a4, ctx->a);
    /* LD ($c1c6),A */
    /* 18:7c00 */     gb_write8(ctx, 0xc1c6, ctx->a);
    /* LD A,C */
    /* 18:7c03 */     ctx->a = ctx->c;
    /* INC A */
    /* 18:7c04 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1a6),A */
    /* 18:7c05 */     gb_write8(ctx, 0xc1a6, ctx->a);
    /* XOR A */
    /* 18:7c08 */     gb_xor8(ctx, ctx->a);
    /* CALL $0cab */
    /* 18:7c09 */     gb_push16(ctx, 0x7c0c);
    ctx->pc = 0xcab;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7c0c:
    /* LD ($c13e),A */
    /* 18:7c0c */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 18:7c0f */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 18:7c11 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18:7c12 */     ctx->d = 0x00;
    /* LD HL,$7bee */
    /* 18:7c14 */     ctx->hl = 0x7bee;
    /* ADD HL,DE */
    /* 18:7c17 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7c18 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 18:7c19 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* CALL $7ce9 */
    /* 18:7c1b */     gb_push16(ctx, 0x7c1e);
    ctx->pc = 0x7ce9;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7c1e:
    /* CALL $7e09 */
    /* 18:7c1e */     gb_push16(ctx, 0x7c21);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c21:
    /* LDH A,($FF00+$e7) */
    /* 18:7c21 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 18:7c23 */     gb_and8(ctx, 0x03);
    /* JR NZ,4 */
    /* 18:7c25 */     if (!ctx->f_z) {
        ctx->pc = 0x7c2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c27;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c27:
    /* LD A,$0b */
    /* 18:7c27 */     ctx->a = 0x0b;
    /* LDH ($FF00+$f4),A */
    /* 18:7c29 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x7c2b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7c2b:
    /* LDH A,($FF00+$f0) */
    /* 18:7c2b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 18:7c2d */     gb_and8(ctx, ctx->a);
    /* JR Z,42 */
    /* 18:7c2e */     if (ctx->f_z) {
        ctx->pc = 0x7c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c30:
    /* LD HL,$c200 */
    /* 18:7c30 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:7c33 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$98) */
    /* 18:7c34 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP (HL) */
    /* 18:7c36 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,9 */
    /* 18:7c37 */     if (!ctx->f_z) {
        ctx->pc = 0x7c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c39;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7c39:
    /* LD HL,$c210 */
    /* 18:7c39 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:7c3c */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 18:7c3d */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP (HL) */
    /* 18:7c3f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,24 */
    /* 18:7c40 */     if (ctx->f_z) {
        ctx->pc = 0x7c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c42;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7c42:
    /* LD A,$30 */
    /* 18:7c42 */     ctx->a = 0x30;
    /* CALL $3bac */
    /* 18:7c44 */     gb_push16(ctx, 0x7c47);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7c47:
    /* LDH A,($FF00+$d7) */
    /* 18:7c47 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 18:7c49 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7c4a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 18:7c4b */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:7c4d */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 18:7c4f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7c50 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 18:7c51 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* PUSH BC */
    /* 18:7c53 */     gb_push16(ctx, ctx->bc);
    /* CALL $219f */
    /* 18:7c54 */     gb_push16(ctx, 0x7c57);
    ctx->pc = 0x219f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7c57:
    /* POP BC */
    /* 18:7c57 */     ctx->bc = gb_pop16(ctx);
    /* JR 13 */
    /* 18:7c58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c67; return;
loc_7c5a:
    /* CALL $7e80 */
    /* 18:7c5a */     gb_push16(ctx, 0x7c5d);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c5d:
    /* CALL $0c01 */
    /* 18:7c5d */     gb_push16(ctx, 0x7c60);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c60:
    /* JR NZ,19 */
    /* 18:7c60 */     if (!ctx->f_z) {
        ctx->pc = 0x7c75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c62:
    /* LD A,$30 */
    /* 18:7c62 */     ctx->a = 0x30;
    /* CALL $3ba1 */
    /* 18:7c64 */     gb_push16(ctx, 0x7c67);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7c67:
    /* CALL $3b51 */
    /* 18:7c67 */     gb_push16(ctx, 0x7c6a);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c6a:
    /* JR NC,99 */
    /* 18:7c6a */     if (!ctx->f_c) {
        ctx->pc = 0x7ccf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c6c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c6c:
    /* XOR A */
    /* 18:7c6c */     gb_xor8(ctx, ctx->a);
    /* LD ($c1c6),A */
    /* 18:7c6d */     gb_write8(ctx, 0xc1c6, ctx->a);
    /* CALL $7f29 */
    /* 18:7c70 */     gb_push16(ctx, 0x7c73);
    ctx->pc = 0x7f29;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7c73:
    /* JR 90 */
    /* 18:7c73 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ccf; return;
loc_7c75:
    /* LD A,$06 */
    /* 18:7c75 */     ctx->a = 0x06;
    /* LD ($c19e),A */
    /* 18:7c77 */     gb_write8(ctx, 0xc19e, ctx->a);
    /* CALL $3b72 */
    /* 18:7c7a */     gb_push16(ctx, 0x7c7d);
    ctx->pc = 0x3b72;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7c7d:
    /* LD HL,$c2a0 */
    /* 18:7c7d */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 18:7c80 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7c81 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7c82 */     gb_and8(ctx, ctx->a);
    /* JR NZ,75 */
    /* 18:7c83 */     if (!ctx->f_z) {
        ctx->pc = 0x7cd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c85;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7c85:
    /* CALL $3b1a */
    /* 18:7c85 */     gb_push16(ctx, 0x7c88);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c88:
    /* LD A,($dba5) */
    /* 18:7c88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18:7c8b */     gb_and8(ctx, ctx->a);
    /* JR Z,65 */
    /* 18:7c8c */     if (ctx->f_z) {
        ctx->pc = 0x7ccf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c8e:
    /* CALL $64a2 */
    /* 18:7c8e */     gb_push16(ctx, 0x7c91);
    ctx->pc = 0x64a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c91:
    /* LD HL,$c250 */
    /* 18:7c91 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:7c94 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7c95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7c96 */     gb_and8(ctx, ctx->a);
    /* JR Z,54 */
    /* 18:7c97 */     if (ctx->f_z) {
        ctx->pc = 0x7ccf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c99;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7c99:
    /* LD E,$9e */
    /* 18:7c99 */     ctx->e = 0x9e;
    /* BIT 7,A */
    /* 18:7c9b */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 18:7c9d */     if (!ctx->f_z) {
        ctx->pc = 0x7ca1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c9f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c9f:
    /* LD E,$9f */
    /* 18:7c9f */     ctx->e = 0x9f;
    ctx->pc = 0x7ca1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ca1:
    /* LDH A,($FF00+$af) */
    /* 18:7ca1 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP E */
    /* 18:7ca3 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,41 */
    /* 18:7ca4 */     if (!ctx->f_z) {
        ctx->pc = 0x7ccf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ca6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ca6:
    /* LD A,$68 */
    /* 18:7ca6 */     ctx->a = 0x68;
    /* CALL $3b7d */
    /* 18:7ca8 */     gb_push16(ctx, 0x7cab);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7cab:
    /* LD HL,$c200 */
    /* 18:7cab */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:7cae */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 18:7caf */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 18:7cb1 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 18:7cb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 18:7cb4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:7cb7 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 18:7cb8 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 18:7cba */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 18:7cbc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$af) */
    /* 18:7cbd */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $9e */
    /* 18:7cbf */     gb_cp8(ctx, 0x9e);
    /* LD A,$00 */
    /* 18:7cc1 */     ctx->a = 0x00;
    /* JR Z,1 */
    /* 18:7cc3 */     if (ctx->f_z) {
        ctx->pc = 0x7cc6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cc5;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7cc5:
    /* INC A */
    /* 18:7cc5 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7cc6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7cc6:
    /* LD HL,$c380 */
    /* 18:7cc6 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 18:7cc9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:7cca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 18:7ccb */     gb_push16(ctx, 0x7cce);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7cce:
    /* LD (HL),B */
    /* 18:7cce */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7ccf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ccf:
    /* RET */
    /* 18:7ccf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7cd0:
    /* CALL $0c01 */
    /* 18:7cd0 */     gb_push16(ctx, 0x7cd3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cd3:
    /* LD (HL),B */
    /* 18:7cd3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$07 */
    /* 18:7cd4 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 18:7cd6 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:7cd8 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:7cda */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:7cdc */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:7cde */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$05 */
    /* 18:7ce0 */     ctx->a = 0x05;
    /* JP $0cc3 */
    /* 18:7ce2 */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
loc_7f29:
    /* LD HL,$c280 */
    /* 18:7f29 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:7f2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:7f2d */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:7f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 18:7ce5 */
void func_18_7ce5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ce5: goto loc_7ce5;
        case 0x7ce9: goto loc_7ce9;
        case 0x7cef: goto loc_7cef;
        case 0x7d19: goto loc_7d19;
        case 0x7d23: goto loc_7d23;
        case 0x7d2a: goto loc_7d2a;
        case 0x7d52: goto loc_7d52;
        default: break;
    }

loc_7ce5:
    /* LD (HL),$00 */
    /* 18:7ce5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (HL),$20 */
    /* 18:7ce7 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x7ce9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ce9:
    /* LD DE,$7ce5 */
    /* 18:7ce9 */     ctx->de = 0x7ce5;
    /* CALL $3bb7 */
    /* 18:7cec */     gb_push16(ctx, 0x7cef);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7cef:
    /* LDH A,($FF00+$ee) */
    /* 18:7cef */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ff98 */
    /* 18:7cf1 */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 18:7cf4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 18:7cf5 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 18:7cf7 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 18:7cf9 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 18:7cfb */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 18:7cfd */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$ff99 */
    /* 18:7cff */     ctx->hl = 0xff99;
    /* SUB (HL) */
    /* 18:7d02 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 18:7d03 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 18:7d05 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 18:7d07 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 18:7d09 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD A,($c3c0) */
    /* 18:7d0b */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 18:7d0e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18:7d0f */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 18:7d11 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 18:7d14 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 18:7d15 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 18:7d16 */     ctx->d = ctx->h;
    /* LD A,$03 */
    /* 18:7d17 */     ctx->a = 0x03;
    ctx->pc = 0x7d19;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_7d19:
    /* LDH ($FF00+$db),A */
    /* 18:7d19 */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LD HL,$ffe7 */
    /* 18:7d1b */     ctx->hl = 0xffe7;
    /* XOR (HL) */
    /* 18:7d1e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $01 */
    /* 18:7d1f */     gb_and8(ctx, 0x01);
    /* JR NZ,7 */
    /* 18:7d21 */     if (!ctx->f_z) {
        ctx->pc = 0x7d2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d23;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7d23:
    /* LDH A,($FF00+$99) */
    /* 18:7d23 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffd8 */
    /* 18:7d25 */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 18:7d28 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 18:7d29 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7d2a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d2a:
    /* INC DE */
    /* 18:7d2a */     ctx->de++;
    /* LDH A,($FF00+$98) */
    /* 18:7d2b */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffd7 */
    /* 18:7d2d */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 18:7d30 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$04 */
    /* 18:7d31 */     gb_add8(ctx, 0x04);
    /* LD (DE),A */
    /* 18:7d33 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 18:7d34 */     ctx->de++;
    /* LD A,$24 */
    /* 18:7d35 */     ctx->a = 0x24;
    /* LD (DE),A */
    /* 18:7d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 18:7d38 */     ctx->de++;
    /* LD A,$00 */
    /* 18:7d39 */     ctx->a = 0x00;
    /* LD (DE),A */
    /* 18:7d3b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 18:7d3c */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 18:7d3d */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$ffd9 */
    /* 18:7d3f */     ctx->hl = 0xffd9;
    /* ADD A,(HL) */
    /* 18:7d42 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 18:7d43 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:7d45 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 18:7d47 */     ctx->hl = 0xffda;
    /* ADD A,(HL) */
    /* 18:7d4a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d8),A */
    /* 18:7d4b */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$db) */
    /* 18:7d4d */     ctx->a = gb_read8(ctx, 0xffdb);
    /* DEC A */
    /* 18:7d4f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-57 */
    /* 18:7d50 */     if (!ctx->f_z) {
        ctx->pc = 0x7d19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d52;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_7d52:
    /* LD A,$03 */
    /* 18:7d52 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:7d54 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:7d57 */
void func_18_7d57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d57: goto loc_7d57;
        case 0x7d5a: goto loc_7d5a;
        case 0x7d5c: goto loc_7d5c;
        case 0x7d5f: goto loc_7d5f;
        case 0x7d62: goto loc_7d62;
        case 0x7d68: goto loc_7d68;
        case 0x7d73: goto loc_7d73;
        case 0x7d79: goto loc_7d79;
        case 0x7d7b: goto loc_7d7b;
        default: break;
    }

loc_7d57:
    /* CALL $3b51 */
    /* 18:7d57 */     gb_push16(ctx, 0x7d5a);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d5a:
    /* JR NC,31 */
    /* 18:7d5a */     if (!ctx->f_c) {
        ctx->pc = 0x7d7b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d5c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d5c:
    /* CALL $0cba */
    /* 18:7d5c */     gb_push16(ctx, 0x7d5f);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d5f:
    /* CALL $0cb2 */
    /* 18:7d5f */     gb_push16(ctx, 0x7d62);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d62:
    /* LD A,($c1a6) */
    /* 18:7d62 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 18:7d65 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 18:7d66 */     if (ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d68;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d68:
    /* LD E,A */
    /* 18:7d68 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7d69 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 18:7d6a */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 18:7d6d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7d6e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 18:7d6f */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 18:7d71 */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d73;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7d73:
    /* LD HL,$c28f */
    /* 18:7d73 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 18:7d76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 18:7d77 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7d79;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d79:
    /* SCF */
    /* 18:7d79 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 18:7d7a */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7d7b:
    /* AND A */
    /* 18:7d7b */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 18:7d7c */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7d58 */
void func_18_7d58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d58: goto loc_7d58;
        case 0x7d5a: goto loc_7d5a;
        case 0x7d5c: goto loc_7d5c;
        case 0x7d5f: goto loc_7d5f;
        case 0x7d62: goto loc_7d62;
        case 0x7d68: goto loc_7d68;
        case 0x7d73: goto loc_7d73;
        case 0x7d79: goto loc_7d79;
        case 0x7d7b: goto loc_7d7b;
        default: break;
    }

loc_7d58:
    /* LD D,C */
    /* 18:7d58 */     ctx->d = ctx->c;
    /* DEC SP */
    /* 18:7d59 */     ctx->sp--;
    ctx->pc = 0x7d5a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d5a:
    /* JR NC,31 */
    /* 18:7d5a */     if (!ctx->f_c) {
        ctx->pc = 0x7d7b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d5c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d5c:
    /* CALL $0cba */
    /* 18:7d5c */     gb_push16(ctx, 0x7d5f);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d5f:
    /* CALL $0cb2 */
    /* 18:7d5f */     gb_push16(ctx, 0x7d62);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d62:
    /* LD A,($c1a6) */
    /* 18:7d62 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 18:7d65 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 18:7d66 */     if (ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d68;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d68:
    /* LD E,A */
    /* 18:7d68 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:7d69 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 18:7d6a */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 18:7d6d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:7d6e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 18:7d6f */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 18:7d71 */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d73;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7d73:
    /* LD HL,$c28f */
    /* 18:7d73 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 18:7d76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 18:7d77 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7d79;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d79:
    /* SCF */
    /* 18:7d79 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 18:7d7a */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7d7b:
    /* AND A */
    /* 18:7d7b */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 18:7d7c */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7d7d */
void func_18_7d7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d7d: goto loc_7d7d;
        case 0x7d81: goto loc_7d81;
        default: break;
    }

loc_7d7d:
    /* LD B,$04 */
    /* 18:7d7d */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 18:7d7f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:7d80 */     /* NOP */
    ctx->pc = 0x7d81;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7d81:
    /* LD HL,$c380 */
    /* 18:7d81 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:7d84 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 18:7d85 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 18:7d86 */     ctx->d = ctx->b;
    /* LD HL,$7d7d */
    /* 18:7d87 */     ctx->hl = 0x7d7d;
    /* ADD HL,DE */
    /* 18:7d8a */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 18:7d8b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 18:7d8c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:7d8f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:7d90 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:7d91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 18:7d92 */     gb_rra(ctx);
    /* RRA */
    /* 18:7d93 */     gb_rra(ctx);
    /* RRA */
    /* 18:7d94 */     gb_rra(ctx);
    /* RRA */
    /* 18:7d95 */     gb_rra(ctx);
    /* POP HL */
    /* 18:7d96 */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 18:7d97 */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 18:7d99 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 18:7d9a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:7d9d */
void func_18_7d9d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d9d: goto loc_7d9d;
        case 0x7dc1: goto loc_7dc1;
        case 0x7dc3: goto loc_7dc3;
        case 0x7dcf: goto loc_7dcf;
        case 0x7dd6: goto loc_7dd6;
        case 0x7dda: goto loc_7dda;
        case 0x7de2: goto loc_7de2;
        case 0x7df8: goto loc_7df8;
        case 0x7dff: goto loc_7dff;
        case 0x7e05: goto loc_7e05;
        case 0x7e07: goto loc_7e07;
        default: break;
    }

loc_7d9d:
    /* LD E,B */
    /* 18:7d9d */     ctx->e = ctx->b;
    /* LDH A,($FF00+$99) */
    /* 18:7d9e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 18:7da0 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 18:7da3 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$18 */
    /* 18:7da4 */     gb_add8(ctx, 0x18);
    /* CP $38 */
    /* 18:7da6 */     gb_cp8(ctx, 0x38);
    /* JR 23 */
    /* 18:7da8 */     gb_tick(ctx, 12);
    ctx->pc = 0x7dc1; return;
loc_7dc1:
    /* JR NC,68 */
    /* 18:7dc1 */     if (!ctx->f_c) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dc3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7dc3:
    /* LDH A,($FF00+$98) */
    /* 18:7dc3 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 18:7dc5 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 18:7dc8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 18:7dc9 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 18:7dcb */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 18:7dcd */     if (!ctx->f_c) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dcf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7dcf:
    /* INC E */
    /* 18:7dcf */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 18:7dd0 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $c4 */
    /* 18:7dd2 */     gb_cp8(ctx, 0xc4);
    /* JR Z,12 */
    /* 18:7dd4 */     if (ctx->f_z) {
        ctx->pc = 0x7de2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dd6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dd6:
    /* PUSH DE */
    /* 18:7dd6 */     gb_push16(ctx, ctx->de);
    /* CALL $7f02 */
    /* 18:7dd7 */     gb_push16(ctx, 0x7dda);
    ctx->pc = 0x7f02;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7dda:
    /* LDH A,($FF00+$9e) */
    /* 18:7dda */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 18:7ddc */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 18:7dde */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 18:7ddf */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 18:7de0 */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7de2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7de2:
    /* LD HL,$c1ad */
    /* 18:7de2 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 18:7de5 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 18:7de7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 18:7dea */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 18:7ded */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 18:7dee */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 18:7df1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 18:7df2 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 18:7df5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 18:7df6 */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7df8;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7df8:
    /* LD A,($db9a) */
    /* 18:7df8 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 18:7dfb */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 18:7dfd */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dff:
    /* LDH A,($FF00+$cc) */
    /* 18:7dff */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 18:7e01 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 18:7e03 */     if (ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e05;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e05:
    /* SCF */
    /* 18:7e05 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 18:7e06 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7e07:
    /* AND A */
    /* 18:7e07 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 18:7e08 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7daa */
void func_18_7daa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7daa: goto loc_7daa;
        case 0x7dc1: goto loc_7dc1;
        case 0x7dc3: goto loc_7dc3;
        case 0x7dcf: goto loc_7dcf;
        case 0x7dd6: goto loc_7dd6;
        case 0x7dda: goto loc_7dda;
        case 0x7de2: goto loc_7de2;
        case 0x7df8: goto loc_7df8;
        case 0x7dff: goto loc_7dff;
        case 0x7e05: goto loc_7e05;
        case 0x7e07: goto loc_7e07;
        default: break;
    }

loc_7daa:
    /* LDH A,($FF00+$99) */
    /* 18:7daa */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 18:7dac */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 18:7daf */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 18:7db0 */     gb_add8(ctx, 0x14);
    /* CP $38 */
    /* 18:7db2 */     gb_cp8(ctx, 0x38);
    /* JR 11 */
    /* 18:7db4 */     gb_tick(ctx, 12);
    ctx->pc = 0x7dc1; return;
loc_7dc1:
    /* JR NC,68 */
    /* 18:7dc1 */     if (!ctx->f_c) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dc3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7dc3:
    /* LDH A,($FF00+$98) */
    /* 18:7dc3 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 18:7dc5 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 18:7dc8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 18:7dc9 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 18:7dcb */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 18:7dcd */     if (!ctx->f_c) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dcf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7dcf:
    /* INC E */
    /* 18:7dcf */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 18:7dd0 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $c4 */
    /* 18:7dd2 */     gb_cp8(ctx, 0xc4);
    /* JR Z,12 */
    /* 18:7dd4 */     if (ctx->f_z) {
        ctx->pc = 0x7de2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dd6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dd6:
    /* PUSH DE */
    /* 18:7dd6 */     gb_push16(ctx, ctx->de);
    /* CALL $7f02 */
    /* 18:7dd7 */     gb_push16(ctx, 0x7dda);
    ctx->pc = 0x7f02;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7dda:
    /* LDH A,($FF00+$9e) */
    /* 18:7dda */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 18:7ddc */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 18:7dde */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 18:7ddf */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 18:7de0 */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7de2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7de2:
    /* LD HL,$c1ad */
    /* 18:7de2 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 18:7de5 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 18:7de7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 18:7dea */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 18:7ded */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 18:7dee */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 18:7df1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 18:7df2 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 18:7df5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 18:7df6 */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7df8;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7df8:
    /* LD A,($db9a) */
    /* 18:7df8 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 18:7dfb */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 18:7dfd */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dff:
    /* LDH A,($FF00+$cc) */
    /* 18:7dff */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 18:7e01 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 18:7e03 */     if (ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e05;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e05:
    /* SCF */
    /* 18:7e05 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 18:7e06 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7e07:
    /* AND A */
    /* 18:7e07 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 18:7e08 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7db6 */
void func_18_7db6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7db6: goto loc_7db6;
        case 0x7dc1: goto loc_7dc1;
        case 0x7dc3: goto loc_7dc3;
        case 0x7dcf: goto loc_7dcf;
        case 0x7dd6: goto loc_7dd6;
        case 0x7dda: goto loc_7dda;
        case 0x7de2: goto loc_7de2;
        case 0x7df8: goto loc_7df8;
        case 0x7dff: goto loc_7dff;
        case 0x7e05: goto loc_7e05;
        case 0x7e07: goto loc_7e07;
        default: break;
    }

loc_7db6:
    /* LD E,B */
    /* 18:7db6 */     ctx->e = ctx->b;
    /* LDH A,($FF00+$99) */
    /* 18:7db7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 18:7db9 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 18:7dbc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 18:7dbd */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 18:7dbf */     gb_cp8(ctx, 0x28);
    ctx->pc = 0x7dc1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7dc1:
    /* JR NC,68 */
    /* 18:7dc1 */     if (!ctx->f_c) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dc3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7dc3:
    /* LDH A,($FF00+$98) */
    /* 18:7dc3 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 18:7dc5 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 18:7dc8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 18:7dc9 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 18:7dcb */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 18:7dcd */     if (!ctx->f_c) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dcf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7dcf:
    /* INC E */
    /* 18:7dcf */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 18:7dd0 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $c4 */
    /* 18:7dd2 */     gb_cp8(ctx, 0xc4);
    /* JR Z,12 */
    /* 18:7dd4 */     if (ctx->f_z) {
        ctx->pc = 0x7de2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dd6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dd6:
    /* PUSH DE */
    /* 18:7dd6 */     gb_push16(ctx, ctx->de);
    /* CALL $7f02 */
    /* 18:7dd7 */     gb_push16(ctx, 0x7dda);
    ctx->pc = 0x7f02;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7dda:
    /* LDH A,($FF00+$9e) */
    /* 18:7dda */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 18:7ddc */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 18:7dde */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 18:7ddf */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 18:7de0 */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7de2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7de2:
    /* LD HL,$c1ad */
    /* 18:7de2 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 18:7de5 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 18:7de7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 18:7dea */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 18:7ded */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 18:7dee */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 18:7df1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 18:7df2 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 18:7df5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 18:7df6 */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7df8;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7df8:
    /* LD A,($db9a) */
    /* 18:7df8 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 18:7dfb */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 18:7dfd */     if (!ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dff:
    /* LDH A,($FF00+$cc) */
    /* 18:7dff */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 18:7e01 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 18:7e03 */     if (ctx->f_z) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e05;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e05:
    /* SCF */
    /* 18:7e05 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 18:7e06 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7e07:
    /* AND A */
    /* 18:7e07 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 18:7e08 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7e36 */
void func_18_7e36(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e36: goto loc_7e36;
        case 0x7e3e: goto loc_7e3e;
        case 0x7e43: goto loc_7e43;
        case 0x7e66: goto loc_7e66;
        case 0x7e6f: goto loc_7e6f;
        case 0x7e72: goto loc_7e72;
        case 0x7e7f: goto loc_7e7f;
        default: break;
    }

loc_7e36:
    /* LD HL,$c410 */
    /* 18:7e36 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 18:7e39 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e3a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7e3b */     gb_and8(ctx, ctx->a);
    /* JR Z,65 */
    /* 18:7e3c */     if (ctx->f_z) {
        ctx->pc = 0x7e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e3e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e3e:
    /* DEC A */
    /* 18:7e3e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:7e3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e85 */
    /* 18:7e40 */     gb_push16(ctx, 0x7e43);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7e43:
    /* LD HL,$c240 */
    /* 18:7e43 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7e46 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 18:7e48 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 18:7e49 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:7e4c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e4d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 18:7e4e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 18:7e4f */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 18:7e52 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e53 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 18:7e54 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7e57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:7e58 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 18:7e59 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 18:7e5c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e5d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 18:7e5e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:7e61 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:7e62 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e80 */
    /* 18:7e63 */     gb_push16(ctx, 0x7e66);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_7e66:
    /* LD HL,$c430 */
    /* 18:7e66 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 18:7e69 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7e6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 18:7e6b */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 18:7e6d */     if (!ctx->f_z) {
        ctx->pc = 0x7e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e6f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e6f:
    /* CALL $3b1a */
    /* 18:7e6f */     gb_push16(ctx, 0x7e72);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e72:
    /* LD HL,$c250 */
    /* 18:7e72 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:7e75 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 18:7e76 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 18:7e77 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 18:7e78 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:7e7b */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 18:7e7c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 18:7e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 18:7e7e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7e7f:
    /* RET */
    /* 18:7e7f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:7eb9 */
void func_18_7eb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ea5: goto loc_7ea5;
        case 0x7ead: goto loc_7ead;
        case 0x7eaf: goto loc_7eaf;
        case 0x7eb8: goto loc_7eb8;
        case 0x7eb9: goto loc_7eb9;
        case 0x7ec1: goto loc_7ec1;
        default: break;
    }

loc_7ea5:
    /* ADD HL,BC */
    /* 18:7ea5 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 18:7ea6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 18:7ea7 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 18:7ea9 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7eab */     if (ctx->f_z) {
        ctx->pc = 0x7eaf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ead;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ead:
    /* LD E,$f0 */
    /* 18:7ead */     ctx->e = 0xf0;
    ctx->pc = 0x7eaf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7eaf:
    /* SWAP r */
    /* 18:7eaf */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18:7eb1 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 18:7eb3 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 18:7eb4 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 18:7eb6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7eb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7eb8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7eb8:
    /* RET */
    /* 18:7eb8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7eb9:
    /* LD HL,$c320 */
    /* 18:7eb9 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:7ebc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7ebd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:7ebe */     gb_and8(ctx, ctx->a);
    /* JR Z,-9 */
    /* 18:7ebf */     if (ctx->f_z) {
        ctx->pc = 0x7eb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ec1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ec1:
    /* PUSH AF */
    /* 18:7ec1 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 18:7ec2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 18:7ec4 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 18:7ec6 */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 18:7ec9 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 18:7eca */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7ecb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 18:7ecc */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 18:7ece */     ctx->hl = 0xc310;
    /* JR -46 */
    /* 18:7ed1 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ea5; return;
}

/* Function at 18:7ed3 */
void func_18_7ed3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ed3: goto loc_7ed3;
        case 0x7ee0: goto loc_7ee0;
        case 0x7ee1: goto loc_7ee1;
        default: break;
    }

loc_7ed3:
    /* LD E,$00 */
    /* 18:7ed3 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 18:7ed5 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 18:7ed7 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:7eda */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 18:7edb */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 18:7edc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 18:7ede */     if (ctx->f_z) {
        ctx->pc = 0x7ee1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ee0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7ee0:
    /* INC E */
    /* 18:7ee0 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7ee1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ee1:
    /* LD D,A */
    /* 18:7ee1 */     ctx->d = ctx->a;
    /* RET */
    /* 18:7ee2 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7ed6 */
void func_18_7ed6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ed6: goto loc_7ed6;
        case 0x7ee0: goto loc_7ee0;
        case 0x7ee1: goto loc_7ee1;
        default: break;
    }

loc_7ed6:
    /* SBC A,B */
    /* 18:7ed6 */     gb_sbc8(ctx, ctx->b);
    /* LD HL,$c200 */
    /* 18:7ed7 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:7eda */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 18:7edb */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 18:7edc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 18:7ede */     if (ctx->f_z) {
        ctx->pc = 0x7ee1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ee0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7ee0:
    /* INC E */
    /* 18:7ee0 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7ee1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ee1:
    /* LD D,A */
    /* 18:7ee1 */     ctx->d = ctx->a;
    /* RET */
    /* 18:7ee2 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7ee3 */
void func_18_7ee3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ee3: goto loc_7ee3;
        case 0x7ef0: goto loc_7ef0;
        case 0x7ef1: goto loc_7ef1;
        default: break;
    }

loc_7ee3:
    /* LD E,$02 */
    /* 18:7ee3 */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 18:7ee5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 18:7ee7 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:7eea */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 18:7eeb */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 18:7eec */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 18:7eee */     if (!ctx->f_z) {
        ctx->pc = 0x7ef1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ef0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7ef0:
    /* INC E */
    /* 18:7ef0 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7ef1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ef1:
    /* LD D,A */
    /* 18:7ef1 */     ctx->d = ctx->a;
    /* RET */
    /* 18:7ef2 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7ee4 */
void func_18_7ee4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ee4: goto loc_7ee4;
        case 0x7ef0: goto loc_7ef0;
        case 0x7ef1: goto loc_7ef1;
        default: break;
    }

loc_7ee4:
    /* LD (BC),A */
    /* 18:7ee4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 18:7ee5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 18:7ee7 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:7eea */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 18:7eeb */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 18:7eec */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 18:7eee */     if (!ctx->f_z) {
        ctx->pc = 0x7ef1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ef0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7ef0:
    /* INC E */
    /* 18:7ef0 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7ef1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ef1:
    /* LD D,A */
    /* 18:7ef1 */     ctx->d = ctx->a;
    /* RET */
    /* 18:7ef2 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7ef3 */
void func_18_7ef3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ef3: goto loc_7ef3;
        case 0x7eff: goto loc_7eff;
        case 0x7f00: goto loc_7f00;
        default: break;
    }

loc_7ef3:
    /* LD E,$02 */
    /* 18:7ef3 */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 18:7ef5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffec */
    /* 18:7ef7 */     ctx->hl = 0xffec;
    /* SUB (HL) */
    /* 18:7efa */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 18:7efb */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 18:7efd */     if (!ctx->f_z) {
        ctx->pc = 0x7f00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7eff;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7eff:
    /* INC E */
    /* 18:7eff */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7f00;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7f00:
    /* LD D,A */
    /* 18:7f00 */     ctx->d = ctx->a;
    /* RET */
    /* 18:7f01 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7f02 */
void func_18_7f02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f02: goto loc_7f02;
        case 0x7f05: goto loc_7f05;
        case 0x7f0d: goto loc_7f0d;
        case 0x7f0f: goto loc_7f0f;
        case 0x7f13: goto loc_7f13;
        case 0x7f1b: goto loc_7f1b;
        case 0x7f1d: goto loc_7f1d;
        case 0x7f21: goto loc_7f21;
        case 0x7f25: goto loc_7f25;
        case 0x7f27: goto loc_7f27;
        default: break;
    }

loc_7f02:
    /* CALL $7ed3 */
    /* 18:7f02 */     gb_push16(ctx, 0x7f05);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f05:
    /* LD A,E */
    /* 18:7f05 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 18:7f06 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 18:7f08 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 18:7f09 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7f0b */     if (ctx->f_z) {
        ctx->pc = 0x7f0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f0d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7f0d:
    /* CPL */
    /* 18:7f0d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7f0e */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7f0f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f0f:
    /* PUSH AF */
    /* 18:7f0f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7ee3 */
    /* 18:7f10 */     gb_push16(ctx, 0x7f13);
    ctx->pc = 0x7ee3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7f13:
    /* LD A,E */
    /* 18:7f13 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 18:7f14 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 18:7f16 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 18:7f17 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7f19 */     if (ctx->f_z) {
        ctx->pc = 0x7f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f1b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7f1b:
    /* CPL */
    /* 18:7f1b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7f1c */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7f1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f1d:
    /* POP DE */
    /* 18:7f1d */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 18:7f1e */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 18:7f1f */     if (!ctx->f_c) {
        ctx->pc = 0x7f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f21;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7f21:
    /* LDH A,($FF00+$d7) */
    /* 18:7f21 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 18:7f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f27; return;
loc_7f25:
    /* LDH A,($FF00+$d8) */
    /* 18:7f25 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x7f27;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f27:
    /* LD E,A */
    /* 18:7f27 */     ctx->e = ctx->a;
    /* RET */
    /* 18:7f28 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7f04 */
void func_18_7f04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f04: goto loc_7f04;
        case 0x7f05: goto loc_7f05;
        case 0x7f0d: goto loc_7f0d;
        case 0x7f0f: goto loc_7f0f;
        case 0x7f13: goto loc_7f13;
        case 0x7f1b: goto loc_7f1b;
        case 0x7f1d: goto loc_7f1d;
        case 0x7f21: goto loc_7f21;
        case 0x7f25: goto loc_7f25;
        case 0x7f27: goto loc_7f27;
        default: break;
    }

loc_7f04:
    /* LD A,(HL) */
    /* 18:7f04 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7f05;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f05:
    /* LD A,E */
    /* 18:7f05 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 18:7f06 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 18:7f08 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 18:7f09 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7f0b */     if (ctx->f_z) {
        ctx->pc = 0x7f0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f0d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7f0d:
    /* CPL */
    /* 18:7f0d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7f0e */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7f0f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f0f:
    /* PUSH AF */
    /* 18:7f0f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7ee3 */
    /* 18:7f10 */     gb_push16(ctx, 0x7f13);
    ctx->pc = 0x7ee3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7f13:
    /* LD A,E */
    /* 18:7f13 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 18:7f14 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 18:7f16 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 18:7f17 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 18:7f19 */     if (ctx->f_z) {
        ctx->pc = 0x7f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f1b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7f1b:
    /* CPL */
    /* 18:7f1b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:7f1c */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7f1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f1d:
    /* POP DE */
    /* 18:7f1d */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 18:7f1e */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 18:7f1f */     if (!ctx->f_c) {
        ctx->pc = 0x7f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f21;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7f21:
    /* LDH A,($FF00+$d7) */
    /* 18:7f21 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 18:7f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f27; return;
loc_7f25:
    /* LDH A,($FF00+$d8) */
    /* 18:7f25 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x7f27;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f27:
    /* LD E,A */
    /* 18:7f27 */     ctx->e = ctx->a;
    /* RET */
    /* 18:7f28 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7f26 */
void func_18_7f26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f26: goto loc_7f26;
        case 0x7f27: goto loc_7f27;
        default: break;
    }

loc_7f26:
    /* RET C */
    /* 18:7f26 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7f27;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f27:
    /* LD E,A */
    /* 18:7f27 */     ctx->e = ctx->a;
    /* RET */
    /* 18:7f28 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 18:7f30 */
void func_18_7f30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f30: goto loc_7f30;
        case 0x7f36: goto loc_7f36;
        case 0x7f3f: goto loc_7f3f;
        case 0x7f47: goto loc_7f47;
        default: break;
    }

loc_7f30:
    /* LD HL,$c2c0 */
    /* 18:7f30 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:7f33 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:7f34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 18:7f35 */     gb_push16(ctx, 0x7f36);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f36:
    /* INC A */
    /* 18:7f36 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,A */
    /* 18:7f37 */     ctx->a = ctx->a;
    /* LD C,L */
    /* 18:7f38 */     ctx->c = ctx->l;
    /* LD A,A */
    /* 18:7f39 */     ctx->a = ctx->a;
    /* LD E,H */
    /* 18:7f3a */     ctx->e = ctx->h;
    /* LD A,A */
    /* 18:7f3b */     ctx->a = ctx->a;
    /* CALL $0c01 */
    /* 18:7f3c */     gb_push16(ctx, 0x7f3f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7f3f:
    /* LD (HL),$a0 */
    /* 18:7f3f */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 18:7f41 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 18:7f44 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 18:7f45 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7f47;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7f47:
    /* LD HL,$c2c0 */
    /* 18:7f47 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:7f4a */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:7f4b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 18:7f4c */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 18:7f4d */
void func_18_7f4d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f47: goto loc_7f47;
        case 0x7f4d: goto loc_7f4d;
        case 0x7f50: goto loc_7f50;
        case 0x7f51: goto loc_7f51;
        default: break;
    }

loc_7f47:
    /* LD HL,$c2c0 */
    /* 18:7f47 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:7f4a */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:7f4b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 18:7f4c */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7f4d:
    /* CALL $0c01 */
    /* 18:7f4d */     gb_push16(ctx, 0x7f50);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f50:
    /* RET NZ */
    /* 18:7f50 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f51:
    /* LD (HL),$c0 */
    /* 18:7f51 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c420 */
    /* 18:7f53 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 18:7f56 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 18:7f57 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $7f47 */
    /* 18:7f59 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f47; return;
}

/* Function at 18:7f5c */
void func_18_7f5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f5c: goto loc_7f5c;
        case 0x7f5f: goto loc_7f5f;
        case 0x7f61: goto loc_7f61;
        case 0x7f64: goto loc_7f64;
        case 0x7f67: goto loc_7f67;
        case 0x7f6a: goto loc_7f6a;
        case 0x7f6d: goto loc_7f6d;
        case 0x7f70: goto loc_7f70;
        case 0x7f73: goto loc_7f73;
        case 0x7f76: goto loc_7f76;
        case 0x7f83: goto loc_7f83;
        case 0x7f90: goto loc_7f90;
        case 0x7f93: goto loc_7f93;
        case 0x7fa0: goto loc_7fa0;
        default: break;
    }

loc_7f5c:
    /* CALL $0c01 */
    /* 18:7f5c */     gb_push16(ctx, 0x7f5f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f5f:
    /* JR NZ,12 */
    /* 18:7f5f */     if (!ctx->f_z) {
        ctx->pc = 0x7f6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f61:
    /* CALL $0c47 */
    /* 18:7f61 */     gb_push16(ctx, 0x7f64);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f64:
    /* CALL $27d4 */
    /* 18:7f64 */     gb_push16(ctx, 0x7f67);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f67:
    /* CALL $7fda */
    /* 18:7f67 */     gb_push16(ctx, 0x7f6a);
    ctx->pc = 0x7fda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f6a:
    /* JP $3f47 */
    /* 18:7f6a */     gb_tick(ctx, 16);
    ctx->pc = 0x3f47; return;
loc_7f6d:
    /* JP $7f70 */
    /* 18:7f6d */     gb_tick(ctx, 16);
    ctx->pc = 0x7f70; return;
loc_7f70:
    /* AND $07 */
    /* 18:7f70 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 18:7f72 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f73:
    /* CALL $2804 */
    /* 18:7f73 */     gb_push16(ctx, 0x7f76);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f76:
    /* AND $1f */
    /* 18:7f76 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 18:7f78 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 18:7f7a */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 18:7f7b */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 18:7f7e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7f7f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 18:7f80 */     gb_push16(ctx, 0x7f83);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7f83:
    /* AND $1f */
    /* 18:7f83 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 18:7f85 */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 18:7f87 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 18:7f88 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 18:7f8b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7f8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7f90 */
    /* 18:7f8d */     gb_tick(ctx, 16);
    ctx->pc = 0x7f90; return;
loc_7f90:
    /* CALL $7e0f */
    /* 18:7f90 */     gb_push16(ctx, 0x7f93);
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f93:
    /* LDH A,($FF00+$ee) */
    /* 18:7f93 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:7f95 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:7f97 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:7f99 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 18:7f9b */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:7f9d */     gb_push16(ctx, 0x7fa0);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7fa0:
    /* LD A,$13 */
    /* 18:7fa0 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 18:7fa2 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 18:7fa4 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 18:7f6e */
void func_18_7f6e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f6e: goto loc_7f6e;
        case 0x7f70: goto loc_7f70;
        case 0x7f73: goto loc_7f73;
        case 0x7f76: goto loc_7f76;
        case 0x7f83: goto loc_7f83;
        case 0x7f90: goto loc_7f90;
        case 0x7f93: goto loc_7f93;
        case 0x7fa0: goto loc_7fa0;
        default: break;
    }

loc_7f6e:
    /* LD (HL),B */
    /* 18:7f6e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 18:7f6f */     ctx->a = ctx->a;
    ctx->pc = 0x7f70;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f70:
    /* AND $07 */
    /* 18:7f70 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 18:7f72 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f73:
    /* CALL $2804 */
    /* 18:7f73 */     gb_push16(ctx, 0x7f76);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f76:
    /* AND $1f */
    /* 18:7f76 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 18:7f78 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 18:7f7a */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 18:7f7b */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 18:7f7e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7f7f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 18:7f80 */     gb_push16(ctx, 0x7f83);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7f83:
    /* AND $1f */
    /* 18:7f83 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 18:7f85 */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 18:7f87 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 18:7f88 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 18:7f8b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:7f8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7f90 */
    /* 18:7f8d */     gb_tick(ctx, 16);
    ctx->pc = 0x7f90; return;
loc_7f90:
    /* CALL $7e0f */
    /* 18:7f90 */     gb_push16(ctx, 0x7f93);
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f93:
    /* LDH A,($FF00+$ee) */
    /* 18:7f93 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:7f95 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:7f97 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:7f99 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 18:7f9b */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:7f9d */     gb_push16(ctx, 0x7fa0);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7fa0:
    /* LD A,$13 */
    /* 18:7fa0 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 18:7fa2 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 18:7fa4 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 18:7fa5 */
void func_18_7fa5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7fa5: goto loc_7fa5;
        case 0x7faa: goto loc_7faa;
        case 0x7fbd: goto loc_7fbd;
        case 0x7fc5: goto loc_7fc5;
        case 0x7fd1: goto loc_7fd1;
        case 0x7fd4: goto loc_7fd4;
        default: break;
    }

loc_7fa5:
    /* LD A,$36 */
    /* 18:7fa5 */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 18:7fa7 */     gb_push16(ctx, 0x7faa);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7faa:
    /* LDH A,($FF00+$d7) */
    /* 18:7faa */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:7fac */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:7faf */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:7fb0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:7fb1 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:7fb3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:7fb6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:7fb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 18:7fb8 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 18:7fba */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 18:7fbb */     if (ctx->f_z) {
        ctx->pc = 0x7fc5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fbd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_7fbd:
    /* LD HL,$c250 */
    /* 18:7fbd */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:7fc0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 18:7fc1 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JR 12 */
    /* 18:7fc3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7fd1; return;
loc_7fc5:
    /* LD HL,$c320 */
    /* 18:7fc5 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 18:7fc8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 18:7fc9 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c310 */
    /* 18:7fcb */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:7fce */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 18:7fcf */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x7fd1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7fd1:
    /* CALL $7f29 */
    /* 18:7fd1 */     gb_push16(ctx, 0x7fd4);
    ctx->pc = 0x7f29;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7fd4:
    /* LD HL,$fff4 */
    /* 18:7fd4 */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 18:7fd7 */     gb_write8(ctx, ctx->hl, 0x1a);
    /* RET */
    /* 18:7fd9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18a8 */
void func_18a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x18a8: goto loc_18a8;
        case 0x18af: goto loc_18af;
        case 0x18b4: goto loc_18b4;
        case 0x18b9: goto loc_18b9;
        case 0x18c0: goto loc_18c0;
        case 0x18c2: goto loc_18c2;
        case 0x18c4: goto loc_18c4;
        case 0x18ca: goto loc_18ca;
        case 0x18cd: goto loc_18cd;
        case 0x18d1: goto loc_18d1;
        case 0x18d4: goto loc_18d4;
        case 0x18da: goto loc_18da;
        case 0x18dd: goto loc_18dd;
        case 0x18de: goto loc_18de;
        case 0x18e7: goto loc_18e7;
        case 0x18f1: goto loc_18f1;
        case 0x18f2: goto loc_18f2;
        case 0x18f8: goto loc_18f8;
        case 0x18fd: goto loc_18fd;
        case 0x18ff: goto loc_18ff;
        case 0x1900: goto loc_1900;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_18a8:
    /* LD SP,HL */
    /* 18a8 */     ctx->sp = ctx->hl;
    /* LD HL,$d401 */
    /* 18a9 */     ctx->hl = 0xd401;
    /* LD A,($dba5) */
    /* 18ac */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x18af;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_18af:
    /* LDH ($FF00+$e6),A */
    /* 18af */     gb_write8(ctx, 0xffe6, ctx->a);
    /* AND A */
    /* 18b1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,42 */
    /* 18b2 */     if (!ctx->f_z) {
        ctx->pc = 0x18de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18b4:
    /* LD HL,$d416 */
    /* 18b4 */     ctx->hl = 0xd416;
    /* LD C,$00 */
    /* 18b7 */     ctx->c = 0x00;
    ctx->pc = 0x18b9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_18b9:
    /* LDH A,($FF00+$98) */
    /* 18b9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 18bb */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18bd */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18bf */     ctx->e = ctx->a;
    ctx->pc = 0x18c0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18c0:
    /* LDH A,($FF00+$99) */
    /* 18c0 */     ctx->a = gb_read8(ctx, 0xff99);
    ctx->pc = 0x18c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18c2:
    /* SUB $08 */
    /* 18c2 */     gb_sub8(ctx, 0x08);
    ctx->pc = 0x18c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18c4:
    /* AND $f0 */
    /* 18c4 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 18c6 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 18c7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 18c8 */     if (ctx->f_z) {
        ctx->pc = 0x18d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x18ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18ca:
    /* INC HL */
    /* 18ca */     ctx->hl++;
    /* INC C */
    /* 18cb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 18cc */     ctx->a = ctx->c;
    ctx->pc = 0x18cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18cd:
    /* CP $04 */
    /* 18cd */     gb_cp8(ctx, 0x04);
    /* JR NZ,-24 */
    /* 18cf */     if (!ctx->f_z) {
        ctx->pc = 0x18b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18d1:
    /* LD A,C */
    /* 18d1 */     ctx->a = ctx->c;
    /* SLA r */
    /* 18d2 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x18d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18d4:
    /* SLA r */
    /* 18d4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 18d6 */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 18d7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18d8 */     ctx->d = 0x00;
    ctx->pc = 0x18da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18da:
    /* LD HL,$d401 */
    /* 18da */     ctx->hl = 0xd401;
    ctx->pc = 0x18dd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18dd:
    /* ADD HL,DE */
    /* 18dd */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x18de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18de:
    /* PUSH HL */
    /* 18de */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 18df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18df */     ctx->hl++;
    /* LD ($dba5),A */
    /* 18e0 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* CP $02 */
    /* 18e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,10 */
    /* 18e5 */     if (!ctx->f_z) {
        ctx->pc = 0x18f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18e7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_18e7:
    /* LDH ($FF00+$f9),A */
    /* 18e7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* DEC A */
    /* 18e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($dba5),A */
    /* 18ea */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$01 */
    /* 18ed */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 18ef */     gb_write8(ctx, 0xff9c, ctx->a);
    ctx->pc = 0x18f1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_18f1:
    /* LD A,(HL+) */
    /* 18f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f1 */     ctx->hl++;
    ctx->pc = 0x18f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18f2:
    /* LDH ($FF00+$f7),A */
    /* 18f2 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($dba5) */
    /* 18f4 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18f7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x18f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18f8:
    /* LD A,(HL+) */
    /* 18f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f8 */     ctx->hl++;
    /* LDH ($FF00+$f6),A */
    /* 18f9 */     gb_write8(ctx, 0xfff6, ctx->a);
    /* JR NZ,11 */
    /* 18fb */     if (!ctx->f_z) {
        ctx->pc = 0x1908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18fd:
    /* LDH A,($FF00+$e6) */
    /* 18fd */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x18ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18ff:
    /* AND A */
    /* 18ff */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1900:
    /* JR Z,4 */
    /* 1900 */     if (ctx->f_z) {
        ctx->pc = 0x1906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 18c1 */
void func_18c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x18b9: goto loc_18b9;
        case 0x18c0: goto loc_18c0;
        case 0x18c1: goto loc_18c1;
        case 0x18c2: goto loc_18c2;
        case 0x18c4: goto loc_18c4;
        case 0x18ca: goto loc_18ca;
        case 0x18cd: goto loc_18cd;
        case 0x18d1: goto loc_18d1;
        case 0x18d4: goto loc_18d4;
        case 0x18da: goto loc_18da;
        case 0x18dd: goto loc_18dd;
        case 0x18de: goto loc_18de;
        case 0x18e7: goto loc_18e7;
        case 0x18f1: goto loc_18f1;
        case 0x18f2: goto loc_18f2;
        case 0x18f8: goto loc_18f8;
        case 0x18fd: goto loc_18fd;
        case 0x18ff: goto loc_18ff;
        case 0x1900: goto loc_1900;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_18b9:
    /* LDH A,($FF00+$98) */
    /* 18b9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 18bb */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18bd */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18bf */     ctx->e = ctx->a;
    ctx->pc = 0x18c0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18c0:
    /* LDH A,($FF00+$99) */
    /* 18c0 */     ctx->a = gb_read8(ctx, 0xff99);
    ctx->pc = 0x18c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_18c2; /* fallthrough */
loc_18c1:
    /* SBC A,C */
    /* 18c1 */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x18c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_18c2:
    /* SUB $08 */
    /* 18c2 */     gb_sub8(ctx, 0x08);
    ctx->pc = 0x18c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18c4:
    /* AND $f0 */
    /* 18c4 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 18c6 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 18c7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 18c8 */     if (ctx->f_z) {
        ctx->pc = 0x18d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x18ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18ca:
    /* INC HL */
    /* 18ca */     ctx->hl++;
    /* INC C */
    /* 18cb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 18cc */     ctx->a = ctx->c;
    ctx->pc = 0x18cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18cd:
    /* CP $04 */
    /* 18cd */     gb_cp8(ctx, 0x04);
    /* JR NZ,-24 */
    /* 18cf */     if (!ctx->f_z) {
        ctx->pc = 0x18b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18d1:
    /* LD A,C */
    /* 18d1 */     ctx->a = ctx->c;
    /* SLA r */
    /* 18d2 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x18d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18d4:
    /* SLA r */
    /* 18d4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 18d6 */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 18d7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18d8 */     ctx->d = 0x00;
    ctx->pc = 0x18da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18da:
    /* LD HL,$d401 */
    /* 18da */     ctx->hl = 0xd401;
    ctx->pc = 0x18dd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18dd:
    /* ADD HL,DE */
    /* 18dd */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x18de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18de:
    /* PUSH HL */
    /* 18de */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 18df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18df */     ctx->hl++;
    /* LD ($dba5),A */
    /* 18e0 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* CP $02 */
    /* 18e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,10 */
    /* 18e5 */     if (!ctx->f_z) {
        ctx->pc = 0x18f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18e7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_18e7:
    /* LDH ($FF00+$f9),A */
    /* 18e7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* DEC A */
    /* 18e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($dba5),A */
    /* 18ea */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$01 */
    /* 18ed */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 18ef */     gb_write8(ctx, 0xff9c, ctx->a);
    ctx->pc = 0x18f1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_18f1:
    /* LD A,(HL+) */
    /* 18f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f1 */     ctx->hl++;
    ctx->pc = 0x18f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18f2:
    /* LDH ($FF00+$f7),A */
    /* 18f2 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($dba5) */
    /* 18f4 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18f7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x18f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18f8:
    /* LD A,(HL+) */
    /* 18f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f8 */     ctx->hl++;
    /* LDH ($FF00+$f6),A */
    /* 18f9 */     gb_write8(ctx, 0xfff6, ctx->a);
    /* JR NZ,11 */
    /* 18fb */     if (!ctx->f_z) {
        ctx->pc = 0x1908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18fd:
    /* LDH A,($FF00+$e6) */
    /* 18fd */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x18ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18ff:
    /* AND A */
    /* 18ff */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1900:
    /* JR Z,4 */
    /* 1900 */     if (ctx->f_z) {
        ctx->pc = 0x1906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 18d0 */
void func_18d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x18d0: goto loc_18d0;
        case 0x18d4: goto loc_18d4;
        case 0x18da: goto loc_18da;
        case 0x18dd: goto loc_18dd;
        case 0x18de: goto loc_18de;
        case 0x18e7: goto loc_18e7;
        case 0x18f1: goto loc_18f1;
        case 0x18f2: goto loc_18f2;
        case 0x18f8: goto loc_18f8;
        case 0x18fd: goto loc_18fd;
        case 0x18ff: goto loc_18ff;
        case 0x1900: goto loc_1900;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_18d0:
    /* ADD SP,121 */
    /* 18d0 */     gb_add_sp(ctx, 121);
    /* SLA r */
    /* 18d2 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x18d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18d4:
    /* SLA r */
    /* 18d4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 18d6 */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 18d7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18d8 */     ctx->d = 0x00;
    ctx->pc = 0x18da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18da:
    /* LD HL,$d401 */
    /* 18da */     ctx->hl = 0xd401;
    ctx->pc = 0x18dd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18dd:
    /* ADD HL,DE */
    /* 18dd */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x18de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18de:
    /* PUSH HL */
    /* 18de */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 18df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18df */     ctx->hl++;
    /* LD ($dba5),A */
    /* 18e0 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* CP $02 */
    /* 18e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,10 */
    /* 18e5 */     if (!ctx->f_z) {
        ctx->pc = 0x18f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18e7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_18e7:
    /* LDH ($FF00+$f9),A */
    /* 18e7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* DEC A */
    /* 18e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($dba5),A */
    /* 18ea */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$01 */
    /* 18ed */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 18ef */     gb_write8(ctx, 0xff9c, ctx->a);
    ctx->pc = 0x18f1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_18f1:
    /* LD A,(HL+) */
    /* 18f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f1 */     ctx->hl++;
    ctx->pc = 0x18f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18f2:
    /* LDH ($FF00+$f7),A */
    /* 18f2 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($dba5) */
    /* 18f4 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18f7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x18f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18f8:
    /* LD A,(HL+) */
    /* 18f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f8 */     ctx->hl++;
    /* LDH ($FF00+$f6),A */
    /* 18f9 */     gb_write8(ctx, 0xfff6, ctx->a);
    /* JR NZ,11 */
    /* 18fb */     if (!ctx->f_z) {
        ctx->pc = 0x1908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18fd:
    /* LDH A,($FF00+$e6) */
    /* 18fd */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x18ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18ff:
    /* AND A */
    /* 18ff */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1900:
    /* JR Z,4 */
    /* 1900 */     if (ctx->f_z) {
        ctx->pc = 0x1906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 18e6 */
void func_18e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x18e6: goto loc_18e6;
        case 0x18e7: goto loc_18e7;
        case 0x18f1: goto loc_18f1;
        case 0x18f2: goto loc_18f2;
        case 0x18f8: goto loc_18f8;
        case 0x18fd: goto loc_18fd;
        case 0x18ff: goto loc_18ff;
        case 0x1900: goto loc_1900;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_18e6:
    /* LD A,(BC) */
    /* 18e6 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x18e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18e7:
    /* LDH ($FF00+$f9),A */
    /* 18e7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* DEC A */
    /* 18e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($dba5),A */
    /* 18ea */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$01 */
    /* 18ed */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 18ef */     gb_write8(ctx, 0xff9c, ctx->a);
    ctx->pc = 0x18f1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_18f1:
    /* LD A,(HL+) */
    /* 18f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f1 */     ctx->hl++;
    ctx->pc = 0x18f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18f2:
    /* LDH ($FF00+$f7),A */
    /* 18f2 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($dba5) */
    /* 18f4 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18f7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x18f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18f8:
    /* LD A,(HL+) */
    /* 18f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f8 */     ctx->hl++;
    /* LDH ($FF00+$f6),A */
    /* 18f9 */     gb_write8(ctx, 0xfff6, ctx->a);
    /* JR NZ,11 */
    /* 18fb */     if (!ctx->f_z) {
        ctx->pc = 0x1908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18fd:
    /* LDH A,($FF00+$e6) */
    /* 18fd */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x18ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18ff:
    /* AND A */
    /* 18ff */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1900:
    /* JR Z,4 */
    /* 1900 */     if (ctx->f_z) {
        ctx->pc = 0x1906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1901 */
void func_1901(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1901: goto loc_1901;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1901:
    /* INC B */
    /* 1901 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x1902;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1904 */
void func_1904(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1904: goto loc_1904;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1904:
    /* LD A,H */
    /* 1904 */     ctx->a = ctx->h;
    /* CALL NC,$6618 */
    /* 1905 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x1908);
        ctx->pc = 0x6618;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1908;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1907 */
void func_1907(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1907: goto loc_1907;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1907:
    /* LD H,(HL) */
    /* 1907 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1908;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 190a */
void func_190a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x190a: goto loc_190a;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_190a:
    /* INC D */
    /* 190a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1910 */
void func_1910(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1910: goto loc_1910;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1910:
    /* RST $30 */
    /* 1910 */     gb_push16(ctx, 0x1911);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1915 */
void func_1915(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1915: goto loc_1915;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1915:
    /* NOP */
    /* 1915 */     /* NOP */
    ctx->pc = 0x1916;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1917 */
void func_1917(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1917: goto loc_1917;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1917:
    /* INC HL */
    /* 1917 */     ctx->hl++;
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1919 */
void func_1919(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1919: goto loc_1919;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1919:
    /* LD (DE),A */
    /* 1919 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 191f */
void func_191f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x191f: goto loc_191f;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x1963: goto loc_1963;
        case 0x1965: goto loc_1965;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_191f:
    /* JR NZ,66 */
    /* 191f */     if (!ctx->f_z) {
        ctx->pc = 0x1963;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1921;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_1963:
    /* JR NC,-32 */
    /* 1963 */     if (!ctx->f_c) {
        ctx->pc = 0x1945;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1965;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1965:
    /* OR H */
    /* 1965 */     gb_or8(ctx, ctx->h);
    /* XOR A */
    /* 1966 */     gb_xor8(ctx, ctx->a);
    /* LD ($d6fb),A */
    /* 1967 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d6f8),A */
    /* 196a */     gb_write8(ctx, 0xd6f8, ctx->a);
    ctx->pc = 0x196d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1920 */
void func_1920(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1920: goto loc_1920;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1920:
    /* LD B,D */
    /* 1920 */     ctx->b = ctx->d;
    ctx->pc = 0x1921;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1923 */
void func_1923(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1923: goto loc_1923;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1923:
    /* RST $30 */
    /* 1923 */     gb_push16(ctx, 0x1924);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 192e */
void func_192e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x192e: goto loc_192e;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_192e:
    /* LD B,$20 */
    /* 192e */     ctx->b = 0x20;
    /* LD A,(BC) */
    /* 1930 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1935 */
void func_1935(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1935: goto loc_1935;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1935:
    /* INC B */
    /* 1935 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1939 */
void func_1939(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1939: goto loc_1939;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1980: goto loc_1980;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1939:
    /* JR NZ,69 */
    /* 1939 */     if (!ctx->f_z) {
        ctx->pc = 0x1980;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x193b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_1981; /* fallthrough */
loc_1980:
    /* LD D,(HL) */
    /* 1980 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1981;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 193a */
void func_193a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x193a: goto loc_193a;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_193a:
    /* LD B,L */
    /* 193a */     ctx->b = ctx->l;
    ctx->pc = 0x193b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1940 */
void func_1940(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1940: goto loc_1940;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_1941; /* fallthrough */
loc_1940:
    /* LD B,$1c */
    /* 1940 */     ctx->b = 0x1c;
    ctx->pc = 0x1942;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_1942; /* fallthrough */
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1944 */
void func_1944(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1944: goto loc_1944;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_1945; /* fallthrough */
loc_1944:
    /* LD B,B */
    /* 1944 */     ctx->b = ctx->b;
    ctx->pc = 0x1945;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1946 */
void func_1946(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1946: goto loc_1946;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1946:
    /* OR $7b */
    /* 1946 */     gb_or8(ctx, 0x7b);
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1957 */
void func_1957(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1957: goto loc_1957;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1957:
    /* LD A,(BC) */
    /* 1957 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1968 */
void func_1968(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1968: goto loc_1968;
        case 0x196b: goto loc_196b;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1968:
    /* EI */
    /* 1968 */     ctx->ime_pending = 1;
    /* SUB $ea */
    /* 1969 */     gb_sub8(ctx, 0xea);
    ctx->pc = 0x196b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196b:
    /* LD HL,SP+-42 */
    /* 196b */     gb_ld_hl_sp_n(ctx, -42);
    ctx->pc = 0x196d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1993 */
void func_1993(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1993: goto loc_1993;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        default: break;
    }

loc_1993:
    /* LD A,(BC) */
    /* 1993 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4000 */
void func_19_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x402a: goto loc_402a;
        case 0x4030: goto loc_4030;
        case 0x4033: goto loc_4033;
        case 0x4036: goto loc_4036;
        case 0x4039: goto loc_4039;
        case 0x4049: goto loc_4049;
        case 0x404a: goto loc_404a;
        case 0x4053: goto loc_4053;
        case 0x4056: goto loc_4056;
        case 0x405b: goto loc_405b;
        case 0x405e: goto loc_405e;
        case 0x4061: goto loc_4061;
        case 0x4064: goto loc_4064;
        case 0x4067: goto loc_4067;
        case 0x406a: goto loc_406a;
        case 0x4073: goto loc_4073;
        case 0x4076: goto loc_4076;
        case 0x4079: goto loc_4079;
        case 0x4080: goto loc_4080;
        case 0x4083: goto loc_4083;
        case 0x408a: goto loc_408a;
        case 0x4091: goto loc_4091;
        case 0x4098: goto loc_4098;
        case 0x409e: goto loc_409e;
        case 0x40a0: goto loc_40a0;
        case 0x40a7: goto loc_40a7;
        case 0x40ad: goto loc_40ad;
        case 0x40b3: goto loc_40b3;
        case 0x40cf: goto loc_40cf;
        case 0x40ea: goto loc_40ea;
        case 0x40f2: goto loc_40f2;
        case 0x40f4: goto loc_40f4;
        case 0x40fd: goto loc_40fd;
        case 0x4100: goto loc_4100;
        case 0x4115: goto loc_4115;
        case 0x411c: goto loc_411c;
        case 0x4122: goto loc_4122;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4000:
    /* LDH A,($FF00+$00) */
    /* 19:4000 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD C,B */
    /* 19:4002 */     ctx->c = ctx->b;
    /* LD B,$f0 */
    /* 19:4003 */     ctx->b = 0xf0;
    /* LD ($2648),SP */
    /* 19:4005 */     gb_write16(ctx, 0x2648, ctx->sp);
    /* NOP */
    /* 19:4008 */     /* NOP */
    /* NOP */
    /* 19:4009 */     /* NOP */
    /* LD C,D */
    /* 19:400a */     ctx->c = ctx->d;
    /* LD B,$00 */
    /* 19:400b */     ctx->b = 0x00;
    /* LD ($264a),SP */
    /* 19:400d */     gb_write16(ctx, 0x264a, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 19:4010 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 19:4012 */     ctx->a = ctx->b;
    /* LD B,$f0 */
    /* 19:4013 */     ctx->b = 0xf0;
    /* LD ($2678),SP */
    /* 19:4015 */     gb_write16(ctx, 0x2678, ctx->sp);
    /* NOP */
    /* 19:4018 */     /* NOP */
    /* NOP */
    /* 19:4019 */     /* NOP */
    /* LD A,D */
    /* 19:401a */     ctx->a = ctx->d;
    /* LD B,$00 */
    /* 19:401b */     ctx->b = 0x00;
    /* LD ($267a),SP */
    /* 19:401d */     gb_write16(ctx, 0x267a, ctx->sp);
    /* LD D,$01 */
    /* 19:4020 */     ctx->d = 0x01;
    /* LD HL,$c2b0 */
    /* 19:4022 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:4025 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4026 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:4027 */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 19:4028 */     if (ctx->f_z) {
        ctx->pc = 0x404a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x402a;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_402a:
    /* LD DE,$4020 */
    /* 19:402a */     ctx->de = 0x4020;
    /* CALL $3c6e */
    /* 19:402d */     gb_push16(ctx, 0x4030);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4030:
    /* CALL $7d5f */
    /* 19:4030 */     gb_push16(ctx, 0x4033);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4033:
    /* CALL $7dda */
    /* 19:4033 */     gb_push16(ctx, 0x4036);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4036:
    /* CALL $7e13 */
    /* 19:4036 */     gb_push16(ctx, 0x4039);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4039:
    /* LD HL,$c320 */
    /* 19:4039 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:403c */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:403d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 19:403e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 19:403f */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:4042 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4043 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:4044 */     gb_and8(ctx, 0x80);
    /* JP NZ,$7e83 */
    /* 19:4046 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4049;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4049:
    /* RET */
    /* 19:4049 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_404a:
    /* LD HL,$4000 */
    /* 19:404a */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 19:404d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $01 */
    /* 19:404f */     gb_cp8(ctx, 0x01);
    /* JR NZ,3 */
    /* 19:4051 */     if (!ctx->f_z) {
        ctx->pc = 0x4056;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4053;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4053:
    /* LD HL,$4010 */
    /* 19:4053 */     ctx->hl = 0x4010;
    ctx->pc = 0x4056;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4056:
    /* LD C,$04 */
    /* 19:4056 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:4058 */     gb_push16(ctx, 0x405b);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_405b:
    /* CALL $3cd0 */
    /* 19:405b */     gb_push16(ctx, 0x405e);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_405e:
    /* CALL $7d5f */
    /* 19:405e */     gb_push16(ctx, 0x4061);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4061:
    /* CALL $0c52 */
    /* 19:4061 */     gb_push16(ctx, 0x4064);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4064:
    /* CALL $3b67 */
    /* 19:4064 */     gb_push16(ctx, 0x4067);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4067:
    /* LDH A,($FF00+$f0) */
    /* 19:4067 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4069 */     gb_push16(ctx, 0x406a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406a:
    /* LD (HL),B */
    /* 19:406a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 19:406b */     ctx->b = ctx->b;
    /* INC HL */
    /* 19:406c */     ctx->hl++;
    /* LD B,C */
    /* 19:406d */     ctx->b = ctx->c;
    /* INC HL */
    /* 19:406e */     ctx->hl++;
    /* LD B,C */
    /* 19:406f */     ctx->b = ctx->c;
    /* CALL $3b1a */
    /* 19:4070 */     gb_push16(ctx, 0x4073);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4073:
    /* CALL $7cc4 */
    /* 19:4073 */     gb_push16(ctx, 0x4076);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4076:
    /* CALL $7e2d */
    /* 19:4076 */     gb_push16(ctx, 0x4079);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4079:
    /* ADD A,$10 */
    /* 19:4079 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:407b */     gb_cp8(ctx, 0x20);
    /* JP NC,$411c */
    /* 19:407d */     if (!ctx->f_c) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4080;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4080:
    /* CALL $7e3d */
    /* 19:4080 */     gb_push16(ctx, 0x4083);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4083:
    /* ADD A,$20 */
    /* 19:4083 */     gb_add8(ctx, 0x20);
    /* CP $30 */
    /* 19:4085 */     gb_cp8(ctx, 0x30);
    /* JP NC,$411c */
    /* 19:4087 */     if (!ctx->f_c) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x408a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_408a:
    /* LD A,($c19b) */
    /* 19:408a */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 19:408d */     gb_and8(ctx, ctx->a);
    /* JP NZ,$411c */
    /* 19:408e */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4091;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4091:
    /* LD A,($db00) */
    /* 19:4091 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 19:4094 */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 19:4096 */     if (!ctx->f_z) {
        ctx->pc = 0x40a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4098;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4098:
    /* LDH A,($FF00+$cb) */
    /* 19:4098 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $20 */
    /* 19:409a */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 19:409c */     if (!ctx->f_z) {
        ctx->pc = 0x40ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x409e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_409e:
    /* JR 124 */
    /* 19:409e */     gb_tick(ctx, 12);
    ctx->pc = 0x411c; return;
loc_40a0:
    /* LD A,($db01) */
    /* 19:40a0 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 19:40a3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,117 */
    /* 19:40a5 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40a7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40a7:
    /* LDH A,($FF00+$cb) */
    /* 19:40a7 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 19:40a9 */     gb_and8(ctx, 0x10);
    /* JR Z,111 */
    /* 19:40ab */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40ad:
    /* LD A,($c3cf) */
    /* 19:40ad */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 19:40b0 */     gb_and8(ctx, ctx->a);
    /* JR NZ,105 */
    /* 19:40b1 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40b3:
    /* LD A,$01 */
    /* 19:40b3 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 19:40b5 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c3cf),A */
    /* 19:40b7 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 19:40ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 19:40bc */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:40bd */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 19:40bf */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 19:40c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 19:40c4 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$1f57 */
    /* 19:40c6 */     ctx->hl = 0x1f57;
    /* ADD HL,DE */
    /* 19:40c9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cb) */
    /* 19:40ca */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND (HL) */
    /* 19:40cc */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,77 */
    /* 19:40cd */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_40cf:
    /* LD HL,$1f5b */
    /* 19:40cf */     ctx->hl = 0x1f5b;
    /* ADD HL,DE */
    /* 19:40d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13c),A */
    /* 19:40d4 */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 19:40d7 */     ctx->hl = 0x1f5f;
    /* ADD HL,DE */
    /* 19:40da */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13b),A */
    /* 19:40dc */     gb_write8(ctx, 0xc13b, ctx->a);
    /* LD HL,$ff9d */
    /* 19:40df */     ctx->hl = 0xff9d;
    /* INC (HL) */
    /* 19:40e2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($db43) */
    /* 19:40e3 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 19:40e6 */     gb_cp8(ctx, 0x02);
    /* JR NZ,50 */
    /* 19:40e8 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40ea;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_40ea:
    /* LD E,$08 */
    /* 19:40ea */     ctx->e = 0x08;
    /* LD A,($d47c) */
    /* 19:40ec */     ctx->a = gb_read8(ctx, 0xd47c);
    /* AND A */
    /* 19:40ef */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 19:40f0 */     if (ctx->f_z) {
        ctx->pc = 0x40f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40f2:
    /* LD E,$03 */
    /* 19:40f2 */     ctx->e = 0x03;
    ctx->pc = 0x40f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40f4:
    /* LD HL,$c3d0 */
    /* 19:40f4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:40f7 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:40f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:40f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 19:40fa */     gb_cp8(ctx, ctx->e);
    /* JR C,37 */
    /* 19:40fb */     if (ctx->f_c) {
        ctx->pc = 0x4122;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40fd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_40fd:
    /* CALL $3b09 */
    /* 19:40fd */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4100:
    /* LD (HL),$02 */
    /* 19:4100 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 19:4102 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:4105 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 19:4106 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 19:4108 */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 19:410b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:410c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 19:410d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 19:410f */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 19:4112 */     gb_push16(ctx, 0x4115);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4115:
    /* LD (HL),$02 */
    /* 19:4115 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 19:4117 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 19:411a */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x411c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_411c:
    /* LD HL,$c3d0 */
    /* 19:411c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:411f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:4120 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:4121 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_4122:
    /* RET */
    /* 19:4122 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4004 */
void func_19_4004(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4004: goto loc_4004;
        case 0x402a: goto loc_402a;
        case 0x4030: goto loc_4030;
        case 0x4033: goto loc_4033;
        case 0x4036: goto loc_4036;
        case 0x4039: goto loc_4039;
        case 0x4049: goto loc_4049;
        case 0x404a: goto loc_404a;
        case 0x4053: goto loc_4053;
        case 0x4056: goto loc_4056;
        case 0x405b: goto loc_405b;
        case 0x405e: goto loc_405e;
        case 0x4061: goto loc_4061;
        case 0x4064: goto loc_4064;
        case 0x4067: goto loc_4067;
        case 0x406a: goto loc_406a;
        case 0x4073: goto loc_4073;
        case 0x4076: goto loc_4076;
        case 0x4079: goto loc_4079;
        case 0x4080: goto loc_4080;
        case 0x4083: goto loc_4083;
        case 0x408a: goto loc_408a;
        case 0x4091: goto loc_4091;
        case 0x4098: goto loc_4098;
        case 0x409e: goto loc_409e;
        case 0x40a0: goto loc_40a0;
        case 0x40a7: goto loc_40a7;
        case 0x40ad: goto loc_40ad;
        case 0x40b3: goto loc_40b3;
        case 0x40cf: goto loc_40cf;
        case 0x40ea: goto loc_40ea;
        case 0x40f2: goto loc_40f2;
        case 0x40f4: goto loc_40f4;
        case 0x40fd: goto loc_40fd;
        case 0x4100: goto loc_4100;
        case 0x4115: goto loc_4115;
        case 0x411c: goto loc_411c;
        case 0x4122: goto loc_4122;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4004:
    /* LDH A,($FF00+$08) */
    /* 19:4004 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD C,B */
    /* 19:4006 */     ctx->c = ctx->b;
    /* LD H,$00 */
    /* 19:4007 */     ctx->h = 0x00;
    /* NOP */
    /* 19:4009 */     /* NOP */
    /* LD C,D */
    /* 19:400a */     ctx->c = ctx->d;
    /* LD B,$00 */
    /* 19:400b */     ctx->b = 0x00;
    /* LD ($264a),SP */
    /* 19:400d */     gb_write16(ctx, 0x264a, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 19:4010 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 19:4012 */     ctx->a = ctx->b;
    /* LD B,$f0 */
    /* 19:4013 */     ctx->b = 0xf0;
    /* LD ($2678),SP */
    /* 19:4015 */     gb_write16(ctx, 0x2678, ctx->sp);
    /* NOP */
    /* 19:4018 */     /* NOP */
    /* NOP */
    /* 19:4019 */     /* NOP */
    /* LD A,D */
    /* 19:401a */     ctx->a = ctx->d;
    /* LD B,$00 */
    /* 19:401b */     ctx->b = 0x00;
    /* LD ($267a),SP */
    /* 19:401d */     gb_write16(ctx, 0x267a, ctx->sp);
    /* LD D,$01 */
    /* 19:4020 */     ctx->d = 0x01;
    /* LD HL,$c2b0 */
    /* 19:4022 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:4025 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4026 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:4027 */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 19:4028 */     if (ctx->f_z) {
        ctx->pc = 0x404a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x402a;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_402a:
    /* LD DE,$4020 */
    /* 19:402a */     ctx->de = 0x4020;
    /* CALL $3c6e */
    /* 19:402d */     gb_push16(ctx, 0x4030);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4030:
    /* CALL $7d5f */
    /* 19:4030 */     gb_push16(ctx, 0x4033);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4033:
    /* CALL $7dda */
    /* 19:4033 */     gb_push16(ctx, 0x4036);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4036:
    /* CALL $7e13 */
    /* 19:4036 */     gb_push16(ctx, 0x4039);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4039:
    /* LD HL,$c320 */
    /* 19:4039 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:403c */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:403d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 19:403e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 19:403f */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:4042 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4043 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:4044 */     gb_and8(ctx, 0x80);
    /* JP NZ,$7e83 */
    /* 19:4046 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4049;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4049:
    /* RET */
    /* 19:4049 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_404a:
    /* LD HL,$4000 */
    /* 19:404a */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 19:404d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $01 */
    /* 19:404f */     gb_cp8(ctx, 0x01);
    /* JR NZ,3 */
    /* 19:4051 */     if (!ctx->f_z) {
        ctx->pc = 0x4056;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4053;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4053:
    /* LD HL,$4010 */
    /* 19:4053 */     ctx->hl = 0x4010;
    ctx->pc = 0x4056;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4056:
    /* LD C,$04 */
    /* 19:4056 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:4058 */     gb_push16(ctx, 0x405b);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_405b:
    /* CALL $3cd0 */
    /* 19:405b */     gb_push16(ctx, 0x405e);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_405e:
    /* CALL $7d5f */
    /* 19:405e */     gb_push16(ctx, 0x4061);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4061:
    /* CALL $0c52 */
    /* 19:4061 */     gb_push16(ctx, 0x4064);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4064:
    /* CALL $3b67 */
    /* 19:4064 */     gb_push16(ctx, 0x4067);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4067:
    /* LDH A,($FF00+$f0) */
    /* 19:4067 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4069 */     gb_push16(ctx, 0x406a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406a:
    /* LD (HL),B */
    /* 19:406a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 19:406b */     ctx->b = ctx->b;
    /* INC HL */
    /* 19:406c */     ctx->hl++;
    /* LD B,C */
    /* 19:406d */     ctx->b = ctx->c;
    /* INC HL */
    /* 19:406e */     ctx->hl++;
    /* LD B,C */
    /* 19:406f */     ctx->b = ctx->c;
    /* CALL $3b1a */
    /* 19:4070 */     gb_push16(ctx, 0x4073);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4073:
    /* CALL $7cc4 */
    /* 19:4073 */     gb_push16(ctx, 0x4076);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4076:
    /* CALL $7e2d */
    /* 19:4076 */     gb_push16(ctx, 0x4079);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4079:
    /* ADD A,$10 */
    /* 19:4079 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:407b */     gb_cp8(ctx, 0x20);
    /* JP NC,$411c */
    /* 19:407d */     if (!ctx->f_c) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4080;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4080:
    /* CALL $7e3d */
    /* 19:4080 */     gb_push16(ctx, 0x4083);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4083:
    /* ADD A,$20 */
    /* 19:4083 */     gb_add8(ctx, 0x20);
    /* CP $30 */
    /* 19:4085 */     gb_cp8(ctx, 0x30);
    /* JP NC,$411c */
    /* 19:4087 */     if (!ctx->f_c) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x408a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_408a:
    /* LD A,($c19b) */
    /* 19:408a */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 19:408d */     gb_and8(ctx, ctx->a);
    /* JP NZ,$411c */
    /* 19:408e */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4091;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4091:
    /* LD A,($db00) */
    /* 19:4091 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 19:4094 */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 19:4096 */     if (!ctx->f_z) {
        ctx->pc = 0x40a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4098;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4098:
    /* LDH A,($FF00+$cb) */
    /* 19:4098 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $20 */
    /* 19:409a */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 19:409c */     if (!ctx->f_z) {
        ctx->pc = 0x40ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x409e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_409e:
    /* JR 124 */
    /* 19:409e */     gb_tick(ctx, 12);
    ctx->pc = 0x411c; return;
loc_40a0:
    /* LD A,($db01) */
    /* 19:40a0 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 19:40a3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,117 */
    /* 19:40a5 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40a7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40a7:
    /* LDH A,($FF00+$cb) */
    /* 19:40a7 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 19:40a9 */     gb_and8(ctx, 0x10);
    /* JR Z,111 */
    /* 19:40ab */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40ad:
    /* LD A,($c3cf) */
    /* 19:40ad */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 19:40b0 */     gb_and8(ctx, ctx->a);
    /* JR NZ,105 */
    /* 19:40b1 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40b3:
    /* LD A,$01 */
    /* 19:40b3 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 19:40b5 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c3cf),A */
    /* 19:40b7 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 19:40ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 19:40bc */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:40bd */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 19:40bf */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 19:40c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 19:40c4 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$1f57 */
    /* 19:40c6 */     ctx->hl = 0x1f57;
    /* ADD HL,DE */
    /* 19:40c9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cb) */
    /* 19:40ca */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND (HL) */
    /* 19:40cc */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,77 */
    /* 19:40cd */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_40cf:
    /* LD HL,$1f5b */
    /* 19:40cf */     ctx->hl = 0x1f5b;
    /* ADD HL,DE */
    /* 19:40d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13c),A */
    /* 19:40d4 */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 19:40d7 */     ctx->hl = 0x1f5f;
    /* ADD HL,DE */
    /* 19:40da */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13b),A */
    /* 19:40dc */     gb_write8(ctx, 0xc13b, ctx->a);
    /* LD HL,$ff9d */
    /* 19:40df */     ctx->hl = 0xff9d;
    /* INC (HL) */
    /* 19:40e2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($db43) */
    /* 19:40e3 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 19:40e6 */     gb_cp8(ctx, 0x02);
    /* JR NZ,50 */
    /* 19:40e8 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40ea;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_40ea:
    /* LD E,$08 */
    /* 19:40ea */     ctx->e = 0x08;
    /* LD A,($d47c) */
    /* 19:40ec */     ctx->a = gb_read8(ctx, 0xd47c);
    /* AND A */
    /* 19:40ef */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 19:40f0 */     if (ctx->f_z) {
        ctx->pc = 0x40f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40f2:
    /* LD E,$03 */
    /* 19:40f2 */     ctx->e = 0x03;
    ctx->pc = 0x40f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40f4:
    /* LD HL,$c3d0 */
    /* 19:40f4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:40f7 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:40f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:40f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 19:40fa */     gb_cp8(ctx, ctx->e);
    /* JR C,37 */
    /* 19:40fb */     if (ctx->f_c) {
        ctx->pc = 0x4122;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40fd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_40fd:
    /* CALL $3b09 */
    /* 19:40fd */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4100:
    /* LD (HL),$02 */
    /* 19:4100 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 19:4102 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:4105 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 19:4106 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 19:4108 */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 19:410b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:410c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 19:410d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 19:410f */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 19:4112 */     gb_push16(ctx, 0x4115);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4115:
    /* LD (HL),$02 */
    /* 19:4115 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 19:4117 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 19:411a */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x411c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_411c:
    /* LD HL,$c3d0 */
    /* 19:411c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:411f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:4120 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:4121 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_4122:
    /* RET */
    /* 19:4122 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:404c */
void func_19_404c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x404c: goto loc_404c;
        case 0x4053: goto loc_4053;
        case 0x4056: goto loc_4056;
        case 0x405b: goto loc_405b;
        case 0x405e: goto loc_405e;
        case 0x4061: goto loc_4061;
        case 0x4064: goto loc_4064;
        case 0x4067: goto loc_4067;
        case 0x406a: goto loc_406a;
        case 0x4073: goto loc_4073;
        case 0x4076: goto loc_4076;
        case 0x4079: goto loc_4079;
        case 0x4080: goto loc_4080;
        case 0x4083: goto loc_4083;
        case 0x408a: goto loc_408a;
        case 0x4091: goto loc_4091;
        case 0x4098: goto loc_4098;
        case 0x409e: goto loc_409e;
        case 0x40a0: goto loc_40a0;
        case 0x40a7: goto loc_40a7;
        case 0x40ad: goto loc_40ad;
        case 0x40b3: goto loc_40b3;
        case 0x40cf: goto loc_40cf;
        case 0x40ea: goto loc_40ea;
        case 0x40f2: goto loc_40f2;
        case 0x40f4: goto loc_40f4;
        case 0x40fd: goto loc_40fd;
        case 0x4100: goto loc_4100;
        case 0x4115: goto loc_4115;
        case 0x411c: goto loc_411c;
        case 0x4122: goto loc_4122;
        default: break;
    }

loc_404c:
    /* LD B,B */
    /* 19:404c */     ctx->b = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 19:404d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $01 */
    /* 19:404f */     gb_cp8(ctx, 0x01);
    /* JR NZ,3 */
    /* 19:4051 */     if (!ctx->f_z) {
        ctx->pc = 0x4056;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4053;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4053:
    /* LD HL,$4010 */
    /* 19:4053 */     ctx->hl = 0x4010;
    ctx->pc = 0x4056;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4056:
    /* LD C,$04 */
    /* 19:4056 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:4058 */     gb_push16(ctx, 0x405b);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_405b:
    /* CALL $3cd0 */
    /* 19:405b */     gb_push16(ctx, 0x405e);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_405e:
    /* CALL $7d5f */
    /* 19:405e */     gb_push16(ctx, 0x4061);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4061:
    /* CALL $0c52 */
    /* 19:4061 */     gb_push16(ctx, 0x4064);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4064:
    /* CALL $3b67 */
    /* 19:4064 */     gb_push16(ctx, 0x4067);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4067:
    /* LDH A,($FF00+$f0) */
    /* 19:4067 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4069 */     gb_push16(ctx, 0x406a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406a:
    /* LD (HL),B */
    /* 19:406a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 19:406b */     ctx->b = ctx->b;
    /* INC HL */
    /* 19:406c */     ctx->hl++;
    /* LD B,C */
    /* 19:406d */     ctx->b = ctx->c;
    /* INC HL */
    /* 19:406e */     ctx->hl++;
    /* LD B,C */
    /* 19:406f */     ctx->b = ctx->c;
    /* CALL $3b1a */
    /* 19:4070 */     gb_push16(ctx, 0x4073);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4073:
    /* CALL $7cc4 */
    /* 19:4073 */     gb_push16(ctx, 0x4076);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4076:
    /* CALL $7e2d */
    /* 19:4076 */     gb_push16(ctx, 0x4079);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4079:
    /* ADD A,$10 */
    /* 19:4079 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:407b */     gb_cp8(ctx, 0x20);
    /* JP NC,$411c */
    /* 19:407d */     if (!ctx->f_c) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4080;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4080:
    /* CALL $7e3d */
    /* 19:4080 */     gb_push16(ctx, 0x4083);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4083:
    /* ADD A,$20 */
    /* 19:4083 */     gb_add8(ctx, 0x20);
    /* CP $30 */
    /* 19:4085 */     gb_cp8(ctx, 0x30);
    /* JP NC,$411c */
    /* 19:4087 */     if (!ctx->f_c) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x408a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_408a:
    /* LD A,($c19b) */
    /* 19:408a */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 19:408d */     gb_and8(ctx, ctx->a);
    /* JP NZ,$411c */
    /* 19:408e */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4091;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4091:
    /* LD A,($db00) */
    /* 19:4091 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 19:4094 */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 19:4096 */     if (!ctx->f_z) {
        ctx->pc = 0x40a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4098;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4098:
    /* LDH A,($FF00+$cb) */
    /* 19:4098 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $20 */
    /* 19:409a */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 19:409c */     if (!ctx->f_z) {
        ctx->pc = 0x40ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x409e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_409e:
    /* JR 124 */
    /* 19:409e */     gb_tick(ctx, 12);
    ctx->pc = 0x411c; return;
loc_40a0:
    /* LD A,($db01) */
    /* 19:40a0 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 19:40a3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,117 */
    /* 19:40a5 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40a7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40a7:
    /* LDH A,($FF00+$cb) */
    /* 19:40a7 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 19:40a9 */     gb_and8(ctx, 0x10);
    /* JR Z,111 */
    /* 19:40ab */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40ad:
    /* LD A,($c3cf) */
    /* 19:40ad */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 19:40b0 */     gb_and8(ctx, ctx->a);
    /* JR NZ,105 */
    /* 19:40b1 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40b3:
    /* LD A,$01 */
    /* 19:40b3 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 19:40b5 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c3cf),A */
    /* 19:40b7 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 19:40ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 19:40bc */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:40bd */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 19:40bf */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 19:40c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 19:40c4 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$1f57 */
    /* 19:40c6 */     ctx->hl = 0x1f57;
    /* ADD HL,DE */
    /* 19:40c9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cb) */
    /* 19:40ca */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND (HL) */
    /* 19:40cc */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,77 */
    /* 19:40cd */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_40cf:
    /* LD HL,$1f5b */
    /* 19:40cf */     ctx->hl = 0x1f5b;
    /* ADD HL,DE */
    /* 19:40d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13c),A */
    /* 19:40d4 */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 19:40d7 */     ctx->hl = 0x1f5f;
    /* ADD HL,DE */
    /* 19:40da */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13b),A */
    /* 19:40dc */     gb_write8(ctx, 0xc13b, ctx->a);
    /* LD HL,$ff9d */
    /* 19:40df */     ctx->hl = 0xff9d;
    /* INC (HL) */
    /* 19:40e2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($db43) */
    /* 19:40e3 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 19:40e6 */     gb_cp8(ctx, 0x02);
    /* JR NZ,50 */
    /* 19:40e8 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40ea;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_40ea:
    /* LD E,$08 */
    /* 19:40ea */     ctx->e = 0x08;
    /* LD A,($d47c) */
    /* 19:40ec */     ctx->a = gb_read8(ctx, 0xd47c);
    /* AND A */
    /* 19:40ef */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 19:40f0 */     if (ctx->f_z) {
        ctx->pc = 0x40f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40f2:
    /* LD E,$03 */
    /* 19:40f2 */     ctx->e = 0x03;
    ctx->pc = 0x40f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40f4:
    /* LD HL,$c3d0 */
    /* 19:40f4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:40f7 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:40f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:40f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 19:40fa */     gb_cp8(ctx, ctx->e);
    /* JR C,37 */
    /* 19:40fb */     if (ctx->f_c) {
        ctx->pc = 0x4122;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40fd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_40fd:
    /* CALL $3b09 */
    /* 19:40fd */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4100:
    /* LD (HL),$02 */
    /* 19:4100 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 19:4102 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:4105 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 19:4106 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 19:4108 */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 19:410b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:410c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 19:410d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 19:410f */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 19:4112 */     gb_push16(ctx, 0x4115);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4115:
    /* LD (HL),$02 */
    /* 19:4115 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 19:4117 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 19:411a */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x411c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_411c:
    /* LD HL,$c3d0 */
    /* 19:411c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:411f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:4120 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:4121 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_4122:
    /* RET */
    /* 19:4122 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:40a6 */
void func_19_40a6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40a6: goto loc_40a6;
        case 0x40a7: goto loc_40a7;
        case 0x40ad: goto loc_40ad;
        case 0x40b3: goto loc_40b3;
        case 0x40cf: goto loc_40cf;
        case 0x40ea: goto loc_40ea;
        case 0x40f2: goto loc_40f2;
        case 0x40f4: goto loc_40f4;
        case 0x40fd: goto loc_40fd;
        case 0x4100: goto loc_4100;
        case 0x4115: goto loc_4115;
        case 0x411c: goto loc_411c;
        case 0x4122: goto loc_4122;
        default: break;
    }

loc_40a6:
    /* LD (HL),L */
    /* 19:40a6 */     gb_write8(ctx, ctx->hl, ctx->l);
    ctx->pc = 0x40a7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40a7:
    /* LDH A,($FF00+$cb) */
    /* 19:40a7 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 19:40a9 */     gb_and8(ctx, 0x10);
    /* JR Z,111 */
    /* 19:40ab */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40ad:
    /* LD A,($c3cf) */
    /* 19:40ad */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 19:40b0 */     gb_and8(ctx, ctx->a);
    /* JR NZ,105 */
    /* 19:40b1 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40b3:
    /* LD A,$01 */
    /* 19:40b3 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 19:40b5 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c3cf),A */
    /* 19:40b7 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 19:40ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 19:40bc */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:40bd */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 19:40bf */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 19:40c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 19:40c4 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$1f57 */
    /* 19:40c6 */     ctx->hl = 0x1f57;
    /* ADD HL,DE */
    /* 19:40c9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cb) */
    /* 19:40ca */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND (HL) */
    /* 19:40cc */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,77 */
    /* 19:40cd */     if (ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_40cf:
    /* LD HL,$1f5b */
    /* 19:40cf */     ctx->hl = 0x1f5b;
    /* ADD HL,DE */
    /* 19:40d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13c),A */
    /* 19:40d4 */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 19:40d7 */     ctx->hl = 0x1f5f;
    /* ADD HL,DE */
    /* 19:40da */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:40db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c13b),A */
    /* 19:40dc */     gb_write8(ctx, 0xc13b, ctx->a);
    /* LD HL,$ff9d */
    /* 19:40df */     ctx->hl = 0xff9d;
    /* INC (HL) */
    /* 19:40e2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($db43) */
    /* 19:40e3 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 19:40e6 */     gb_cp8(ctx, 0x02);
    /* JR NZ,50 */
    /* 19:40e8 */     if (!ctx->f_z) {
        ctx->pc = 0x411c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40ea;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_40ea:
    /* LD E,$08 */
    /* 19:40ea */     ctx->e = 0x08;
    /* LD A,($d47c) */
    /* 19:40ec */     ctx->a = gb_read8(ctx, 0xd47c);
    /* AND A */
    /* 19:40ef */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 19:40f0 */     if (ctx->f_z) {
        ctx->pc = 0x40f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40f2:
    /* LD E,$03 */
    /* 19:40f2 */     ctx->e = 0x03;
    ctx->pc = 0x40f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40f4:
    /* LD HL,$c3d0 */
    /* 19:40f4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:40f7 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:40f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:40f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 19:40fa */     gb_cp8(ctx, ctx->e);
    /* JR C,37 */
    /* 19:40fb */     if (ctx->f_c) {
        ctx->pc = 0x4122;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40fd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_40fd:
    /* CALL $3b09 */
    /* 19:40fd */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4100:
    /* LD (HL),$02 */
    /* 19:4100 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 19:4102 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:4105 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 19:4106 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 19:4108 */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 19:410b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:410c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 19:410d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 19:410f */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 19:4112 */     gb_push16(ctx, 0x4115);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4115:
    /* LD (HL),$02 */
    /* 19:4115 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 19:4117 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 19:411a */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x411c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_411c:
    /* LD HL,$c3d0 */
    /* 19:411c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:411f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:4120 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:4121 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_4122:
    /* RET */
    /* 19:4122 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4123 */
void func_19_4123(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4123: goto loc_4123;
        case 0x4126: goto loc_4126;
        case 0x4129: goto loc_4129;
        case 0x412c: goto loc_412c;
        case 0x413b: goto loc_413b;
        case 0x4143: goto loc_4143;
        case 0x4146: goto loc_4146;
        case 0x414e: goto loc_414e;
        case 0x4155: goto loc_4155;
        case 0x4159: goto loc_4159;
        case 0x415f: goto loc_415f;
        case 0x4162: goto loc_4162;
        default: break;
    }

loc_4123:
    /* CALL $7dda */
    /* 19:4123 */     gb_push16(ctx, 0x4126);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4126:
    /* CALL $7e13 */
    /* 19:4126 */     gb_push16(ctx, 0x4129);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4129:
    /* CALL $3b1a */
    /* 19:4129 */     gb_push16(ctx, 0x412c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_412c:
    /* LD HL,$c320 */
    /* 19:412c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:412f */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:4130 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 19:4131 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2a0 */
    /* 19:4132 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:4135 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4136 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 19:4137 */     gb_and8(ctx, 0x0f);
    /* JR NZ,8 */
    /* 19:4139 */     if (!ctx->f_z) {
        ctx->pc = 0x4143;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x413b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_413b:
    /* LD HL,$c310 */
    /* 19:413b */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:413e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:413f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:4140 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 19:4142 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4143;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4143:
    /* CALL $4183 */
    /* 19:4143 */     gb_push16(ctx, 0x4146);
    ctx->pc = 0x4183;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4146:
    /* LD A,($c18e) */
    /* 19:4146 */     ctx->a = gb_read8(ctx, 0xc18e);
    /* AND $1f */
    /* 19:4149 */     gb_and8(ctx, 0x1f);
    /* CP $0b */
    /* 19:414b */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 19:414d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x414e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_414e:
    /* LD A,($c50d) */
    /* 19:414e */     ctx->a = gb_read8(ctx, 0xc50d);
    /* CP $35 */
    /* 19:4151 */     gb_cp8(ctx, 0x35);
    /* JR C,4 */
    /* 19:4153 */     if (ctx->f_c) {
        ctx->pc = 0x4159;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4155;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4155:
    /* CP $3d */
    /* 19:4155 */     gb_cp8(ctx, 0x3d);
    /* JR C,9 */
    /* 19:4157 */     if (ctx->f_c) {
        ctx->pc = 0x4162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4159;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4159:
    /* LD A,($c503) */
    /* 19:4159 */     ctx->a = gb_read8(ctx, 0xc503);
    /* CP $35 */
    /* 19:415c */     gb_cp8(ctx, 0x35);
    /* RET C */
    /* 19:415e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x415f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_415f:
    /* CP $3d */
    /* 19:415f */     gb_cp8(ctx, 0x3d);
    /* RET NC */
    /* 19:4161 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4162:
    /* JP $0c5c */
    /* 19:4162 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c5c; return;
}

/* Function at 19:4179 */
void func_19_4179(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4179: goto loc_4179;
        case 0x4185: goto loc_4185;
        case 0x418c: goto loc_418c;
        case 0x418e: goto loc_418e;
        case 0x4193: goto loc_4193;
        case 0x41e2: goto loc_41e2;
        case 0x41f3: goto loc_41f3;
        case 0x41fe: goto loc_41fe;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4179:
    /* CP $ff */
    /* 19:4179 */     gb_cp8(ctx, 0xff);
    /* INC BC */
    /* 19:417b */     ctx->bc++;
    /* LD (BC),A */
    /* 19:417c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 20 */
    /* 19:417d */     gb_tick(ctx, 12);
    ctx->pc = 0x4193; return;
loc_4185:
    /* LDH ($FF00+$e8),A */
    /* 19:4185 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$9d */
    /* 19:4187 */     ctx->a = 0x9d;
    /* CALL $3b7d */
    /* 19:4189 */     gb_push16(ctx, 0x418c);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_418c:
    /* JR C,84 */
    /* 19:418c */     if (ctx->f_c) {
        ctx->pc = 0x41e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x418e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_418e:
    /* LD HL,$c2b0 */
    /* 19:418e */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4191 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4192 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4193;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4193:
    /* LD HL,$c340 */
    /* 19:4193 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 19:4196 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 19:4197 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* PUSH BC */
    /* 19:4199 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 19:419a */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 19:419c */     ctx->c = ctx->a;
    /* LD HL,$4165 */
    /* 19:419d */     ctx->hl = 0x4165;
    /* ADD HL,BC */
    /* 19:41a0 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:41a1 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:41a3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:41a4 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:41a7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$416b */
    /* 19:41a9 */     ctx->hl = 0x416b;
    /* ADD HL,BC */
    /* 19:41ac */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 19:41ad */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 19:41af */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 19:41b0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:41b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 19:41b5 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 19:41b7 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 19:41ba */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4171 */
    /* 19:41bc */     ctx->hl = 0x4171;
    /* ADD HL,BC */
    /* 19:41bf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:41c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:41c1 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 19:41c4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41c5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4177 */
    /* 19:41c6 */     ctx->hl = 0x4177;
    /* ADD HL,BC */
    /* 19:41c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:41ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:41cb */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 19:41ce */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41cf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$417d */
    /* 19:41d0 */     ctx->hl = 0x417d;
    /* ADD HL,BC */
    /* 19:41d3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:41d4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 19:41d5 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 19:41d8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:41da */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 19:41db */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 19:41dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $06 */
    /* 19:41de */     gb_cp8(ctx, 0x06);
    /* JR NZ,-93 */
    /* 19:41e0 */     if (!ctx->f_z) {
        ctx->pc = 0x4185;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41e2;
    gb_tick(ctx, 452);
    if (ctx->stopped) return;
loc_41e2:
    /* LD A,$29 */
    /* 19:41e2 */     ctx->a = 0x29;
    /* LDH ($FF00+$f4),A */
    /* 19:41e4 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 19:41e6 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 19:41e8 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 19:41ea */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 19:41ec */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 19:41ee */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 19:41f0 */     gb_push16(ctx, 0x41f3);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_41f3:
    /* LDH A,($FF00+$ec) */
    /* 19:41f3 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 19:41f5 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 19:41f7 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 19:41f9 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 19:41fb */     gb_push16(ctx, 0x41fe);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41fe:
    /* JP $7e83 */
    /* 19:41fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4183 */
void func_19_4183(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4183: goto loc_4183;
        case 0x4185: goto loc_4185;
        case 0x418c: goto loc_418c;
        case 0x418e: goto loc_418e;
        case 0x4193: goto loc_4193;
        case 0x41e2: goto loc_41e2;
        case 0x41f3: goto loc_41f3;
        case 0x41fe: goto loc_41fe;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4183:
    /* LD A,$00 */
    /* 19:4183 */     ctx->a = 0x00;
    ctx->pc = 0x4185;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4185:
    /* LDH ($FF00+$e8),A */
    /* 19:4185 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$9d */
    /* 19:4187 */     ctx->a = 0x9d;
    /* CALL $3b7d */
    /* 19:4189 */     gb_push16(ctx, 0x418c);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_418c:
    /* JR C,84 */
    /* 19:418c */     if (ctx->f_c) {
        ctx->pc = 0x41e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x418e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_418e:
    /* LD HL,$c2b0 */
    /* 19:418e */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4191 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4192 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4193;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4193:
    /* LD HL,$c340 */
    /* 19:4193 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 19:4196 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 19:4197 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* PUSH BC */
    /* 19:4199 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 19:419a */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 19:419c */     ctx->c = ctx->a;
    /* LD HL,$4165 */
    /* 19:419d */     ctx->hl = 0x4165;
    /* ADD HL,BC */
    /* 19:41a0 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:41a1 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:41a3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:41a4 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:41a7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$416b */
    /* 19:41a9 */     ctx->hl = 0x416b;
    /* ADD HL,BC */
    /* 19:41ac */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 19:41ad */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 19:41af */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 19:41b0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:41b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 19:41b5 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 19:41b7 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 19:41ba */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4171 */
    /* 19:41bc */     ctx->hl = 0x4171;
    /* ADD HL,BC */
    /* 19:41bf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:41c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:41c1 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 19:41c4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41c5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4177 */
    /* 19:41c6 */     ctx->hl = 0x4177;
    /* ADD HL,BC */
    /* 19:41c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:41ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:41cb */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 19:41ce */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41cf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$417d */
    /* 19:41d0 */     ctx->hl = 0x417d;
    /* ADD HL,BC */
    /* 19:41d3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:41d4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 19:41d5 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 19:41d8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:41d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:41da */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 19:41db */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 19:41dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $06 */
    /* 19:41de */     gb_cp8(ctx, 0x06);
    /* JR NZ,-93 */
    /* 19:41e0 */     if (!ctx->f_z) {
        ctx->pc = 0x4185;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41e2;
    gb_tick(ctx, 452);
    if (ctx->stopped) return;
loc_41e2:
    /* LD A,$29 */
    /* 19:41e2 */     ctx->a = 0x29;
    /* LDH ($FF00+$f4),A */
    /* 19:41e4 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 19:41e6 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 19:41e8 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 19:41ea */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 19:41ec */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 19:41ee */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 19:41f0 */     gb_push16(ctx, 0x41f3);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_41f3:
    /* LDH A,($FF00+$ec) */
    /* 19:41f3 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 19:41f5 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 19:41f7 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 19:41f9 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 19:41fb */     gb_push16(ctx, 0x41fe);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41fe:
    /* JP $7e83 */
    /* 19:41fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4201 */
void func_19_4201(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4201: goto loc_4201;
        case 0x420f: goto loc_420f;
        case 0x4217: goto loc_4217;
        case 0x421d: goto loc_421d;
        case 0x4221: goto loc_4221;
        case 0x4226: goto loc_4226;
        case 0x4229: goto loc_4229;
        case 0x422e: goto loc_422e;
        case 0x4237: goto loc_4237;
        case 0x4240: goto loc_4240;
        case 0x426a: goto loc_426a;
        case 0x4279: goto loc_4279;
        case 0x428c: goto loc_428c;
        case 0x428f: goto loc_428f;
        case 0x4292: goto loc_4292;
        case 0x429d: goto loc_429d;
        case 0x42e0: goto loc_42e0;
        case 0x4406: goto loc_4406;
        case 0x441d: goto loc_441d;
        case 0x4423: goto loc_4423;
        case 0x442b: goto loc_442b;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4201:
    /* RLA */
    /* 19:4201 */     gb_rla(ctx);
    /* LD DE,$2836 */
    /* 19:4202 */     ctx->de = 0x2836;
    /* LD B,L */
    /* 19:4205 */     ctx->b = ctx->l;
    /* LD D,D */
    /* 19:4206 */     ctx->d = ctx->d;
    /* LD A,D */
    /* 19:4207 */     ctx->a = ctx->d;
    /* LD H,H */
    /* 19:4208 */     ctx->h = ctx->h;
    /* SUB E */
    /* 19:4209 */     gb_sub8(ctx, ctx->e);
    /* AND C */
    /* 19:420a */     gb_and8(ctx, ctx->c);
    /* PUSH BC */
    /* 19:420b */     gb_push16(ctx, ctx->bc);
    /* CALL NC,$0e28 */
    /* 19:420c */     if (!ctx->f_c) {
        gb_push16(ctx, 0x420f);
        ctx->pc = 0xe28;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x420f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_420f:
    /* CCF */
    /* 19:420f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,L */
    /* 19:4210 */     ctx->e = ctx->l;
    /* LD A,($dba5) */
    /* 19:4211 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 19:4214 */     gb_and8(ctx, ctx->a);
    /* JR NZ,98 */
    /* 19:4215 */     if (!ctx->f_z) {
        ctx->pc = 0x4279;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4217;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4217:
    /* LDH A,($FF00+$f6) */
    /* 19:4217 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $cf */
    /* 19:4219 */     gb_cp8(ctx, 0xcf);
    /* JR Z,9 */
    /* 19:421b */     if (ctx->f_z) {
        ctx->pc = 0x4226;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x421d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_421d:
    /* CP $de */
    /* 19:421d */     gb_cp8(ctx, 0xde);
    /* JR Z,5 */
    /* 19:421f */     if (ctx->f_z) {
        ctx->pc = 0x4226;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4221;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4221:
    /* CP $ce */
    /* 19:4221 */     gb_cp8(ctx, 0xce);
    /* JP NZ,$4406 */
    /* 19:4223 */     if (!ctx->f_z) {
        ctx->pc = 0x4406;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4226;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4226:
    /* CALL $7d5f */
    /* 19:4226 */     gb_push16(ctx, 0x4229);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4229:
    /* LD A,($c146) */
    /* 19:4229 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 19:422c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:422d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LDH A,($FF00+$98) */
    /* 19:422e */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $50 */
    /* 19:4230 */     gb_sub8(ctx, 0x50);
    /* ADD A,$03 */
    /* 19:4232 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 19:4234 */     gb_cp8(ctx, 0x06);
    /* RET NC */
    /* 19:4236 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4237;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4237:
    /* LDH A,($FF00+$99) */
    /* 19:4237 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $46 */
    /* 19:4239 */     gb_sub8(ctx, 0x46);
    /* ADD A,$04 */
    /* 19:423b */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 19:423d */     gb_cp8(ctx, 0x08);
    /* RET NC */
    /* 19:423f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4240;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4240:
    /* LD A,$01 */
    /* 19:4240 */     ctx->a = 0x01;
    /* LD ($d401),A */
    /* 19:4242 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD A,$1f */
    /* 19:4245 */     ctx->a = 0x1f;
    /* LD ($d402),A */
    /* 19:4247 */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,$f8 */
    /* 19:424a */     ctx->a = 0xf8;
    /* LD ($d403),A */
    /* 19:424c */     gb_write8(ctx, 0xd403, ctx->a);
    /* LD A,$50 */
    /* 19:424f */     ctx->a = 0x50;
    /* LD ($d404),A */
    /* 19:4251 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 19:4254 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$48 */
    /* 19:4256 */     ctx->a = 0x48;
    /* LD ($d405),A */
    /* 19:4258 */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 19:425b */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$45 */
    /* 19:425d */     ctx->a = 0x45;
    /* LD ($d416),A */
    /* 19:425f */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$06 */
    /* 19:4262 */     ctx->a = 0x06;
    /* LD ($c11c),A */
    /* 19:4264 */     gb_write8(ctx, 0xc11c, ctx->a);
    /* CALL $0cab */
    /* 19:4267 */     gb_push16(ctx, 0x426a);
    ctx->pc = 0xcab;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_426a:
    /* LD ($c198),A */
    /* 19:426a */     gb_write8(ctx, 0xc198, ctx->a);
    /* LD A,$51 */
    /* 19:426d */     ctx->a = 0x51;
    /* LD ($dbcb),A */
    /* 19:426f */     gb_write8(ctx, 0xdbcb, ctx->a);
    /* LD A,$0c */
    /* 19:4272 */     ctx->a = 0x0c;
    /* LDH ($FF00+$f3),A */
    /* 19:4274 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* JP $7e83 */
    /* 19:4276 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_4279:
    /* LD A,$01 */
    /* 19:4279 */     ctx->a = 0x01;
    /* LD ($c19d),A */
    /* 19:427b */     gb_write8(ctx, 0xc19d, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 19:427e */     ctx->a = gb_read8(ctx, 0xfff7);
    /* LD E,A */
    /* 19:4280 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4281 */     ctx->d = ctx->b;
    /* LD HL,$db65 */
    /* 19:4282 */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 19:4285 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4286 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 19:4287 */     gb_and8(ctx, 0x01);
    /* JP Z,$42e0 */
    /* 19:4289 */     if (ctx->f_z) {
        ctx->pc = 0x42e0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x428c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_428c:
    /* CALL $43a9 */
    /* 19:428c */     gb_push16(ctx, 0x428f);
    ctx->pc = 0x43a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_428f:
    /* LDH A,($FF00+$f0) */
    /* 19:428f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4291 */     gb_push16(ctx, 0x4292);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4292:
    /* SBC A,D */
    /* 19:4292 */     gb_sbc8(ctx, ctx->d);
    /* LD B,D */
    /* 19:4293 */     ctx->b = ctx->d;
    /* AND E */
    /* 19:4294 */     gb_and8(ctx, ctx->e);
    /* LD B,D */
    /* 19:4295 */     ctx->b = ctx->d;
    /* CP B */
    /* 19:4296 */     gb_cp8(ctx, ctx->b);
    /* LD B,D */
    /* 19:4297 */     ctx->b = ctx->d;
    /* PUSH AF */
    /* 19:4298 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD B,D */
    /* 19:4299 */     ctx->b = ctx->d;
    /* CALL $3b09 */
    /* 19:429a */     gb_push16(ctx, 0x429d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_429d:
    /* LD A,$1b */
    /* 19:429d */     ctx->a = 0x1b;
    /* LD ($d368),A */
    /* 19:429f */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 19:42a2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_42e0:
    /* RET */
    /* 19:42e0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4406:
    /* LD HL,$c340 */
    /* 19:4406 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:4409 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c1 */
    /* 19:440a */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LDH A,($FF00+$e7) */
    /* 19:440c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 19:440e */     gb_rla(ctx);
    /* RLA */
    /* 19:440f */     gb_rla(ctx);
    /* AND $10 */
    /* 19:4410 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 19:4412 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 19:4414 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$e5),A */
    /* 19:4416 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 19:4418 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$e6),A */
    /* 19:441a */     gb_write8(ctx, 0xffe6, ctx->a);
    /* XOR A */
    /* 19:441c */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x441d;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_441d:
    /* LDH ($FF00+$e8),A */
    /* 19:441d */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 19:441f */     ctx->e = ctx->a;
    /* CALL $442c */
    /* 19:4420 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0x442c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4423:
    /* LDH A,($FF00+$e8) */
    /* 19:4423 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD A,$02 */
    /* 19:4425 */     gb_add8(ctx, 0x02);
    /* AND $07 */
    /* 19:4427 */     gb_and8(ctx, 0x07);
    /* JR NZ,-14 */
    /* 19:4429 */     if (!ctx->f_z) {
        ctx->pc = 0x441d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x442b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_442b:
    /* RET */
    /* 19:442b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:42a3 */
void func_19_42a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42a3: goto loc_42a3;
        case 0x42a6: goto loc_42a6;
        case 0x42ad: goto loc_42ad;
        case 0x42b0: goto loc_42b0;
        case 0x42b5: goto loc_42b5;
        default: break;
    }

loc_42a3:
    /* CALL $7e2d */
    /* 19:42a3 */     gb_push16(ctx, 0x42a6);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42a6:
    /* ADD A,$04 */
    /* 19:42a6 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 19:42a8 */     gb_cp8(ctx, 0x08);
    /* JP NC,$3b09 */
    /* 19:42aa */     if (!ctx->f_c) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42ad:
    /* CALL $7e3d */
    /* 19:42ad */     gb_push16(ctx, 0x42b0);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42b0:
    /* ADD A,$04 */
    /* 19:42b0 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 19:42b2 */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 19:42b4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42b5:
    /* JP $3b09 */
    /* 19:42b5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:42b8 */
void func_19_42b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42b8: goto loc_42b8;
        case 0x42bd: goto loc_42bd;
        case 0x42c0: goto loc_42c0;
        case 0x42c6: goto loc_42c6;
        case 0x42c9: goto loc_42c9;
        case 0x42cf: goto loc_42cf;
        case 0x42d2: goto loc_42d2;
        case 0x42da: goto loc_42da;
        case 0x42e0: goto loc_42e0;
        default: break;
    }

loc_42b8:
    /* LDH A,($FF00+$a2) */
    /* 19:42b8 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* AND A */
    /* 19:42ba */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 19:42bb */     if (!ctx->f_z) {
        ctx->pc = 0x42e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42bd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42bd:
    /* CALL $7e2d */
    /* 19:42bd */     gb_push16(ctx, 0x42c0);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42c0:
    /* ADD A,$03 */
    /* 19:42c0 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 19:42c2 */     gb_cp8(ctx, 0x06);
    /* JR NC,26 */
    /* 19:42c4 */     if (!ctx->f_c) {
        ctx->pc = 0x42e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42c6:
    /* CALL $7e3d */
    /* 19:42c6 */     gb_push16(ctx, 0x42c9);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42c9:
    /* ADD A,$03 */
    /* 19:42c9 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 19:42cb */     gb_cp8(ctx, 0x06);
    /* JR NC,17 */
    /* 19:42cd */     if (!ctx->f_c) {
        ctx->pc = 0x42e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42cf:
    /* CALL $3b09 */
    /* 19:42cf */     gb_push16(ctx, 0x42d2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d2:
    /* LD A,$20 */
    /* 19:42d2 */     ctx->a = 0x20;
    /* LD ($c1c6),A */
    /* 19:42d4 */     gb_write8(ctx, 0xc1c6, ctx->a);
    /* CALL $0c01 */
    /* 19:42d7 */     gb_push16(ctx, 0x42da);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_42da:
    /* LD (HL),$50 */
    /* 19:42da */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD A,$1c */
    /* 19:42dc */     ctx->a = 0x1c;
    /* LDH ($FF00+$f2),A */
    /* 19:42de */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x42e0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42e0:
    /* RET */
    /* 19:42e0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:42f2 */
void func_19_42f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42f2: goto loc_42f2;
        case 0x431c: goto loc_431c;
        case 0x431e: goto loc_431e;
        case 0x433c: goto loc_433c;
        case 0x433d: goto loc_433d;
        case 0x4348: goto loc_4348;
        case 0x434a: goto loc_434a;
        case 0x4352: goto loc_4352;
        case 0x4355: goto loc_4355;
        case 0x436f: goto loc_436f;
        case 0x4379: goto loc_4379;
        case 0x437d: goto loc_437d;
        case 0x4382: goto loc_4382;
        case 0x4383: goto loc_4383;
        default: break;
    }

loc_42f2:
    /* INC BC */
    /* 19:42f2 */     ctx->bc++;
    /* LD BC,$cd02 */
    /* 19:42f3 */     ctx->bc = 0xcd02;
    /* XOR E */
    /* 19:42f6 */     gb_xor8(ctx, ctx->e);
    /* INC C */
    /* 19:42f7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($db94),A */
    /* 19:42f8 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD ($dbc7),A */
    /* 19:42fb */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD ($c13e),A */
    /* 19:42fe */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD ($c137),A */
    /* 19:4301 */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c16a),A */
    /* 19:4304 */     gb_write8(ctx, 0xc16a, ctx->a);
    /* LD ($c166),A */
    /* 19:4307 */     gb_write8(ctx, 0xc166, ctx->a);
    /* LD ($c1a9),A */
    /* 19:430a */     gb_write8(ctx, 0xc1a9, ctx->a);
    /* INC A */
    /* 19:430d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:430e */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 19:4311 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 19:4313 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 19:4315 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$99),A */
    /* 19:4317 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 19:4319 */     gb_push16(ctx, 0x431c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    return;
loc_431c:
    /* JR NZ,55 */
    /* 19:431c */     if (!ctx->f_z) {
        ctx->pc = 0x4355;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x431e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_431e:
    /* LD HL,$d401 */
    /* 19:431e */     ctx->hl = 0xd401;
    /* LD A,$01 */
    /* 19:4321 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 19:4323 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4323 */     ctx->hl++;
    /* LDH A,($FF00+$f7) */
    /* 19:4324 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* LD (HL+),A */
    /* 19:4326 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4326 */     ctx->hl++;
    /* INC HL */
    /* 19:4327 */     ctx->hl++;
    /* LD A,$50 */
    /* 19:4328 */     ctx->a = 0x50;
    /* LD (HL+),A */
    /* 19:432a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:432a */     ctx->hl++;
    /* PUSH HL */
    /* 19:432b */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 19:432c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* LD E,A */
    /* 19:432e */     ctx->e = ctx->a;
    /* SLA r */
    /* 19:432f */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,$00 */
    /* 19:4331 */     ctx->d = 0x00;
    /* LD HL,$4201 */
    /* 19:4333 */     ctx->hl = 0x4201;
    /* ADD HL,DE */
    /* 19:4336 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f6) */
    /* 19:4337 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP (HL) */
    /* 19:4339 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,1 */
    /* 19:433a */     if (!ctx->f_z) {
        ctx->pc = 0x433d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x433c;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_433c:
    /* INC HL */
    /* 19:433c */     ctx->hl++;
    ctx->pc = 0x433d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_433d:
    /* LD A,(HL) */
    /* 19:433d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d403),A */
    /* 19:433e */     gb_write8(ctx, 0xd403, ctx->a);
    /* POP HL */
    /* 19:4341 */     ctx->hl = gb_pop16(ctx);
    /* CP $64 */
    /* 19:4342 */     gb_cp8(ctx, 0x64);
    /* LD A,$48 */
    /* 19:4344 */     ctx->a = 0x48;
    /* JR NZ,2 */
    /* 19:4346 */     if (!ctx->f_z) {
        ctx->pc = 0x434a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4348;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4348:
    /* LD A,$28 */
    /* 19:4348 */     ctx->a = 0x28;
    ctx->pc = 0x434a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_434a:
    /* LD (HL),A */
    /* 19:434a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* XOR A */
    /* 19:434b */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:434c */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $7e83 */
    /* 19:434f */     gb_push16(ctx, 0x4352);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4352:
    /* JP $0c9a */
    /* 19:4352 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c9a; return;
loc_4355:
    /* LD HL,$ffa1 */
    /* 19:4355 */     ctx->hl = 0xffa1;
    /* LD (HL),$01 */
    /* 19:4358 */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH AF */
    /* 19:435a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$e7) */
    /* 19:435b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:435d */     gb_rra(ctx);
    /* RRA */
    /* 19:435e */     gb_rra(ctx);
    /* RRA */
    /* 19:435f */     gb_rra(ctx);
    /* AND $03 */
    /* 19:4360 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:4362 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4363 */     ctx->d = ctx->b;
    /* LD HL,$42f1 */
    /* 19:4364 */     ctx->hl = 0x42f1;
    /* ADD HL,DE */
    /* 19:4367 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4368 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9e),A */
    /* 19:4369 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 19:436b */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 19:436c */     gb_push16(ctx, 0x436f);
    ctx->pc = 0xbec;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_436f:
    /* POP BC */
    /* 19:436f */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c440 */
    /* 19:4370 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 19:4373 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 19:4374 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $40 */
    /* 19:4375 */     gb_cp8(ctx, 0x40);
    /* JR NC,10 */
    /* 19:4377 */     if (!ctx->f_c) {
        ctx->pc = 0x4383;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4379;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4379:
    /* AND $03 */
    /* 19:4379 */     gb_and8(ctx, 0x03);
    /* JR NZ,6 */
    /* 19:437b */     if (!ctx->f_z) {
        ctx->pc = 0x4383;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x437d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_437d:
    /* LD A,(HL) */
    /* 19:437d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 19:437e */     gb_cp8(ctx, 0x0c);
    /* JR Z,1 */
    /* 19:4380 */     if (ctx->f_z) {
        ctx->pc = 0x4383;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4382;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4382:
    /* INC (HL) */
    /* 19:4382 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4383;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4383:
    /* LDH A,($FF00+$e7) */
    /* 19:4383 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:4385 */     gb_and8(ctx, 0x03);
    /* ADD A,(HL) */
    /* 19:4387 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 19:4388 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4389 */     ctx->d = ctx->b;
    /* LD HL,$42e1 */
    /* 19:438a */     ctx->hl = 0x42e1;
    /* ADD HL,DE */
    /* 19:438d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:438e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 19:438f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* RET */
    /* 19:4392 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 19:43a3 */
void func_19_43a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43a3: goto loc_43a3;
        case 0x43a9: goto loc_43a9;
        case 0x43be: goto loc_43be;
        case 0x43c5: goto loc_43c5;
        case 0x43cb: goto loc_43cb;
        case 0x43d3: goto loc_43d3;
        default: break;
    }

loc_43a3:
    /* LD HL,SP+-6 */
    /* 19:43a3 */     gb_ld_hl_sp_n(ctx, -6);
    /* INC H */
    /* 19:43a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD BC,$0124 */
    /* 19:43a6 */     ctx->bc = 0x0124;
    ctx->pc = 0x43a9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43a9:
    /* LD HL,$c340 */
    /* 19:43a9 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:43ac */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c2 */
    /* 19:43ad */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LDH A,($FF00+$e7) */
    /* 19:43af */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:43b1 */     gb_rra(ctx);
    /* RRA */
    /* 19:43b2 */     gb_rra(ctx);
    /* RRA */
    /* 19:43b3 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:43b4 */     gb_and8(ctx, 0x01);
    /* LDH ($FF00+$f1),A */
    /* 19:43b6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$4393 */
    /* 19:43b8 */     ctx->de = 0x4393;
    /* CALL $3bb7 */
    /* 19:43bb */     gb_push16(ctx, 0x43be);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_43be:
    /* LD HL,$c340 */
    /* 19:43be */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:43c1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c1 */
    /* 19:43c2 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* XOR A */
    /* 19:43c4 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x43c5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_43c5:
    /* LDH ($FF00+$e8),A */
    /* 19:43c5 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 19:43c7 */     ctx->e = ctx->a;
    /* CALL $43d4 */
    /* 19:43c8 */     gb_push16(ctx, 0x43cb);
    ctx->pc = 0x43d4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_43cb:
    /* LDH A,($FF00+$e8) */
    /* 19:43cb */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD A,$02 */
    /* 19:43cd */     gb_add8(ctx, 0x02);
    /* AND $07 */
    /* 19:43cf */     gb_and8(ctx, 0x07);
    /* JR NZ,-14 */
    /* 19:43d1 */     if (!ctx->f_z) {
        ctx->pc = 0x43c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_43d3:
    /* RET */
    /* 19:43d3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:43d4 */
void func_19_43d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43d4: goto loc_43d4;
        case 0x43f7: goto loc_43f7;
        default: break;
    }

loc_43d4:
    /* LDH A,($FF00+$e7) */
    /* 19:43d4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:43d6 */     gb_rra(ctx);
    /* RRA */
    /* 19:43d7 */     gb_rra(ctx);
    /* RRA */
    /* 19:43d8 */     gb_rra(ctx);
    /* NOP */
    /* 19:43d9 */     /* NOP */
    /* ADD A,E */
    /* 19:43da */     gb_add8(ctx, ctx->e);
    /* AND $07 */
    /* 19:43db */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:43dd */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:43de */     ctx->d = ctx->b;
    /* LD HL,$439d */
    /* 19:43df */     ctx->hl = 0x439d;
    /* ADD HL,DE */
    /* 19:43e2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 19:43e3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 19:43e5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 19:43e6 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$439b */
    /* 19:43e8 */     ctx->hl = 0x439b;
    /* ADD HL,DE */
    /* 19:43eb */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 19:43ec */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 19:43ee */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 19:43ef */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$43a5 */
    /* 19:43f1 */     ctx->de = 0x43a5;
    /* CALL $3c6e */
    /* 19:43f4 */     gb_push16(ctx, 0x43f7);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_43f7:
    /* JP $3d81 */
    /* 19:43f7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 19:4402 */
void func_19_4402(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4402: goto loc_4402;
        case 0x4406: goto loc_4406;
        case 0x441d: goto loc_441d;
        case 0x4423: goto loc_4423;
        case 0x442b: goto loc_442b;
        default: break;
    }

loc_4402:
    /* LD A,($3efc) */
    /* 19:4402 */     ctx->a = gb_read8(ctx, 0x3efc);
    /* NOP */
    /* 19:4405 */     /* NOP */
    ctx->pc = 0x4406;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4406:
    /* LD HL,$c340 */
    /* 19:4406 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:4409 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c1 */
    /* 19:440a */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LDH A,($FF00+$e7) */
    /* 19:440c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 19:440e */     gb_rla(ctx);
    /* RLA */
    /* 19:440f */     gb_rla(ctx);
    /* AND $10 */
    /* 19:4410 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 19:4412 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 19:4414 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$e5),A */
    /* 19:4416 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 19:4418 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$e6),A */
    /* 19:441a */     gb_write8(ctx, 0xffe6, ctx->a);
    /* XOR A */
    /* 19:441c */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x441d;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_441d:
    /* LDH ($FF00+$e8),A */
    /* 19:441d */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 19:441f */     ctx->e = ctx->a;
    /* CALL $442c */
    /* 19:4420 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0x442c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4423:
    /* LDH A,($FF00+$e8) */
    /* 19:4423 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD A,$02 */
    /* 19:4425 */     gb_add8(ctx, 0x02);
    /* AND $07 */
    /* 19:4427 */     gb_and8(ctx, 0x07);
    /* JR NZ,-14 */
    /* 19:4429 */     if (!ctx->f_z) {
        ctx->pc = 0x441d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x442b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_442b:
    /* RET */
    /* 19:442b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:442c */
void func_19_442c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x442c: goto loc_442c;
        default: break;
    }

loc_442c:
    /* LDH A,($FF00+$e7) */
    /* 19:442c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:442e */     gb_rra(ctx);
    /* RRA */
    /* 19:442f */     gb_rra(ctx);
    /* RRA */
    /* 19:4430 */     gb_rra(ctx);
    /* NOP */
    /* 19:4431 */     /* NOP */
    /* ADD A,E */
    /* 19:4432 */     gb_add8(ctx, ctx->e);
    /* AND $07 */
    /* 19:4433 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:4435 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4436 */     ctx->d = ctx->b;
    /* LD HL,$43fc */
    /* 19:4437 */     ctx->hl = 0x43fc;
    /* ADD HL,DE */
    /* 19:443a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e5) */
    /* 19:443b */     ctx->a = gb_read8(ctx, 0xffe5);
    /* ADD A,(HL) */
    /* 19:443d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 19:443e */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$43fa */
    /* 19:4440 */     ctx->hl = 0x43fa;
    /* ADD HL,DE */
    /* 19:4443 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e6) */
    /* 19:4444 */     ctx->a = gb_read8(ctx, 0xffe6);
    /* ADD A,(HL) */
    /* 19:4446 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$04 */
    /* 19:4447 */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$ec),A */
    /* 19:4449 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4404 */
    /* 19:444b */     ctx->de = 0x4404;
    /* JP $3c6e */
    /* 19:444e */     gb_tick(ctx, 16);
    ctx->pc = 0x3c6e; return;
}

/* Function at 19:4451 */
void func_19_4451(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4451: goto loc_4451;
        case 0x4453: goto loc_4453;
        case 0x4455: goto loc_4455;
        case 0x4458: goto loc_4458;
        case 0x4459: goto loc_4459;
        case 0x445b: goto loc_445b;
        case 0x445d: goto loc_445d;
        case 0x445e: goto loc_445e;
        case 0x445f: goto loc_445f;
        case 0x4467: goto loc_4467;
        case 0x446c: goto loc_446c;
        case 0x446f: goto loc_446f;
        case 0x4472: goto loc_4472;
        case 0x4478: goto loc_4478;
        case 0x4481: goto loc_4481;
        case 0x4489: goto loc_4489;
        case 0x448c: goto loc_448c;
        case 0x448f: goto loc_448f;
        case 0x4492: goto loc_4492;
        case 0x4495: goto loc_4495;
        case 0x449c: goto loc_449c;
        case 0x449e: goto loc_449e;
        case 0x44a3: goto loc_44a3;
        case 0x44a6: goto loc_44a6;
        case 0x44ae: goto loc_44ae;
        case 0x44af: goto loc_44af;
        case 0x44b1: goto loc_44b1;
        case 0x44b5: goto loc_44b5;
        case 0x44b9: goto loc_44b9;
        case 0x44d1: goto loc_44d1;
        case 0x44d7: goto loc_44d7;
        case 0x44da: goto loc_44da;
        case 0x44e6: goto loc_44e6;
        case 0x44f7: goto loc_44f7;
        default: break;
    }

loc_4451:
    /* JR C,20 */
    /* 19:4451 */     if (ctx->f_c) {
        ctx->pc = 0x4467;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4453;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4453:
    /* JR C,52 */
    /* 19:4453 */     if (ctx->f_c) {
        ctx->pc = 0x4489;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4455;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4455:
    /* AND H */
    /* 19:4455 */     gb_and8(ctx, ctx->h);
    /* INC D */
    /* 19:4456 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 19:4457 */     gb_push16(ctx, 0x4458);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4458:
    /* RST $38 */
    /* 19:4458 */     gb_push16(ctx, 0x4459);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4459:
    /* JR C,84 */
    /* 19:4459 */     if (ctx->f_c) {
        ctx->pc = 0x44af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x445b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_445b:
    /* JR C,116 */
    /* 19:445b */     if (ctx->f_c) {
        ctx->pc = 0x44d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x445d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_445d:
    /* RST $38 */
    /* 19:445d */     gb_push16(ctx, 0x445e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445e:
    /* RST $38 */
    /* 19:445e */     gb_push16(ctx, 0x445f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445f:
    /* AND H */
    /* 19:445f */     gb_and8(ctx, ctx->h);
    /* INC (HL) */
    /* 19:4460 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$01 */
    /* 19:4461 */     ctx->a = 0x01;
    /* LD ($c14d),A */
    /* 19:4463 */     gb_write8(ctx, 0xc14d, ctx->a);
    /* LD DE,$4451 */
    /* 19:4466 */     ctx->de = 0x4451;
    /* CALL $3bb7 */
    /* 19:4469 */     gb_push16(ctx, 0x446c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
    goto loc_446c; /* fallthrough */
loc_4467:
    /* LD D,C */
    /* 19:4467 */     ctx->d = ctx->c;
    /* LD B,H */
    /* 19:4468 */     ctx->b = ctx->h;
    /* CALL $3bb7 */
    /* 19:4469 */     gb_push16(ctx, 0x446c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_446c:
    /* CALL $7d5f */
    /* 19:446c */     gb_push16(ctx, 0x446f);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_446f:
    /* CALL $29ef */
    /* 19:446f */     gb_push16(ctx, 0x4472);
    ctx->pc = 0x29ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4472:
    /* LDH A,($FF00+$e7) */
    /* 19:4472 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:4474 */     gb_and8(ctx, 0x03);
    /* JR NZ,9 */
    /* 19:4476 */     if (!ctx->f_z) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4478;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4478:
    /* LD HL,$c3b0 */
    /* 19:4478 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 19:447b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:447c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:447d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 19:447e */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 19:4480 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4481;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4481:
    /* LD A,$08 */
    /* 19:4481 */     ctx->a = 0x08;
    /* LD ($c19e),A */
    /* 19:4483 */     gb_write8(ctx, 0xc19e, ctx->a);
    /* CALL $3b72 */
    /* 19:4486 */     gb_push16(ctx, 0x4489);
    ctx->pc = 0x3b72;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4489:
    /* CALL $7dda */
    /* 19:4489 */     gb_push16(ctx, 0x448c);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_448c:
    /* CALL $3b25 */
    /* 19:448c */     gb_push16(ctx, 0x448f);
    ctx->pc = 0x3b25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_448f:
    /* CALL $44cc */
    /* 19:448f */     gb_push16(ctx, 0x4492);
    ctx->pc = 0x44cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4492:
    /* LDH A,($FF00+$f0) */
    /* 19:4492 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4494 */     gb_push16(ctx, 0x4495);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4495:
    /* SBC A,C */
    /* 19:4495 */     gb_sbc8(ctx, ctx->c);
    /* LD B,H */
    /* 19:4496 */     ctx->b = ctx->h;
    /* CP D */
    /* 19:4497 */     gb_cp8(ctx, ctx->d);
    /* LD B,H */
    /* 19:4498 */     ctx->b = ctx->h;
    /* CALL $0c01 */
    /* 19:4499 */     gb_push16(ctx, 0x449c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_449c:
    /* JR NZ,8 */
    /* 19:449c */     if (!ctx->f_z) {
        ctx->pc = 0x44a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x449e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_449e:
    /* LD A,$08 */
    /* 19:449e */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 19:44a0 */     gb_push16(ctx, 0x44a3);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44a3:
    /* JP $3b09 */
    /* 19:44a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_44a6:
    /* LD HL,$c2a0 */
    /* 19:44a6 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:44a9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:44aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:44ab */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 19:44ac */     if (ctx->f_z) {
        ctx->pc = 0x44b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44ae;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_44ae:
    /* CALL $0c01 */
    /* 19:44ae */     gb_push16(ctx, 0x44b1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_44b1; /* fallthrough */
loc_44af:
    /* LD BC,$700c */
    /* 19:44af */     ctx->bc = 0x700c;
    /* CALL $45a3 */
    /* 19:44b2 */     gb_push16(ctx, 0x44b5);
    ctx->pc = 0x45a3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
    goto loc_44b5; /* fallthrough */
loc_44b1:
    /* LD (HL),B */
    /* 19:44b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $45a3 */
    /* 19:44b2 */     gb_push16(ctx, 0x44b5);
    ctx->pc = 0x45a3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44b5:
    /* LD A,$07 */
    /* 19:44b5 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 19:44b7 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x44b9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_44b9:
    /* RET */
    /* 19:44b9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_44d1:
    /* LDH A,($FF00+$af) */
    /* 19:44d1 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 19:44d3 */     gb_cp8(ctx, 0xd3);
    /* JR Z,3 */
    /* 19:44d5 */     if (ctx->f_z) {
        ctx->pc = 0x44da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44d7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44d7:
    /* CP $5c */
    /* 19:44d7 */     gb_cp8(ctx, 0x5c);
    /* RET NZ */
    /* 19:44d9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44da:
    /* LD HL,$c2a0 */
    /* 19:44da */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:44dd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:44de */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e9) */
    /* 19:44df */     ctx->a = gb_read8(ctx, 0xffe9);
    /* LD E,A */
    /* 19:44e1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:44e2 */     ctx->d = ctx->b;
    /* CALL $2171 */
    /* 19:44e3 */     gb_push16(ctx, 0x44e6);
    ctx->pc = 0x2171;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_44e6:
    /* LDH A,($FF00+$ce) */
    /* 19:44e6 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 19:44e8 */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 19:44ea */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$cd) */
    /* 19:44ec */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 19:44ee */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 19:44f0 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$08 */
    /* 19:44f2 */     ctx->a = 0x08;
    /* CALL $0cc3 */
    /* 19:44f4 */     gb_push16(ctx, 0x44f7);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_44f7:
    /* LD A,$13 */
    /* 19:44f7 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 19:44f9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 19:44fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 19:44ba */
void func_19_44ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44ba: goto loc_44ba;
        case 0x44c0: goto loc_44c0;
        case 0x44c5: goto loc_44c5;
        case 0x44c8: goto loc_44c8;
        case 0x44c9: goto loc_44c9;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_44ba:
    /* LDH A,($FF00+$e7) */
    /* 19:44ba */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:44bc */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 19:44be */     if (!ctx->f_z) {
        ctx->pc = 0x44c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44c0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44c0:
    /* LD A,$20 */
    /* 19:44c0 */     ctx->a = 0x20;
    /* CALL $3ba1 */
    /* 19:44c2 */     gb_push16(ctx, 0x44c5);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44c5:
    /* CALL $3b3b */
    /* 19:44c5 */     gb_push16(ctx, 0x44c8);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44c8:
    /* RET NC */
    /* 19:44c8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x44c9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44c9:
    /* JP $7e83 */
    /* 19:44c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:44cc */
void func_19_44cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44cc: goto loc_44cc;
        case 0x44d1: goto loc_44d1;
        case 0x44d7: goto loc_44d7;
        case 0x44da: goto loc_44da;
        case 0x44e6: goto loc_44e6;
        case 0x44f7: goto loc_44f7;
        default: break;
    }

loc_44cc:
    /* LD A,($dba5) */
    /* 19:44cc */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 19:44cf */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:44d0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44d1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44d1:
    /* LDH A,($FF00+$af) */
    /* 19:44d1 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 19:44d3 */     gb_cp8(ctx, 0xd3);
    /* JR Z,3 */
    /* 19:44d5 */     if (ctx->f_z) {
        ctx->pc = 0x44da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44d7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44d7:
    /* CP $5c */
    /* 19:44d7 */     gb_cp8(ctx, 0x5c);
    /* RET NZ */
    /* 19:44d9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44da:
    /* LD HL,$c2a0 */
    /* 19:44da */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:44dd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:44de */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e9) */
    /* 19:44df */     ctx->a = gb_read8(ctx, 0xffe9);
    /* LD E,A */
    /* 19:44e1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:44e2 */     ctx->d = ctx->b;
    /* CALL $2171 */
    /* 19:44e3 */     gb_push16(ctx, 0x44e6);
    ctx->pc = 0x2171;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_44e6:
    /* LDH A,($FF00+$ce) */
    /* 19:44e6 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 19:44e8 */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 19:44ea */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$cd) */
    /* 19:44ec */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 19:44ee */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 19:44f0 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$08 */
    /* 19:44f2 */     ctx->a = 0x08;
    /* CALL $0cc3 */
    /* 19:44f4 */     gb_push16(ctx, 0x44f7);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_44f7:
    /* LD A,$13 */
    /* 19:44f7 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 19:44f9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 19:44fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 19:451f */
void func_19_451f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x451f: goto loc_451f;
        case 0x452d: goto loc_452d;
        case 0x4562: goto loc_4562;
        case 0x4565: goto loc_4565;
        case 0x4568: goto loc_4568;
        case 0x4570: goto loc_4570;
        case 0x4573: goto loc_4573;
        case 0x4576: goto loc_4576;
        case 0x457e: goto loc_457e;
        case 0x4585: goto loc_4585;
        case 0x4592: goto loc_4592;
        case 0x459f: goto loc_459f;
        case 0x45a0: goto loc_45a0;
        case 0x45a3: goto loc_45a3;
        default: break;
    }

loc_451f:
    /* INC B */
    /* 19:451f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0001 */
    /* 19:4520 */     ctx->bc = 0x0001;
    /* NOP */
    /* 19:4523 */     /* NOP */
    /* LD HL,$c14d */
    /* 19:4524 */     ctx->hl = 0xc14d;
    /* INC (HL) */
    /* 19:4527 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$f0) */
    /* 19:4528 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:452a */     gb_and8(ctx, ctx->a);
    /* JR NZ,53 */
    /* 19:452b */     if (!ctx->f_z) {
        ctx->pc = 0x4562;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x452d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_452d:
    /* LDH A,($FF00+$9e) */
    /* 19:452d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 19:452f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4530 */     ctx->d = ctx->b;
    /* LD HL,$451c */
    /* 19:4531 */     ctx->hl = 0x451c;
    /* ADD HL,DE */
    /* 19:4534 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 19:4535 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 19:4537 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:4538 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:453b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:453c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4520 */
    /* 19:453d */     ctx->hl = 0x4520;
    /* ADD HL,DE */
    /* 19:4540 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 19:4541 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 19:4543 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 19:4544 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:4547 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4548 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 19:4549 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:454c */     gb_add16(ctx, ctx->bc);
    /* SLA (HL) */
    /* 19:454d */     gb_write8(ctx, ctx->hl, gb_sla(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 19:454f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:4552 */     gb_add16(ctx, ctx->bc);
    /* SLA (HL) */
    /* 19:4553 */     gb_write8(ctx, ctx->hl, gb_sla(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c420 */
    /* 19:4555 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:4558 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 19:4559 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD A,$3b */
    /* 19:455b */     ctx->a = 0x3b;
    /* LDH ($FF00+$f2),A */
    /* 19:455d */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 19:455f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4562:
    /* CALL $45b2 */
    /* 19:4562 */     gb_push16(ctx, 0x4565);
    ctx->pc = 0x45b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4565:
    /* CALL $7d5f */
    /* 19:4565 */     gb_push16(ctx, 0x4568);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4568:
    /* LD A,$01 */
    /* 19:4568 */     ctx->a = 0x01;
    /* LD ($c19e),A */
    /* 19:456a */     gb_write8(ctx, 0xc19e, ctx->a);
    /* CALL $3b72 */
    /* 19:456d */     gb_push16(ctx, 0x4570);
    ctx->pc = 0x3b72;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4570:
    /* CALL $7dda */
    /* 19:4570 */     gb_push16(ctx, 0x4573);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4573:
    /* CALL $3b25 */
    /* 19:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x3b25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD HL,$c2a0 */
    /* 19:4576 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:4579 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:457a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:457b */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 19:457c */     if (!ctx->f_z) {
        ctx->pc = 0x45a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x457e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_457e:
    /* LDH A,($FF00+$e7) */
    /* 19:457e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* INC A */
    /* 19:4580 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 19:4581 */     gb_and8(ctx, 0x03);
    /* JR NZ,26 */
    /* 19:4583 */     if (!ctx->f_z) {
        ctx->pc = 0x459f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4585;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4585:
    /* LDH A,($FF00+$ee) */
    /* 19:4585 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 19:4587 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 19:4589 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 19:458b */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$0d */
    /* 19:458d */     ctx->a = 0x0d;
    /* CALL $0cc3 */
    /* 19:458f */     gb_push16(ctx, 0x4592);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4592:
    /* LD HL,$c520 */
    /* 19:4592 */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 19:4595 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 19:4596 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LDH A,($FF00+$f1) */
    /* 19:4598 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD HL,$c590 */
    /* 19:459a */     ctx->hl = 0xc590;
    /* ADD HL,DE */
    /* 19:459d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:459e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x459f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_459f:
    /* RET */
    /* 19:459f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_45a0:
    /* CALL $7e83 */
    /* 19:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LDH A,($FF00+$ee) */
    /* 19:45a3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 19:45a5 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 19:45a7 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 19:45a9 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$d8),A */
    /* 19:45ab */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$05 */
    /* 19:45ad */     ctx->a = 0x05;
    /* JP $0cc3 */
    /* 19:45af */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
}

/* Function at 19:45b2 */
void func_19_45b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45b2: goto loc_45b2;
        default: break;
    }

loc_45b2:
    /* LDH A,($FF00+$f1) */
    /* 19:45b2 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:45b4 */     gb_rla(ctx);
    /* RLA */
    /* 19:45b5 */     gb_rla(ctx);
    /* RLA */
    /* 19:45b6 */     gb_rla(ctx);
    /* AND $f8 */
    /* 19:45b7 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 19:45b9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:45ba */     ctx->d = ctx->b;
    /* LD HL,$44fc */
    /* 19:45bb */     ctx->hl = 0x44fc;
    /* ADD HL,DE */
    /* 19:45be */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 19:45bf */     ctx->c = 0x02;
    /* JP $3cdd */
    /* 19:45c1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 19:45c6 */
void func_19_45c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45c6: goto loc_45c6;
        default: break;
    }

loc_45c6:
    /* LD H,D */
    /* 19:45c6 */     ctx->h = ctx->d;
    /* LD BC,$2162 */
    /* 19:45c7 */     ctx->bc = 0x2162;
    /* LD H,B */
    /* 19:45ca */     ctx->h = ctx->b;
    /* LD HL,$0164 */
    /* 19:45cb */     ctx->hl = 0x0164;
    /* LD H,(HL) */
    /* 19:45ce */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD BC,$2166 */
    /* 19:45cf */     ctx->bc = 0x2166;
    /* LD H,H */
    /* 19:45d2 */     ctx->h = ctx->h;
    /* LD HL,$0168 */
    /* 19:45d3 */     ctx->hl = 0x0168;
    /* LD L,D */
    /* 19:45d6 */     ctx->l = ctx->d;
    /* LD BC,$016c */
    /* 19:45d7 */     ctx->bc = 0x016c;
    /* LD L,(HL) */
    /* 19:45da */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD BC,$216a */
    /* 19:45db */     ctx->bc = 0x216a;
    /* LD L,B */
    /* 19:45de */     ctx->l = ctx->b;
    /* LD HL,$216e */
    /* 19:45df */     ctx->hl = 0x216e;
    /* LD L,H */
    /* 19:45e2 */     ctx->l = ctx->h;
    /* LD HL,$4021 */
    /* 19:45e3 */     ctx->hl = 0x4021;
    /* JP $cb09 */
    /* 19:45e6 */     gb_tick(ctx, 16);
    ctx->pc = 0xcb09; return;
}

/* Function at 19:45e9 */
void func_19_45e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45e9: goto loc_45e9;
        case 0x45f4: goto loc_45f4;
        case 0x45fb: goto loc_45fb;
        case 0x4607: goto loc_4607;
        case 0x460a: goto loc_460a;
        case 0x4610: goto loc_4610;
        case 0x4613: goto loc_4613;
        case 0x4618: goto loc_4618;
        case 0x461b: goto loc_461b;
        case 0x461e: goto loc_461e;
        case 0x4625: goto loc_4625;
        case 0x4629: goto loc_4629;
        case 0x462f: goto loc_462f;
        case 0x4637: goto loc_4637;
        case 0x4638: goto loc_4638;
        case 0x463f: goto loc_463f;
        case 0x4643: goto loc_4643;
        case 0x4648: goto loc_4648;
        case 0x4663: goto loc_4663;
        case 0x4668: goto loc_4668;
        case 0x467b: goto loc_467b;
        case 0x4685: goto loc_4685;
        case 0x468d: goto loc_468d;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_45e9:
    /* OR $cb */
    /* 19:45e9 */     gb_or8(ctx, 0xcb);
    /* CP $fa */
    /* 19:45eb */     gb_cp8(ctx, 0xfa);
    /* LD C,$db */
    /* 19:45ed */     ctx->c = 0xdb;
    /* CP $0e */
    /* 19:45ef */     gb_cp8(ctx, 0x0e);
    /* JP NZ,$7e83 */
    /* 19:45f1 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45f4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_45f4:
    /* LD A,($db7f) */
    /* 19:45f4 */     ctx->a = gb_read8(ctx, 0xdb7f);
    /* AND A */
    /* 19:45f7 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7e83 */
    /* 19:45f8 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45fb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fb:
    /* LD HL,$c200 */
    /* 19:45fb */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:45fe */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 19:45ff */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD DE,$45c4 */
    /* 19:4601 */     ctx->de = 0x45c4;
    /* CALL $3bb7 */
    /* 19:4604 */     gb_push16(ctx, 0x4607);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4607:
    /* CALL $7cf6 */
    /* 19:4607 */     gb_push16(ctx, 0x460a);
    ctx->pc = 0x7cf6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_460a:
    /* LDH A,($FF00+$e7) */
    /* 19:460a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 19:460c */     gb_and8(ctx, 0x3f);
    /* JR NZ,8 */
    /* 19:460e */     if (!ctx->f_z) {
        ctx->pc = 0x4618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4610;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4610:
    /* CALL $7e5c */
    /* 19:4610 */     gb_push16(ctx, 0x4613);
    ctx->pc = 0x7e5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4613:
    /* LD HL,$c380 */
    /* 19:4613 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:4616 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 19:4617 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x4618;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4618:
    /* CALL $7cc4 */
    /* 19:4618 */     gb_push16(ctx, 0x461b);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_461b:
    /* LDH A,($FF00+$f0) */
    /* 19:461b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:461d */     gb_push16(ctx, 0x461e);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_461e:
    /* LD H,$46 */
    /* 19:461e */     ctx->h = 0x46;
    /* SUB B */
    /* 19:4620 */     gb_sub8(ctx, ctx->b);
    /* LD B,(HL) */
    /* 19:4621 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 19:4622 */     ctx->b = ctx->a;
    /* LD B,A */
    /* 19:4623 */     ctx->b = ctx->a;
    /* RST $20 */
    /* 19:4624 */     gb_push16(ctx, 0x4625);
    ctx->pc = 0x20;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4625:
    /* LD B,(HL) */
    /* 19:4625 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* CALL $7d5f */
    /* 19:4626 */     gb_push16(ctx, 0x4629);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4629:
    /* LD E,B */
    /* 19:4629 */     ctx->e = ctx->b;
    /* LDH A,($FF00+$99) */
    /* 19:462a */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 19:462c */     ctx->hl = 0xffef;
    ctx->pc = 0x462f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_462f:
    /* SUB (HL) */
    /* 19:462f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$26 */
    /* 19:4630 */     gb_add8(ctx, 0x26);
    /* CP $4c */
    /* 19:4632 */     gb_cp8(ctx, 0x4c);
    /* CALL $7d1d */
    /* 19:4634 */     gb_push16(ctx, 0x4637);
    ctx->pc = 0x7d1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4637:
    /* RET NC */
    /* 19:4637 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4638;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4638:
    /* LD A,($db7d) */
    /* 19:4638 */     ctx->a = gb_read8(ctx, 0xdb7d);
    /* CP $00 */
    /* 19:463b */     gb_cp8(ctx, 0x00);
    /* JR Z,4 */
    /* 19:463d */     if (ctx->f_z) {
        ctx->pc = 0x4643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x463f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_463f:
    /* CP $0d */
    /* 19:463f */     gb_cp8(ctx, 0x0d);
    /* JR NZ,32 */
    /* 19:4641 */     if (!ctx->f_z) {
        ctx->pc = 0x4663;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4643;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4643:
    /* LD A,$21 */
    /* 19:4643 */     ctx->a = 0x21;
    /* CALL $2373 */
    /* 19:4645 */     gb_push16(ctx, 0x4648);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4648:
    /* JP $3b09 */
    /* 19:4648 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4663:
    /* LD A,$25 */
    /* 19:4663 */     ctx->a = 0x25;
    /* CALL $2373 */
    /* 19:4665 */     gb_push16(ctx, 0x4668);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4668:
    /* LD A,($db7d) */
    /* 19:4668 */     ctx->a = gb_read8(ctx, 0xdb7d);
    /* SLA r */
    /* 19:466b */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 19:466d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 19:466f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:4670 */     ctx->d = 0x00;
    /* LD HL,$4633 */
    /* 19:4672 */     ctx->hl = 0x4633;
    /* ADD HL,DE */
    /* 19:4675 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 19:4676 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 19:4677 */     ctx->d = ctx->h;
    /* LD HL,$dc8a */
    /* 19:4678 */     ctx->hl = 0xdc8a;
    ctx->pc = 0x467b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_467b:
    /* LD A,(DE) */
    /* 19:467b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 19:467c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:467c */     ctx->hl++;
    /* INC DE */
    /* 19:467d */     ctx->de++;
    /* LD A,L */
    /* 19:467e */     ctx->a = ctx->l;
    /* AND $0f */
    /* 19:467f */     gb_and8(ctx, 0x0f);
    /* CP $0e */
    /* 19:4681 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,-10 */
    /* 19:4683 */     if (!ctx->f_z) {
        ctx->pc = 0x467b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4685;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4685:
    /* LD A,$02 */
    /* 19:4685 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 19:4687 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* CALL $3b09 */
    /* 19:468a */     gb_push16(ctx, 0x468d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_468d:
    /* LD (HL),$03 */
    /* 19:468d */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 19:468f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:464b */
void func_19_464b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x462d: goto loc_462d;
        case 0x462e: goto loc_462e;
        case 0x462f: goto loc_462f;
        case 0x4637: goto loc_4637;
        case 0x4638: goto loc_4638;
        case 0x463f: goto loc_463f;
        case 0x4643: goto loc_4643;
        case 0x4648: goto loc_4648;
        case 0x464b: goto loc_464b;
        case 0x4650: goto loc_4650;
        case 0x4654: goto loc_4654;
        case 0x4663: goto loc_4663;
        case 0x4664: goto loc_4664;
        case 0x4668: goto loc_4668;
        case 0x467b: goto loc_467b;
        case 0x4685: goto loc_4685;
        case 0x468d: goto loc_468d;
        case 0x46a2: goto loc_46a2;
        case 0x46a6: goto loc_46a6;
        case 0x46aa: goto loc_46aa;
        case 0x46ae: goto loc_46ae;
        case 0x46b2: goto loc_46b2;
        case 0x46b6: goto loc_46b6;
        case 0x46ba: goto loc_46ba;
        case 0x46be: goto loc_46be;
        case 0x46ce: goto loc_46ce;
        case 0x46e1: goto loc_46e1;
        default: break;
    }

loc_462d:
    /* RST $28 */
    /* 19:462d */     gb_push16(ctx, 0x462e);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462e:
    /* RST $38 */
    /* 19:462e */     gb_push16(ctx, 0x462f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462f:
    /* SUB (HL) */
    /* 19:462f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$26 */
    /* 19:4630 */     gb_add8(ctx, 0x26);
    /* CP $4c */
    /* 19:4632 */     gb_cp8(ctx, 0x4c);
    /* CALL $7d1d */
    /* 19:4634 */     gb_push16(ctx, 0x4637);
    ctx->pc = 0x7d1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4637:
    /* RET NC */
    /* 19:4637 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4638;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4638:
    /* LD A,($db7d) */
    /* 19:4638 */     ctx->a = gb_read8(ctx, 0xdb7d);
    /* CP $00 */
    /* 19:463b */     gb_cp8(ctx, 0x00);
    /* JR Z,4 */
    /* 19:463d */     if (ctx->f_z) {
        ctx->pc = 0x4643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x463f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_463f:
    /* CP $0d */
    /* 19:463f */     gb_cp8(ctx, 0x0d);
    /* JR NZ,32 */
    /* 19:4641 */     if (!ctx->f_z) {
        ctx->pc = 0x4663;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4643;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4643:
    /* LD A,$21 */
    /* 19:4643 */     ctx->a = 0x21;
    /* CALL $2373 */
    /* 19:4645 */     gb_push16(ctx, 0x4648);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4648:
    /* JP $3b09 */
    /* 19:4648 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_464b:
    /* DI */
    /* 19:464b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 19:464c */     ctx->d = ctx->c;
    /* LD H,A */
    /* 19:464d */     ctx->h = ctx->a;
    /* JR Z,-13 */
    /* 19:464e */     if (ctx->f_z) {
        ctx->pc = 0x4643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4650;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4650:
    /* LD D,C */
    /* 19:4650 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 19:4651 */     ctx->h = ctx->a;
    /* JR Z,-39 */
    /* 19:4652 */     if (ctx->f_z) {
        ctx->pc = 0x462d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4654:
    /* LD DE,$10ce */
    /* 19:4654 */     ctx->de = 0x10ce;
    /* RLA */
    /* 19:4657 */     gb_rla(ctx);
    /* INC D */
    /* 19:4658 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($d910),SP */
    /* 19:4659 */     gb_write16(ctx, 0xd910, ctx->sp);
    /* LD DE,$10ce */
    /* 19:465c */     ctx->de = 0x10ce;
    /* DI */
    /* 19:465f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 19:4660 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 19:4661 */     ctx->h = ctx->a;
    /* JR Z,62 */
    /* 19:4662 */     if (ctx->f_z) {
        ctx->pc = 0x46a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4664;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    goto loc_4664; /* fallthrough */
loc_4663:
    /* LD A,$25 */
    /* 19:4663 */     ctx->a = 0x25;
    /* CALL $2373 */
    /* 19:4665 */     gb_push16(ctx, 0x4668);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
    goto loc_4668; /* fallthrough */
loc_4664:
    /* DEC H */
    /* 19:4664 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* CALL $2373 */
    /* 19:4665 */     gb_push16(ctx, 0x4668);
    ctx->pc = 0x2373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4668:
    /* LD A,($db7d) */
    /* 19:4668 */     ctx->a = gb_read8(ctx, 0xdb7d);
    /* SLA r */
    /* 19:466b */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 19:466d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 19:466f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:4670 */     ctx->d = 0x00;
    /* LD HL,$4633 */
    /* 19:4672 */     ctx->hl = 0x4633;
    /* ADD HL,DE */
    /* 19:4675 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 19:4676 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 19:4677 */     ctx->d = ctx->h;
    /* LD HL,$dc8a */
    /* 19:4678 */     ctx->hl = 0xdc8a;
    ctx->pc = 0x467b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_467b:
    /* LD A,(DE) */
    /* 19:467b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 19:467c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:467c */     ctx->hl++;
    /* INC DE */
    /* 19:467d */     ctx->de++;
    /* LD A,L */
    /* 19:467e */     ctx->a = ctx->l;
    /* AND $0f */
    /* 19:467f */     gb_and8(ctx, 0x0f);
    /* CP $0e */
    /* 19:4681 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,-10 */
    /* 19:4683 */     if (!ctx->f_z) {
        ctx->pc = 0x467b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4685;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4685:
    /* LD A,$02 */
    /* 19:4685 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 19:4687 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* CALL $3b09 */
    /* 19:468a */     gb_push16(ctx, 0x468d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_468d:
    /* LD (HL),$03 */
    /* 19:468d */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 19:468f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_46a2:
    /* CP $01 */
    /* 19:46a2 */     gb_cp8(ctx, 0x01);
    /* JR Z,59 */
    /* 19:46a4 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46a6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46a6:
    /* CP $04 */
    /* 19:46a6 */     gb_cp8(ctx, 0x04);
    /* JR Z,55 */
    /* 19:46a8 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46aa:
    /* CP $03 */
    /* 19:46aa */     gb_cp8(ctx, 0x03);
    /* JR Z,51 */
    /* 19:46ac */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46ae:
    /* CP $02 */
    /* 19:46ae */     gb_cp8(ctx, 0x02);
    /* JR Z,47 */
    /* 19:46b0 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46b2:
    /* CP $09 */
    /* 19:46b2 */     gb_cp8(ctx, 0x09);
    /* JR Z,43 */
    /* 19:46b4 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46b6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46b6:
    /* CP $0c */
    /* 19:46b6 */     gb_cp8(ctx, 0x0c);
    /* JR Z,39 */
    /* 19:46b8 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46ba:
    /* CP $05 */
    /* 19:46ba */     gb_cp8(ctx, 0x05);
    /* JR Z,35 */
    /* 19:46bc */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46be:
    /* LD ($db7d),A */
    /* 19:46be */     gb_write8(ctx, 0xdb7d, ctx->a);
    /* LD A,$0d */
    /* 19:46c1 */     ctx->a = 0x0d;
    /* LD ($db00),A */
    /* 19:46c3 */     gb_write8(ctx, 0xdb00, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:46c6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:46c9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:46ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 19:46cb */     gb_push16(ctx, 0x46ce);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_46ce:
    /* LD (HL),$80 */
    /* 19:46ce */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 19:46d0 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 19:46d2 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$10 */
    /* 19:46d5 */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 19:46d7 */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 19:46da */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_46e1:
    /* LD (HL),B */
    /* 19:46e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$27 */
    /* 19:46e2 */     ctx->a = 0x27;
    /* JP $2373 */
    /* 19:46e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
}

/* Function at 19:4690 */
void func_19_4690(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4690: goto loc_4690;
        case 0x4693: goto loc_4693;
        case 0x4696: goto loc_4696;
        case 0x469c: goto loc_469c;
        case 0x46a2: goto loc_46a2;
        case 0x46a6: goto loc_46a6;
        case 0x46aa: goto loc_46aa;
        case 0x46ae: goto loc_46ae;
        case 0x46b2: goto loc_46b2;
        case 0x46b6: goto loc_46b6;
        case 0x46ba: goto loc_46ba;
        case 0x46be: goto loc_46be;
        case 0x46ce: goto loc_46ce;
        case 0x46db: goto loc_46db;
        case 0x46e1: goto loc_46e1;
        default: break;
    }

loc_4690:
    /* CALL $7d5f */
    /* 19:4690 */     gb_push16(ctx, 0x4693);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4693:
    /* CALL $3b09 */
    /* 19:4693 */     gb_push16(ctx, 0x4696);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4696:
    /* LD A,($c177) */
    /* 19:4696 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 19:4699 */     gb_and8(ctx, ctx->a);
    /* JR NZ,63 */
    /* 19:469a */     if (!ctx->f_z) {
        ctx->pc = 0x46db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x469c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_469c:
    /* LD A,($db00) */
    /* 19:469c */     ctx->a = gb_read8(ctx, 0xdb00);
    /* AND A */
    /* 19:469f */     gb_and8(ctx, ctx->a);
    /* JR Z,57 */
    /* 19:46a0 */     if (ctx->f_z) {
        ctx->pc = 0x46db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46a2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46a2:
    /* CP $01 */
    /* 19:46a2 */     gb_cp8(ctx, 0x01);
    /* JR Z,59 */
    /* 19:46a4 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46a6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46a6:
    /* CP $04 */
    /* 19:46a6 */     gb_cp8(ctx, 0x04);
    /* JR Z,55 */
    /* 19:46a8 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46aa:
    /* CP $03 */
    /* 19:46aa */     gb_cp8(ctx, 0x03);
    /* JR Z,51 */
    /* 19:46ac */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46ae:
    /* CP $02 */
    /* 19:46ae */     gb_cp8(ctx, 0x02);
    /* JR Z,47 */
    /* 19:46b0 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46b2:
    /* CP $09 */
    /* 19:46b2 */     gb_cp8(ctx, 0x09);
    /* JR Z,43 */
    /* 19:46b4 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46b6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46b6:
    /* CP $0c */
    /* 19:46b6 */     gb_cp8(ctx, 0x0c);
    /* JR Z,39 */
    /* 19:46b8 */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46ba:
    /* CP $05 */
    /* 19:46ba */     gb_cp8(ctx, 0x05);
    /* JR Z,35 */
    /* 19:46bc */     if (ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46be:
    /* LD ($db7d),A */
    /* 19:46be */     gb_write8(ctx, 0xdb7d, ctx->a);
    /* LD A,$0d */
    /* 19:46c1 */     ctx->a = 0x0d;
    /* LD ($db00),A */
    /* 19:46c3 */     gb_write8(ctx, 0xdb00, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:46c6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:46c9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:46ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 19:46cb */     gb_push16(ctx, 0x46ce);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_46ce:
    /* LD (HL),$80 */
    /* 19:46ce */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 19:46d0 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 19:46d2 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$10 */
    /* 19:46d5 */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 19:46d7 */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 19:46da */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_46db:
    /* LD (HL),B */
    /* 19:46db */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$23 */
    /* 19:46dc */     ctx->a = 0x23;
    /* JP $2373 */
    /* 19:46de */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
loc_46e1:
    /* LD (HL),B */
    /* 19:46e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$27 */
    /* 19:46e2 */     ctx->a = 0x27;
    /* JP $2373 */
    /* 19:46e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
}

/* Function at 19:46df */
void func_19_46df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46df: goto loc_46df;
        case 0x46e1: goto loc_46e1;
        default: break;
    }

loc_46df:
    /* LD (HL),E */
    /* 19:46df */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC HL */
    /* 19:46e0 */     ctx->hl++;
    ctx->pc = 0x46e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46e1:
    /* LD (HL),B */
    /* 19:46e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$27 */
    /* 19:46e2 */     ctx->a = 0x27;
    /* JP $2373 */
    /* 19:46e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
}

/* Function at 19:46e7 */
void func_19_46e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46e7: goto loc_46e7;
        case 0x46ea: goto loc_46ea;
        case 0x46ed: goto loc_46ed;
        case 0x46f5: goto loc_46f5;
        case 0x46fb: goto loc_46fb;
        case 0x4700: goto loc_4700;
        case 0x4707: goto loc_4707;
        case 0x4718: goto loc_4718;
        case 0x4725: goto loc_4725;
        default: break;
    }

loc_46e7:
    /* CALL $7d5f */
    /* 19:46e7 */     gb_push16(ctx, 0x46ea);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46ea:
    /* CALL $3b09 */
    /* 19:46ea */     gb_push16(ctx, 0x46ed);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46ed:
    /* LD (HL),$02 */
    /* 19:46ed */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,($c177) */
    /* 19:46ef */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 19:46f2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,48 */
    /* 19:46f3 */     if (!ctx->f_z) {
        ctx->pc = 0x4725;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46f5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_46f5:
    /* LD HL,$db00 */
    /* 19:46f5 */     ctx->hl = 0xdb00;
    /* LD DE,$0000 */
    /* 19:46f8 */     ctx->de = 0x0000;
    ctx->pc = 0x46fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_46fb:
    /* LD A,(HL) */
    /* 19:46fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0d */
    /* 19:46fc */     gb_cp8(ctx, 0x0d);
    /* JR Z,7 */
    /* 19:46fe */     if (ctx->f_z) {
        ctx->pc = 0x4707;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4700;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4700:
    /* INC HL */
    /* 19:4700 */     ctx->hl++;
    /* INC E */
    /* 19:4701 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 19:4702 */     ctx->a = ctx->e;
    /* CP $0c */
    /* 19:4703 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,-12 */
    /* 19:4705 */     if (!ctx->f_z) {
        ctx->pc = 0x46fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4707;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4707:
    /* LD A,($db7d) */
    /* 19:4707 */     ctx->a = gb_read8(ctx, 0xdb7d);
    /* LD (HL),A */
    /* 19:470a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:470b */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:470e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:470f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$0d */
    /* 19:4710 */     ctx->a = 0x0d;
    /* LD ($db7d),A */
    /* 19:4712 */     gb_write8(ctx, 0xdb7d, ctx->a);
    /* CALL $0c01 */
    /* 19:4715 */     gb_push16(ctx, 0x4718);
    ctx->pc = 0xc01;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4718:
    /* LD (HL),$80 */
    /* 19:4718 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 19:471a */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 19:471c */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$10 */
    /* 19:471f */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 19:4721 */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 19:4724 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_4725:
    /* LD (HL),B */
    /* 19:4725 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$23 */
    /* 19:4726 */     ctx->a = 0x23;
    /* JP $2373 */
    /* 19:4728 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
}

/* Function at 19:4729 */
void func_19_4729(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4729: goto loc_4729;
        case 0x474a: goto loc_474a;
        case 0x474c: goto loc_474c;
        case 0x4753: goto loc_4753;
        case 0x4755: goto loc_4755;
        case 0x4759: goto loc_4759;
        case 0x4765: goto loc_4765;
        case 0x4767: goto loc_4767;
        case 0x476a: goto loc_476a;
        case 0x4786: goto loc_4786;
        case 0x4793: goto loc_4793;
        default: break;
    }

loc_4729:
    /* LD (HL),E */
    /* 19:4729 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC HL */
    /* 19:472a */     ctx->hl++;
    /* NOP */
    /* 19:472b */     /* NOP */
    /* RLA */
    /* 19:472c */     gb_rla(ctx);
    /* ADD A,H */
    /* 19:472d */     gb_add8(ctx, ctx->h);
    /* RLA */
    /* 19:472e */     gb_rla(ctx);
    /* ADD A,B */
    /* 19:472f */     gb_add8(ctx, ctx->b);
    /* RLA */
    /* 19:4730 */     gb_rla(ctx);
    /* ADD A,D */
    /* 19:4731 */     gb_add8(ctx, ctx->d);
    /* RLA */
    /* 19:4732 */     gb_rla(ctx);
    /* ADD A,(HL) */
    /* 19:4733 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RLA */
    /* 19:4734 */     gb_rla(ctx);
    /* ADC A,B */
    /* 19:4735 */     gb_adc8(ctx, ctx->b);
    /* RLA */
    /* 19:4736 */     gb_rla(ctx);
    /* ADC A,D */
    /* 19:4737 */     gb_adc8(ctx, ctx->d);
    /* INC D */
    /* 19:4738 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADC A,H */
    /* 19:4739 */     gb_adc8(ctx, ctx->h);
    /* INC D */
    /* 19:473a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* SBC A,B */
    /* 19:473b */     gb_sbc8(ctx, ctx->b);
    /* RLA */
    /* 19:473c */     gb_rla(ctx);
    /* SUB B */
    /* 19:473d */     gb_sub8(ctx, ctx->b);
    /* RLA */
    /* 19:473e */     gb_rla(ctx);
    /* SUB D */
    /* 19:473f */     gb_sub8(ctx, ctx->d);
    /* RLA */
    /* 19:4740 */     gb_rla(ctx);
    /* SUB (HL) */
    /* 19:4741 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* RLA */
    /* 19:4742 */     gb_rla(ctx);
    /* ADC A,(HL) */
    /* 19:4743 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RLA */
    /* 19:4744 */     gb_rla(ctx);
    /* AND H */
    /* 19:4745 */     gb_and8(ctx, ctx->h);
    /* INC D */
    /* 19:4746 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CALL $0c01 */
    /* 19:4747 */     gb_push16(ctx, 0x474a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_474a:
    /* JR NZ,9 */
    /* 19:474a */     if (!ctx->f_z) {
        ctx->pc = 0x4755;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x474c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_474c:
    /* XOR A */
    /* 19:474c */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:474d */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 19:4750 */     gb_push16(ctx, 0x4753);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4753:
    /* LD (HL),B */
    /* 19:4753 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:4754 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4755:
    /* CP $08 */
    /* 19:4755 */     gb_cp8(ctx, 0x08);
    /* JR NZ,17 */
    /* 19:4757 */     if (!ctx->f_z) {
        ctx->pc = 0x476a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4759;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4759:
    /* DEC (HL) */
    /* 19:4759 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2b0 */
    /* 19:475a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:475d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:475e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0d */
    /* 19:475f */     gb_cp8(ctx, 0x0d);
    /* LD A,$24 */
    /* 19:4761 */     ctx->a = 0x24;
    /* JR Z,2 */
    /* 19:4763 */     if (ctx->f_z) {
        ctx->pc = 0x4767;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4765;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4765:
    /* LD A,$26 */
    /* 19:4765 */     ctx->a = 0x26;
    ctx->pc = 0x4767;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4767:
    /* CALL $2373 */
    /* 19:4767 */     gb_push16(ctx, 0x476a);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_476a:
    /* LDH A,($FF00+$98) */
    /* 19:476a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$ee),A */
    /* 19:476c */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 19:476e */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $0c */
    /* 19:4770 */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$ec),A */
    /* 19:4772 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 19:4774 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 19:4776 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:4779 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:477a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$6c */
    /* 19:477b */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 19:477d */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 19:477f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4781 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0cab */
    /* 19:4783 */     gb_push16(ctx, 0x4786);
    ctx->pc = 0xcab;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_4786:
    /* LD HL,$c2b0 */
    /* 19:4786 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:4789 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:478a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 19:478b */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$472b */
    /* 19:478d */     ctx->de = 0x472b;
    /* CALL $3c6e */
    /* 19:4790 */     gb_push16(ctx, 0x4793);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4793:
    /* JP $3d81 */
    /* 19:4793 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 19:47c9 */
void func_19_47c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47c9: goto loc_47c9;
        case 0x47cc: goto loc_47cc;
        case 0x47cf: goto loc_47cf;
        case 0x47d8: goto loc_47d8;
        case 0x47e2: goto loc_47e2;
        case 0x47e8: goto loc_47e8;
        case 0x47eb: goto loc_47eb;
        case 0x47f0: goto loc_47f0;
        case 0x47f5: goto loc_47f5;
        case 0x4818: goto loc_4818;
        case 0x481b: goto loc_481b;
        default: break;
    }

loc_47c9:
    /* CALL $7d5f */
    /* 19:47c9 */     gb_push16(ctx, 0x47cc);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47cc:
    /* CALL $7d90 */
    /* 19:47cc */     gb_push16(ctx, 0x47cf);
    ctx->pc = 0x7d90;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47cf:
    /* LD HL,$c430 */
    /* 19:47cf */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 19:47d2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 19:47d3 */     gb_write8(ctx, ctx->hl, 0x48);
    /* CALL $7e5c */
    /* 19:47d5 */     gb_push16(ctx, 0x47d8);
    ctx->pc = 0x7e5c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_47d8:
    /* LD HL,$c380 */
    /* 19:47d8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:47db */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:47dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 19:47dd */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 19:47df */     gb_cp8(ctx, ctx->e);
    /* JR NZ,6 */
    /* 19:47e0 */     if (!ctx->f_z) {
        ctx->pc = 0x47e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47e2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_47e2:
    /* LD HL,$c430 */
    /* 19:47e2 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 19:47e5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 19:47e6 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x47e8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_47e8:
    /* CALL $3b30 */
    /* 19:47e8 */     gb_push16(ctx, 0x47eb);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47eb:
    /* LD A,($c133) */
    /* 19:47eb */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND A */
    /* 19:47ee */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:47ef */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47f0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47f0:
    /* LDH A,($FF00+$cb) */
    /* 19:47f0 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $0f */
    /* 19:47f2 */     gb_and8(ctx, 0x0f);
    /* RET Z */
    /* 19:47f4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x47f5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47f5:
    /* AND $03 */
    /* 19:47f5 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:47f7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:47f8 */     ctx->d = ctx->b;
    /* LD HL,$47b6 */
    /* 19:47f9 */     ctx->hl = 0x47b6;
    /* ADD HL,DE */
    /* 19:47fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:47fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:47fe */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:4801 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4802 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$cb) */
    /* 19:4803 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* RRA */
    /* 19:4805 */     gb_rra(ctx);
    /* RRA */
    /* 19:4806 */     gb_rra(ctx);
    /* AND $03 */
    /* 19:4807 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:4809 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:480a */     ctx->d = ctx->b;
    /* LD HL,$47b9 */
    /* 19:480b */     ctx->hl = 0x47b9;
    /* ADD HL,DE */
    /* 19:480e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:480f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:4810 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:4813 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4814 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7dda */
    /* 19:4815 */     gb_push16(ctx, 0x4818);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_4818:
    /* CALL $3b1a */
    /* 19:4818 */     gb_push16(ctx, 0x481b);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_481b:
    /* LDH A,($FF00+$9e) */
    /* 19:481b */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 19:481d */     gb_xor8(ctx, 0x01);
    /* LD HL,$c380 */
    /* 19:481f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:4822 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4823 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RLA */
    /* 19:4824 */     gb_rla(ctx);
    /* AND $06 */
    /* 19:4825 */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:4827 */     ctx->e = ctx->a;
    /* LD HL,$c3d0 */
    /* 19:4828 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:482b */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:482c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:482d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 19:482e */     gb_rra(ctx);
    /* RRA */
    /* 19:482f */     gb_rra(ctx);
    /* RRA */
    /* 19:4830 */     gb_rra(ctx);
    /* RRA */
    /* 19:4831 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:4832 */     gb_and8(ctx, 0x01);
    /* OR E */
    /* 19:4834 */     gb_or8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:4835 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:4838 */
void func_19_4838(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4838: goto loc_4838;
        case 0x484a: goto loc_484a;
        case 0x484d: goto loc_484d;
        case 0x484f: goto loc_484f;
        case 0x4853: goto loc_4853;
        case 0x485c: goto loc_485c;
        case 0x4869: goto loc_4869;
        case 0x4870: goto loc_4870;
        case 0x4875: goto loc_4875;
        case 0x4878: goto loc_4878;
        case 0x487e: goto loc_487e;
        case 0x4881: goto loc_4881;
        case 0x4887: goto loc_4887;
        case 0x488e: goto loc_488e;
        case 0x4890: goto loc_4890;
        default: break;
    }

loc_4838:
    /* LD (BC),A */
    /* 19:4838 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD DE,$30c0 */
    /* 19:4839 */     ctx->de = 0x30c0;
    /* INC D */
    /* 19:483c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (BC),A */
    /* 19:483d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD DE,$50c1 */
    /* 19:483e */     ctx->de = 0x50c1;
    /* INC D */
    /* 19:4841 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (BC),A */
    /* 19:4842 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 19:4843 */     gb_rrca(ctx);
    /* PUSH AF */
    /* 19:4844 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB H */
    /* 19:4845 */     gb_sub8(ctx, ctx->h);
    /* LD D,D */
    /* 19:4846 */     ctx->d = ctx->d;
    /* CALL $7d5f */
    /* 19:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* CALL $0c01 */
    /* 19:484a */     gb_push16(ctx, 0x484d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_484d:
    /* JR Z,26 */
    /* 19:484d */     if (ctx->f_z) {
        ctx->pc = 0x4869;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x484f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_484f:
    /* CP $01 */
    /* 19:484f */     gb_cp8(ctx, 0x01);
    /* JR NZ,9 */
    /* 19:4851 */     if (!ctx->f_z) {
        ctx->pc = 0x485c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4853:
    /* LD A,($c11c) */
    /* 19:4853 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* LD ($d463),A */
    /* 19:4856 */     gb_write8(ctx, 0xd463, ctx->a);
    /* CALL $4891 */
    /* 19:4859 */     gb_push16(ctx, 0x485c);
    ctx->pc = 0x4891;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_485c:
    /* LD A,$02 */
    /* 19:485c */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:485e */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4860 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$04 */
    /* 19:4863 */     ctx->a = 0x04;
    /* LD ($c13b),A */
    /* 19:4865 */     gb_write8(ctx, 0xc13b, ctx->a);
    /* RET */
    /* 19:4868 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_4869:
    /* LD A,($c11c) */
    /* 19:4869 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $01 */
    /* 19:486c */     gb_cp8(ctx, 0x01);
    /* JR NZ,32 */
    /* 19:486e */     if (!ctx->f_z) {
        ctx->pc = 0x4890;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4870;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4870:
    /* LDH A,($FF00+$9c) */
    /* 19:4870 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* AND A */
    /* 19:4872 */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 19:4873 */     if (ctx->f_z) {
        ctx->pc = 0x4890;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4875;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4875:
    /* CALL $7e2d */
    /* 19:4875 */     gb_push16(ctx, 0x4878);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4878:
    /* ADD A,$0c */
    /* 19:4878 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 19:487a */     gb_cp8(ctx, 0x18);
    /* JR NC,18 */
    /* 19:487c */     if (!ctx->f_c) {
        ctx->pc = 0x4890;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x487e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_487e:
    /* CALL $7e3d */
    /* 19:487e */     gb_push16(ctx, 0x4881);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4881:
    /* ADD A,$0c */
    /* 19:4881 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 19:4883 */     gb_cp8(ctx, 0x18);
    /* JR NC,9 */
    /* 19:4885 */     if (!ctx->f_c) {
        ctx->pc = 0x4890;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4887;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4887:
    /* XOR A */
    /* 19:4887 */     gb_xor8(ctx, ctx->a);
    /* LD ($c166),A */
    /* 19:4888 */     gb_write8(ctx, 0xc166, ctx->a);
    /* CALL $0c01 */
    /* 19:488b */     gb_push16(ctx, 0x488e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_488e:
    /* LD (HL),$10 */
    /* 19:488e */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x4890;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4890:
    /* RET */
    /* 19:4890 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4891 */
void func_19_4891(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4891: goto loc_4891;
        case 0x489a: goto loc_489a;
        case 0x48a3: goto loc_48a3;
        case 0x48a6: goto loc_48a6;
        case 0x48ac: goto loc_48ac;
        case 0x48b2: goto loc_48b2;
        case 0x48b6: goto loc_48b6;
        default: break;
    }

loc_4891:
    /* LD DE,$4842 */
    /* 19:4891 */     ctx->de = 0x4842;
    /* LDH A,($FF00+$f6) */
    /* 19:4894 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $ea */
    /* 19:4896 */     gb_cp8(ctx, 0xea);
    /* JR Z,12 */
    /* 19:4898 */     if (ctx->f_z) {
        ctx->pc = 0x48a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x489a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_489a:
    /* LD DE,$4838 */
    /* 19:489a */     ctx->de = 0x4838;
    /* LDH A,($FF00+$98) */
    /* 19:489d */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $30 */
    /* 19:489f */     gb_cp8(ctx, 0x30);
    /* JR C,3 */
    /* 19:48a1 */     if (ctx->f_c) {
        ctx->pc = 0x48a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x48a3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48a3:
    /* LD DE,$483d */
    /* 19:48a3 */     ctx->de = 0x483d;
    ctx->pc = 0x48a6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48a6:
    /* LD HL,$d401 */
    /* 19:48a6 */     ctx->hl = 0xd401;
    /* PUSH BC */
    /* 19:48a9 */     gb_push16(ctx, ctx->bc);
    /* LD C,$05 */
    /* 19:48aa */     ctx->c = 0x05;
    ctx->pc = 0x48ac;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_48ac:
    /* LD A,(DE) */
    /* 19:48ac */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 19:48ad */     ctx->de++;
    /* LD (HL+),A */
    /* 19:48ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:48ae */     ctx->hl++;
    /* DEC C */
    /* 19:48af */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 19:48b0 */     if (!ctx->f_z) {
        ctx->pc = 0x48ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48b2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_48b2:
    /* POP BC */
    /* 19:48b2 */     ctx->bc = gb_pop16(ctx);
    /* CALL $7e83 */
    /* 19:48b3 */     gb_push16(ctx, 0x48b6);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_48b6:
    /* LDH A,($FF00+$98) */
    /* 19:48b6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 19:48b8 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 19:48ba */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 19:48bc */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 19:48bd */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 19:48bf */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 19:48c1 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 19:48c3 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 19:48c4 */     gb_write8(ctx, 0xd416, ctx->a);
    /* JP $0c7f */
    /* 19:48c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c7f; return;
}

/* Function at 19:48cb */
void func_19_48cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48cb: goto loc_48cb;
        case 0x48e8: goto loc_48e8;
        case 0x48ee: goto loc_48ee;
        case 0x48f4: goto loc_48f4;
        case 0x48f7: goto loc_48f7;
        case 0x48fa: goto loc_48fa;
        case 0x48fd: goto loc_48fd;
        case 0x490e: goto loc_490e;
        case 0x4914: goto loc_4914;
        case 0x491a: goto loc_491a;
        case 0x4930: goto loc_4930;
        case 0x4931: goto loc_4931;
        case 0x493c: goto loc_493c;
        case 0x4942: goto loc_4942;
        case 0x4945: goto loc_4945;
        case 0x4947: goto loc_4947;
        case 0x494a: goto loc_494a;
        case 0x4952: goto loc_4952;
        case 0x4956: goto loc_4956;
        case 0x4959: goto loc_4959;
        case 0x4961: goto loc_4961;
        case 0x4963: goto loc_4963;
        case 0x4969: goto loc_4969;
        case 0x496c: goto loc_496c;
        case 0x496e: goto loc_496e;
        case 0x4976: goto loc_4976;
        case 0x497b: goto loc_497b;
        case 0x497d: goto loc_497d;
        case 0x4980: goto loc_4980;
        case 0x4985: goto loc_4985;
        case 0x4988: goto loc_4988;
        default: break;
    }

loc_48cb:
    /* LD BC,$015a */
    /* 19:48cb */     ctx->bc = 0x015a;
    /* LD E,B */
    /* 19:48ce */     ctx->e = ctx->b;
    /* LD BC,$015c */
    /* 19:48cf */     ctx->bc = 0x015c;
    /* LD E,D */
    /* 19:48d2 */     ctx->e = ctx->d;
    /* LD HL,$2158 */
    /* 19:48d3 */     ctx->hl = 0x2158;
    /* LD E,H */
    /* 19:48d6 */     ctx->e = ctx->h;
    /* LD HL,$2158 */
    /* 19:48d7 */     ctx->hl = 0x2158;
    /* LD HL,$c360 */
    /* 19:48da */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 19:48dd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$4c */
    /* 19:48de */     gb_write8(ctx, ctx->hl, 0x4c);
    /* LD HL,$c380 */
    /* 19:48e0 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:48e3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:48e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:48e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 19:48e6 */     if (!ctx->f_z) {
        ctx->pc = 0x48ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48e8;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_48e8:
    /* LDH A,($FF00+$f1) */
    /* 19:48e8 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,$02 */
    /* 19:48ea */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$f1),A */
    /* 19:48ec */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x48ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48ee:
    /* LD DE,$48ca */
    /* 19:48ee */     ctx->de = 0x48ca;
    /* CALL $3bb7 */
    /* 19:48f1 */     gb_push16(ctx, 0x48f4);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_48f4:
    /* CALL $7d5f */
    /* 19:48f4 */     gb_push16(ctx, 0x48f7);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48f7:
    /* CALL $0c52 */
    /* 19:48f7 */     gb_push16(ctx, 0x48fa);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48fa:
    /* CALL $7e13 */
    /* 19:48fa */     gb_push16(ctx, 0x48fd);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48fd:
    /* LD HL,$c320 */
    /* 19:48fd */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:4900 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:4901 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 19:4902 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 19:4903 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:4906 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4907 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:4908 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 19:490a */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 19:490c */     if (ctx->f_z) {
        ctx->pc = 0x4914;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x490e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_490e:
    /* LD (HL),B */
    /* 19:490e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 19:490f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:4912 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:4913 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4914;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4914:
    /* LD A,($c3c8) */
    /* 19:4914 */     ctx->a = gb_read8(ctx, 0xc3c8);
    /* AND A */
    /* 19:4917 */     gb_and8(ctx, ctx->a);
    /* JR Z,45 */
    /* 19:4918 */     if (ctx->f_z) {
        ctx->pc = 0x4947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x491a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_491a:
    /* LD HL,$c340 */
    /* 19:491a */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:491d */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 19:491e */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* LD A,($c50f) */
    /* 19:4920 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 19:4923 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4924 */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 19:4925 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4928 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 19:4929 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD E,$00 */
    /* 19:492b */     ctx->e = 0x00;
    /* CP (HL) */
    /* 19:492d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,1 */
    /* 19:492e */     if (ctx->f_c) {
        ctx->pc = 0x4931;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4930;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_4930:
    /* INC E */
    /* 19:4930 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4931;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4931:
    /* LD HL,$c380 */
    /* 19:4931 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:4934 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 19:4935 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LDH A,($FF00+$e7) */
    /* 19:4936 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 19:4938 */     gb_and8(ctx, 0x3f);
    /* JR NZ,6 */
    /* 19:493a */     if (!ctx->f_z) {
        ctx->pc = 0x4942;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x493c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_493c:
    /* LD HL,$c320 */
    /* 19:493c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:493f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 19:4940 */     gb_write8(ctx, ctx->hl, 0x0c);
    ctx->pc = 0x4942;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4942:
    /* CALL $49fd */
    /* 19:4942 */     gb_push16(ctx, 0x4945);
    ctx->pc = 0x49fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4945:
    /* JR 3 */
    /* 19:4945 */     gb_tick(ctx, 12);
    ctx->pc = 0x494a; return;
loc_4947:
    /* CALL $3b67 */
    /* 19:4947 */     gb_push16(ctx, 0x494a);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_494a:
    /* LD HL,$c420 */
    /* 19:494a */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:494d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:494e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:494f */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 19:4950 */     if (ctx->f_z) {
        ctx->pc = 0x4963;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4952;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4952:
    /* CP $08 */
    /* 19:4952 */     gb_cp8(ctx, 0x08);
    /* JR NZ,13 */
    /* 19:4954 */     if (!ctx->f_z) {
        ctx->pc = 0x4963;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4956;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4956:
    /* CALL $3b09 */
    /* 19:4956 */     gb_push16(ctx, 0x4959);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4959:
    /* LD A,$02 */
    /* 19:4959 */     ctx->a = 0x02;
    /* LD (HL),A */
    /* 19:495b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f0),A */
    /* 19:495c */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $0c01 */
    /* 19:495e */     gb_push16(ctx, 0x4961);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4961:
    /* LD (HL),$10 */
    /* 19:4961 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x4963;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4963:
    /* LDH A,($FF00+$f0) */
    /* 19:4963 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 19:4965 */     gb_cp8(ctx, 0x02);
    /* JR NC,23 */
    /* 19:4967 */     if (!ctx->f_c) {
        ctx->pc = 0x4980;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4969;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4969:
    /* CALL $7d12 */
    /* 19:4969 */     gb_push16(ctx, 0x496c);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_496c:
    /* JR NC,18 */
    /* 19:496c */     if (!ctx->f_c) {
        ctx->pc = 0x4980;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x496e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_496e:
    /* LD A,($c3c8) */
    /* 19:496e */     ctx->a = gb_read8(ctx, 0xc3c8);
    /* AND A */
    /* 19:4971 */     gb_and8(ctx, ctx->a);
    /* LD A,$20 */
    /* 19:4972 */     ctx->a = 0x20;
    /* JR Z,7 */
    /* 19:4974 */     if (ctx->f_z) {
        ctx->pc = 0x497d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4976;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4976:
    /* LD A,$96 */
    /* 19:4976 */     ctx->a = 0x96;
    /* CALL $236a */
    /* 19:4978 */     gb_push16(ctx, 0x497b);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_497b:
    /* JR 3 */
    /* 19:497b */     gb_tick(ctx, 12);
    ctx->pc = 0x4980; return;
loc_497d:
    /* CALL $237c */
    /* 19:497d */     gb_push16(ctx, 0x4980);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4980:
    /* LD A,($c3c8) */
    /* 19:4980 */     ctx->a = gb_read8(ctx, 0xc3c8);
    /* AND A */
    /* 19:4983 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:4984 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4985;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4985:
    /* LDH A,($FF00+$f0) */
    /* 19:4985 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4987 */     gb_push16(ctx, 0x4988);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4988:
    /* SBC A,B */
    /* 19:4988 */     gb_sbc8(ctx, ctx->b);
    /* LD C,C */
    /* 19:4989 */     ctx->c = ctx->c;
    ctx->pc = 0x498a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x498a in bank 25 */
    return;
}

/* Function at 19:4995 */
void func_19_4995(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4995: goto loc_4995;
        case 0x499c: goto loc_499c;
        case 0x499f: goto loc_499f;
        case 0x49a1: goto loc_49a1;
        case 0x49a4: goto loc_49a4;
        case 0x49bd: goto loc_49bd;
        case 0x49cd: goto loc_49cd;
        case 0x49d0: goto loc_49d0;
        case 0x49d8: goto loc_49d8;
        case 0x49fd: goto loc_49fd;
        default: break;
    }

loc_4995:
    /* LD HL,SP+-12 */
    /* 19:4995 */     gb_ld_hl_sp_n(ctx, -12);
    /* LD HL,SP+-81 */
    /* 19:4997 */     gb_ld_hl_sp_n(ctx, -81);
    /* CALL $3b03 */
    /* 19:4999 */     gb_push16(ctx, 0x499c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_499c:
    /* CALL $0c01 */
    /* 19:499c */     gb_push16(ctx, 0x499f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_499f:
    /* JR NZ,55 */
    /* 19:499f */     if (!ctx->f_z) {
        ctx->pc = 0x49d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49a1:
    /* CALL $2804 */
    /* 19:49a1 */     gb_push16(ctx, 0x49a4);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49a4:
    /* AND $07 */
    /* 19:49a4 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:49a6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:49a7 */     ctx->d = ctx->b;
    /* LD HL,$4990 */
    /* 19:49a8 */     ctx->hl = 0x4990;
    /* ADD HL,DE */
    /* 19:49ab */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:49ac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:49ad */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:49b0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:49b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 19:49b2 */     ctx->a = ctx->e;
    /* AND $04 */
    /* 19:49b3 */     gb_and8(ctx, 0x04);
    /* LD HL,$c380 */
    /* 19:49b5 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:49b8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:49b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 19:49ba */     gb_push16(ctx, 0x49bd);
    ctx->pc = 0x2804;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_49bd:
    /* AND $07 */
    /* 19:49bd */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:49bf */     ctx->e = ctx->a;
    /* LD HL,$4990 */
    /* 19:49c0 */     ctx->hl = 0x4990;
    /* ADD HL,DE */
    /* 19:49c3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:49c4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:49c5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:49c8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:49c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 19:49ca */     gb_push16(ctx, 0x49cd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_49cd:
    /* CALL $2804 */
    /* 19:49cd */     gb_push16(ctx, 0x49d0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49d0:
    /* AND $1f */
    /* 19:49d0 */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 19:49d2 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 19:49d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 19:49d5 */     gb_push16(ctx, 0x49d8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_49d8:
    /* JP $49fd */
    /* 19:49d8 */     gb_tick(ctx, 16);
    ctx->pc = 0x49fd; return;
loc_49fd:
    /* LDH A,($FF00+$e7) */
    /* 19:49fd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:49ff */     gb_rra(ctx);
    /* RRA */
    /* 19:4a00 */     gb_rra(ctx);
    /* RRA */
    /* 19:4a01 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:4a02 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 19:4a04 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:49db */
void func_19_49db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49db: goto loc_49db;
        case 0x49de: goto loc_49de;
        case 0x49e1: goto loc_49e1;
        case 0x49e6: goto loc_49e6;
        case 0x49e9: goto loc_49e9;
        case 0x49eb: goto loc_49eb;
        case 0x49f0: goto loc_49f0;
        case 0x49f2: goto loc_49f2;
        case 0x49fd: goto loc_49fd;
        default: break;
    }

loc_49db:
    /* CALL $7dda */
    /* 19:49db */     gb_push16(ctx, 0x49de);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49de:
    /* CALL $3b1a */
    /* 19:49de */     gb_push16(ctx, 0x49e1);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49e1:
    /* LDH A,($FF00+$e8) */
    /* 19:49e1 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 19:49e3 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 19:49e4 */     if (ctx->f_z) {
        ctx->pc = 0x49fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49e6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_49e6:
    /* CALL $0c01 */
    /* 19:49e6 */     gb_push16(ctx, 0x49e9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49e9:
    /* JR NZ,7 */
    /* 19:49e9 */     if (!ctx->f_z) {
        ctx->pc = 0x49f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49eb:
    /* LD (HL),$30 */
    /* 19:49eb */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 19:49ed */     gb_push16(ctx, 0x49f0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_49f0:
    /* LD (HL),B */
    /* 19:49f0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:49f1 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_49f2:
    /* LD HL,$c320 */
    /* 19:49f2 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:49f5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 19:49f6 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c310 */
    /* 19:49f8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:49fb */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:49fc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x49fd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_49fd:
    /* LDH A,($FF00+$e7) */
    /* 19:49fd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:49ff */     gb_rra(ctx);
    /* RRA */
    /* 19:4a00 */     gb_rra(ctx);
    /* RRA */
    /* 19:4a01 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:4a02 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 19:4a04 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:4a07 */
void func_19_4a07(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a07: goto loc_4a07;
        case 0x4a0a: goto loc_4a0a;
        case 0x4a0c: goto loc_4a0c;
        case 0x4a0f: goto loc_4a0f;
        case 0x4a14: goto loc_4a14;
        case 0x4a1d: goto loc_4a1d;
        case 0x4a23: goto loc_4a23;
        default: break;
    }

loc_4a07:
    /* CALL $0c01 */
    /* 19:4a07 */     gb_push16(ctx, 0x4a0a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a0a:
    /* JR NZ,23 */
    /* 19:4a0a */     if (!ctx->f_z) {
        ctx->pc = 0x4a23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a0c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a0c:
    /* CALL $3b09 */
    /* 19:4a0c */     gb_push16(ctx, 0x4a0f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a0f:
    /* LD A,$24 */
    /* 19:4a0f */     ctx->a = 0x24;
    /* CALL $3ba1 */
    /* 19:4a11 */     gb_push16(ctx, 0x4a14);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4a14:
    /* LD HL,$c320 */
    /* 19:4a14 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:4a17 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 19:4a18 */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $7e2d */
    /* 19:4a1a */     gb_push16(ctx, 0x4a1d);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4a1d:
    /* LD HL,$c380 */
    /* 19:4a1d */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:4a20 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 19:4a21 */     ctx->a = ctx->e;
    /* LD (HL),A */
    /* 19:4a22 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4a23;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a23:
    /* LDH A,($FF00+$e7) */
    /* 19:4a23 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:4a25 */     gb_rra(ctx);
    /* RRA */
    /* 19:4a26 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:4a27 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 19:4a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:4a2c */
void func_19_4a2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a2c: goto loc_4a2c;
        case 0x4a2f: goto loc_4a2f;
        case 0x4a32: goto loc_4a32;
        case 0x4a3b: goto loc_4a3b;
        case 0x4a46: goto loc_4a46;
        case 0x4a49: goto loc_4a49;
        case 0x4a4d: goto loc_4a4d;
        case 0x4a4f: goto loc_4a4f;
        default: break;
    }

loc_4a2c:
    /* CALL $7dda */
    /* 19:4a2c */     gb_push16(ctx, 0x4a2f);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a2f:
    /* CALL $3b1a */
    /* 19:4a2f */     gb_push16(ctx, 0x4a32);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a32:
    /* LD HL,$c340 */
    /* 19:4a32 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:4a35 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$52 */
    /* 19:4a36 */     gb_write8(ctx, ctx->hl, 0x52);
    /* CALL $3b3b */
    /* 19:4a38 */     gb_push16(ctx, 0x4a3b);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4a3b:
    /* LD HL,$c340 */
    /* 19:4a3b */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:4a3e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$92 */
    /* 19:4a3f */     gb_write8(ctx, ctx->hl, 0x92);
    /* LDH A,($FF00+$e8) */
    /* 19:4a41 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 19:4a43 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 19:4a44 */     if (ctx->f_z) {
        ctx->pc = 0x4a4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a46;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4a46:
    /* CALL $3b09 */
    /* 19:4a46 */     gb_push16(ctx, 0x4a49);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a49:
    /* LD (HL),B */
    /* 19:4a49 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 19:4a4a */     gb_push16(ctx, 0x4a4d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4a4d:
    /* LD (HL),$20 */
    /* 19:4a4d */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x4a4f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a4f:
    /* RET */
    /* 19:4a4f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4a79 */
void func_19_4a79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a79: goto loc_4a79;
        case 0x4a90: goto loc_4a90;
        case 0x4a94: goto loc_4a94;
        case 0x4a9d: goto loc_4a9d;
        case 0x4aad: goto loc_4aad;
        case 0x4ab5: goto loc_4ab5;
        default: break;
    }

loc_4a79:
    /* DEC B */
    /* 19:4a79 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC E */
    /* 19:4a7a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,A */
    /* 19:4a7b */     ctx->d = ctx->a;
    /* SUB A */
    /* 19:4a7c */     gb_sub8(ctx, ctx->a);
    /* ADD HL,BC */
    /* 19:4a7d */     gb_add16(ctx, ctx->bc);
    /* DEC A */
    /* 19:4a7e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,E */
    /* 19:4a7f */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 19:4a80 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD HL,BC */
    /* 19:4a81 */     gb_add16(ctx, ctx->bc);
    /* LD E,H */
    /* 19:4a82 */     ctx->e = ctx->h;
    /* LD E,E */
    /* 19:4a83 */     ctx->e = ctx->e;
    /* STOP */
    /* 19:4a84 */     gb_stop(ctx);
    /* LD E,D */
    /* 19:4a86 */     ctx->e = ctx->d;
    /* LD E,E */
    /* 19:4a87 */     ctx->e = ctx->e;
    /* LD C,E */
    /* 19:4a88 */     ctx->c = ctx->e;
    /* LD B,$79 */
    /* 19:4a89 */     ctx->b = 0x79;
    /* LD D,A */
    /* 19:4a8b */     ctx->d = ctx->a;
    /* AND B */
    /* 19:4a8c */     gb_and8(ctx, ctx->b);
    /* LD (BC),A */
    /* 19:4a8d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SUB L */
    /* 19:4a8e */     gb_sub8(ctx, ctx->l);
    /* LD D,A */
    /* 19:4a8f */     ctx->d = ctx->a;
    ctx->pc = 0x4a90;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4a90:
    /* LDH A,($FF00+$fe) */
    /* 19:4a90 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:4a92 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:4a93 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4a94;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a94:
    /* LD A,($ddd5) */
    /* 19:4a94 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* LD A,($c16b) */
    /* 19:4a97 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:4a9a */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 19:4a9c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a9d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4a9d:
    /* LDH A,($FF00+$e7) */
    /* 19:4a9d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* SRL r */
    /* 19:4a9f */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $3c */
    /* 19:4aa1 */     gb_and8(ctx, 0x3c);
    /* LD E,A */
    /* 19:4aa3 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:4aa4 */     ctx->d = 0x00;
    /* LD HL,$4a50 */
    /* 19:4aa6 */     ctx->hl = 0x4a50;
    /* ADD HL,DE */
    /* 19:4aa9 */     gb_add16(ctx, ctx->de);
    /* LD DE,$dc84 */
    /* 19:4aaa */     ctx->de = 0xdc84;
    ctx->pc = 0x4aad;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4aad:
    /* LD A,(HL+) */
    /* 19:4aad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:4aad */     ctx->hl++;
    /* LD (DE),A */
    /* 19:4aae */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19:4aaf */     ctx->de++;
    /* LD A,E */
    /* 19:4ab0 */     ctx->a = ctx->e;
    /* AND $03 */
    /* 19:4ab1 */     gb_and8(ctx, 0x03);
    /* JR NZ,-8 */
    /* 19:4ab3 */     if (!ctx->f_z) {
        ctx->pc = 0x4aad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ab5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ab5:
    /* LD A,$02 */
    /* 19:4ab5 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 19:4ab7 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 19:4aba */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 19:4ae3 */
