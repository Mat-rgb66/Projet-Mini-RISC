#include "prototypes.h"
#include "fast_wait.h"
void func_39_7fc2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f4a: goto loc_7f4a;
        case 0x7f4f: goto loc_7f4f;
        case 0x7f50: goto loc_7f50;
        case 0x7f53: goto loc_7f53;
        case 0x7f55: goto loc_7f55;
        case 0x7f5b: goto loc_7f5b;
        case 0x7f5f: goto loc_7f5f;
        case 0x7f60: goto loc_7f60;
        case 0x7f63: goto loc_7f63;
        case 0x7f64: goto loc_7f64;
        case 0x7f65: goto loc_7f65;
        case 0x7f69: goto loc_7f69;
        case 0x7f6b: goto loc_7f6b;
        case 0x7f6f: goto loc_7f6f;
        case 0x7f70: goto loc_7f70;
        case 0x7f73: goto loc_7f73;
        case 0x7f74: goto loc_7f74;
        case 0x7f75: goto loc_7f75;
        case 0x7f76: goto loc_7f76;
        case 0x7f77: goto loc_7f77;
        case 0x7fc2: goto loc_7fc2;
        case 0x7fc3: goto loc_7fc3;
        case 0x7fc5: goto loc_7fc5;
        default: break;
    }

loc_7f4a:
    /* LD A,L */
    /* 39:7f4a */     ctx->a = ctx->l;
    /* ADD A,C */
    /* 39:7f4b */     gb_add8(ctx, ctx->c);
    /* LD A,L */
    /* 39:7f4c */     ctx->a = ctx->l;
    /* ADD A,C */
    /* 39:7f4d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 39:7f4e */     gb_push16(ctx, 0x7f4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f4f:
    /* RST $38 */
    /* 39:7f4f */     gb_push16(ctx, 0x7f50);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f50:
    /* LD A,B */
    /* 39:7f50 */     ctx->a = ctx->b;
    /* ADC A,H */
    /* 39:7f51 */     gb_adc8(ctx, ctx->h);
    /* RST $30 */
    /* 39:7f52 */     gb_push16(ctx, 0x7f53);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f53:
    /* RRCA */
    /* 39:7f53 */     gb_rrca(ctx);
    /* RST $38 */
    /* 39:7f54 */     gb_push16(ctx, 0x7f55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f55:
    /* NOP */
    /* 39:7f55 */     /* NOP */
    /* LD SP,HL */
    /* 39:7f56 */     ctx->sp = ctx->hl;
    /* LD B,$ff */
    /* 39:7f57 */     ctx->b = 0xff;
    /* NOP */
    /* 39:7f59 */     /* NOP */
    /* RST $28 */
    /* 39:7f5a */     gb_push16(ctx, 0x7f5b);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f5b:
    /* STOP */
    /* 39:7f5b */     gb_stop(ctx);
    /* NOP */
    /* 39:7f5d */     /* NOP */
    /* RST $38 */
    /* 39:7f5e */     gb_push16(ctx, 0x7f5f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f5f:
    /* RST $38 */
    /* 39:7f5f */     gb_push16(ctx, 0x7f60);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f60:
    /* NOP */
    /* 39:7f60 */     /* NOP */
    /* NOP */
    /* 39:7f61 */     /* NOP */
    /* RST $38 */
    /* 39:7f62 */     gb_push16(ctx, 0x7f63);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f63:
    /* RST $38 */
    /* 39:7f63 */     gb_push16(ctx, 0x7f64);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f64:
    /* RST $38 */
    /* 39:7f64 */     gb_push16(ctx, 0x7f65);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f65:
    /* NOP */
    /* 39:7f65 */     /* NOP */
    /* EI */
    /* 39:7f66 */     ctx->ime_pending = 1;
    /* INC B */
    /* 39:7f67 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 39:7f68 */     gb_push16(ctx, 0x7f69);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f69:
    /* NOP */
    /* 39:7f69 */     /* NOP */
    /* RST $28 */
    /* 39:7f6a */     gb_push16(ctx, 0x7f6b);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f6b:
    /* STOP */
    /* 39:7f6b */     gb_stop(ctx);
    /* NOP */
    /* 39:7f6d */     /* NOP */
    /* RST $38 */
    /* 39:7f6e */     gb_push16(ctx, 0x7f6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f6f:
    /* RST $38 */
    /* 39:7f6f */     gb_push16(ctx, 0x7f70);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f70:
    /* NOP */
    /* 39:7f70 */     /* NOP */
    /* NOP */
    /* 39:7f71 */     /* NOP */
    /* RST $38 */
    /* 39:7f72 */     gb_push16(ctx, 0x7f73);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f73:
    /* RST $38 */
    /* 39:7f73 */     gb_push16(ctx, 0x7f74);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f74:
    /* RST $08 */
    /* 39:7f74 */     gb_push16(ctx, 0x7f75);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f75:
    /* JR NC,-1 */
    /* 39:7f75 */     if (!ctx->f_c) {
        ctx->pc = 0x7f76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f77;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f77; /* fallthrough */
loc_7f76:
    /* RST $38 */
    /* 39:7f76 */     gb_push16(ctx, 0x7f77);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f77:
    /* NOP */
    /* 39:7f77 */     /* NOP */
    /* CP $01 */
    /* 39:7f78 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x7f7a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7f7a in bank 57 */
    return;
loc_7fc2:
    /* RST $20 */
    /* 39:7fc2 */     gb_push16(ctx, 0x7fc3);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc3:
    /* NOP */
    /* 39:7fc3 */     /* NOP */
    /* RST $20 */
    /* 39:7fc4 */     gb_push16(ctx, 0x7fc5);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc5:
    /* NOP */
    /* 39:7fc5 */     /* NOP */
    /* ADD A,C */
    /* 39:7fc6 */     gb_add8(ctx, ctx->c);
    /* JR -127 */
    /* 39:7fc7 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f4a; return;
}

/* Function at 39:7fca */
void func_39_7fca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7fca: goto loc_7fca;
        case 0x7fcd: goto loc_7fcd;
        case 0x7fcf: goto loc_7fcf;
        default: break;
    }

loc_7fca:
    /* ADD A,C */
    /* 39:7fca */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 39:7fcb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $20 */
    /* 39:7fcc */     gb_push16(ctx, 0x7fcd);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcd:
    /* NOP */
    /* 39:7fcd */     /* NOP */
    /* RST $20 */
    /* 39:7fce */     gb_push16(ctx, 0x7fcf);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcf:
    /* JR 125 */
    /* 39:7fcf */     gb_tick(ctx, 12);
    ctx->pc = 0x804e; return;
}

/* Function at 3a01 */
void func_3a01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a01: goto loc_3a01;
        case 0x3a03: goto loc_3a03;
        case 0x3a09: goto loc_3a09;
        default: break;
    }

loc_3a01:
    /* LD A,$15 */
    /* 3a01 */     ctx->a = 0x15;
    ctx->pc = 0x3a03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3a03:
    /* LD ($2100),A */
    /* 3a03 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4000 */
    /* 3a06 */     gb_push16(ctx, 0x3a09);
    ctx->pc = 0x4000;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3a09:
    /* LD A,$03 */
    /* 3a09 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3a0b */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 3a0e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 3a02 */
void func_3a02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a02: goto loc_3a02;
        case 0x3a03: goto loc_3a03;
        case 0x3a09: goto loc_3a09;
        default: break;
    }

loc_3a02:
    /* DEC D */
    /* 3a02 */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x3a03;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3a03:
    /* LD ($2100),A */
    /* 3a03 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4000 */
    /* 3a06 */     gb_push16(ctx, 0x3a09);
    ctx->pc = 0x4000;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3a09:
    /* LD A,$03 */
    /* 3a09 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3a0b */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 3a0e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 3a0f */
void func_3a0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a0f: goto loc_3a0f;
        case 0x3a1b: goto loc_3a1b;
        case 0x3a30: goto loc_3a30;
        case 0x3a32: goto loc_3a32;
        case 0x3a37: goto loc_3a37;
        case 0x3a39: goto loc_3a39;
        case 0x3a3d: goto loc_3a3d;
        case 0x3a40: goto loc_3a40;
        case 0x3a43: goto loc_3a43;
        case 0x3a45: goto loc_3a45;
        case 0x3a48: goto loc_3a48;
        case 0x3a4b: goto loc_3a4b;
        default: break;
    }

loc_3a0f:
    /* LD HL,$c3a0 */
    /* 3a0f */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 3a12 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3a13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$eb),A */
    /* 3a14 */     gb_write8(ctx, 0xffeb, ctx->a);
    /* LD HL,$c290 */
    /* 3a16 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 3a19 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3a1a */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3a1b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3a1b:
    /* LDH ($FF00+$f0),A */
    /* 3a1b */     gb_write8(ctx, 0xfff0, ctx->a);
    /* LD HL,$c3b0 */
    /* 3a1d */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 3a20 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3a21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 3a22 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$19 */
    /* 3a24 */     ctx->a = 0x19;
    /* LD ($dbaf),A */
    /* 3a26 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a29 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 3a2c */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $6a */
    /* 3a2e */     gb_cp8(ctx, 0x6a);
    ctx->pc = 0x3a30;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_3a30:
    /* JR NZ,5 */
    /* 3a30 */     if (!ctx->f_z) {
        ctx->pc = 0x3a37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a32;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3a32:
    /* LDH A,($FF00+$b2) */
    /* 3a32 */     ctx->a = gb_read8(ctx, 0xffb2);
    /* AND A */
    /* 3a34 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 3a35 */     if (!ctx->f_z) {
        ctx->pc = 0x3a3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3a37:
    /* LDH A,($FF00+$ea) */
    /* 3a37 */     ctx->a = gb_read8(ctx, 0xffea);
    ctx->pc = 0x3a39;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3a39:
    /* CP $07 */
    /* 3a39 */     gb_cp8(ctx, 0x07);
    /* JR NZ,8 */
    /* 3a3b */     if (!ctx->f_z) {
        ctx->pc = 0x3a45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3a3d:
    /* CALL $7986 */
    /* 3a3d */     gb_push16(ctx, 0x3a40);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a40:
    /* CALL $3d81 */
    /* 3a40 */     gb_push16(ctx, 0x3a43);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a43:
    /* JR 6 */
    /* 3a43 */     gb_tick(ctx, 12);
    ctx->pc = 0x3a4b; return;
loc_3a45:
    /* CALL $3d81 */
    /* 3a45 */     gb_push16(ctx, 0x3a48);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a48:
    /* CALL $7986 */
    /* 3a48 */     gb_push16(ctx, 0x3a4b);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a4b:
    /* LD A,$14 */
    /* 3a4b */     ctx->a = 0x14;
    /* LD ($dbaf),A */
    /* 3a4d */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a50 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4d73 */
    /* 3a53 */     gb_push16(ctx, 0x3a56);
    ctx->pc = 0x4d73;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3a56 in bank 0 */
    return;
}

/* Function at 3a17 */
void func_3a17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a17: goto loc_3a17;
        case 0x3a1b: goto loc_3a1b;
        case 0x3a30: goto loc_3a30;
        case 0x3a32: goto loc_3a32;
        case 0x3a37: goto loc_3a37;
        case 0x3a39: goto loc_3a39;
        case 0x3a3d: goto loc_3a3d;
        case 0x3a40: goto loc_3a40;
        case 0x3a43: goto loc_3a43;
        case 0x3a45: goto loc_3a45;
        case 0x3a48: goto loc_3a48;
        case 0x3a4b: goto loc_3a4b;
        default: break;
    }

loc_3a17:
    /* SUB B */
    /* 3a17 */     gb_sub8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 3a18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a1b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3a1b:
    /* LDH ($FF00+$f0),A */
    /* 3a1b */     gb_write8(ctx, 0xfff0, ctx->a);
    /* LD HL,$c3b0 */
    /* 3a1d */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 3a20 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3a21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 3a22 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$19 */
    /* 3a24 */     ctx->a = 0x19;
    /* LD ($dbaf),A */
    /* 3a26 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a29 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 3a2c */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $6a */
    /* 3a2e */     gb_cp8(ctx, 0x6a);
    ctx->pc = 0x3a30;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_3a30:
    /* JR NZ,5 */
    /* 3a30 */     if (!ctx->f_z) {
        ctx->pc = 0x3a37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a32;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3a32:
    /* LDH A,($FF00+$b2) */
    /* 3a32 */     ctx->a = gb_read8(ctx, 0xffb2);
    /* AND A */
    /* 3a34 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 3a35 */     if (!ctx->f_z) {
        ctx->pc = 0x3a3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3a37:
    /* LDH A,($FF00+$ea) */
    /* 3a37 */     ctx->a = gb_read8(ctx, 0xffea);
    ctx->pc = 0x3a39;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3a39:
    /* CP $07 */
    /* 3a39 */     gb_cp8(ctx, 0x07);
    /* JR NZ,8 */
    /* 3a3b */     if (!ctx->f_z) {
        ctx->pc = 0x3a45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3a3d:
    /* CALL $7986 */
    /* 3a3d */     gb_push16(ctx, 0x3a40);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a40:
    /* CALL $3d81 */
    /* 3a40 */     gb_push16(ctx, 0x3a43);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a43:
    /* JR 6 */
    /* 3a43 */     gb_tick(ctx, 12);
    ctx->pc = 0x3a4b; return;
loc_3a45:
    /* CALL $3d81 */
    /* 3a45 */     gb_push16(ctx, 0x3a48);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a48:
    /* CALL $7986 */
    /* 3a48 */     gb_push16(ctx, 0x3a4b);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a4b:
    /* LD A,$14 */
    /* 3a4b */     ctx->a = 0x14;
    /* LD ($dbaf),A */
    /* 3a4d */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a50 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4d73 */
    /* 3a53 */     gb_push16(ctx, 0x3a56);
    ctx->pc = 0x4d73;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3a56 in bank 0 */
    return;
}

/* Function at 3a31 */
void func_3a31(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a31: goto loc_3a31;
        case 0x3a32: goto loc_3a32;
        case 0x3a37: goto loc_3a37;
        case 0x3a39: goto loc_3a39;
        case 0x3a3d: goto loc_3a3d;
        case 0x3a40: goto loc_3a40;
        case 0x3a43: goto loc_3a43;
        case 0x3a45: goto loc_3a45;
        case 0x3a48: goto loc_3a48;
        case 0x3a4b: goto loc_3a4b;
        default: break;
    }

loc_3a31:
    /* DEC B */
    /* 3a31 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x3a32;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3a32:
    /* LDH A,($FF00+$b2) */
    /* 3a32 */     ctx->a = gb_read8(ctx, 0xffb2);
    /* AND A */
    /* 3a34 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 3a35 */     if (!ctx->f_z) {
        ctx->pc = 0x3a3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3a37:
    /* LDH A,($FF00+$ea) */
    /* 3a37 */     ctx->a = gb_read8(ctx, 0xffea);
    ctx->pc = 0x3a39;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3a39:
    /* CP $07 */
    /* 3a39 */     gb_cp8(ctx, 0x07);
    /* JR NZ,8 */
    /* 3a3b */     if (!ctx->f_z) {
        ctx->pc = 0x3a45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3a3d:
    /* CALL $7986 */
    /* 3a3d */     gb_push16(ctx, 0x3a40);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a40:
    /* CALL $3d81 */
    /* 3a40 */     gb_push16(ctx, 0x3a43);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a43:
    /* JR 6 */
    /* 3a43 */     gb_tick(ctx, 12);
    ctx->pc = 0x3a4b; return;
loc_3a45:
    /* CALL $3d81 */
    /* 3a45 */     gb_push16(ctx, 0x3a48);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a48:
    /* CALL $7986 */
    /* 3a48 */     gb_push16(ctx, 0x3a4b);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a4b:
    /* LD A,$14 */
    /* 3a4b */     ctx->a = 0x14;
    /* LD ($dbaf),A */
    /* 3a4d */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a50 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4d73 */
    /* 3a53 */     gb_push16(ctx, 0x3a56);
    ctx->pc = 0x4d73;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3a56 in bank 0 */
    return;
}

/* Function at 3a38 */
void func_3a38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a38: goto loc_3a38;
        case 0x3a3d: goto loc_3a3d;
        case 0x3a40: goto loc_3a40;
        case 0x3a43: goto loc_3a43;
        case 0x3a45: goto loc_3a45;
        case 0x3a48: goto loc_3a48;
        case 0x3a4b: goto loc_3a4b;
        default: break;
    }

loc_3a38:
    /* LD ($07fe),A */
    /* 3a38 */     gb_write8(ctx, 0x07fe, ctx->a);
    /* JR NZ,8 */
    /* 3a3b */     if (!ctx->f_z) {
        ctx->pc = 0x3a45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3a3d:
    /* CALL $7986 */
    /* 3a3d */     gb_push16(ctx, 0x3a40);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a40:
    /* CALL $3d81 */
    /* 3a40 */     gb_push16(ctx, 0x3a43);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a43:
    /* JR 6 */
    /* 3a43 */     gb_tick(ctx, 12);
    ctx->pc = 0x3a4b; return;
loc_3a45:
    /* CALL $3d81 */
    /* 3a45 */     gb_push16(ctx, 0x3a48);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a48:
    /* CALL $7986 */
    /* 3a48 */     gb_push16(ctx, 0x3a4b);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a4b:
    /* LD A,$14 */
    /* 3a4b */     ctx->a = 0x14;
    /* LD ($dbaf),A */
    /* 3a4d */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a50 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4d73 */
    /* 3a53 */     gb_push16(ctx, 0x3a56);
    ctx->pc = 0x4d73;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3a56 in bank 0 */
    return;
}

/* Function at 3a3e */
void func_3a3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a3e: goto loc_3a3e;
        case 0x3a40: goto loc_3a40;
        case 0x3a43: goto loc_3a43;
        case 0x3a4b: goto loc_3a4b;
        default: break;
    }

loc_3a3e:
    /* ADD A,(HL) */
    /* 3a3e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,C */
    /* 3a3f */     ctx->a = ctx->c;
    ctx->pc = 0x3a40;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3a40:
    /* CALL $3d81 */
    /* 3a40 */     gb_push16(ctx, 0x3a43);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a43:
    /* JR 6 */
    /* 3a43 */     gb_tick(ctx, 12);
    ctx->pc = 0x3a4b; return;
loc_3a4b:
    /* LD A,$14 */
    /* 3a4b */     ctx->a = 0x14;
    /* LD ($dbaf),A */
    /* 3a4d */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a50 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4d73 */
    /* 3a53 */     gb_push16(ctx, 0x3a56);
    ctx->pc = 0x4d73;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3a56 in bank 0 */
    return;
}

/* Function at 3a46 */
void func_3a46(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a46: goto loc_3a46;
        case 0x3a48: goto loc_3a48;
        case 0x3a4b: goto loc_3a4b;
        default: break;
    }

loc_3a46:
    /* ADD A,C */
    /* 3a46 */     gb_add8(ctx, ctx->c);
    /* DEC A */
    /* 3a47 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x3a48;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3a48:
    /* CALL $7986 */
    /* 3a48 */     gb_push16(ctx, 0x3a4b);
    ctx->pc = 0x7986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a4b:
    /* LD A,$14 */
    /* 3a4b */     ctx->a = 0x14;
    /* LD ($dbaf),A */
    /* 3a4d */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a50 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4d73 */
    /* 3a53 */     gb_push16(ctx, 0x3a56);
    ctx->pc = 0x4d73;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3a56 in bank 0 */
    return;
}

/* Function at 3a78 */
void func_3a78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a78: goto loc_3a78;
        case 0x3a7b: goto loc_3a7b;
        default: break;
    }

loc_3a78:
    /* CALL $3a84 */
    /* 3a78 */     gb_push16(ctx, 0x3a7b);
    ctx->pc = 0x3a84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3a7b:
    /* LD A,$03 */
    /* 3a7b */     ctx->a = 0x03;
    /* LD ($dbaf),A */
    /* 3a7d */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a80 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 3a83 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 3a84 */
void func_3a84(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a84: goto loc_3a84;
        default: break;
    }

loc_3a84:
    /* LD A,$20 */
    /* 3a84 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 3a86 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 3a89 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* LD E,A */
    /* 3a8b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3a8c */     ctx->d = ctx->b;
    /* LD HL,$4000 */
    /* 3a8d */     ctx->hl = 0x4000;
    /* ADD HL,DE */
    /* 3a90 */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 3a91 */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 3a92 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 3a93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 3a94 */     ctx->hl++;
    /* LD D,(HL) */
    /* 3a95 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 3a96 */     ctx->hl++;
    /* LD A,(HL) */
    /* 3a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 3a98 */     ctx->l = ctx->e;
    /* LD H,D */
    /* 3a99 */     ctx->h = ctx->d;
    /* LD ($dbaf),A */
    /* 3a9a */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a9d */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP HL */
    /* 3aa0 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
}

/* Function at 3a8f */
void func_3a8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3a8f: goto loc_3a8f;
        default: break;
    }

loc_3a8f:
    /* LD B,B */
    /* 3a8f */     ctx->b = ctx->b;
    /* ADD HL,DE */
    /* 3a90 */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 3a91 */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 3a92 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 3a93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 3a94 */     ctx->hl++;
    /* LD D,(HL) */
    /* 3a95 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 3a96 */     ctx->hl++;
    /* LD A,(HL) */
    /* 3a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 3a98 */     ctx->l = ctx->e;
    /* LD H,D */
    /* 3a99 */     ctx->h = ctx->d;
    /* LD ($dbaf),A */
    /* 3a9a */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 3a9d */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP HL */
    /* 3aa0 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
}

/* Function at 3a:458c */
void func_3a_458c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4589: goto loc_4589;
        case 0x458b: goto loc_458b;
        case 0x458c: goto loc_458c;
        case 0x4591: goto loc_4591;
        case 0x4593: goto loc_4593;
        case 0x4595: goto loc_4595;
        case 0x4597: goto loc_4597;
        default: break;
    }

loc_4589:
    /* NOP */
    /* 3a:4589 */     /* NOP */
    /* RST $38 */
    /* 3a:458a */     gb_push16(ctx, 0x458b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_458b:
    /* NOP */
    /* 3a:458b */     /* NOP */
    ctx->pc = 0x458c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_458c:
    /* LD A,A */
    /* 3a:458c */     ctx->a = ctx->a;
    /* NOP */
    /* 3a:458d */     /* NOP */
    /* INC C */
    /* 3a:458e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3a:458f */     ctx->bc++;
    /* RST $38 */
    /* 3a:4590 */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4591:
    /* INC C */
    /* 3a:4591 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 3a:4592 */     gb_push16(ctx, 0x4593);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4593:
    /* LD (HL),A */
    /* 3a:4593 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 3a:4594 */     gb_push16(ctx, 0x4595);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4595:
    /* LD (HL),A */
    /* 3a:4595 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 3a:4596 */     gb_push16(ctx, 0x4597);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4597:
    /* ADD HL,DE */
    /* 3a:4597 */     gb_add16(ctx, ctx->de);
    /* LD A,A */
    /* 3a:4598 */     ctx->a = ctx->a;
    /* LD B,$1e */
    /* 3a:4599 */     ctx->b = 0x1e;
    /* INC B */
    /* 3a:459b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 3a:459c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 3a:459d */     /* NOP */
    /* NOP */
    /* 3a:459e */     /* NOP */
    /* NOP */
    /* 3a:459f */     /* NOP */
    /* JR -25 */
    /* 3a:45a0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4589; return;
}

/* Function at 3a:45a3 */
void func_3a_45a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45a3: goto loc_45a3;
        case 0x45a4: goto loc_45a4;
        default: break;
    }

loc_45a3:
    /* RST $20 */
    /* 3a:45a3 */     gb_push16(ctx, 0x45a4);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45a4:
    /* LD BC,$c1fe */
    /* 3a:45a4 */     ctx->bc = 0xc1fe;
    /* LD A,$81 */
    /* 3a:45a7 */     ctx->a = 0x81;
    /* LD A,(HL) */
    /* 3a:45a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 3a:45aa */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 3a:45ab */     ctx->a = ctx->h;
    /* CCF */
    /* 3a:45ac */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP $bf43 */
    /* 3a:45ad */     gb_tick(ctx, 16);
    ctx->pc = 0xbf43; return;
}

/* Function at 3a:46c8 */
void func_3a_46c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46c8: goto loc_46c8;
        case 0x46d5: goto loc_46d5;
        case 0x46d7: goto loc_46d7;
        case 0x46d9: goto loc_46d9;
        case 0x46ed: goto loc_46ed;
        case 0x46ee: goto loc_46ee;
        default: break;
    }

loc_46c8:
    /* STOP */
    /* 3a:46c8 */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 3a:46ca */     gb_add16(ctx, ctx->hl);
    /* LD D,$29 */
    /* 3a:46cb */     ctx->d = 0x29;
    /* LD D,$29 */
    /* 3a:46cd */     ctx->d = 0x29;
    /* LD D,$7e */
    /* 3a:46cf */     ctx->d = 0x7e;
    /* LD BC,$7ef3 */
    /* 3a:46d1 */     ctx->bc = 0x7ef3;
    /* RST $38 */
    /* 3a:46d4 */     gb_push16(ctx, 0x46d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46d5:
    /* LD A,(HL) */
    /* 3a:46d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:46d6 */     gb_push16(ctx, 0x46d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46d7:
    /* NOP */
    /* 3a:46d7 */     /* NOP */
    /* RST $38 */
    /* 3a:46d8 */     gb_push16(ctx, 0x46d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46d9:
    /* NOP */
    /* 3a:46d9 */     /* NOP */
    /* LD A,A */
    /* 3a:46da */     ctx->a = ctx->a;
    /* NOP */
    /* 3a:46db */     /* NOP */
    /* JR 15 */
    /* 3a:46dc */     gb_tick(ctx, 12);
    ctx->pc = 0x46ed; return;
loc_46ed:
    /* RST $20 */
    /* 3a:46ed */     gb_push16(ctx, 0x46ee);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46ee:
    /* JR -25 */
    /* 3a:46ee */     gb_tick(ctx, 12);
    ctx->pc = 0x46d7; return;
}

/* Function at 3a:4808 */
void func_3a_4808(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4808: goto loc_4808;
        case 0x480a: goto loc_480a;
        case 0x4812: goto loc_4812;
        case 0x4814: goto loc_4814;
        case 0x4817: goto loc_4817;
        default: break;
    }

loc_4808:
    /* HALT */
    /* 3a:4808 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4809;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4809;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RST $28 */
    /* 3a:4809 */     gb_push16(ctx, 0x480a);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_480a:
    /* OR L */
    /* 3a:480a */     gb_or8(ctx, ctx->l);
    /* ADC A,$7b */
    /* 3a:480b */     gb_adc8(ctx, 0x7b);
    /* ADC A,H */
    /* 3a:480d */     gb_adc8(ctx, ctx->h);
    /* LD (HL),A */
    /* 3a:480e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,B */
    /* 3a:480f */     gb_adc8(ctx, ctx->b);
    /* INC E */
    /* 3a:4810 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 3a:4811 */     gb_push16(ctx, 0x4812);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4812:
    /* INC H */
    /* 3a:4812 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 3a:4813 */     gb_push16(ctx, 0x4814);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4814:
    /* CALL C,$74e7 */
    /* 3a:4814 */     if (ctx->f_c) {
        gb_push16(ctx, 0x4817);
        ctx->pc = 0x74e7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4817;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4817:
    /* ADC A,A */
    /* 3a:4817 */     gb_adc8(ctx, ctx->a);
    /* JP HL */
    /* 3a:4818 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 3a:4904 */
void func_3a_4904(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4904: goto loc_4904;
        case 0x4906: goto loc_4906;
        case 0x490b: goto loc_490b;
        case 0x490d: goto loc_490d;
        default: break;
    }

loc_4904:
    /* LD SP,$53ff */
    /* 3a:4904 */     ctx->sp = 0x53ff;
    /* CP $d7 */
    /* 3a:4907 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 3a:4909 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 3a:490a */     gb_push16(ctx, 0x490b);
    ctx->pc = 0x10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_490b; /* fallthrough */
loc_4906:
    /* LD D,E */
    /* 3a:4906 */     ctx->d = ctx->e;
    /* CP $d7 */
    /* 3a:4907 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 3a:4909 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 3a:490a */     gb_push16(ctx, 0x490b);
    ctx->pc = 0x10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_490b:
    /* INC A */
    /* 3a:490b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $28 */
    /* 3a:490c */     gb_push16(ctx, 0x490d);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_490d:
    /* JR -9 */
    /* 3a:490d */     gb_tick(ctx, 12);
    ctx->pc = 0x4906; return;
}

/* Function at 3a:490f */
void func_3a_490f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x490f: goto loc_490f;
        case 0x4914: goto loc_4914;
        default: break;
    }

loc_490f:
    /* LD ($ff38),SP */
    /* 3a:490f */     gb_write16(ctx, 0xff38, ctx->sp);
    /* LD E,B */
    /* 3a:4912 */     ctx->e = ctx->b;
    /* RST $28 */
    /* 3a:4913 */     gb_push16(ctx, 0x4914);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4914:
    /* ADD SP,-97 */
    /* 3a:4914 */     gb_add_sp(ctx, -97);
    /* ADD SP,31 */
    /* 3a:4916 */     gb_add_sp(ctx, 31);
    /* JP HL */
    /* 3a:4918 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 3a:4971 */
void func_3a_4971(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4957: goto loc_4957;
        case 0x4971: goto loc_4971;
        case 0x4973: goto loc_4973;
        default: break;
    }

loc_4957:
    /* NOP */
    /* 3a:4957 */     /* NOP */
    /* NOP */
    /* 3a:4958 */     /* NOP */
    /* NOP */
    /* 3a:4959 */     /* NOP */
    /* NOP */
    /* 3a:495a */     /* NOP */
    /* NOP */
    /* 3a:495b */     /* NOP */
    /* NOP */
    /* 3a:495c */     /* NOP */
    /* NOP */
    /* 3a:495d */     /* NOP */
    /* NOP */
    /* 3a:495e */     /* NOP */
    /* NOP */
    /* 3a:495f */     /* NOP */
    /* LD HL,$4320 */
    /* 3a:4960 */     ctx->hl = 0x4320;
    /* LD B,B */
    /* 3a:4963 */     ctx->b = ctx->b;
    /* LD B,A */
    /* 3a:4964 */     ctx->b = ctx->a;
    /* LD B,C */
    /* 3a:4965 */     ctx->b = ctx->c;
    /* ADC A,(HL) */
    /* 3a:4966 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,E */
    /* 3a:4967 */     gb_add8(ctx, ctx->e);
    /* SBC A,H */
    /* 3a:4968 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,A */
    /* 3a:4969 */     gb_add8(ctx, ctx->a);
    /* CP B */
    /* 3a:496a */     gb_cp8(ctx, ctx->b);
    /* ADC A,A */
    /* 3a:496b */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 3a:496c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 3a:496d */     ctx->a = ctx->a;
    /* LD E,H */
    /* 3a:496e */     ctx->e = ctx->h;
    /* LD C,A */
    /* 3a:496f */     ctx->c = ctx->a;
    ctx->pc = 0x4970;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4970 in bank 58 */
    return;
loc_4971:
    /* INC A */
    /* 3a:4971 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $08 */
    /* 3a:4972 */     gb_push16(ctx, 0x4973);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4973:
    /* DI */
    /* 3a:4973 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -31 */
    /* 3a:4974 */     gb_tick(ctx, 12);
    ctx->pc = 0x4957; return;
}

/* Function at 3a:499a */
void func_3a_499a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x499a: goto loc_499a;
        case 0x49a4: goto loc_49a4;
        case 0x49c5: goto loc_49c5;
        case 0x49c6: goto loc_49c6;
        case 0x49c7: goto loc_49c7;
        case 0x49c8: goto loc_49c8;
        case 0x49c9: goto loc_49c9;
        case 0x49cc: goto loc_49cc;
        case 0x49dc: goto loc_49dc;
        default: break;
    }

loc_499a:
    /* DEC C */
    /* 3a:499a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* PUSH AF */
    /* 3a:499b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD HL,BC */
    /* 3a:499c */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 3a:499d */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 3a:499e */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 3a:499f */     ctx->sp = ctx->hl;
    /* LD BC,$0101 */
    /* 3a:49a0 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3a:49a3 */     ctx->bc = 0x0101;
    /* RLCA */
    /* 3a:49a6 */     gb_rlca(ctx);
    /* RLCA */
    /* 3a:49a7 */     gb_rlca(ctx);
    /* RRCA */
    /* 3a:49a8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 3a:49a9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 3a:49ac */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49a4:
    /* LD BC,$0701 */
    /* 3a:49a4 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 3a:49a7 */     gb_rlca(ctx);
    /* RRCA */
    /* 3a:49a8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 3a:49a9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 3a:49ac */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49c5:
    /* NOP */
    /* 3a:49c5 */     /* NOP */
    ctx->pc = 0x49c6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_49c6:
    /* RST $38 */
    /* 3a:49c6 */     gb_push16(ctx, 0x49c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c7:
    /* RST $38 */
    /* 3a:49c7 */     gb_push16(ctx, 0x49c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c8:
    /* RST $38 */
    /* 3a:49c8 */     gb_push16(ctx, 0x49c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c9:
    /* NOP */
    /* 3a:49c9 */     /* NOP */
    /* NOP */
    /* 3a:49ca */     /* NOP */
    /* RST $38 */
    /* 3a:49cb */     gb_push16(ctx, 0x49cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49cc:
    /* CP $ff */
    /* 3a:49cc */     gb_cp8(ctx, 0xff);
    /* LD BC,$8001 */
    /* 3a:49ce */     ctx->bc = 0x8001;
    /* ADD A,B */
    /* 3a:49d1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d5 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 3a:49d6 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 3a:49d8 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 3a:49da */     if (ctx->f_c) {
        ctx->pc = 0x49a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x49dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_49dc:
    /* JR -24 */
    /* 3a:49dc */     gb_tick(ctx, 12);
    ctx->pc = 0x49c6; return;
}

/* Function at 3a:49be */
void func_3a_49be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49a4: goto loc_49a4;
        case 0x49be: goto loc_49be;
        case 0x49c5: goto loc_49c5;
        case 0x49c6: goto loc_49c6;
        case 0x49c7: goto loc_49c7;
        case 0x49c8: goto loc_49c8;
        case 0x49c9: goto loc_49c9;
        case 0x49cc: goto loc_49cc;
        case 0x49dc: goto loc_49dc;
        default: break;
    }

loc_49a4:
    /* LD BC,$0701 */
    /* 3a:49a4 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 3a:49a7 */     gb_rlca(ctx);
    /* RRCA */
    /* 3a:49a8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 3a:49a9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 3a:49ac */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49be:
    /* ADD A,B */
    /* 3a:49be */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49bf */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:49c0 */     /* NOP */
    /* NOP */
    /* 3a:49c1 */     /* NOP */
    /* CP $00 */
    /* 3a:49c2 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 3a:49c4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x49c6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_49c6; /* fallthrough */
loc_49c5:
    /* NOP */
    /* 3a:49c5 */     /* NOP */
    ctx->pc = 0x49c6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_49c6:
    /* RST $38 */
    /* 3a:49c6 */     gb_push16(ctx, 0x49c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c7:
    /* RST $38 */
    /* 3a:49c7 */     gb_push16(ctx, 0x49c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c8:
    /* RST $38 */
    /* 3a:49c8 */     gb_push16(ctx, 0x49c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c9:
    /* NOP */
    /* 3a:49c9 */     /* NOP */
    /* NOP */
    /* 3a:49ca */     /* NOP */
    /* RST $38 */
    /* 3a:49cb */     gb_push16(ctx, 0x49cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49cc:
    /* CP $ff */
    /* 3a:49cc */     gb_cp8(ctx, 0xff);
    /* LD BC,$8001 */
    /* 3a:49ce */     ctx->bc = 0x8001;
    /* ADD A,B */
    /* 3a:49d1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:49d5 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 3a:49d6 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 3a:49d8 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 3a:49da */     if (ctx->f_c) {
        ctx->pc = 0x49a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x49dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_49dc:
    /* JR -24 */
    /* 3a:49dc */     gb_tick(ctx, 12);
    ctx->pc = 0x49c6; return;
}

/* Function at 3a:4c50 */
void func_3a_4c50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c50: goto loc_4c50;
        case 0x4c70: goto loc_4c70;
        case 0x4c7f: goto loc_4c7f;
        case 0x4c80: goto loc_4c80;
        case 0x4c87: goto loc_4c87;
        case 0x4c88: goto loc_4c88;
        case 0x4c89: goto loc_4c89;
        case 0x4c8b: goto loc_4c8b;
        case 0x4c8d: goto loc_4c8d;
        case 0x4c8f: goto loc_4c8f;
        case 0x4c90: goto loc_4c90;
        case 0x4d01: goto loc_4d01;
        case 0x4d02: goto loc_4d02;
        case 0x4d04: goto loc_4d04;
        case 0x4d05: goto loc_4d05;
        default: break;
    }

loc_4c50:
    /* INC BC */
    /* 3a:4c50 */     ctx->bc++;
    /* INC BC */
    /* 3a:4c51 */     ctx->bc++;
    /* INC B */
    /* 3a:4c52 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c53 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c54 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c55 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c56 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c57 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c58 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c59 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($0808),SP */
    /* 3a:4c5a */     gb_write16(ctx, 0x0808, ctx->sp);
    /* JR 17 */
    /* 3a:4c5d */     gb_tick(ctx, 12);
    ctx->pc = 0x4c70; return;
loc_4c70:
    /* DEC BC */
    /* 3a:4c70 */     ctx->bc--;
    /* LD ($0808),SP */
    /* 3a:4c71 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* INC B */
    /* 3a:4c74 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3a:4c75 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3a:4c76 */     ctx->bc++;
    /* INC BC */
    /* 3a:4c77 */     ctx->bc++;
    /* LD (BC),A */
    /* 3a:4c78 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:4c79 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:4c7a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:4c7b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:4c7c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:4c7d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 3a:4c7e */     gb_push16(ctx, 0x4c7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c7f:
    /* RST $38 */
    /* 3a:4c7f */     gb_push16(ctx, 0x4c80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c80:
    /* LDH A,($FF00+$10) */
    /* 3a:4c80 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$10) */
    /* 3a:4c82 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH ($FF00+$20),A */
    /* 3a:4c84 */     gb_write8(ctx, 0xff20, ctx->a);
    /* RET NZ */
    /* 3a:4c86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c87;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c87:
    /* RET NZ */
    /* 3a:4c87 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c88;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c88:
    /* RET NZ */
    /* 3a:4c88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c89:
    /* LD B,B */
    /* 3a:4c89 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3a:4c8a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c8b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c8b:
    /* LD B,B */
    /* 3a:4c8b */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3a:4c8c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c8d:
    /* LD B,B */
    /* 3a:4c8d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3a:4c8e */     gb_push16(ctx, 0x4c8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c8f:
    /* RST $38 */
    /* 3a:4c8f */     gb_push16(ctx, 0x4c90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c90:
    /* NOP */
    /* 3a:4c90 */     /* NOP */
    /* NOP */
    /* 3a:4c91 */     /* NOP */
    /* NOP */
    /* 3a:4c92 */     /* NOP */
    /* NOP */
    /* 3a:4c93 */     /* NOP */
    /* NOP */
    /* 3a:4c94 */     /* NOP */
    /* NOP */
    /* 3a:4c95 */     /* NOP */
    /* NOP */
    /* 3a:4c96 */     /* NOP */
    /* NOP */
    /* 3a:4c97 */     /* NOP */
    /* NOP */
    /* 3a:4c98 */     /* NOP */
    /* NOP */
    /* 3a:4c99 */     /* NOP */
    /* NOP */
    /* 3a:4c9a */     /* NOP */
    /* NOP */
    /* 3a:4c9b */     /* NOP */
    /* NOP */
    /* 3a:4c9c */     /* NOP */
    /* NOP */
    /* 3a:4c9d */     /* NOP */
    /* NOP */
    /* 3a:4c9e */     /* NOP */
    /* NOP */
    /* 3a:4c9f */     /* NOP */
    /* NOP */
    /* 3a:4ca0 */     /* NOP */
    /* NOP */
    /* 3a:4ca1 */     /* NOP */
    /* NOP */
    /* 3a:4ca2 */     /* NOP */
    /* NOP */
    /* 3a:4ca3 */     /* NOP */
    /* NOP */
    /* 3a:4ca4 */     /* NOP */
    /* NOP */
    /* 3a:4ca5 */     /* NOP */
    /* NOP */
    /* 3a:4ca6 */     /* NOP */
    /* NOP */
    /* 3a:4ca7 */     /* NOP */
    /* NOP */
    /* 3a:4ca8 */     /* NOP */
    /* NOP */
    /* 3a:4ca9 */     /* NOP */
    /* NOP */
    /* 3a:4caa */     /* NOP */
    /* NOP */
    /* 3a:4cab */     /* NOP */
    /* NOP */
    /* 3a:4cac */     /* NOP */
    /* NOP */
    /* 3a:4cad */     /* NOP */
    /* NOP */
    /* 3a:4cae */     /* NOP */
    /* NOP */
    /* 3a:4caf */     /* NOP */
    /* NOP */
    /* 3a:4cb0 */     /* NOP */
    /* NOP */
    /* 3a:4cb1 */     /* NOP */
    /* NOP */
    /* 3a:4cb2 */     /* NOP */
    /* NOP */
    /* 3a:4cb3 */     /* NOP */
    /* NOP */
    /* 3a:4cb4 */     /* NOP */
    /* NOP */
    /* 3a:4cb5 */     /* NOP */
    /* NOP */
    /* 3a:4cb6 */     /* NOP */
    /* NOP */
    /* 3a:4cb7 */     /* NOP */
    /* NOP */
    /* 3a:4cb8 */     /* NOP */
    /* NOP */
    /* 3a:4cb9 */     /* NOP */
    /* NOP */
    /* 3a:4cba */     /* NOP */
    /* NOP */
    /* 3a:4cbb */     /* NOP */
    /* NOP */
    /* 3a:4cbc */     /* NOP */
    /* NOP */
    /* 3a:4cbd */     /* NOP */
    /* NOP */
    /* 3a:4cbe */     /* NOP */
    /* NOP */
    /* 3a:4cbf */     /* NOP */
    /* NOP */
    /* 3a:4cc0 */     /* NOP */
    /* NOP */
    /* 3a:4cc1 */     /* NOP */
    /* NOP */
    /* 3a:4cc2 */     /* NOP */
    /* NOP */
    /* 3a:4cc3 */     /* NOP */
    /* NOP */
    /* 3a:4cc4 */     /* NOP */
    /* NOP */
    /* 3a:4cc5 */     /* NOP */
    /* NOP */
    /* 3a:4cc6 */     /* NOP */
    /* NOP */
    /* 3a:4cc7 */     /* NOP */
    /* NOP */
    /* 3a:4cc8 */     /* NOP */
    /* NOP */
    /* 3a:4cc9 */     /* NOP */
    /* NOP */
    /* 3a:4cca */     /* NOP */
    /* NOP */
    /* 3a:4ccb */     /* NOP */
    /* NOP */
    /* 3a:4ccc */     /* NOP */
    /* NOP */
    /* 3a:4ccd */     /* NOP */
    /* NOP */
    /* 3a:4cce */     /* NOP */
    /* NOP */
    /* 3a:4ccf */     /* NOP */
    /* NOP */
    /* 3a:4cd0 */     /* NOP */
    /* NOP */
    /* 3a:4cd1 */     /* NOP */
    /* NOP */
    /* 3a:4cd2 */     /* NOP */
    /* NOP */
    /* 3a:4cd3 */     /* NOP */
    /* NOP */
    /* 3a:4cd4 */     /* NOP */
    /* NOP */
    /* 3a:4cd5 */     /* NOP */
    /* NOP */
    /* 3a:4cd6 */     /* NOP */
    /* NOP */
    /* 3a:4cd7 */     /* NOP */
    /* NOP */
    /* 3a:4cd8 */     /* NOP */
    /* NOP */
    /* 3a:4cd9 */     /* NOP */
    /* NOP */
    /* 3a:4cda */     /* NOP */
    /* NOP */
    /* 3a:4cdb */     /* NOP */
    /* NOP */
    /* 3a:4cdc */     /* NOP */
    /* NOP */
    /* 3a:4cdd */     /* NOP */
    /* NOP */
    /* 3a:4cde */     /* NOP */
    /* NOP */
    /* 3a:4cdf */     /* NOP */
    /* NOP */
    /* 3a:4ce0 */     /* NOP */
    /* NOP */
    /* 3a:4ce1 */     /* NOP */
    /* NOP */
    /* 3a:4ce2 */     /* NOP */
    /* NOP */
    /* 3a:4ce3 */     /* NOP */
    /* NOP */
    /* 3a:4ce4 */     /* NOP */
    /* NOP */
    /* 3a:4ce5 */     /* NOP */
    /* NOP */
    /* 3a:4ce6 */     /* NOP */
    /* NOP */
    /* 3a:4ce7 */     /* NOP */
    /* NOP */
    /* 3a:4ce8 */     /* NOP */
    /* NOP */
    /* 3a:4ce9 */     /* NOP */
    /* NOP */
    /* 3a:4cea */     /* NOP */
    /* NOP */
    /* 3a:4ceb */     /* NOP */
    /* NOP */
    /* 3a:4cec */     /* NOP */
    /* NOP */
    /* 3a:4ced */     /* NOP */
    /* NOP */
    /* 3a:4cee */     /* NOP */
    /* NOP */
    /* 3a:4cef */     /* NOP */
    /* NOP */
    /* 3a:4cf0 */     /* NOP */
    /* NOP */
    /* 3a:4cf1 */     /* NOP */
    /* NOP */
    /* 3a:4cf2 */     /* NOP */
    /* NOP */
    /* 3a:4cf3 */     /* NOP */
    /* NOP */
    /* 3a:4cf4 */     /* NOP */
    /* NOP */
    /* 3a:4cf5 */     /* NOP */
    /* NOP */
    /* 3a:4cf6 */     /* NOP */
    /* NOP */
    /* 3a:4cf7 */     /* NOP */
    /* NOP */
    /* 3a:4cf8 */     /* NOP */
    /* NOP */
    /* 3a:4cf9 */     /* NOP */
    /* NOP */
    /* 3a:4cfa */     /* NOP */
    /* NOP */
    /* 3a:4cfb */     /* NOP */
    /* NOP */
    /* 3a:4cfc */     /* NOP */
    /* NOP */
    /* 3a:4cfd */     /* NOP */
    /* NOP */
    /* 3a:4cfe */     /* NOP */
    /* NOP */
    /* 3a:4cff */     /* NOP */
    /* RST $38 */
    /* 3a:4d00 */     gb_push16(ctx, 0x4d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 464);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d01:
    /* RST $38 */
    /* 3a:4d01 */     gb_push16(ctx, 0x4d02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d02:
    /* ADD A,E */
    /* 3a:4d02 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 3a:4d03 */     gb_push16(ctx, 0x4d04);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d04:
    /* RST $00 */
    /* 3a:4d04 */     gb_push16(ctx, 0x4d05);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d05:
    /* LD A,H */
    /* 3a:4d05 */     ctx->a = ctx->h;
    /* AND $3c */
    /* 3a:4d06 */     gb_and8(ctx, 0x3c);
    /* LDH A,(C) */
    /* 3a:4d08 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD E,$fe */
    /* 3a:4d09 */     ctx->e = 0xfe;
    /* INC C */
    /* 3a:4d0b */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4d0c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d0c in bank 58 */
    return;
}

/* Function at 3a:4d29 */
void func_3a_4d29(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d29: goto loc_4d29;
        case 0x4d2f: goto loc_4d2f;
        case 0x4d32: goto loc_4d32;
        case 0x4d3e: goto loc_4d3e;
        case 0x4d40: goto loc_4d40;
        case 0x4d41: goto loc_4d41;
        case 0x4d42: goto loc_4d42;
        case 0x4d44: goto loc_4d44;
        case 0x4d6b: goto loc_4d6b;
        case 0x4d83: goto loc_4d83;
        case 0x4d8b: goto loc_4d8b;
        case 0x4d8d: goto loc_4d8d;
        case 0x4d8f: goto loc_4d8f;
        case 0x4e01: goto loc_4e01;
        case 0x4e02: goto loc_4e02;
        default: break;
    }

loc_4d29:
    /* LD A,B */
    /* 3a:4d29 */     ctx->a = ctx->b;
    /* EI */
    /* 3a:4d2a */     ctx->ime_pending = 1;
    /* STOP */
    /* 3a:4d2b */     gb_stop(ctx);
    /* NOP */
    /* 3a:4d2d */     /* NOP */
    /* RST $30 */
    /* 3a:4d2e */     gb_push16(ctx, 0x4d2f);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d2f:
    /* NOP */
    /* 3a:4d2f */     /* NOP */
    /* RRCA */
    /* 3a:4d30 */     gb_rrca(ctx);
    /* RST $38 */
    /* 3a:4d31 */     gb_push16(ctx, 0x4d32);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d32:
    /* LD (HL),B */
    /* 3a:4d32 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$84) */
    /* 3a:4d33 */     ctx->a = gb_read8(ctx, 0xff84);
    /* ADD A,H */
    /* 3a:4d35 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 3a:4d36 */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 3a:4d37 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:4d38 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:4d39 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 3a:4d3a */     ctx->h = ctx->b;
    /* LDH ($FF00+$1f),A */
    /* 3a:4d3b */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $38 */
    /* 3a:4d3d */     gb_push16(ctx, 0x4d3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d3e:
    /* NOP */
    /* 3a:4d3e */     /* NOP */
    /* RST $38 */
    /* 3a:4d3f */     gb_push16(ctx, 0x4d40);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d40:
    /* RET NZ */
    /* 3a:4d40 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d41:
    /* RST $38 */
    /* 3a:4d41 */     gb_push16(ctx, 0x4d42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d42:
    /* JR C,63 */
    /* 3a:4d42 */     if (ctx->f_c) {
        ctx->pc = 0x4d83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d44;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d44:
    /* ADD A,H */
    /* 3a:4d44 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 3a:4d45 */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 3a:4d46 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 3a:4d47 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 3a:4d48 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3a:4d49 */     gb_rlca(ctx);
    /* JR 31 */
    /* 3a:4d4a */     gb_tick(ctx, 12);
    ctx->pc = 0x4d6b; return;
loc_4d6b:
    /* NOP */
    /* 3a:4d6b */     /* NOP */
    /* NOP */
    /* 3a:4d6c */     /* NOP */
    /* NOP */
    /* 3a:4d6d */     /* NOP */
    /* NOP */
    /* 3a:4d6e */     /* NOP */
    /* NOP */
    /* 3a:4d6f */     /* NOP */
    /* RRCA */
    /* 3a:4d70 */     gb_rrca(ctx);
    /* LDH A,($FF00+$03) */
    /* 3a:4d71 */     ctx->a = gb_read8(ctx, 0xff03);
    ctx->pc = 0x4d73;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d73 in bank 58 */
    return;
loc_4d83:
    /* CCF */
    /* 3a:4d83 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,C */
    /* 3a:4d84 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 3a:4d85 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 3a:4d86 */     gb_rlca(ctx);
    /* LD HL,SP+-1 */
    /* 3a:4d87 */     gb_ld_hl_sp_n(ctx, -1);
    /* NOP */
    /* 3a:4d89 */     /* NOP */
    /* RST $38 */
    /* 3a:4d8a */     gb_push16(ctx, 0x4d8b);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d8b:
    /* NOP */
    /* 3a:4d8b */     /* NOP */
    /* RST $38 */
    /* 3a:4d8c */     gb_push16(ctx, 0x4d8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d8d:
    /* NOP */
    /* 3a:4d8d */     /* NOP */
    /* RST $38 */
    /* 3a:4d8e */     gb_push16(ctx, 0x4d8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d8f:
    /* NOP */
    /* 3a:4d8f */     /* NOP */
    /* NOP */
    /* 3a:4d90 */     /* NOP */
    /* NOP */
    /* 3a:4d91 */     /* NOP */
    /* NOP */
    /* 3a:4d92 */     /* NOP */
    /* NOP */
    /* 3a:4d93 */     /* NOP */
    /* NOP */
    /* 3a:4d94 */     /* NOP */
    /* NOP */
    /* 3a:4d95 */     /* NOP */
    /* NOP */
    /* 3a:4d96 */     /* NOP */
    /* NOP */
    /* 3a:4d97 */     /* NOP */
    /* NOP */
    /* 3a:4d98 */     /* NOP */
    /* NOP */
    /* 3a:4d99 */     /* NOP */
    /* NOP */
    /* 3a:4d9a */     /* NOP */
    /* NOP */
    /* 3a:4d9b */     /* NOP */
    /* NOP */
    /* 3a:4d9c */     /* NOP */
    /* NOP */
    /* 3a:4d9d */     /* NOP */
    /* NOP */
    /* 3a:4d9e */     /* NOP */
    /* NOP */
    /* 3a:4d9f */     /* NOP */
    /* NOP */
    /* 3a:4da0 */     /* NOP */
    /* NOP */
    /* 3a:4da1 */     /* NOP */
    /* NOP */
    /* 3a:4da2 */     /* NOP */
    /* NOP */
    /* 3a:4da3 */     /* NOP */
    /* NOP */
    /* 3a:4da4 */     /* NOP */
    /* NOP */
    /* 3a:4da5 */     /* NOP */
    /* NOP */
    /* 3a:4da6 */     /* NOP */
    /* NOP */
    /* 3a:4da7 */     /* NOP */
    /* NOP */
    /* 3a:4da8 */     /* NOP */
    /* NOP */
    /* 3a:4da9 */     /* NOP */
    /* NOP */
    /* 3a:4daa */     /* NOP */
    /* NOP */
    /* 3a:4dab */     /* NOP */
    /* NOP */
    /* 3a:4dac */     /* NOP */
    /* NOP */
    /* 3a:4dad */     /* NOP */
    /* NOP */
    /* 3a:4dae */     /* NOP */
    /* NOP */
    /* 3a:4daf */     /* NOP */
    /* NOP */
    /* 3a:4db0 */     /* NOP */
    /* NOP */
    /* 3a:4db1 */     /* NOP */
    /* NOP */
    /* 3a:4db2 */     /* NOP */
    /* NOP */
    /* 3a:4db3 */     /* NOP */
    /* NOP */
    /* 3a:4db4 */     /* NOP */
    /* NOP */
    /* 3a:4db5 */     /* NOP */
    /* NOP */
    /* 3a:4db6 */     /* NOP */
    /* NOP */
    /* 3a:4db7 */     /* NOP */
    /* NOP */
    /* 3a:4db8 */     /* NOP */
    /* NOP */
    /* 3a:4db9 */     /* NOP */
    /* NOP */
    /* 3a:4dba */     /* NOP */
    /* NOP */
    /* 3a:4dbb */     /* NOP */
    /* NOP */
    /* 3a:4dbc */     /* NOP */
    /* NOP */
    /* 3a:4dbd */     /* NOP */
    /* NOP */
    /* 3a:4dbe */     /* NOP */
    /* NOP */
    /* 3a:4dbf */     /* NOP */
    /* NOP */
    /* 3a:4dc0 */     /* NOP */
    /* NOP */
    /* 3a:4dc1 */     /* NOP */
    /* NOP */
    /* 3a:4dc2 */     /* NOP */
    /* NOP */
    /* 3a:4dc3 */     /* NOP */
    /* NOP */
    /* 3a:4dc4 */     /* NOP */
    /* NOP */
    /* 3a:4dc5 */     /* NOP */
    /* NOP */
    /* 3a:4dc6 */     /* NOP */
    /* NOP */
    /* 3a:4dc7 */     /* NOP */
    /* NOP */
    /* 3a:4dc8 */     /* NOP */
    /* NOP */
    /* 3a:4dc9 */     /* NOP */
    /* NOP */
    /* 3a:4dca */     /* NOP */
    /* NOP */
    /* 3a:4dcb */     /* NOP */
    /* NOP */
    /* 3a:4dcc */     /* NOP */
    /* NOP */
    /* 3a:4dcd */     /* NOP */
    /* NOP */
    /* 3a:4dce */     /* NOP */
    /* NOP */
    /* 3a:4dcf */     /* NOP */
    /* NOP */
    /* 3a:4dd0 */     /* NOP */
    /* NOP */
    /* 3a:4dd1 */     /* NOP */
    /* NOP */
    /* 3a:4dd2 */     /* NOP */
    /* NOP */
    /* 3a:4dd3 */     /* NOP */
    /* NOP */
    /* 3a:4dd4 */     /* NOP */
    /* NOP */
    /* 3a:4dd5 */     /* NOP */
    /* NOP */
    /* 3a:4dd6 */     /* NOP */
    /* NOP */
    /* 3a:4dd7 */     /* NOP */
    /* NOP */
    /* 3a:4dd8 */     /* NOP */
    /* NOP */
    /* 3a:4dd9 */     /* NOP */
    /* NOP */
    /* 3a:4dda */     /* NOP */
    /* NOP */
    /* 3a:4ddb */     /* NOP */
    /* NOP */
    /* 3a:4ddc */     /* NOP */
    /* NOP */
    /* 3a:4ddd */     /* NOP */
    /* NOP */
    /* 3a:4dde */     /* NOP */
    /* NOP */
    /* 3a:4ddf */     /* NOP */
    /* NOP */
    /* 3a:4de0 */     /* NOP */
    /* NOP */
    /* 3a:4de1 */     /* NOP */
    /* NOP */
    /* 3a:4de2 */     /* NOP */
    /* NOP */
    /* 3a:4de3 */     /* NOP */
    /* NOP */
    /* 3a:4de4 */     /* NOP */
    /* NOP */
    /* 3a:4de5 */     /* NOP */
    /* NOP */
    /* 3a:4de6 */     /* NOP */
    /* NOP */
    /* 3a:4de7 */     /* NOP */
    /* NOP */
    /* 3a:4de8 */     /* NOP */
    /* NOP */
    /* 3a:4de9 */     /* NOP */
    /* NOP */
    /* 3a:4dea */     /* NOP */
    /* NOP */
    /* 3a:4deb */     /* NOP */
    /* NOP */
    /* 3a:4dec */     /* NOP */
    /* NOP */
    /* 3a:4ded */     /* NOP */
    /* NOP */
    /* 3a:4dee */     /* NOP */
    /* NOP */
    /* 3a:4def */     /* NOP */
    /* NOP */
    /* 3a:4df0 */     /* NOP */
    /* NOP */
    /* 3a:4df1 */     /* NOP */
    /* NOP */
    /* 3a:4df2 */     /* NOP */
    /* NOP */
    /* 3a:4df3 */     /* NOP */
    /* NOP */
    /* 3a:4df4 */     /* NOP */
    /* NOP */
    /* 3a:4df5 */     /* NOP */
    /* NOP */
    /* 3a:4df6 */     /* NOP */
    /* NOP */
    /* 3a:4df7 */     /* NOP */
    /* NOP */
    /* 3a:4df8 */     /* NOP */
    /* NOP */
    /* 3a:4df9 */     /* NOP */
    /* NOP */
    /* 3a:4dfa */     /* NOP */
    /* NOP */
    /* 3a:4dfb */     /* NOP */
    /* NOP */
    /* 3a:4dfc */     /* NOP */
    /* NOP */
    /* 3a:4dfd */     /* NOP */
    /* NOP */
    /* 3a:4dfe */     /* NOP */
    /* NOP */
    /* 3a:4dff */     /* NOP */
    /* RST $38 */
    /* 3a:4e00 */     gb_push16(ctx, 0x4e01);
    ctx->pc = 0x38;
    gb_tick(ctx, 468);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e01:
    /* RST $38 */
    /* 3a:4e01 */     gb_push16(ctx, 0x4e02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e02:
    /* POP HL */
    /* 3a:4e02 */     ctx->hl = gb_pop16(ctx);
    /* CP A */
    /* 3a:4e03 */     gb_cp8(ctx, ctx->a);
    /* OR E */
    /* 3a:4e04 */     gb_or8(ctx, ctx->e);
    /* LD E,$72 */
    /* 3a:4e05 */     ctx->e = 0x72;
    /* LD E,$fa */
    /* 3a:4e07 */     ctx->e = 0xfa;
    /* LD C,$fe */
    /* 3a:4e09 */     ctx->c = 0xfe;
    /* INC B */
    /* 3a:4e0b */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4e0c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e0c in bank 58 */
    return;
}

/* Function at 3a:4f34 */
void func_3a_4f34(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f1a: goto loc_4f1a;
        case 0x4f34: goto loc_4f34;
        case 0x4f3a: goto loc_4f3a;
        default: break;
    }

loc_4f1a:
    /* warning: fallthrough to unanalyzed code at 0x4e0c in bank 58 */
    return;
loc_4f34:
    /* LD HL,$21e1 */
    /* 3a:4f34 */     ctx->hl = 0x21e1;
    /* POP HL */
    /* 3a:4f37 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,-32 */
    /* 3a:4f38 */     if (!ctx->f_z) {
        ctx->pc = 0x4f1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f3a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f3a:
    /* JR -8 */
    /* 3a:4f3a */     ctx->pc = 0x4f34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4f34;
}

/* Function at 3a:5016 */
void func_3a_5016(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5014: goto loc_5014;
        case 0x5016: goto loc_5016;
        case 0x501c: goto loc_501c;
        case 0x501e: goto loc_501e;
        case 0x5027: goto loc_5027;
        case 0x502b: goto loc_502b;
        case 0x503d: goto loc_503d;
        case 0x5050: goto loc_5050;
        case 0x5051: goto loc_5051;
        case 0x5054: goto loc_5054;
        case 0x5060: goto loc_5060;
        case 0x507f: goto loc_507f;
        case 0x5082: goto loc_5082;
        case 0x5085: goto loc_5085;
        case 0x5089: goto loc_5089;
        case 0x508b: goto loc_508b;
        case 0x50c1: goto loc_50c1;
        case 0x50d0: goto loc_50d0;
        case 0x50e1: goto loc_50e1;
        case 0x50e3: goto loc_50e3;
        case 0x50e5: goto loc_50e5;
        case 0x50e7: goto loc_50e7;
        case 0x50e8: goto loc_50e8;
        case 0x50e9: goto loc_50e9;
        case 0x50ee: goto loc_50ee;
        case 0x50ef: goto loc_50ef;
        case 0x50f1: goto loc_50f1;
        case 0x50f3: goto loc_50f3;
        case 0x50f5: goto loc_50f5;
        case 0x50f7: goto loc_50f7;
        default: break;
    }

loc_5014:
    /* NOP */
    /* 3a:5014 */     /* NOP */
    /* NOP */
    /* 3a:5015 */     /* NOP */
    ctx->pc = 0x5016;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5016:
    /* INC BC */
    /* 3a:5016 */     ctx->bc++;
    /* NOP */
    /* 3a:5017 */     /* NOP */
    /* INC C */
    /* 3a:5018 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3a:5019 */     ctx->bc++;
    /* JR NC,15 */
    /* 3a:501a */     if (!ctx->f_c) {
        ctx->pc = 0x502b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x501c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_501c:
    /* JR NZ,31 */
    /* 3a:501c */     if (!ctx->f_z) {
        ctx->pc = 0x503d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x501e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_501e:
    /* JR 7 */
    /* 3a:501e */     gb_tick(ctx, 12);
    ctx->pc = 0x5027; return;
loc_5027:
    /* NOP */
    /* 3a:5027 */     /* NOP */
    /* NOP */
    /* 3a:5028 */     /* NOP */
    /* NOP */
    /* 3a:5029 */     /* NOP */
    /* NOP */
    /* 3a:502a */     /* NOP */
    ctx->pc = 0x502b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_502b:
    /* NOP */
    /* 3a:502b */     /* NOP */
    /* NOP */
    /* 3a:502c */     /* NOP */
    /* NOP */
    /* 3a:502d */     /* NOP */
    /* NOP */
    /* 3a:502e */     /* NOP */
    /* NOP */
    /* 3a:502f */     /* NOP */
    /* LD BC,$3f00 */
    /* 3a:5030 */     ctx->bc = 0x3f00;
    /* NOP */
    /* 3a:5033 */     /* NOP */
    /* LD SP,HL */
    /* 3a:5034 */     ctx->sp = ctx->hl;
    /* LD (HL),$18 */
    /* 3a:5035 */     gb_write8(ctx, ctx->hl, 0x18);
    /* SUB A */
    /* 3a:5037 */     gb_sub8(ctx, ctx->a);
    /* LD A,$38 */
    /* 3a:5038 */     ctx->a = 0x38;
    /* LD HL,SP+-10 */
    /* 3a:503a */     gb_ld_hl_sp_n(ctx, -10);
    /* LD A,C */
    /* 3a:503c */     ctx->a = ctx->c;
    ctx->pc = 0x503d;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_503d:
    /* OR $f9 */
    /* 3a:503d */     gb_or8(ctx, 0xf9);
    /* LD D,$00 */
    /* 3a:503f */     ctx->d = 0x00;
    /* NOP */
    /* 3a:5041 */     /* NOP */
    /* NOP */
    /* 3a:5042 */     /* NOP */
    /* NOP */
    /* 3a:5043 */     /* NOP */
    /* NOP */
    /* 3a:5044 */     /* NOP */
    /* NOP */
    /* 3a:5045 */     /* NOP */
    /* NOP */
    /* 3a:5046 */     /* NOP */
    /* NOP */
    /* 3a:5047 */     /* NOP */
    /* NOP */
    /* 3a:5048 */     /* NOP */
    /* NOP */
    /* 3a:5049 */     /* NOP */
    /* NOP */
    /* 3a:504a */     /* NOP */
    /* NOP */
    /* 3a:504b */     /* NOP */
    /* NOP */
    /* 3a:504c */     /* NOP */
    /* NOP */
    /* 3a:504d */     /* NOP */
    /* NOP */
    /* 3a:504e */     /* NOP */
    /* NOP */
    /* 3a:504f */     /* NOP */
    ctx->pc = 0x5050;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5050:
    /* RET NZ */
    /* 3a:5050 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5051;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5051:
    /* NOP */
    /* 3a:5051 */     /* NOP */
    /* JR NZ,-64 */
    /* 3a:5052 */     if (!ctx->f_z) {
        ctx->pc = 0x5014;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5054;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5054:
    /* STOP */
    /* 3a:5054 */     gb_stop(ctx);
    /* SUB B */
    /* 3a:5056 */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 3a:5057 */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 3a:5058 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 3a:5059 */     /* NOP */
    /* SBC A,B */
    /* 3a:505a */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 3a:505b */     ctx->h = ctx->b;
    /* INC D */
    /* 3a:505c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD SP,36 */
    /* 3a:505d */     gb_add_sp(ctx, 36);
    /* RET C */
    /* 3a:505f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5060;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5060:
    /* LD DE,$610a */
    /* 3a:5060 */     ctx->de = 0x610a;
    /* LD D,$43 */
    /* 3a:5063 */     ctx->d = 0x43;
    /* DEC A */
    /* 3a:5065 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CCF */
    /* 3a:5066 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC BC */
    /* 3a:5067 */     ctx->bc++;
    /* RLCA */
    /* 3a:5068 */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:5069 */     ctx->bc++;
    /* RLCA */
    /* 3a:506a */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:506b */     ctx->bc++;
    /* RRCA */
    /* 3a:506c */     gb_rrca(ctx);
    /* RLCA */
    /* 3a:506d */     gb_rlca(ctx);
    /* RRCA */
    /* 3a:506e */     gb_rrca(ctx);
    /* RLCA */
    /* 3a:506f */     gb_rlca(ctx);
    /* RLCA */
    /* 3a:5070 */     gb_rlca(ctx);
    /* NOP */
    /* 3a:5071 */     /* NOP */
    /* LD (BC),A */
    /* 3a:5072 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0007 */
    /* 3a:5073 */     ctx->bc = 0x0007;
    /* JR 7 */
    /* 3a:5076 */     gb_tick(ctx, 12);
    ctx->pc = 0x507f; return;
loc_507f:
    /* NOP */
    /* 3a:507f */     /* NOP */
    /* INC H */
    /* 3a:5080 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 3a:5081 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5082;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5082:
    /* CALL NZ,$0038 */
    /* 3a:5082 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5085);
        ctx->pc = 0x38;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5085;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5085:
    /* LD HL,SP+-128 */
    /* 3a:5085 */     gb_ld_hl_sp_n(ctx, -128);
    /* LD (HL),B */
    /* 3a:5087 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 3a:5088 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5089;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5089:
    /* AND B */
    /* 3a:5089 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 3a:508a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x508b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_508b:
    /* ADD A,B */
    /* 3a:508b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:508c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:508d */     /* NOP */
    /* NOP */
    /* 3a:508e */     /* NOP */
    /* NOP */
    /* 3a:508f */     /* NOP */
    /* NOP */
    /* 3a:5090 */     /* NOP */
    /* NOP */
    /* 3a:5091 */     /* NOP */
    /* NOP */
    /* 3a:5092 */     /* NOP */
    /* NOP */
    /* 3a:5093 */     /* NOP */
    /* NOP */
    /* 3a:5094 */     /* NOP */
    /* NOP */
    /* 3a:5095 */     /* NOP */
    /* NOP */
    /* 3a:5096 */     /* NOP */
    /* NOP */
    /* 3a:5097 */     /* NOP */
    /* NOP */
    /* 3a:5098 */     /* NOP */
    /* NOP */
    /* 3a:5099 */     /* NOP */
    /* NOP */
    /* 3a:509a */     /* NOP */
    /* NOP */
    /* 3a:509b */     /* NOP */
    /* NOP */
    /* 3a:509c */     /* NOP */
    /* NOP */
    /* 3a:509d */     /* NOP */
    /* NOP */
    /* 3a:509e */     /* NOP */
    /* NOP */
    /* 3a:509f */     /* NOP */
    /* NOP */
    /* 3a:50a0 */     /* NOP */
    /* NOP */
    /* 3a:50a1 */     /* NOP */
    /* NOP */
    /* 3a:50a2 */     /* NOP */
    /* NOP */
    /* 3a:50a3 */     /* NOP */
    /* NOP */
    /* 3a:50a4 */     /* NOP */
    /* NOP */
    /* 3a:50a5 */     /* NOP */
    /* RRCA */
    /* 3a:50a6 */     gb_rrca(ctx);
    /* NOP */
    /* 3a:50a7 */     /* NOP */
    /* RRCA */
    /* 3a:50a8 */     gb_rrca(ctx);
    /* RLCA */
    /* 3a:50a9 */     gb_rlca(ctx);
    /* RLCA */
    /* 3a:50aa */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:50ab */     ctx->bc++;
    /* RRCA */
    /* 3a:50ac */     gb_rrca(ctx);
    /* RLCA */
    /* 3a:50ad */     gb_rlca(ctx);
    /* RRA */
    /* 3a:50ae */     gb_rra(ctx);
    /* RRCA */
    /* 3a:50af */     gb_rrca(ctx);
    /* RRA */
    /* 3a:50b0 */     gb_rra(ctx);
    /* DEC BC */
    /* 3a:50b1 */     ctx->bc--;
    /* RRCA */
    /* 3a:50b2 */     gb_rrca(ctx);
    /* INC BC */
    /* 3a:50b3 */     ctx->bc++;
    /* RRCA */
    /* 3a:50b4 */     gb_rrca(ctx);
    /* RLCA */
    /* 3a:50b5 */     gb_rlca(ctx);
    /* RRCA */
    /* 3a:50b6 */     gb_rrca(ctx);
    /* INC B */
    /* 3a:50b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 3a:50b8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 3a:50b9 */     /* NOP */
    /* LD BC,$0100 */
    /* 3a:50ba */     ctx->bc = 0x0100;
    /* NOP */
    /* 3a:50bd */     /* NOP */
    /* NOP */
    /* 3a:50be */     /* NOP */
    /* NOP */
    /* 3a:50bf */     /* NOP */
    /* RST $38 */
    /* 3a:50c0 */     gb_push16(ctx, 0x50c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50c1:
    /* LD A,A */
    /* 3a:50c1 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 3a:50c2 */     ctx->a = ctx->a;
    /* CCF */
    /* 3a:50c3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 3a:50c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 3a:50c5 */     gb_rrca(ctx);
    /* CCF */
    /* 3a:50c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 3a:50c7 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 3a:50c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3a:50c9 */     ctx->hl--;
    /* LD (HL),D */
    /* 3a:50ca */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC C */
    /* 3a:50cb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 3a:50cc */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 3a:50ce */     if (!ctx->f_z) {
        ctx->pc = 0x50ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50d0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_50d0:
    /* NOP */
    /* 3a:50d0 */     /* NOP */
    /* NOP */
    /* 3a:50d1 */     /* NOP */
    /* NOP */
    /* 3a:50d2 */     /* NOP */
    /* NOP */
    /* 3a:50d3 */     /* NOP */
    /* NOP */
    /* 3a:50d4 */     /* NOP */
    /* NOP */
    /* 3a:50d5 */     /* NOP */
    /* NOP */
    /* 3a:50d6 */     /* NOP */
    /* NOP */
    /* 3a:50d7 */     /* NOP */
    /* NOP */
    /* 3a:50d8 */     /* NOP */
    /* NOP */
    /* 3a:50d9 */     /* NOP */
    /* NOP */
    /* 3a:50da */     /* NOP */
    /* NOP */
    /* 3a:50db */     /* NOP */
    /* NOP */
    /* 3a:50dc */     /* NOP */
    /* NOP */
    /* 3a:50dd */     /* NOP */
    /* NOP */
    /* 3a:50de */     /* NOP */
    /* NOP */
    /* 3a:50df */     /* NOP */
    /* RST $38 */
    /* 3a:50e0 */     gb_push16(ctx, 0x50e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e1:
    /* LD H,H */
    /* 3a:50e1 */     ctx->h = ctx->h;
    /* RST $38 */
    /* 3a:50e2 */     gb_push16(ctx, 0x50e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e3:
    /* LD L,E */
    /* 3a:50e3 */     ctx->l = ctx->e;
    /* RST $38 */
    /* 3a:50e4 */     gb_push16(ctx, 0x50e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e5:
    /* XOR E */
    /* 3a:50e5 */     gb_xor8(ctx, ctx->e);
    /* RST $38 */
    /* 3a:50e6 */     gb_push16(ctx, 0x50e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e7:
    /* RST $10 */
    /* 3a:50e7 */     gb_push16(ctx, 0x50e8);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e8:
    /* RST $38 */
    /* 3a:50e8 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e9:
    /* SUB $ff */
    /* 3a:50e9 */     gb_sub8(ctx, 0xff);
    /* CALL NC,$d0fe */
    /* 3a:50eb */     if (!ctx->f_c) {
        gb_push16(ctx, 0x50ee);
        ctx->pc = 0xd0fe;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50ee:
    /* CP $b4 */
    /* 3a:50ee */     gb_cp8(ctx, 0xb4);
    /* RST $38 */
    /* 3a:50f0 */     gb_push16(ctx, 0x50f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_50f1; /* fallthrough */
loc_50ef:
    /* OR H */
    /* 3a:50ef */     gb_or8(ctx, ctx->h);
    /* RST $38 */
    /* 3a:50f0 */     gb_push16(ctx, 0x50f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f1:
    /* OR (HL) */
    /* 3a:50f1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 3a:50f2 */     gb_push16(ctx, 0x50f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f3:
    /* LD L,(HL) */
    /* 3a:50f3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:50f4 */     gb_push16(ctx, 0x50f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f5:
    /* LD H,(HL) */
    /* 3a:50f5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:50f6 */     gb_push16(ctx, 0x50f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f7:
    /* LD H,B */
    /* 3a:50f7 */     ctx->h = ctx->b;
    ctx->pc = 0x50f8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50f8 in bank 58 */
    return;
}

/* Function at 3a:50fb */
void func_3a_50fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50f9: goto loc_50f9;
        case 0x50fb: goto loc_50fb;
        case 0x50fd: goto loc_50fd;
        case 0x5103: goto loc_5103;
        case 0x5136: goto loc_5136;
        case 0x5138: goto loc_5138;
        case 0x5139: goto loc_5139;
        case 0x5140: goto loc_5140;
        case 0x514c: goto loc_514c;
        case 0x514e: goto loc_514e;
        case 0x5157: goto loc_5157;
        case 0x5176: goto loc_5176;
        case 0x5178: goto loc_5178;
        case 0x517c: goto loc_517c;
        case 0x517e: goto loc_517e;
        case 0x5180: goto loc_5180;
        case 0x5185: goto loc_5185;
        case 0x51a9: goto loc_51a9;
        case 0x51ab: goto loc_51ab;
        case 0x51cf: goto loc_51cf;
        case 0x51d1: goto loc_51d1;
        case 0x51e1: goto loc_51e1;
        case 0x51e7: goto loc_51e7;
        case 0x51e9: goto loc_51e9;
        case 0x51f0: goto loc_51f0;
        case 0x5201: goto loc_5201;
        case 0x5203: goto loc_5203;
        case 0x5205: goto loc_5205;
        case 0x5207: goto loc_5207;
        case 0x5208: goto loc_5208;
        case 0x5209: goto loc_5209;
        case 0x520f: goto loc_520f;
        case 0x5211: goto loc_5211;
        default: break;
    }

loc_50f9:
    /* LD E,B */
    /* 3a:50f9 */     ctx->e = ctx->b;
    ctx->pc = 0x50fa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50fa in bank 58 */
    return;
loc_50fb:
    /* JR C,-4 */
    /* 3a:50fb */     if (ctx->f_c) {
        ctx->pc = 0x50f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50fd:
    /* LD A,B */
    /* 3a:50fd */     ctx->a = ctx->b;
    /* LD A,H */
    /* 3a:50fe */     ctx->a = ctx->h;
    /* CP B */
    /* 3a:50ff */     gb_cp8(ctx, ctx->b);
    /* JP NZ,$c2bc */
    /* 3a:5100 */     if (!ctx->f_z) {
        ctx->pc = 0xc2bc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5103;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5103:
    /* CP H */
    /* 3a:5103 */     gb_cp8(ctx, ctx->h);
    /* ADD A,C */
    /* 3a:5104 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 3a:5105 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 3a:5106 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 3a:5107 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 3a:5108 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$41 */
    /* 3a:5109 */     ctx->a = 0x41;
    /* LD A,$42 */
    /* 3a:510b */     ctx->a = 0x42;
    /* INC A */
    /* 3a:510d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 3a:510e */     ctx->b = ctx->d;
    /* INC A */
    /* 3a:510f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH (C),A */
    /* 3a:5110 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC E */
    /* 3a:5111 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC H */
    /* 3a:5112 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 36 */
    /* 3a:5113 */     gb_tick(ctx, 12);
    ctx->pc = 0x5139; return;
loc_5136:
    /* LD A,B */
    /* 3a:5136 */     ctx->a = ctx->b;
    /* RLCA */
    /* 3a:5137 */     gb_rlca(ctx);
    ctx->pc = 0x5138;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5138:
    /* LD B,B */
    /* 3a:5138 */     ctx->b = ctx->b;
    ctx->pc = 0x5139;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5139:
    /* LD A,$38 */
    /* 3a:5139 */     ctx->a = 0x38;
    /* RLCA */
    /* 3a:513b */     gb_rlca(ctx);
    /* STOP */
    /* 3a:513c */     gb_stop(ctx);
    /* JR NZ,23 */
    /* 3a:513e */     if (!ctx->f_z) {
        ctx->pc = 0x5157;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5140;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5140:
    /* NOP */
    /* 3a:5140 */     /* NOP */
    /* NOP */
    /* 3a:5141 */     /* NOP */
    /* NOP */
    /* 3a:5142 */     /* NOP */
    /* NOP */
    /* 3a:5143 */     /* NOP */
    /* NOP */
    /* 3a:5144 */     /* NOP */
    /* NOP */
    /* 3a:5145 */     /* NOP */
    /* NOP */
    /* 3a:5146 */     /* NOP */
    /* NOP */
    /* 3a:5147 */     /* NOP */
    /* NOP */
    /* 3a:5148 */     /* NOP */
    /* NOP */
    /* 3a:5149 */     /* NOP */
    /* NOP */
    /* 3a:514a */     /* NOP */
    /* NOP */
    /* 3a:514b */     /* NOP */
    ctx->pc = 0x514c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_514c:
    /* NOP */
    /* 3a:514c */     /* NOP */
    /* NOP */
    /* 3a:514d */     /* NOP */
    ctx->pc = 0x514e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_514e:
    /* NOP */
    /* 3a:514e */     /* NOP */
    /* NOP */
    /* 3a:514f */     /* NOP */
    /* INC BC */
    /* 3a:5150 */     ctx->bc++;
    /* NOP */
    /* 3a:5151 */     /* NOP */
    /* CP $01 */
    /* 3a:5152 */     gb_cp8(ctx, 0x01);
    /* LD (HL-),A */
    /* 3a:5154 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3a:5154 */     ctx->hl--;
    /* DEC L */
    /* 3a:5155 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD (HL),C */
    /* 3a:5156 */     gb_write8(ctx, ctx->hl, ctx->c);
    ctx->pc = 0x5157;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5157:
    /* LD L,(HL) */
    /* 3a:5157 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD HL,SP+-12 */
    /* 3a:5158 */     gb_ld_hl_sp_n(ctx, -12);
    /* PUSH AF */
    /* 3a:515a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD SP,113 */
    /* 3a:515b */     gb_add_sp(ctx, 113);
    /* XOR $fa */
    /* 3a:515d */     gb_xor8(ctx, 0xfa);
    /* DEC D */
    /* 3a:515f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 3a:5160 */     /* NOP */
    /* NOP */
    /* 3a:5161 */     /* NOP */
    /* NOP */
    /* 3a:5162 */     /* NOP */
    /* NOP */
    /* 3a:5163 */     /* NOP */
    /* NOP */
    /* 3a:5164 */     /* NOP */
    /* NOP */
    /* 3a:5165 */     /* NOP */
    /* NOP */
    /* 3a:5166 */     /* NOP */
    /* NOP */
    /* 3a:5167 */     /* NOP */
    /* NOP */
    /* 3a:5168 */     /* NOP */
    /* NOP */
    /* 3a:5169 */     /* NOP */
    /* NOP */
    /* 3a:516a */     /* NOP */
    /* NOP */
    /* 3a:516b */     /* NOP */
    /* NOP */
    /* 3a:516c */     /* NOP */
    /* NOP */
    /* 3a:516d */     /* NOP */
    /* NOP */
    /* 3a:516e */     /* NOP */
    /* NOP */
    /* 3a:516f */     /* NOP */
    /* ADD A,B */
    /* 3a:5170 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:5171 */     /* NOP */
    /* LD B,B */
    /* 3a:5172 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3a:5173 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 3a:5174 */     if (!ctx->f_z) {
        ctx->pc = 0x5136;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5176;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5176:
    /* JR NZ,-64 */
    /* 3a:5176 */     if (!ctx->f_z) {
        ctx->pc = 0x5138;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5178;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5178:
    /* LDH A,($FF00+$00) */
    /* 3a:5178 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR Z,-48 */
    /* 3a:517a */     if (ctx->f_z) {
        ctx->pc = 0x514c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_517c:
    /* JR Z,-48 */
    /* 3a:517c */     if (ctx->f_z) {
        ctx->pc = 0x514e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_517e:
    /* INC H */
    /* 3a:517e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 3a:517f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5180;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5180:
    /* LD B,C */
    /* 3a:5180 */     ctx->b = ctx->c;
    /* LD L,$87 */
    /* 3a:5181 */     ctx->l = 0x87;
    /* LD A,C */
    /* 3a:5183 */     ctx->a = ctx->c;
    /* RST $38 */
    /* 3a:5184 */     gb_push16(ctx, 0x5185);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5185:
    /* INC BC */
    /* 3a:5185 */     ctx->bc++;
    /* RLCA */
    /* 3a:5186 */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:5187 */     ctx->bc++;
    /* RLCA */
    /* 3a:5188 */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:5189 */     ctx->bc++;
    /* RLCA */
    /* 3a:518a */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:518b */     ctx->bc++;
    /* RRCA */
    /* 3a:518c */     gb_rrca(ctx);
    /* RLCA */
    /* 3a:518d */     gb_rlca(ctx);
    /* RRCA */
    /* 3a:518e */     gb_rrca(ctx);
    /* RLCA */
    /* 3a:518f */     gb_rlca(ctx);
    /* RRA */
    /* 3a:5190 */     gb_rra(ctx);
    /* NOP */
    /* 3a:5191 */     /* NOP */
    /* LDH (C),A */
    /* 3a:5192 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC E */
    /* 3a:5193 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* ADD A,C */
    /* 3a:5194 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 3a:5195 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 3a:5196 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD HL,DE */
    /* 3a:5197 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 3a:5198 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 3a:5199 */     ctx->bc--;
    /* INC HL */
    /* 3a:519a */     ctx->hl++;
    /* INC E */
    /* 3a:519b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD DE,$0f0e */
    /* 3a:519c */     ctx->de = 0x0f0e;
    /* NOP */
    /* 3a:519f */     /* NOP */
    /* LD B,H */
    /* 3a:51a0 */     ctx->b = ctx->h;
    /* CP B */
    /* 3a:51a1 */     gb_cp8(ctx, ctx->b);
    /* ADD A,H */
    /* 3a:51a2 */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 3a:51a3 */     ctx->a = ctx->b;
    /* LD ($80f0),SP */
    /* 3a:51a4 */     gb_write16(ctx, 0x80f0, ctx->sp);
    /* LD (HL),B */
    /* 3a:51a7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 3a:51a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51a9;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_51a9:
    /* AND B */
    /* 3a:51a9 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 3a:51aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51ab:
    /* ADD A,B */
    /* 3a:51ab */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:51ac */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:51ad */     /* NOP */
    /* NOP */
    /* 3a:51ae */     /* NOP */
    /* NOP */
    /* 3a:51af */     /* NOP */
    /* NOP */
    /* 3a:51b0 */     /* NOP */
    /* NOP */
    /* 3a:51b1 */     /* NOP */
    /* NOP */
    /* 3a:51b2 */     /* NOP */
    /* NOP */
    /* 3a:51b3 */     /* NOP */
    /* NOP */
    /* 3a:51b4 */     /* NOP */
    /* NOP */
    /* 3a:51b5 */     /* NOP */
    /* NOP */
    /* 3a:51b6 */     /* NOP */
    /* NOP */
    /* 3a:51b7 */     /* NOP */
    /* NOP */
    /* 3a:51b8 */     /* NOP */
    /* NOP */
    /* 3a:51b9 */     /* NOP */
    /* NOP */
    /* 3a:51ba */     /* NOP */
    /* NOP */
    /* 3a:51bb */     /* NOP */
    /* NOP */
    /* 3a:51bc */     /* NOP */
    /* NOP */
    /* 3a:51bd */     /* NOP */
    /* NOP */
    /* 3a:51be */     /* NOP */
    /* NOP */
    /* 3a:51bf */     /* NOP */
    /* NOP */
    /* 3a:51c0 */     /* NOP */
    /* NOP */
    /* 3a:51c1 */     /* NOP */
    /* NOP */
    /* 3a:51c2 */     /* NOP */
    /* NOP */
    /* 3a:51c3 */     /* NOP */
    /* NOP */
    /* 3a:51c4 */     /* NOP */
    /* NOP */
    /* 3a:51c5 */     /* NOP */
    /* LD BC,$3f00 */
    /* 3a:51c6 */     ctx->bc = 0x3f00;
    /* LD BC,$1f3f */
    /* 3a:51c9 */     ctx->bc = 0x1f3f;
    /* RRA */
    /* 3a:51cc */     gb_rra(ctx);
    /* RLCA */
    /* 3a:51cd */     gb_rlca(ctx);
    /* RST $38 */
    /* 3a:51ce */     gb_push16(ctx, 0x51cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51cf:
    /* RRCA */
    /* 3a:51cf */     gb_rrca(ctx);
    /* RST $38 */
    /* 3a:51d0 */     gb_push16(ctx, 0x51d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d1:
    /* LD A,A */
    /* 3a:51d1 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 3a:51d2 */     ctx->a = ctx->a;
    /* RRCA */
    /* 3a:51d3 */     gb_rrca(ctx);
    /* CCF */
    /* 3a:51d4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,$1f */
    /* 3a:51d5 */     ctx->e = 0x1f;
    /* NOP */
    /* 3a:51d7 */     /* NOP */
    /* NOP */
    /* 3a:51d8 */     /* NOP */
    /* NOP */
    /* 3a:51d9 */     /* NOP */
    /* LD BC,$0100 */
    /* 3a:51da */     ctx->bc = 0x0100;
    /* NOP */
    /* 3a:51dd */     /* NOP */
    /* NOP */
    /* 3a:51de */     /* NOP */
    /* NOP */
    /* 3a:51df */     /* NOP */
    /* RST $38 */
    /* 3a:51e0 */     gb_push16(ctx, 0x51e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e1:
    /* LD A,(HL) */
    /* 3a:51e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 3a:51e2 */     ctx->a = ctx->a;
    /* LD A,$7f */
    /* 3a:51e3 */     ctx->a = 0x7f;
    /* DEC C */
    /* 3a:51e5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 3a:51e6 */     gb_push16(ctx, 0x51e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e7:
    /* LD H,B */
    /* 3a:51e7 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3a:51e8 */     gb_push16(ctx, 0x51e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e9:
    /* LD (BC),A */
    /* 3a:51e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 3a:51ea */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC C */
    /* 3a:51eb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 3a:51ec */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 3a:51ee */     if (!ctx->f_z) {
        ctx->pc = 0x520f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51f0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51f0:
    /* NOP */
    /* 3a:51f0 */     /* NOP */
    /* NOP */
    /* 3a:51f1 */     /* NOP */
    /* NOP */
    /* 3a:51f2 */     /* NOP */
    /* NOP */
    /* 3a:51f3 */     /* NOP */
    /* NOP */
    /* 3a:51f4 */     /* NOP */
    /* NOP */
    /* 3a:51f5 */     /* NOP */
    /* NOP */
    /* 3a:51f6 */     /* NOP */
    /* NOP */
    /* 3a:51f7 */     /* NOP */
    /* NOP */
    /* 3a:51f8 */     /* NOP */
    /* NOP */
    /* 3a:51f9 */     /* NOP */
    /* NOP */
    /* 3a:51fa */     /* NOP */
    /* NOP */
    /* 3a:51fb */     /* NOP */
    /* NOP */
    /* 3a:51fc */     /* NOP */
    /* NOP */
    /* 3a:51fd */     /* NOP */
    /* NOP */
    /* 3a:51fe */     /* NOP */
    /* NOP */
    /* 3a:51ff */     /* NOP */
    /* RST $38 */
    /* 3a:5200 */     gb_push16(ctx, 0x5201);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5201:
    /* LD H,H */
    /* 3a:5201 */     ctx->h = ctx->h;
    /* RST $38 */
    /* 3a:5202 */     gb_push16(ctx, 0x5203);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5203:
    /* LD L,E */
    /* 3a:5203 */     ctx->l = ctx->e;
    /* RST $38 */
    /* 3a:5204 */     gb_push16(ctx, 0x5205);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5205:
    /* XOR E */
    /* 3a:5205 */     gb_xor8(ctx, ctx->e);
    /* RST $38 */
    /* 3a:5206 */     gb_push16(ctx, 0x5207);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5207:
    /* RST $10 */
    /* 3a:5207 */     gb_push16(ctx, 0x5208);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5208:
    /* RST $38 */
    /* 3a:5208 */     gb_push16(ctx, 0x5209);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5209:
    /* SUB $ff */
    /* 3a:5209 */     gb_sub8(ctx, 0xff);
    /* OR H */
    /* 3a:520b */     gb_or8(ctx, ctx->h);
    /* CP $70 */
    /* 3a:520c */     gb_cp8(ctx, 0x70);
    /* CP $64 */
    /* 3a:520e */     gb_cp8(ctx, 0x64);
    /* RST $38 */
    /* 3a:5210 */     gb_push16(ctx, 0x5211);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5211; /* fallthrough */
loc_520f:
    /* LD H,H */
    /* 3a:520f */     ctx->h = ctx->h;
    /* RST $38 */
    /* 3a:5210 */     gb_push16(ctx, 0x5211);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5211:
    /* XOR $ff */
    /* 3a:5211 */     gb_xor8(ctx, 0xff);
    /* ADC A,$ff */
    /* 3a:5213 */     gb_adc8(ctx, 0xff);
    /* ADC A,H */
    /* 3a:5215 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x5216;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5216 in bank 58 */
    return;
}

/* Function at 3a:5810 */
void func_3a_5810(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5810: goto loc_5810;
        case 0x581d: goto loc_581d;
        case 0x581f: goto loc_581f;
        case 0x5821: goto loc_5821;
        case 0x5823: goto loc_5823;
        case 0x582a: goto loc_582a;
        case 0x582b: goto loc_582b;
        case 0x5894: goto loc_5894;
        case 0x5895: goto loc_5895;
        case 0x5897: goto loc_5897;
        case 0x5899: goto loc_5899;
        case 0x589b: goto loc_589b;
        case 0x589d: goto loc_589d;
        case 0x589f: goto loc_589f;
        case 0x58a1: goto loc_58a1;
        case 0x58a3: goto loc_58a3;
        case 0x58a5: goto loc_58a5;
        case 0x58a7: goto loc_58a7;
        case 0x58a9: goto loc_58a9;
        case 0x58ab: goto loc_58ab;
        case 0x58ad: goto loc_58ad;
        case 0x58af: goto loc_58af;
        case 0x58b1: goto loc_58b1;
        case 0x58b3: goto loc_58b3;
        case 0x58b5: goto loc_58b5;
        case 0x58b7: goto loc_58b7;
        case 0x58b9: goto loc_58b9;
        case 0x58bb: goto loc_58bb;
        case 0x58bd: goto loc_58bd;
        case 0x58bf: goto loc_58bf;
        case 0x58c1: goto loc_58c1;
        case 0x58c3: goto loc_58c3;
        case 0x58c5: goto loc_58c5;
        default: break;
    }

loc_5810:
    /* LD BC,$0301 */
    /* 3a:5810 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 3a:5813 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 3a:5814 */     gb_rlca(ctx);
    /* INC B */
    /* 3a:5815 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 3a:5816 */     gb_rrca(ctx);
    /* LD ($101b),SP */
    /* 3a:5817 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* DEC (HL) */
    /* 3a:581a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,119 */
    /* 3a:581b */     if (!ctx->f_z) {
        ctx->pc = 0x5894;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x581d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_581d:
    /* LD B,B */
    /* 3a:581d */     ctx->b = ctx->b;
    /* RST $28 */
    /* 3a:581e */     gb_push16(ctx, 0x581f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_581f:
    /* SUB B */
    /* 3a:581f */     gb_sub8(ctx, ctx->b);
    /* RST $10 */
    /* 3a:5820 */     gb_push16(ctx, 0x5821);
    ctx->pc = 0x10;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5821:
    /* NOP */
    /* 3a:5821 */     /* NOP */
    /* RST $08 */
    /* 3a:5822 */     gb_push16(ctx, 0x5823);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5823:
    /* LD BC,$036f */
    /* 3a:5823 */     ctx->bc = 0x036f;
    /* LD A,A */
    /* 3a:5826 */     ctx->a = ctx->a;
    /* LD B,$fb */
    /* 3a:5827 */     ctx->b = 0xfb;
    /* INC C */
    /* 3a:5829 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x582a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_582a:
    /* RST $30 */
    /* 3a:582a */     gb_push16(ctx, 0x582b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_582b:
    /* JR -3 */
    /* 3a:582b */     gb_tick(ctx, 12);
    ctx->pc = 0x582a; return;
loc_5894:
    /* RST $38 */
    /* 3a:5894 */     gb_push16(ctx, 0x5895);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5895:
    /* NOP */
    /* 3a:5895 */     /* NOP */
    /* RST $38 */
    /* 3a:5896 */     gb_push16(ctx, 0x5897);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5897:
    /* NOP */
    /* 3a:5897 */     /* NOP */
    /* RST $38 */
    /* 3a:5898 */     gb_push16(ctx, 0x5899);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5899:
    /* NOP */
    /* 3a:5899 */     /* NOP */
    /* RST $38 */
    /* 3a:589a */     gb_push16(ctx, 0x589b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589b:
    /* NOP */
    /* 3a:589b */     /* NOP */
    /* RST $38 */
    /* 3a:589c */     gb_push16(ctx, 0x589d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589d:
    /* NOP */
    /* 3a:589d */     /* NOP */
    /* RST $38 */
    /* 3a:589e */     gb_push16(ctx, 0x589f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589f:
    /* NOP */
    /* 3a:589f */     /* NOP */
    /* RST $38 */
    /* 3a:58a0 */     gb_push16(ctx, 0x58a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a1:
    /* NOP */
    /* 3a:58a1 */     /* NOP */
    /* RST $38 */
    /* 3a:58a2 */     gb_push16(ctx, 0x58a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a3:
    /* NOP */
    /* 3a:58a3 */     /* NOP */
    /* RST $38 */
    /* 3a:58a4 */     gb_push16(ctx, 0x58a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a5:
    /* NOP */
    /* 3a:58a5 */     /* NOP */
    /* RST $38 */
    /* 3a:58a6 */     gb_push16(ctx, 0x58a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a7:
    /* NOP */
    /* 3a:58a7 */     /* NOP */
    /* RST $38 */
    /* 3a:58a8 */     gb_push16(ctx, 0x58a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a9:
    /* NOP */
    /* 3a:58a9 */     /* NOP */
    /* RST $38 */
    /* 3a:58aa */     gb_push16(ctx, 0x58ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ab:
    /* NOP */
    /* 3a:58ab */     /* NOP */
    /* RST $38 */
    /* 3a:58ac */     gb_push16(ctx, 0x58ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ad:
    /* NOP */
    /* 3a:58ad */     /* NOP */
    /* RST $38 */
    /* 3a:58ae */     gb_push16(ctx, 0x58af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58af:
    /* NOP */
    /* 3a:58af */     /* NOP */
    /* RST $38 */
    /* 3a:58b0 */     gb_push16(ctx, 0x58b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b1:
    /* NOP */
    /* 3a:58b1 */     /* NOP */
    /* RST $38 */
    /* 3a:58b2 */     gb_push16(ctx, 0x58b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b3:
    /* NOP */
    /* 3a:58b3 */     /* NOP */
    /* RST $38 */
    /* 3a:58b4 */     gb_push16(ctx, 0x58b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b5:
    /* NOP */
    /* 3a:58b5 */     /* NOP */
    /* RST $38 */
    /* 3a:58b6 */     gb_push16(ctx, 0x58b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b7:
    /* NOP */
    /* 3a:58b7 */     /* NOP */
    /* RST $38 */
    /* 3a:58b8 */     gb_push16(ctx, 0x58b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b9:
    /* NOP */
    /* 3a:58b9 */     /* NOP */
    /* RST $38 */
    /* 3a:58ba */     gb_push16(ctx, 0x58bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bb:
    /* NOP */
    /* 3a:58bb */     /* NOP */
    /* RST $38 */
    /* 3a:58bc */     gb_push16(ctx, 0x58bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bd:
    /* NOP */
    /* 3a:58bd */     /* NOP */
    /* RST $38 */
    /* 3a:58be */     gb_push16(ctx, 0x58bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bf:
    /* NOP */
    /* 3a:58bf */     /* NOP */
    /* RST $38 */
    /* 3a:58c0 */     gb_push16(ctx, 0x58c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c1:
    /* NOP */
    /* 3a:58c1 */     /* NOP */
    /* RST $38 */
    /* 3a:58c2 */     gb_push16(ctx, 0x58c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c3:
    /* NOP */
    /* 3a:58c3 */     /* NOP */
    /* RST $38 */
    /* 3a:58c4 */     gb_push16(ctx, 0x58c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c5:
    /* LD BC,$02fe */
    /* 3a:58c5 */     ctx->bc = 0x02fe;
    ctx->pc = 0x58c8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x58c8 in bank 58 */
    return;
}

/* Function at 3a:5855 */
void func_3a_5855(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5855: goto loc_5855;
        case 0x5856: goto loc_5856;
        case 0x5859: goto loc_5859;
        case 0x585d: goto loc_585d;
        case 0x5861: goto loc_5861;
        case 0x5862: goto loc_5862;
        default: break;
    }

loc_5855:
    /* RET NZ */
    /* 3a:5855 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5856;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5856:
    /* CP A */
    /* 3a:5856 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 3a:5857 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3a:5858 */     gb_push16(ctx, 0x5859);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5859:
    /* NOP */
    /* 3a:5859 */     /* NOP */
    /* LD A,A */
    /* 3a:585a */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3a:585b */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:585c */     gb_push16(ctx, 0x585d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_585d:
    /* NOP */
    /* 3a:585d */     /* NOP */
    /* EI */
    /* 3a:585e */     ctx->ime_pending = 1;
    /* INC B */
    /* 3a:585f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:5860 */     gb_push16(ctx, 0x5861);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5861:
    /* RST $38 */
    /* 3a:5861 */     gb_push16(ctx, 0x5862);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5862:
    /* LD HL,$3eff */
    /* 3a:5862 */     ctx->hl = 0x3eff;
    /* RETI */
    /* 3a:5865 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5866 in bank 58 */
    return;
}

/* Function at 3a:58f6 */
void func_3a_58f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58f6: goto loc_58f6;
        case 0x5901: goto loc_5901;
        case 0x590b: goto loc_590b;
        case 0x5910: goto loc_5910;
        case 0x5911: goto loc_5911;
        case 0x5983: goto loc_5983;
        case 0x5984: goto loc_5984;
        case 0x5991: goto loc_5991;
        case 0x599c: goto loc_599c;
        case 0x59a1: goto loc_59a1;
        case 0x59a3: goto loc_59a3;
        case 0x59a5: goto loc_59a5;
        case 0x59a7: goto loc_59a7;
        case 0x59ab: goto loc_59ab;
        case 0x59b1: goto loc_59b1;
        case 0x59b3: goto loc_59b3;
        case 0x59b5: goto loc_59b5;
        case 0x59b7: goto loc_59b7;
        case 0x59b8: goto loc_59b8;
        case 0x59bb: goto loc_59bb;
        case 0x59c2: goto loc_59c2;
        case 0x59c3: goto loc_59c3;
        case 0x59c5: goto loc_59c5;
        case 0x59c7: goto loc_59c7;
        case 0x59d1: goto loc_59d1;
        case 0x59d2: goto loc_59d2;
        case 0x59d5: goto loc_59d5;
        case 0x59f4: goto loc_59f4;
        case 0x5a01: goto loc_5a01;
        default: break;
    }

loc_58f6:
    /* LD BC,$0201 */
    /* 3a:58f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 3a:58f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:58fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:58fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3a:58fc */     ctx->bc++;
    /* INC BC */
    /* 3a:58fd */     ctx->bc++;
    /* NOP */
    /* 3a:58fe */     /* NOP */
    /* NOP */
    /* 3a:58ff */     /* NOP */
    /* INC BC */
    /* 3a:5900 */     ctx->bc++;
    ctx->pc = 0x5901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5901:
    /* LD BC,$0607 */
    /* 3a:5901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 3a:5904 */     gb_rrca(ctx);
    /* INC C */
    /* 3a:5905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 3a:5906 */     ctx->e = 0x18;
    /* CCF */
    /* 3a:5908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 3a:5909 */     if (!ctx->f_z) {
        ctx->pc = 0x5984;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_590b:
    /* LD B,D */
    /* 3a:590b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 3a:590c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 3a:590d */     ctx->d = ctx->b;
    /* CP A */
    /* 3a:590e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3a:590f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5910:
    /* RST $00 */
    /* 3a:5910 */     gb_push16(ctx, 0x5911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5911:
    /* JR -18 */
    /* 3a:5911 */     gb_tick(ctx, 12);
    ctx->pc = 0x5901; return;
loc_5983:
    /* LD (HL),B */
    /* 3a:5983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5984:
    /* ADD A,B */
    /* 3a:5984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:5985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:5986 */     /* NOP */
    /* NOP */
    /* 3a:5987 */     /* NOP */
    /* NOP */
    /* 3a:5988 */     /* NOP */
    /* NOP */
    /* 3a:5989 */     /* NOP */
    /* NOP */
    /* 3a:598a */     /* NOP */
    /* NOP */
    /* 3a:598b */     /* NOP */
    /* NOP */
    /* 3a:598c */     /* NOP */
    /* NOP */
    /* 3a:598d */     /* NOP */
    /* NOP */
    /* 3a:598e */     /* NOP */
    /* NOP */
    /* 3a:598f */     /* NOP */
    /* RST $38 */
    /* 3a:5990 */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5991:
    /* LDH ($FF00+$1f),A */
    /* 3a:5991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 3a:5993 */     gb_tick(ctx, 12);
    ctx->pc = 0x599c; return;
loc_599c:
    /* NOP */
    /* 3a:599c */     /* NOP */
    /* NOP */
    /* 3a:599d */     /* NOP */
    /* NOP */
    /* 3a:599e */     /* NOP */
    /* NOP */
    /* 3a:599f */     /* NOP */
    /* RST $38 */
    /* 3a:59a0 */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a1:
    /* NOP */
    /* 3a:59a1 */     /* NOP */
    /* RST $38 */
    /* 3a:59a2 */     gb_push16(ctx, 0x59a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a3:
    /* NOP */
    /* 3a:59a3 */     /* NOP */
    /* RST $38 */
    /* 3a:59a4 */     gb_push16(ctx, 0x59a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a5:
    /* NOP */
    /* 3a:59a5 */     /* NOP */
    /* RST $38 */
    /* 3a:59a6 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a7:
    /* RRCA */
    /* 3a:59a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 3a:59a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 3a:59aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59ab:
    /* LD B,B */
    /* 3a:59ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3a:59ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:59b0 */     gb_push16(ctx, 0x59b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b1:
    /* NOP */
    /* 3a:59b1 */     /* NOP */
    /* RST $38 */
    /* 3a:59b2 */     gb_push16(ctx, 0x59b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b3:
    /* NOP */
    /* 3a:59b3 */     /* NOP */
    /* RST $38 */
    /* 3a:59b4 */     gb_push16(ctx, 0x59b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b5:
    /* NOP */
    /* 3a:59b5 */     /* NOP */
    /* RST $38 */
    /* 3a:59b6 */     gb_push16(ctx, 0x59b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b7:
    /* RET NZ */
    /* 3a:59b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59b8:
    /* CCF */
    /* 3a:59b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 3a:59b9 */     if (ctx->f_c) {
        ctx->pc = 0x59c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59bb:
    /* INC B */
    /* 3a:59bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3a:59bc */     ctx->bc++;
    /* INC BC */
    /* 3a:59bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 3a:59be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 3a:59c1 */     if (!ctx->f_z) {
        ctx->pc = 0x5983;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_59c3; /* fallthrough */
loc_59c2:
    /* RET NZ */
    /* 3a:59c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59c3:
    /* LD B,B */
    /* 3a:59c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3a:59c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c5:
    /* LD B,B */
    /* 3a:59c5 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3a:59c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c7:
    /* LD B,B */
    /* 3a:59c7 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3a:59c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RET NZ */
    /* 3a:59d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d2:
    /* CCF */
    /* 3a:59d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 3a:59d3 */     if (!ctx->f_z) {
        ctx->pc = 0x59f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59d5:
    /* STOP */
    /* 3a:59d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 3a:59d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 3a:59da */     gb_rlca(ctx);
    /* INC B */
    /* 3a:59db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3a:59dc */     gb_rlca(ctx);
    /* INC B */
    /* 3a:59dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3a:59de */     gb_rlca(ctx);
    /* INC B */
    /* 3a:59df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3a:59e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 3a:59e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3a:59e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 3a:59e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3a:59e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 3a:59e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 3a:59e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3a:59e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3a:59ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 3a:59ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 3a:59f2 */     /* NOP */
    /* NOP */
    /* 3a:59f3 */     /* NOP */
    ctx->pc = 0x59f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_59f4:
    /* NOP */
    /* 3a:59f4 */     /* NOP */
    /* NOP */
    /* 3a:59f5 */     /* NOP */
    /* NOP */
    /* 3a:59f6 */     /* NOP */
    /* NOP */
    /* 3a:59f7 */     /* NOP */
    /* NOP */
    /* 3a:59f8 */     /* NOP */
    /* NOP */
    /* 3a:59f9 */     /* NOP */
    /* NOP */
    /* 3a:59fa */     /* NOP */
    /* NOP */
    /* 3a:59fb */     /* NOP */
    /* NOP */
    /* 3a:59fc */     /* NOP */
    /* NOP */
    /* 3a:59fd */     /* NOP */
    /* NOP */
    /* 3a:59fe */     /* NOP */
    /* NOP */
    /* 3a:59ff */     /* NOP */
    /* RST $28 */
    /* 3a:5a00 */     gb_push16(ctx, 0x5a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a01:
    /* ADD A,B */
    /* 3a:5a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 3a:5a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x5a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a04 in bank 58 */
    return;
}

/* Function at 3a:5913 */
void func_3a_5913(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58f0: goto loc_58f0;
        case 0x58f6: goto loc_58f6;
        case 0x5901: goto loc_5901;
        case 0x590b: goto loc_590b;
        case 0x5910: goto loc_5910;
        case 0x5911: goto loc_5911;
        case 0x5913: goto loc_5913;
        case 0x5983: goto loc_5983;
        case 0x5984: goto loc_5984;
        case 0x5991: goto loc_5991;
        case 0x599c: goto loc_599c;
        case 0x59a1: goto loc_59a1;
        case 0x59a3: goto loc_59a3;
        case 0x59a5: goto loc_59a5;
        case 0x59a7: goto loc_59a7;
        case 0x59ab: goto loc_59ab;
        case 0x59b1: goto loc_59b1;
        case 0x59b3: goto loc_59b3;
        case 0x59b5: goto loc_59b5;
        case 0x59b7: goto loc_59b7;
        case 0x59b8: goto loc_59b8;
        case 0x59bb: goto loc_59bb;
        case 0x59c2: goto loc_59c2;
        case 0x59c3: goto loc_59c3;
        case 0x59c5: goto loc_59c5;
        case 0x59c7: goto loc_59c7;
        case 0x59d1: goto loc_59d1;
        case 0x59d2: goto loc_59d2;
        case 0x59d5: goto loc_59d5;
        case 0x59f4: goto loc_59f4;
        case 0x5a01: goto loc_5a01;
        default: break;
    }

loc_58f0:
    /* NOP */
    /* 3a:58f0 */     /* NOP */
    /* NOP */
    /* 3a:58f1 */     /* NOP */
    /* NOP */
    /* 3a:58f2 */     /* NOP */
    /* NOP */
    /* 3a:58f3 */     /* NOP */
    /* NOP */
    /* 3a:58f4 */     /* NOP */
    /* NOP */
    /* 3a:58f5 */     /* NOP */
    ctx->pc = 0x58f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58f6:
    /* LD BC,$0201 */
    /* 3a:58f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 3a:58f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:58fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:58fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3a:58fc */     ctx->bc++;
    /* INC BC */
    /* 3a:58fd */     ctx->bc++;
    /* NOP */
    /* 3a:58fe */     /* NOP */
    /* NOP */
    /* 3a:58ff */     /* NOP */
    /* INC BC */
    /* 3a:5900 */     ctx->bc++;
    ctx->pc = 0x5901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5901:
    /* LD BC,$0607 */
    /* 3a:5901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 3a:5904 */     gb_rrca(ctx);
    /* INC C */
    /* 3a:5905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 3a:5906 */     ctx->e = 0x18;
    /* CCF */
    /* 3a:5908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 3a:5909 */     if (!ctx->f_z) {
        ctx->pc = 0x5984;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_590b:
    /* LD B,D */
    /* 3a:590b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 3a:590c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 3a:590d */     ctx->d = ctx->b;
    /* CP A */
    /* 3a:590e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3a:590f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5910:
    /* RST $00 */
    /* 3a:5910 */     gb_push16(ctx, 0x5911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5911:
    /* JR -18 */
    /* 3a:5911 */     gb_tick(ctx, 12);
    ctx->pc = 0x5901; return;
loc_5913:
    /* LD BC,$059b */
    /* 3a:5913 */     ctx->bc = 0x059b;
    /* CP A */
    /* 3a:5916 */     gb_cp8(ctx, ctx->a);
    /* LD (BC),A */
    /* 3a:5917 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,(HL) */
    /* 3a:5918 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD E,$ea */
    /* 3a:5919 */     ctx->e = 0xea;
    /* JR -45 */
    /* 3a:591b */     gb_tick(ctx, 12);
    ctx->pc = 0x58f0; return;
loc_5983:
    /* LD (HL),B */
    /* 3a:5983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5984:
    /* ADD A,B */
    /* 3a:5984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:5985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:5986 */     /* NOP */
    /* NOP */
    /* 3a:5987 */     /* NOP */
    /* NOP */
    /* 3a:5988 */     /* NOP */
    /* NOP */
    /* 3a:5989 */     /* NOP */
    /* NOP */
    /* 3a:598a */     /* NOP */
    /* NOP */
    /* 3a:598b */     /* NOP */
    /* NOP */
    /* 3a:598c */     /* NOP */
    /* NOP */
    /* 3a:598d */     /* NOP */
    /* NOP */
    /* 3a:598e */     /* NOP */
    /* NOP */
    /* 3a:598f */     /* NOP */
    /* RST $38 */
    /* 3a:5990 */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5991:
    /* LDH ($FF00+$1f),A */
    /* 3a:5991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 3a:5993 */     gb_tick(ctx, 12);
    ctx->pc = 0x599c; return;
loc_599c:
    /* NOP */
    /* 3a:599c */     /* NOP */
    /* NOP */
    /* 3a:599d */     /* NOP */
    /* NOP */
    /* 3a:599e */     /* NOP */
    /* NOP */
    /* 3a:599f */     /* NOP */
    /* RST $38 */
    /* 3a:59a0 */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a1:
    /* NOP */
    /* 3a:59a1 */     /* NOP */
    /* RST $38 */
    /* 3a:59a2 */     gb_push16(ctx, 0x59a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a3:
    /* NOP */
    /* 3a:59a3 */     /* NOP */
    /* RST $38 */
    /* 3a:59a4 */     gb_push16(ctx, 0x59a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a5:
    /* NOP */
    /* 3a:59a5 */     /* NOP */
    /* RST $38 */
    /* 3a:59a6 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a7:
    /* RRCA */
    /* 3a:59a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 3a:59a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 3a:59aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59ab:
    /* LD B,B */
    /* 3a:59ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3a:59ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:59b0 */     gb_push16(ctx, 0x59b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b1:
    /* NOP */
    /* 3a:59b1 */     /* NOP */
    /* RST $38 */
    /* 3a:59b2 */     gb_push16(ctx, 0x59b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b3:
    /* NOP */
    /* 3a:59b3 */     /* NOP */
    /* RST $38 */
    /* 3a:59b4 */     gb_push16(ctx, 0x59b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b5:
    /* NOP */
    /* 3a:59b5 */     /* NOP */
    /* RST $38 */
    /* 3a:59b6 */     gb_push16(ctx, 0x59b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b7:
    /* RET NZ */
    /* 3a:59b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59b8:
    /* CCF */
    /* 3a:59b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 3a:59b9 */     if (ctx->f_c) {
        ctx->pc = 0x59c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59bb:
    /* INC B */
    /* 3a:59bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3a:59bc */     ctx->bc++;
    /* INC BC */
    /* 3a:59bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 3a:59be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 3a:59c1 */     if (!ctx->f_z) {
        ctx->pc = 0x5983;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_59c3; /* fallthrough */
loc_59c2:
    /* RET NZ */
    /* 3a:59c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59c3:
    /* LD B,B */
    /* 3a:59c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3a:59c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c5:
    /* LD B,B */
    /* 3a:59c5 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3a:59c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c7:
    /* LD B,B */
    /* 3a:59c7 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3a:59c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:59cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RET NZ */
    /* 3a:59d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d2:
    /* CCF */
    /* 3a:59d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 3a:59d3 */     if (!ctx->f_z) {
        ctx->pc = 0x59f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59d5:
    /* STOP */
    /* 3a:59d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 3a:59d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 3a:59da */     gb_rlca(ctx);
    /* INC B */
    /* 3a:59db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3a:59dc */     gb_rlca(ctx);
    /* INC B */
    /* 3a:59dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3a:59de */     gb_rlca(ctx);
    /* INC B */
    /* 3a:59df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3a:59e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 3a:59e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3a:59e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 3a:59e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3a:59e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 3a:59e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 3a:59e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3a:59e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3a:59ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 3a:59ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 3a:59f2 */     /* NOP */
    /* NOP */
    /* 3a:59f3 */     /* NOP */
    ctx->pc = 0x59f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_59f4:
    /* NOP */
    /* 3a:59f4 */     /* NOP */
    /* NOP */
    /* 3a:59f5 */     /* NOP */
    /* NOP */
    /* 3a:59f6 */     /* NOP */
    /* NOP */
    /* 3a:59f7 */     /* NOP */
    /* NOP */
    /* 3a:59f8 */     /* NOP */
    /* NOP */
    /* 3a:59f9 */     /* NOP */
    /* NOP */
    /* 3a:59fa */     /* NOP */
    /* NOP */
    /* 3a:59fb */     /* NOP */
    /* NOP */
    /* 3a:59fc */     /* NOP */
    /* NOP */
    /* 3a:59fd */     /* NOP */
    /* NOP */
    /* 3a:59fe */     /* NOP */
    /* NOP */
    /* 3a:59ff */     /* NOP */
    /* RST $28 */
    /* 3a:5a00 */     gb_push16(ctx, 0x5a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a01:
    /* ADD A,B */
    /* 3a:5a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 3a:5a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x5a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a04 in bank 58 */
    return;
}

/* Function at 3a:5a97 */
void func_3a_5a97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a97: goto loc_5a97;
        case 0x5aa1: goto loc_5aa1;
        case 0x5aa2: goto loc_5aa2;
        case 0x5aa3: goto loc_5aa3;
        case 0x5aa4: goto loc_5aa4;
        case 0x5aa5: goto loc_5aa5;
        case 0x5aa6: goto loc_5aa6;
        case 0x5aa8: goto loc_5aa8;
        case 0x5aaa: goto loc_5aaa;
        case 0x5aac: goto loc_5aac;
        case 0x5aae: goto loc_5aae;
        case 0x5aaf: goto loc_5aaf;
        case 0x5ab0: goto loc_5ab0;
        case 0x5ab1: goto loc_5ab1;
        case 0x5ab2: goto loc_5ab2;
        default: break;
    }

loc_5a97:
    /* INC BC */
    /* 3a:5a97 */     ctx->bc++;
    /* LD A,($9805) */
    /* 3a:5a98 */     ctx->a = gb_read8(ctx, 0x9805);
    /* LD H,A */
    /* 3a:5a9b */     ctx->h = ctx->a;
    /* ADC A,B */
    /* 3a:5a9c */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 3a:5a9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP A */
    /* 3a:5a9e */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 3a:5a9f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3a:5aa0 */     gb_push16(ctx, 0x5aa1);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa1:
    /* RST $38 */
    /* 3a:5aa1 */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa2:
    /* RST $38 */
    /* 3a:5aa2 */     gb_push16(ctx, 0x5aa3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa3:
    /* RST $38 */
    /* 3a:5aa3 */     gb_push16(ctx, 0x5aa4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa4:
    /* RET NZ */
    /* 3a:5aa4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5aa5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5aa5:
    /* RST $38 */
    /* 3a:5aa5 */     gb_push16(ctx, 0x5aa6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa6:
    /* LD B,B */
    /* 3a:5aa6 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3a:5aa7 */     gb_push16(ctx, 0x5aa8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa8:
    /* NOP */
    /* 3a:5aa8 */     /* NOP */
    /* RST $38 */
    /* 3a:5aa9 */     gb_push16(ctx, 0x5aaa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aaa:
    /* NOP */
    /* 3a:5aaa */     /* NOP */
    /* RST $38 */
    /* 3a:5aab */     gb_push16(ctx, 0x5aac);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aac:
    /* LD H,(HL) */
    /* 3a:5aac */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:5aad */     gb_push16(ctx, 0x5aae);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aae:
    /* RST $38 */
    /* 3a:5aae */     gb_push16(ctx, 0x5aaf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aaf:
    /* RST $38 */
    /* 3a:5aaf */     gb_push16(ctx, 0x5ab0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab0:
    /* RST $38 */
    /* 3a:5ab0 */     gb_push16(ctx, 0x5ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab1:
    /* RST $38 */
    /* 3a:5ab1 */     gb_push16(ctx, 0x5ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab2:
    /* LD HL,$3eff */
    /* 3a:5ab2 */     ctx->hl = 0x3eff;
    /* RETI */
    /* 3a:5ab5 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ab6 in bank 58 */
    return;
}

/* Function at 3a:5aba */
void func_3a_5aba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5aba: goto loc_5aba;
        case 0x5abb: goto loc_5abb;
        default: break;
    }

loc_5aba:
    /* RST $30 */
    /* 3a:5aba */     gb_push16(ctx, 0x5abb);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abb:
    /* LD ($29d6),SP */
    /* 3a:5abb */     gb_write16(ctx, 0x29d6, ctx->sp);
    /* LD BC,$3cfe */
    /* 3a:5abe */     ctx->bc = 0x3cfe;
    /* NOP */
    /* 3a:5ac1 */     /* NOP */
    /* JP $1800 */
    /* 3a:5ac2 */     gb_tick(ctx, 16);
    ctx->pc = 0x1800; return;
}

/* Function at 3a:5b5c */
void func_3a_5b5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b5c: goto loc_5b5c;
        case 0x5b5f: goto loc_5b5f;
        case 0x5b66: goto loc_5b66;
        case 0x5b67: goto loc_5b67;
        case 0x5b6d: goto loc_5b6d;
        case 0x5b80: goto loc_5b80;
        default: break;
    }

loc_5b5c:
    /* CP A */
    /* 3a:5b5c */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 3a:5b5d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3a:5b5e */     gb_push16(ctx, 0x5b5f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b5f:
    /* NOP */
    /* 3a:5b5f */     /* NOP */
    /* SUB L */
    /* 3a:5b60 */     gb_sub8(ctx, ctx->l);
    /* LD L,D */
    /* 3a:5b61 */     ctx->l = ctx->d;
    /* LD D,D */
    /* 3a:5b62 */     ctx->d = ctx->d;
    /* XOR L */
    /* 3a:5b63 */     gb_xor8(ctx, ctx->l);
    /* RRA */
    /* 3a:5b64 */     gb_rra(ctx);
    /* RST $38 */
    /* 3a:5b65 */     gb_push16(ctx, 0x5b66);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b66:
    /* RST $38 */
    /* 3a:5b66 */     gb_push16(ctx, 0x5b67);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b67:
    /* LDH ($FF00+$ff),A */
    /* 3a:5b67 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 3a:5b69 */     /* NOP */
    /* EI */
    /* 3a:5b6a */     ctx->ime_pending = 1;
    /* INC B */
    /* 3a:5b6b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:5b6c */     gb_push16(ctx, 0x5b6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b6d:
    /* NOP */
    /* 3a:5b6d */     /* NOP */
    /* LD SP,HL */
    /* 3a:5b6e */     ctx->sp = ctx->hl;
    /* LD B,$01 */
    /* 3a:5b6f */     ctx->b = 0x01;
    /* LD BC,$0203 */
    /* 3a:5b71 */     ctx->bc = 0x0203;
    /* RLCA */
    /* 3a:5b74 */     gb_rlca(ctx);
    /* INC B */
    /* 3a:5b75 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 3a:5b76 */     ctx->bc--;
    /* INC C */
    /* 3a:5b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 3a:5b78 */     gb_rra(ctx);
    /* STOP */
    /* 3a:5b79 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 3a:5b7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3a:5b7b */     ctx->hl--;
    /* LD L,E */
    /* 3a:5b7c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 3a:5b7d */     ctx->d = ctx->b;
    /* LD A,A */
    /* 3a:5b7e */     ctx->a = ctx->a;
    /* RET NZ */
    /* 3a:5b7f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5b80:
    /* ADD A,$19 */
    /* 3a:5b80 */     gb_add8(ctx, 0x19);
    /* SBC A,$01 */
    /* 3a:5b82 */     gb_sbc8(ctx, 0x01);
    /* CP E */
    /* 3a:5b84 */     gb_cp8(ctx, ctx->e);
    /* INC B */
    /* 3a:5b85 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP L */
    /* 3a:5b86 */     gb_cp8(ctx, ctx->l);
    /* INC BC */
    /* 3a:5b87 */     ctx->bc++;
    /* JP HL */
    /* 3a:5b88 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 3a:5c00 */
void func_3a_5c00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c00: goto loc_5c00;
        case 0x5c03: goto loc_5c03;
        default: break;
    }

loc_5c00:
    /* LD A,A */
    /* 3a:5c00 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 3a:5c01 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3a:5c02 */     gb_push16(ctx, 0x5c03);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c03:
    /* ADD A,B */
    /* 3a:5c03 */     gb_add8(ctx, ctx->b);
    /* JP $cf8d */
    /* 3a:5c04 */     gb_tick(ctx, 16);
    ctx->pc = 0xcf8d; return;
}

/* Function at 3a:5e2c */
void func_3a_5e2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e2c: goto loc_5e2c;
        case 0x5e34: goto loc_5e34;
        case 0x5e38: goto loc_5e38;
        case 0x5e3c: goto loc_5e3c;
        default: break;
    }

loc_5e2c:
    /* SBC A,(HL) */
    /* 3a:5e2c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 3a:5e2d */     /* NOP */
    /* LD (HL),E */
    /* 3a:5e2e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* DEC C */
    /* 3a:5e2f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,A */
    /* 3a:5e30 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3a:5e31 */     gb_add8(ctx, ctx->b);
    /* SCF */
    /* 3a:5e32 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET NZ */
    /* 3a:5e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5e34:
    /* LD SP,$0fc2 */
    /* 3a:5e34 */     ctx->sp = 0x0fc2;
    /* RET NC */
    /* 3a:5e37 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5e38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e38:
    /* LD D,A */
    /* 3a:5e38 */     ctx->d = ctx->a;
    /* ADC A,C */
    /* 3a:5e39 */     gb_adc8(ctx, ctx->c);
    /* CCF */
    /* 3a:5e3a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 3a:5e3b */     gb_push16(ctx, 0x5e3c);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e3c:
    /* LD (HL),D */
    /* 3a:5e3c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD L,L */
    /* 3a:5e3d */     ctx->l = ctx->l;
    /* JP $a4fc */
    /* 3a:5e3e */     gb_tick(ctx, 16);
    ctx->pc = 0xa4fc; return;
}

/* Function at 3a:5f2b */
void func_3a_5f2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f02: goto loc_5f02;
        case 0x5f03: goto loc_5f03;
        case 0x5f05: goto loc_5f05;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f11: goto loc_5f11;
        case 0x5f12: goto loc_5f12;
        case 0x5f13: goto loc_5f13;
        case 0x5f19: goto loc_5f19;
        case 0x5f20: goto loc_5f20;
        case 0x5f21: goto loc_5f21;
        case 0x5f25: goto loc_5f25;
        case 0x5f2b: goto loc_5f2b;
        case 0x5f2d: goto loc_5f2d;
        case 0x5f31: goto loc_5f31;
        default: break;
    }

loc_5f02:
    /* RST $38 */
    /* 3a:5f02 */     gb_push16(ctx, 0x5f03);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f03:
    /* LD (HL),D */
    /* 3a:5f03 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $28 */
    /* 3a:5f04 */     gb_push16(ctx, 0x5f05);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f05:
    /* LD L,H */
    /* 3a:5f05 */     ctx->l = ctx->h;
    /* CP $f4 */
    /* 3a:5f06 */     gb_cp8(ctx, 0xf4);
    /* LD SP,HL */
    /* 3a:5f08 */     ctx->sp = ctx->hl;
    /* LDH ($FF00+$7b),A */
    /* 3a:5f09 */     gb_write8(ctx, 0xff7b, ctx->a);
    /* RET NZ */
    /* 3a:5f0b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f0c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f0c:
    /* LD A,C */
    /* 3a:5f0c */     ctx->a = ctx->c;
    /* ADD A,$1d */
    /* 3a:5f0d */     gb_add8(ctx, 0x1d);
    /* LDH (C),A */
    /* 3a:5f0f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $38 */
    /* 3a:5f10 */     gb_push16(ctx, 0x5f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f11:
    /* RET NZ */
    /* 3a:5f11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f12:
    /* RST $18 */
    /* 3a:5f12 */     gb_push16(ctx, 0x5f13);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f13:
    /* RRCA */
    /* 3a:5f13 */     gb_rrca(ctx);
    /* SBC A,E */
    /* 3a:5f14 */     gb_sbc8(ctx, ctx->e);
    /* DEC BC */
    /* 3a:5f15 */     ctx->bc--;
    /* DEC SP */
    /* 3a:5f16 */     ctx->sp--;
    /* DEC BC */
    /* 3a:5f17 */     ctx->bc--;
    /* RST $38 */
    /* 3a:5f18 */     gb_push16(ctx, 0x5f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f19:
    /* RLCA */
    /* 3a:5f19 */     gb_rlca(ctx);
    /* LD E,A */
    /* 3a:5f1a */     ctx->e = ctx->a;
    /* AND (HL) */
    /* 3a:5f1b */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* CCF */
    /* 3a:5f1c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,SP+-1 */
    /* 3a:5f1d */     gb_ld_hl_sp_n(ctx, -1);
    /* RET NZ */
    /* 3a:5f1f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f20:
    /* RST $18 */
    /* 3a:5f20 */     gb_push16(ctx, 0x5f21);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f21:
    /* DAA */
    /* 3a:5f21 */     gb_daa(ctx);
    /* JP C,$f92d */
    /* 3a:5f22 */     if (ctx->f_c) {
        ctx->pc = 0xf92d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f25;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f25:
    /* LD (HL),$fd */
    /* 3a:5f25 */     gb_write8(ctx, ctx->hl, 0xfd);
    /* LDH (C),A */
    /* 3a:5f27 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x5f28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f28 in bank 58 */
    return;
loc_5f2b:
    /* LD (BC),A */
    /* 3a:5f2b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $28 */
    /* 3a:5f2c */     gb_push16(ctx, 0x5f2d);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f2d:
    /* STOP */
    /* 3a:5f2d */     gb_stop(ctx);
    /* LD D,H */
    /* 3a:5f2f */     ctx->d = ctx->h;
    /* RST $20 */
    /* 3a:5f30 */     gb_push16(ctx, 0x5f31);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f31:
    /* JR -49 */
    /* 3a:5f31 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f02; return;
}

/* Function at 3a:6056 */
void func_3a_6056(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6048: goto loc_6048;
        case 0x604a: goto loc_604a;
        case 0x604c: goto loc_604c;
        case 0x604e: goto loc_604e;
        case 0x6050: goto loc_6050;
        case 0x6056: goto loc_6056;
        default: break;
    }

loc_6048:
    /* NOP */
    /* 3a:6048 */     /* NOP */
    /* RST $38 */
    /* 3a:6049 */     gb_push16(ctx, 0x604a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604a:
    /* NOP */
    /* 3a:604a */     /* NOP */
    /* RST $38 */
    /* 3a:604b */     gb_push16(ctx, 0x604c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604c:
    /* NOP */
    /* 3a:604c */     /* NOP */
    /* RST $38 */
    /* 3a:604d */     gb_push16(ctx, 0x604e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604e:
    /* NOP */
    /* 3a:604e */     /* NOP */
    /* RST $38 */
    /* 3a:604f */     gb_push16(ctx, 0x6050);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6050:
    /* RLCA */
    /* 3a:6050 */     gb_rlca(ctx);
    ctx->pc = 0x6051;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6051 in bank 58 */
    return;
loc_6056:
    /* RLCA */
    /* 3a:6056 */     gb_rlca(ctx);
    /* CP $07 */
    /* 3a:6057 */     gb_cp8(ctx, 0x07);
    /* CP $07 */
    /* 3a:6059 */     gb_cp8(ctx, 0x07);
    /* CP $03 */
    /* 3a:605b */     gb_cp8(ctx, 0x03);
    /* CP $03 */
    /* 3a:605d */     gb_cp8(ctx, 0x03);
    /* CP $ef */
    /* 3a:605f */     gb_cp8(ctx, 0xef);
    /* STOP */
    /* 3a:6061 */     gb_stop(ctx);
    /* JR -29 */
    /* 3a:6063 */     gb_tick(ctx, 12);
    ctx->pc = 0x6048; return;
}

/* Function at 3a:6532 */
void func_3a_6532(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6532: goto loc_6532;
        case 0x6536: goto loc_6536;
        case 0x653b: goto loc_653b;
        case 0x653c: goto loc_653c;
        case 0x653d: goto loc_653d;
        case 0x653f: goto loc_653f;
        case 0x6544: goto loc_6544;
        case 0x6547: goto loc_6547;
        case 0x6549: goto loc_6549;
        case 0x654a: goto loc_654a;
        case 0x654b: goto loc_654b;
        case 0x654f: goto loc_654f;
        case 0x6552: goto loc_6552;
        case 0x6553: goto loc_6553;
        case 0x655b: goto loc_655b;
        case 0x655c: goto loc_655c;
        case 0x655d: goto loc_655d;
        case 0x6564: goto loc_6564;
        case 0x6565: goto loc_6565;
        case 0x656b: goto loc_656b;
        case 0x656d: goto loc_656d;
        case 0x656f: goto loc_656f;
        case 0x6570: goto loc_6570;
        default: break;
    }

loc_6532:
    /* LD HL,SP+-1 */
    /* 3a:6532 */     gb_ld_hl_sp_n(ctx, -1);
    /* ADD A,B */
    /* 3a:6534 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:6535 */     gb_push16(ctx, 0x6536);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6536:
    /* RLCA */
    /* 3a:6536 */     gb_rlca(ctx);
    /* LD HL,SP+-1 */
    /* 3a:6537 */     gb_ld_hl_sp_n(ctx, -1);
    /* NOP */
    /* 3a:6539 */     /* NOP */
    /* RST $38 */
    /* 3a:653a */     gb_push16(ctx, 0x653b);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653b:
    /* RST $38 */
    /* 3a:653b */     gb_push16(ctx, 0x653c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653c:
    /* RST $38 */
    /* 3a:653c */     gb_push16(ctx, 0x653d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653d:
    /* NOP */
    /* 3a:653d */     /* NOP */
    /* RST $38 */
    /* 3a:653e */     gb_push16(ctx, 0x653f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653f:
    /* NOP */
    /* 3a:653f */     /* NOP */
    /* LD DE,$39ef */
    /* 3a:6540 */     ctx->de = 0x39ef;
    /* RST $00 */
    /* 3a:6543 */     gb_push16(ctx, 0x6544);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6544:
    /* LD A,A */
    /* 3a:6544 */     ctx->a = ctx->a;
    /* ADD A,D */
    /* 3a:6545 */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 3a:6546 */     gb_push16(ctx, 0x6547);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6547:
    /* INC B */
    /* 3a:6547 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:6548 */     gb_push16(ctx, 0x6549);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6549:
    /* JR -1 */
    /* 3a:6549 */     gb_tick(ctx, 12);
    ctx->pc = 0x654a; return;
loc_654a:
    /* RST $38 */
    /* 3a:654a */     gb_push16(ctx, 0x654b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_654b:
    /* LDH ($FF00+$ff),A */
    /* 3a:654b */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 3a:654d */     /* NOP */
    /* RST $38 */
    /* 3a:654e */     gb_push16(ctx, 0x654f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_654f:
    /* NOP */
    /* 3a:654f */     /* NOP */
    /* LD A,B */
    /* 3a:6550 */     ctx->a = ctx->b;
    /* RST $00 */
    /* 3a:6551 */     gb_push16(ctx, 0x6552);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6552:
    /* RST $38 */
    /* 3a:6552 */     gb_push16(ctx, 0x6553);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6553:
    /* LD B,B */
    /* 3a:6553 */     ctx->b = ctx->b;
    /* EI */
    /* 3a:6554 */     ctx->ime_pending = 1;
    /* LD B,B */
    /* 3a:6555 */     ctx->b = ctx->b;
    /* LD HL,SP+96 */
    /* 3a:6556 */     gb_ld_hl_sp_n(ctx, 96);
    /* CP $20 */
    /* 3a:6558 */     gb_cp8(ctx, 0x20);
    /* RST $38 */
    /* 3a:655a */     gb_push16(ctx, 0x655b);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_655b:
    /* JR -1 */
    /* 3a:655b */     gb_tick(ctx, 12);
    ctx->pc = 0x655c; return;
loc_655c:
    /* RST $38 */
    /* 3a:655c */     gb_push16(ctx, 0x655d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_655d:
    /* LD B,$df */
    /* 3a:655d */     ctx->b = 0xdf;
    /* LD BC,$ff1f */
    /* 3a:655f */     ctx->bc = 0xff1f;
    /* NOP */
    /* 3a:6562 */     /* NOP */
    /* RST $38 */
    /* 3a:6563 */     gb_push16(ctx, 0x6564);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6564:
    /* RST $38 */
    /* 3a:6564 */     gb_push16(ctx, 0x6565);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6565:
    /* NOP */
    /* 3a:6565 */     /* NOP */
    /* CCF */
    /* 3a:6566 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 3a:6567 */     /* NOP */
    /* NOP */
    /* 3a:6568 */     /* NOP */
    /* NOP */
    /* 3a:6569 */     /* NOP */
    /* RET NZ */
    /* 3a:656a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x656b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_656b:
    /* NOP */
    /* 3a:656b */     /* NOP */
    /* RST $38 */
    /* 3a:656c */     gb_push16(ctx, 0x656d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656d:
    /* NOP */
    /* 3a:656d */     /* NOP */
    /* RST $38 */
    /* 3a:656e */     gb_push16(ctx, 0x656f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656f:
    /* RST $38 */
    /* 3a:656f */     gb_push16(ctx, 0x6570);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6570:
    goto loc_6570; /* fallthrough */
}

/* Function at 3a:65cb */
void func_3a_65cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65cb: goto loc_65cb;
        case 0x65d1: goto loc_65d1;
        case 0x65d2: goto loc_65d2;
        case 0x65d3: goto loc_65d3;
        case 0x65d4: goto loc_65d4;
        case 0x65d5: goto loc_65d5;
        case 0x65d6: goto loc_65d6;
        case 0x65d8: goto loc_65d8;
        case 0x65da: goto loc_65da;
        case 0x65dc: goto loc_65dc;
        case 0x65de: goto loc_65de;
        case 0x65e0: goto loc_65e0;
        case 0x65e2: goto loc_65e2;
        case 0x65e7: goto loc_65e7;
        case 0x65e8: goto loc_65e8;
        case 0x65e9: goto loc_65e9;
        case 0x65ea: goto loc_65ea;
        case 0x65eb: goto loc_65eb;
        case 0x65ec: goto loc_65ec;
        case 0x65ed: goto loc_65ed;
        case 0x65ee: goto loc_65ee;
        case 0x65ef: goto loc_65ef;
        case 0x65f0: goto loc_65f0;
        case 0x65f2: goto loc_65f2;
        case 0x6602: goto loc_6602;
        case 0x6603: goto loc_6603;
        case 0x6604: goto loc_6604;
        case 0x6605: goto loc_6605;
        case 0x6609: goto loc_6609;
        case 0x660a: goto loc_660a;
        case 0x660b: goto loc_660b;
        case 0x660d: goto loc_660d;
        case 0x660f: goto loc_660f;
        case 0x661b: goto loc_661b;
        case 0x661f: goto loc_661f;
        case 0x6621: goto loc_6621;
        case 0x6623: goto loc_6623;
        case 0x6625: goto loc_6625;
        case 0x6627: goto loc_6627;
        case 0x6629: goto loc_6629;
        default: break;
    }

loc_65cb:
    /* INC BC */
    /* 3a:65cb */     ctx->bc++;
    /* CP $01 */
    /* 3a:65cc */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 3a:65ce */     gb_cp8(ctx, 0x01);
    /* RST $38 */
    /* 3a:65d0 */     gb_push16(ctx, 0x65d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d1:
    /* RST $38 */
    /* 3a:65d1 */     gb_push16(ctx, 0x65d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d2:
    /* RST $38 */
    /* 3a:65d2 */     gb_push16(ctx, 0x65d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d3:
    /* RST $38 */
    /* 3a:65d3 */     gb_push16(ctx, 0x65d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d4:
    /* RST $38 */
    /* 3a:65d4 */     gb_push16(ctx, 0x65d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d5:
    /* RST $38 */
    /* 3a:65d5 */     gb_push16(ctx, 0x65d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d6:
    /* LD A,A */
    /* 3a:65d6 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3a:65d7 */     gb_push16(ctx, 0x65d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d8:
    /* CCF */
    /* 3a:65d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 3a:65d9 */     gb_push16(ctx, 0x65da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65da:
    /* CCF */
    /* 3a:65da */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 3a:65db */     gb_push16(ctx, 0x65dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65dc:
    /* LD H,A */
    /* 3a:65dc */     ctx->h = ctx->a;
    /* RST $18 */
    /* 3a:65dd */     gb_push16(ctx, 0x65de);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65de:
    /* LD H,B */
    /* 3a:65de */     ctx->h = ctx->b;
    /* RST $18 */
    /* 3a:65df */     gb_push16(ctx, 0x65e0);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e0:
    /* NOP */
    /* 3a:65e0 */     /* NOP */
    /* RST $38 */
    /* 3a:65e1 */     gb_push16(ctx, 0x65e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e2:
    /* LDH ($FF00+$ff),A */
    /* 3a:65e2 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD HL,SP+-1 */
    /* 3a:65e4 */     gb_ld_hl_sp_n(ctx, -1);
    /* RST $18 */
    /* 3a:65e6 */     gb_push16(ctx, 0x65e7);
    ctx->pc = 0x18;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e7:
    /* RST $38 */
    /* 3a:65e7 */     gb_push16(ctx, 0x65e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e8:
    /* RST $38 */
    /* 3a:65e8 */     gb_push16(ctx, 0x65e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e9:
    /* RST $38 */
    /* 3a:65e9 */     gb_push16(ctx, 0x65ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ea:
    /* RST $38 */
    /* 3a:65ea */     gb_push16(ctx, 0x65eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65eb:
    /* RST $38 */
    /* 3a:65eb */     gb_push16(ctx, 0x65ec);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ec:
    /* RST $38 */
    /* 3a:65ec */     gb_push16(ctx, 0x65ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ed:
    /* RST $38 */
    /* 3a:65ed */     gb_push16(ctx, 0x65ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ee:
    /* RST $38 */
    /* 3a:65ee */     gb_push16(ctx, 0x65ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ef:
    /* RST $38 */
    /* 3a:65ef */     gb_push16(ctx, 0x65f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65f0:
    /* OR B */
    /* 3a:65f0 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 3a:65f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65f2:
    /* SBC A,H */
    /* 3a:65f2 */     gb_sbc8(ctx, ctx->h);
    /* LDH ($FF00+$de),A */
    /* 3a:65f3 */     gb_write8(ctx, 0xffde, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 3a:65f5 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LDH ($FF00+$cf),A */
    /* 3a:65f7 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LDH A,($FF00+$c7) */
    /* 3a:65f9 */     ctx->a = gb_read8(ctx, 0xffc7);
    /* LD HL,SP+-25 */
    /* 3a:65fb */     gb_ld_hl_sp_n(ctx, -25);
    /* LD HL,SP+-31 */
    /* 3a:65fd */     gb_ld_hl_sp_n(ctx, -31);
    /* CP $f8 */
    /* 3a:65ff */     gb_cp8(ctx, 0xf8);
    /* RST $00 */
    /* 3a:6601 */     gb_push16(ctx, 0x6602);
    ctx->pc = 0x00;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6602:
    /* RST $28 */
    /* 3a:6602 */     gb_push16(ctx, 0x6603);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6603:
    /* RET NZ */
    /* 3a:6603 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6604;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6604:
    /* RST $30 */
    /* 3a:6604 */     gb_push16(ctx, 0x6605);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6605:
    /* LDH ($FF00+$f8),A */
    /* 3a:6605 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* JR NC,-4 */
    /* 3a:6607 */     if (!ctx->f_c) {
        ctx->pc = 0x6605;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6609;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6609:
    /* JR -1 */
    /* 3a:6609 */     gb_tick(ctx, 12);
    ctx->pc = 0x660a; return;
loc_660a:
    /* RST $38 */
    /* 3a:660a */     gb_push16(ctx, 0x660b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660b:
    /* RLCA */
    /* 3a:660b */     gb_rlca(ctx);
    /* RST $38 */
    /* 3a:660c */     gb_push16(ctx, 0x660d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660d:
    /* NOP */
    /* 3a:660d */     /* NOP */
    /* RST $38 */
    /* 3a:660e */     gb_push16(ctx, 0x660f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660f:
    /* NOP */
    /* 3a:660f */     /* NOP */
    /* DEC C */
    /* 3a:6610 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* POP AF */
    /* 3a:6611 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* DI */
    /* 3a:6612 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD BC,$03e7 */
    /* 3a:6613 */     ctx->bc = 0x03e7;
    /* RRCA */
    /* 3a:6616 */     gb_rrca(ctx);
    /* LD B,$3f */
    /* 3a:6617 */     ctx->b = 0x3f;
    /* INC C */
    /* 3a:6619 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 3a:661a */     gb_push16(ctx, 0x661b);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_661b:
    /* LDH A,($FF00+$ff) */
    /* 3a:661b */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 3a:661d */     /* NOP */
    /* RST $38 */
    /* 3a:661e */     gb_push16(ctx, 0x661f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_661f:
    /* NOP */
    /* 3a:661f */     /* NOP */
    /* RST $38 */
    /* 3a:6620 */     gb_push16(ctx, 0x6621);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6621:
    /* ADD A,B */
    /* 3a:6621 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:6622 */     gb_push16(ctx, 0x6623);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6623:
    /* NOP */
    /* 3a:6623 */     /* NOP */
    /* RST $38 */
    /* 3a:6624 */     gb_push16(ctx, 0x6625);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6625:
    /* NOP */
    /* 3a:6625 */     /* NOP */
    /* RST $38 */
    /* 3a:6626 */     gb_push16(ctx, 0x6627);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6627:
    /* NOP */
    /* 3a:6627 */     /* NOP */
    /* RST $38 */
    /* 3a:6628 */     gb_push16(ctx, 0x6629);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6629:
    /* NOP */
    /* 3a:6629 */     /* NOP */
    /* CP $00 */
    /* 3a:662a */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x662c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x662c in bank 58 */
    return;
}

/* Function at 3a:6b63 */
void func_3a_6b63(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b61: goto loc_6b61;
        case 0x6b62: goto loc_6b62;
        case 0x6b63: goto loc_6b63;
        case 0x6b65: goto loc_6b65;
        case 0x6b6a: goto loc_6b6a;
        case 0x6b6f: goto loc_6b6f;
        case 0x6b70: goto loc_6b70;
        case 0x6b80: goto loc_6b80;
        case 0x6b8e: goto loc_6b8e;
        case 0x6b8f: goto loc_6b8f;
        case 0x6b90: goto loc_6b90;
        case 0x6b91: goto loc_6b91;
        case 0x6b94: goto loc_6b94;
        case 0x6b95: goto loc_6b95;
        case 0x6b97: goto loc_6b97;
        case 0x6b99: goto loc_6b99;
        case 0x6b9b: goto loc_6b9b;
        case 0x6b9f: goto loc_6b9f;
        case 0x6ba0: goto loc_6ba0;
        case 0x6ba5: goto loc_6ba5;
        case 0x6ba7: goto loc_6ba7;
        case 0x6bab: goto loc_6bab;
        case 0x6bac: goto loc_6bac;
        case 0x6bad: goto loc_6bad;
        case 0x6baf: goto loc_6baf;
        case 0x6bb0: goto loc_6bb0;
        case 0x6bb3: goto loc_6bb3;
        case 0x6bb6: goto loc_6bb6;
        case 0x6bc1: goto loc_6bc1;
        case 0x6bc7: goto loc_6bc7;
        case 0x6bc9: goto loc_6bc9;
        case 0x6be3: goto loc_6be3;
        case 0x6c16: goto loc_6c16;
        case 0x6c2f: goto loc_6c2f;
        case 0x6c32: goto loc_6c32;
        case 0x6c35: goto loc_6c35;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c5d: goto loc_6c5d;
        case 0x6c5e: goto loc_6c5e;
        case 0x6c81: goto loc_6c81;
        default: break;
    }

loc_6b61:
    /* RET NZ */
    /* 3a:6b61 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b62:
    /* LD HL,SP+56 */
    /* 3a:6b62 */     gb_ld_hl_sp_n(ctx, 56);
    ctx->pc = 0x6b64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b64 in bank 58 */
    return;
loc_6b63:
    /* JR C,-4 */
    /* 3a:6b63 */     if (ctx->f_c) {
        ctx->pc = 0x6b61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6b65;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b65:
    /* AND H */
    /* 3a:6b65 */     gb_and8(ctx, ctx->h);
    /* LD A,D */
    /* 3a:6b66 */     ctx->a = ctx->d;
    /* JP NZ,$82fa */
    /* 3a:6b67 */     if (!ctx->f_z) {
        ctx->pc = 0x82fa;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b6a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b6a:
    /* OR $26 */
    /* 3a:6b6a */     gb_or8(ctx, 0x26);
    /* INC A */
    /* 3a:6b6c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 3a:6b6d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 3a:6b6e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b6f:
    /* RET NZ */
    /* 3a:6b6f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b70;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b70:
    /* LD A,(BC) */
    /* 3a:6b70 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC C */
    /* 3a:6b71 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 3a:6b72 */     /* NOP */
    /* RRCA */
    /* 3a:6b73 */     gb_rrca(ctx);
    /* INC D */
    /* 3a:6b74 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC DE */
    /* 3a:6b75 */     ctx->de--;
    /* JR 22 */
    /* 3a:6b76 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b8e; return;
loc_6b80:
    /* LD (HL),B */
    /* 3a:6b80 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 3a:6b81 */     /* NOP */
    /* LD C,$f1 */
    /* 3a:6b82 */     ctx->c = 0xf1;
    ctx->pc = 0x6b84;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b84 in bank 58 */
    return;
loc_6b8e:
    /* RST $38 */
    /* 3a:6b8e */     gb_push16(ctx, 0x6b8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b8f:
    /* RST $38 */
    /* 3a:6b8f */     gb_push16(ctx, 0x6b90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b90:
    /* RST $38 */
    /* 3a:6b90 */     gb_push16(ctx, 0x6b91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b91:
    /* NOP */
    /* 3a:6b91 */     /* NOP */
    /* NOP */
    /* 3a:6b92 */     /* NOP */
    /* RST $38 */
    /* 3a:6b93 */     gb_push16(ctx, 0x6b94);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b94:
    /* RST $38 */
    /* 3a:6b94 */     gb_push16(ctx, 0x6b95);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b95:
    /* NOP */
    /* 3a:6b95 */     /* NOP */
    /* RST $38 */
    /* 3a:6b96 */     gb_push16(ctx, 0x6b97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b97:
    /* NOP */
    /* 3a:6b97 */     /* NOP */
    /* RST $38 */
    /* 3a:6b98 */     gb_push16(ctx, 0x6b99);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b99:
    /* NOP */
    /* 3a:6b99 */     /* NOP */
    /* RST $38 */
    /* 3a:6b9a */     gb_push16(ctx, 0x6b9b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b9b:
    /* NOP */
    /* 3a:6b9b */     /* NOP */
    /* SBC A,B */
    /* 3a:6b9c */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 3a:6b9d */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3a:6b9e */     gb_push16(ctx, 0x6b9f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b9f:
    /* RST $38 */
    /* 3a:6b9f */     gb_push16(ctx, 0x6ba0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ba0:
    /* LD C,$00 */
    /* 3a:6ba0 */     ctx->c = 0x00;
    /* LD (HL),B */
    /* 3a:6ba2 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 3a:6ba3 */     gb_adc8(ctx, ctx->a);
    /* RST $20 */
    /* 3a:6ba4 */     gb_push16(ctx, 0x6ba5);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ba5:
    /* NOP */
    /* 3a:6ba5 */     /* NOP */
    /* RST $38 */
    /* 3a:6ba6 */     gb_push16(ctx, 0x6ba7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ba7:
    /* NOP */
    /* 3a:6ba7 */     /* NOP */
    /* LD A,A */
    /* 3a:6ba8 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3a:6ba9 */     gb_add8(ctx, ctx->b);
    /* RST $18 */
    /* 3a:6baa */     gb_push16(ctx, 0x6bab);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bab:
    /* JR NZ,-1 */
    /* 3a:6bab */     if (!ctx->f_z) {
        ctx->pc = 0x6bac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6bad; /* fallthrough */
loc_6bac:
    /* RST $38 */
    /* 3a:6bac */     gb_push16(ctx, 0x6bad);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bad:
    /* JR NZ,-47 */
    /* 3a:6bad */     if (!ctx->f_z) {
        ctx->pc = 0x6b80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6baf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6baf:
    /* RST $38 */
    /* 3a:6baf */     gb_push16(ctx, 0x6bb0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bb0:
    /* LD H,B */
    /* 3a:6bb0 */     ctx->h = ctx->b;
    /* JR NZ,48 */
    /* 3a:6bb1 */     if (!ctx->f_z) {
        ctx->pc = 0x6be3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bb3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6bb3:
    /* LDH A,($FF00+$30) */
    /* 3a:6bb3 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NC */
    /* 3a:6bb5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6bb6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6bb6:
    /* STOP */
    /* 3a:6bb6 */     gb_stop(ctx);
    /* LD HL,SP+8 */
    /* 3a:6bb8 */     gb_ld_hl_sp_n(ctx, 8);
    /* ADD SP,24 */
    /* 3a:6bba */     gb_add_sp(ctx, 24);
    /* LD HL,SP+8 */
    /* 3a:6bbc */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$f0) */
    /* 3a:6bbe */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $38 */
    /* 3a:6bc0 */     gb_push16(ctx, 0x6bc1);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc1:
    /* LDH A,($FF00+$ff) */
    /* 3a:6bc1 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$ff),A */
    /* 3a:6bc3 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 3a:6bc5 */     /* NOP */
    /* RST $38 */
    /* 3a:6bc6 */     gb_push16(ctx, 0x6bc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc7:
    /* NOP */
    /* 3a:6bc7 */     /* NOP */
    /* RST $38 */
    /* 3a:6bc8 */     gb_push16(ctx, 0x6bc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc9:
    /* NOP */
    /* 3a:6bc9 */     /* NOP */
    /* EI */
    /* 3a:6bca */     ctx->ime_pending = 1;
    /* NOP */
    /* 3a:6bcb */     /* NOP */
    /* POP AF */
    /* 3a:6bcc */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 3a:6bcd */     /* NOP */
    /* LD BC,$0000 */
    /* 3a:6bce */     ctx->bc = 0x0000;
    /* NOP */
    /* 3a:6bd1 */     /* NOP */
    /* NOP */
    /* 3a:6bd2 */     /* NOP */
    /* NOP */
    /* 3a:6bd3 */     /* NOP */
    /* NOP */
    /* 3a:6bd4 */     /* NOP */
    /* NOP */
    /* 3a:6bd5 */     /* NOP */
    /* NOP */
    /* 3a:6bd6 */     /* NOP */
    /* NOP */
    /* 3a:6bd7 */     /* NOP */
    /* NOP */
    /* 3a:6bd8 */     /* NOP */
    /* NOP */
    /* 3a:6bd9 */     /* NOP */
    /* NOP */
    /* 3a:6bda */     /* NOP */
    /* NOP */
    /* 3a:6bdb */     /* NOP */
    /* NOP */
    /* 3a:6bdc */     /* NOP */
    /* NOP */
    /* 3a:6bdd */     /* NOP */
    /* NOP */
    /* 3a:6bde */     /* NOP */
    /* NOP */
    /* 3a:6bdf */     /* NOP */
    /* NOP */
    /* 3a:6be0 */     /* NOP */
    /* NOP */
    /* 3a:6be1 */     /* NOP */
    /* NOP */
    /* 3a:6be2 */     /* NOP */
    ctx->pc = 0x6be3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6be3:
    /* NOP */
    /* 3a:6be3 */     /* NOP */
    /* NOP */
    /* 3a:6be4 */     /* NOP */
    /* NOP */
    /* 3a:6be5 */     /* NOP */
    /* NOP */
    /* 3a:6be6 */     /* NOP */
    /* NOP */
    /* 3a:6be7 */     /* NOP */
    /* NOP */
    /* 3a:6be8 */     /* NOP */
    /* NOP */
    /* 3a:6be9 */     /* NOP */
    /* NOP */
    /* 3a:6bea */     /* NOP */
    /* NOP */
    /* 3a:6beb */     /* NOP */
    /* NOP */
    /* 3a:6bec */     /* NOP */
    /* NOP */
    /* 3a:6bed */     /* NOP */
    /* NOP */
    /* 3a:6bee */     /* NOP */
    /* NOP */
    /* 3a:6bef */     /* NOP */
    /* NOP */
    /* 3a:6bf0 */     /* NOP */
    /* NOP */
    /* 3a:6bf1 */     /* NOP */
    /* NOP */
    /* 3a:6bf2 */     /* NOP */
    /* NOP */
    /* 3a:6bf3 */     /* NOP */
    /* NOP */
    /* 3a:6bf4 */     /* NOP */
    /* NOP */
    /* 3a:6bf5 */     /* NOP */
    /* NOP */
    /* 3a:6bf6 */     /* NOP */
    /* NOP */
    /* 3a:6bf7 */     /* NOP */
    /* NOP */
    /* 3a:6bf8 */     /* NOP */
    /* NOP */
    /* 3a:6bf9 */     /* NOP */
    /* NOP */
    /* 3a:6bfa */     /* NOP */
    /* NOP */
    /* 3a:6bfb */     /* NOP */
    /* NOP */
    /* 3a:6bfc */     /* NOP */
    /* NOP */
    /* 3a:6bfd */     /* NOP */
    /* INC BC */
    /* 3a:6bfe */     ctx->bc++;
    /* NOP */
    /* 3a:6bff */     /* NOP */
    /* NOP */
    /* 3a:6c00 */     /* NOP */
    /* NOP */
    /* 3a:6c01 */     /* NOP */
    /* NOP */
    /* 3a:6c02 */     /* NOP */
    /* NOP */
    /* 3a:6c03 */     /* NOP */
    /* NOP */
    /* 3a:6c04 */     /* NOP */
    /* NOP */
    /* 3a:6c05 */     /* NOP */
    /* NOP */
    /* 3a:6c06 */     /* NOP */
    /* NOP */
    /* 3a:6c07 */     /* NOP */
    /* NOP */
    /* 3a:6c08 */     /* NOP */
    /* NOP */
    /* 3a:6c09 */     /* NOP */
    /* NOP */
    /* 3a:6c0a */     /* NOP */
    /* NOP */
    /* 3a:6c0b */     /* NOP */
    /* NOP */
    /* 3a:6c0c */     /* NOP */
    /* NOP */
    /* 3a:6c0d */     /* NOP */
    /* LD BC,$0600 */
    /* 3a:6c0e */     ctx->bc = 0x0600;
    /* LD BC,$0718 */
    /* 3a:6c11 */     ctx->bc = 0x0718;
    /* JR NZ,31 */
    /* 3a:6c14 */     if (!ctx->f_z) {
        ctx->pc = 0x6c35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c16;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_6c16:
    /* LD B,E */
    /* 3a:6c16 */     ctx->b = ctx->e;
    /* INC A */
    /* 3a:6c17 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,A */
    /* 3a:6c18 */     ctx->b = ctx->a;
    /* DEC SP */
    /* 3a:6c19 */     ctx->sp--;
    /* ADD A,A */
    /* 3a:6c1a */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 3a:6c1b */     ctx->a = ctx->e;
    /* ADD A,E */
    /* 3a:6c1c */     gb_add8(ctx, ctx->e);
    /* LD A,L */
    /* 3a:6c1d */     ctx->a = ctx->l;
    /* SUB E */
    /* 3a:6c1e */     gb_sub8(ctx, ctx->e);
    /* LD L,L */
    /* 3a:6c1f */     ctx->l = ctx->l;
    /* NOP */
    /* 3a:6c20 */     /* NOP */
    /* NOP */
    /* 3a:6c21 */     /* NOP */
    /* NOP */
    /* 3a:6c22 */     /* NOP */
    /* NOP */
    /* 3a:6c23 */     /* NOP */
    /* NOP */
    /* 3a:6c24 */     /* NOP */
    /* NOP */
    /* 3a:6c25 */     /* NOP */
    /* NOP */
    /* 3a:6c26 */     /* NOP */
    /* NOP */
    /* 3a:6c27 */     /* NOP */
    /* NOP */
    /* 3a:6c28 */     /* NOP */
    /* NOP */
    /* 3a:6c29 */     /* NOP */
    /* NOP */
    /* 3a:6c2a */     /* NOP */
    /* NOP */
    /* 3a:6c2b */     /* NOP */
    /* LD C,$00 */
    /* 3a:6c2c */     ctx->c = 0x00;
    /* RST $38 */
    /* 3a:6c2e */     gb_push16(ctx, 0x6c2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c2f:
    /* LD C,$3f */
    /* 3a:6c2f */     ctx->c = 0x3f;
    /* RST $18 */
    /* 3a:6c31 */     gb_push16(ctx, 0x6c32);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c32:
    /* LD A,A */
    /* 3a:6c32 */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 3a:6c33 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(HL) */
    /* 3a:6c34 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6c35;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6c35:
    /* CP C */
    /* 3a:6c35 */     gb_cp8(ctx, ctx->c);
    /* LD HL,SP+119 */
    /* 3a:6c36 */     gb_ld_hl_sp_n(ctx, 119);
    /* LDH A,($FF00+$2f) */
    /* 3a:6c38 */     ctx->a = gb_read8(ctx, 0xff2f);
    /* POP AF */
    /* 3a:6c3a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADC A,$f3 */
    /* 3a:6c3b */     gb_adc8(ctx, 0xf3);
    /* DEC L */
    /* 3a:6c3d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* RST $30 */
    /* 3a:6c3e */     gb_push16(ctx, 0x6c3f);
    ctx->pc = 0x30;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c3f:
    /* RLC r */
    /* 3a:6c3f */     ctx->b = gb_rlc(ctx, ctx->b);
    /* NOP */
    /* 3a:6c41 */     /* NOP */
    /* NOP */
    /* 3a:6c42 */     /* NOP */
    /* NOP */
    /* 3a:6c43 */     /* NOP */
    /* NOP */
    /* 3a:6c44 */     /* NOP */
    /* NOP */
    /* 3a:6c45 */     /* NOP */
    /* NOP */
    /* 3a:6c46 */     /* NOP */
    /* NOP */
    /* 3a:6c47 */     /* NOP */
    /* NOP */
    /* 3a:6c48 */     /* NOP */
    /* NOP */
    /* 3a:6c49 */     /* NOP */
    /* NOP */
    /* 3a:6c4a */     /* NOP */
    /* NOP */
    /* 3a:6c4b */     /* NOP */
    /* NOP */
    /* 3a:6c4c */     /* NOP */
    /* NOP */
    /* 3a:6c4d */     /* NOP */
    /* ADD A,B */
    /* 3a:6c4e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:6c4f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 3a:6c50 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 3a:6c52 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 3a:6c53 */     ctx->h = ctx->b;
    /* RLCA */
    /* 3a:6c54 */     gb_rlca(ctx);
    /* LD HL,SP+1 */
    /* 3a:6c55 */     gb_ld_hl_sp_n(ctx, 1);
    /* CP $81 */
    /* 3a:6c57 */     gb_cp8(ctx, 0x81);
    /* LD A,(HL) */
    /* 3a:6c59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP NZ,$fc3c */
    /* 3a:6c5a */     if (!ctx->f_z) {
        ctx->pc = 0xfc3c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c5d;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_6c5d:
    /* RET NZ */
    /* 3a:6c5d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c5e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c5e:
    /* LDH A,($FF00+$a0) */
    /* 3a:6c5e */     ctx->a = gb_read8(ctx, 0xffa0);
    /* EI */
    /* 3a:6c60 */     ctx->ime_pending = 1;
    /* INC B */
    /* 3a:6c61 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3a:6c62 */     gb_rlca(ctx);
    /* LD BC,$0307 */
    /* 3a:6c63 */     ctx->bc = 0x0307;
    /* INC BC */
    /* 3a:6c66 */     ctx->bc++;
    /* NOP */
    /* 3a:6c67 */     /* NOP */
    /* LD (BC),A */
    /* 3a:6c68 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 3a:6c69 */     ctx->bc = 0x0001;
    /* NOP */
    /* 3a:6c6c */     /* NOP */
    /* NOP */
    /* 3a:6c6d */     /* NOP */
    /* INC BC */
    /* 3a:6c6e */     ctx->bc++;
    /* NOP */
    /* 3a:6c6f */     /* NOP */
    /* RLCA */
    /* 3a:6c70 */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:6c71 */     ctx->bc++;
    /* RLCA */
    /* 3a:6c72 */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:6c73 */     ctx->bc++;
    /* INC BC */
    /* 3a:6c74 */     ctx->bc++;
    /* NOP */
    /* 3a:6c75 */     /* NOP */
    /* RLCA */
    /* 3a:6c76 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 3a:6c77 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC BC */
    /* 3a:6c78 */     ctx->bc--;
    /* DEC B */
    /* 3a:6c79 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD HL,BC */
    /* 3a:6c7a */     gb_add16(ctx, ctx->bc);
    /* LD B,$04 */
    /* 3a:6c7b */     ctx->b = 0x04;
    /* INC BC */
    /* 3a:6c7d */     ctx->bc++;
    /* RLCA */
    /* 3a:6c7e */     gb_rlca(ctx);
    /* NOP */
    /* 3a:6c7f */     /* NOP */
    /* RST $30 */
    /* 3a:6c80 */     gb_push16(ctx, 0x6c81);
    ctx->pc = 0x30;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c81:
    goto loc_6c81; /* fallthrough */
}

/* Function at 3a:6cbc */
void func_3a_6cbc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cbc: goto loc_6cbc;
        case 0x6cd3: goto loc_6cd3;
        default: break;
    }

loc_6cbc:
    /* ADC A,B */
    /* 3a:6cbc */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 3a:6cbd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$00) */
    /* 3a:6cbe */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD BC,$0700 */
    /* 3a:6cc0 */     ctx->bc = 0x0700;
    /* LD BC,$070f */
    /* 3a:6cc3 */     ctx->bc = 0x070f;
    /* RRCA */
    /* 3a:6cc6 */     gb_rrca(ctx);
    /* INC B */
    /* 3a:6cc7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC E */
    /* 3a:6cc8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC BC */
    /* 3a:6cc9 */     ctx->bc--;
    /* JR 7 */
    /* 3a:6cca */     gb_tick(ctx, 12);
    ctx->pc = 0x6cd3; return;
loc_6cd3:
    /* INC HL */
    /* 3a:6cd3 */     ctx->hl++;
    /* LD (HL),A */
    /* 3a:6cd4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC HL */
    /* 3a:6cd5 */     ctx->hl--;
    /* LD (HL),A */
    /* 3a:6cd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC HL */
    /* 3a:6cd7 */     ctx->hl--;
    /* INC (HL) */
    /* 3a:6cd8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC BC */
    /* 3a:6cd9 */     ctx->bc--;
    /* RLA */
    /* 3a:6cda */     gb_rla(ctx);
    /* DEC BC */
    /* 3a:6cdb */     ctx->bc--;
    /* RLA */
    /* 3a:6cdc */     gb_rla(ctx);
    /* DEC BC */
    /* 3a:6cdd */     ctx->bc--;
    /* RLA */
    /* 3a:6cde */     gb_rla(ctx);
    /* ADD HL,BC */
    /* 3a:6cdf */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x6ce0;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6ce0 in bank 58 */
    return;
}

/* Function at 3a:6e4c */
void func_3a_6e4c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e4c: goto loc_6e4c;
        case 0x6e57: goto loc_6e57;
        case 0x6e9a: goto loc_6e9a;
        case 0x6eaf: goto loc_6eaf;
        case 0x6eb2: goto loc_6eb2;
        case 0x6ebf: goto loc_6ebf;
        case 0x6edd: goto loc_6edd;
        case 0x6ede: goto loc_6ede;
        case 0x6f01: goto loc_6f01;
        default: break;
    }

loc_6e4c:
    /* LD D,D */
    /* 3a:6e4c */     ctx->d = ctx->d;
    /* DEC L */
    /* 3a:6e4d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,D */
    /* 3a:6e4e */     ctx->d = ctx->d;
    /* DEC L */
    /* 3a:6e4f */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,(HL) */
    /* 3a:6e50 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$4cbf */
    /* 3a:6e51 */     ctx->hl = 0x4cbf;
    /* SBC A,(HL) */
    /* 3a:6e54 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,L */
    /* 3a:6e55 */     ctx->l = ctx->l;
    /* RST $38 */
    /* 3a:6e56 */     gb_push16(ctx, 0x6e57);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e57:
    /* NOP */
    /* 3a:6e57 */     /* NOP */
    /* INC A */
    /* 3a:6e58 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 63 */
    /* 3a:6e59 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e9a; return;
loc_6e9a:
    /* ADD A,A */
    /* 3a:6e9a */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 3a:6e9b */     ctx->a = ctx->e;
    /* ADD A,E */
    /* 3a:6e9c */     gb_add8(ctx, ctx->e);
    /* LD A,L */
    /* 3a:6e9d */     ctx->a = ctx->l;
    /* SUB E */
    /* 3a:6e9e */     gb_sub8(ctx, ctx->e);
    /* LD L,L */
    /* 3a:6e9f */     ctx->l = ctx->l;
    /* NOP */
    /* 3a:6ea0 */     /* NOP */
    /* NOP */
    /* 3a:6ea1 */     /* NOP */
    /* NOP */
    /* 3a:6ea2 */     /* NOP */
    /* NOP */
    /* 3a:6ea3 */     /* NOP */
    /* NOP */
    /* 3a:6ea4 */     /* NOP */
    /* NOP */
    /* 3a:6ea5 */     /* NOP */
    /* NOP */
    /* 3a:6ea6 */     /* NOP */
    /* NOP */
    /* 3a:6ea7 */     /* NOP */
    /* NOP */
    /* 3a:6ea8 */     /* NOP */
    /* NOP */
    /* 3a:6ea9 */     /* NOP */
    /* NOP */
    /* 3a:6eaa */     /* NOP */
    /* NOP */
    /* 3a:6eab */     /* NOP */
    /* LD C,$00 */
    /* 3a:6eac */     ctx->c = 0x00;
    /* RST $38 */
    /* 3a:6eae */     gb_push16(ctx, 0x6eaf);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6eaf:
    /* LD C,$3f */
    /* 3a:6eaf */     ctx->c = 0x3f;
    /* RST $18 */
    /* 3a:6eb1 */     gb_push16(ctx, 0x6eb2);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6eb2:
    /* LD A,A */
    /* 3a:6eb2 */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 3a:6eb3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(HL) */
    /* 3a:6eb4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP C */
    /* 3a:6eb5 */     gb_cp8(ctx, ctx->c);
    /* LD HL,SP+119 */
    /* 3a:6eb6 */     gb_ld_hl_sp_n(ctx, 119);
    /* LDH A,($FF00+$2f) */
    /* 3a:6eb8 */     ctx->a = gb_read8(ctx, 0xff2f);
    /* POP AF */
    /* 3a:6eba */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADC A,$f3 */
    /* 3a:6ebb */     gb_adc8(ctx, 0xf3);
    /* DEC L */
    /* 3a:6ebd */     ctx->l = gb_dec8(ctx, ctx->l);
    /* RST $30 */
    /* 3a:6ebe */     gb_push16(ctx, 0x6ebf);
    ctx->pc = 0x30;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ebf:
    /* RLC r */
    /* 3a:6ebf */     ctx->b = gb_rlc(ctx, ctx->b);
    /* NOP */
    /* 3a:6ec1 */     /* NOP */
    /* NOP */
    /* 3a:6ec2 */     /* NOP */
    /* NOP */
    /* 3a:6ec3 */     /* NOP */
    /* NOP */
    /* 3a:6ec4 */     /* NOP */
    /* NOP */
    /* 3a:6ec5 */     /* NOP */
    /* NOP */
    /* 3a:6ec6 */     /* NOP */
    /* NOP */
    /* 3a:6ec7 */     /* NOP */
    /* NOP */
    /* 3a:6ec8 */     /* NOP */
    /* NOP */
    /* 3a:6ec9 */     /* NOP */
    /* NOP */
    /* 3a:6eca */     /* NOP */
    /* NOP */
    /* 3a:6ecb */     /* NOP */
    /* NOP */
    /* 3a:6ecc */     /* NOP */
    /* NOP */
    /* 3a:6ecd */     /* NOP */
    /* ADD A,B */
    /* 3a:6ece */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:6ecf */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 3a:6ed0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 3a:6ed2 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 3a:6ed3 */     ctx->h = ctx->b;
    /* RLCA */
    /* 3a:6ed4 */     gb_rlca(ctx);
    /* LD HL,SP+1 */
    /* 3a:6ed5 */     gb_ld_hl_sp_n(ctx, 1);
    /* CP $81 */
    /* 3a:6ed7 */     gb_cp8(ctx, 0x81);
    /* LD A,(HL) */
    /* 3a:6ed9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP NZ,$fc3c */
    /* 3a:6eda */     if (!ctx->f_z) {
        ctx->pc = 0xfc3c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6edd;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_6edd:
    /* RET NZ */
    /* 3a:6edd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6ede;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ede:
    /* LDH A,($FF00+$a0) */
    /* 3a:6ede */     ctx->a = gb_read8(ctx, 0xffa0);
    /* EI */
    /* 3a:6ee0 */     ctx->ime_pending = 1;
    /* INC B */
    /* 3a:6ee1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3a:6ee2 */     gb_rlca(ctx);
    /* LD BC,$0307 */
    /* 3a:6ee3 */     ctx->bc = 0x0307;
    /* INC BC */
    /* 3a:6ee6 */     ctx->bc++;
    /* NOP */
    /* 3a:6ee7 */     /* NOP */
    /* LD BC,$0100 */
    /* 3a:6ee8 */     ctx->bc = 0x0100;
    /* NOP */
    /* 3a:6eeb */     /* NOP */
    /* NOP */
    /* 3a:6eec */     /* NOP */
    /* NOP */
    /* 3a:6eed */     /* NOP */
    /* INC BC */
    /* 3a:6eee */     ctx->bc++;
    /* NOP */
    /* 3a:6eef */     /* NOP */
    /* RLCA */
    /* 3a:6ef0 */     gb_rlca(ctx);
    /* INC BC */
    /* 3a:6ef1 */     ctx->bc++;
    /* RLCA */
    /* 3a:6ef2 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 3a:6ef3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3a:6ef4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0207 */
    /* 3a:6ef5 */     ctx->bc = 0x0207;
    /* DEC BC */
    /* 3a:6ef8 */     ctx->bc--;
    /* DEC B */
    /* 3a:6ef9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD HL,BC */
    /* 3a:6efa */     gb_add16(ctx, ctx->bc);
    /* LD B,$04 */
    /* 3a:6efb */     ctx->b = 0x04;
    /* INC BC */
    /* 3a:6efd */     ctx->bc++;
    /* INC BC */
    /* 3a:6efe */     ctx->bc++;
    /* NOP */
    /* 3a:6eff */     /* NOP */
    /* RST $30 */
    /* 3a:6f00 */     gb_push16(ctx, 0x6f01);
    ctx->pc = 0x30;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f01:
    goto loc_6f01; /* fallthrough */
}

/* Function at 3a:75a0 */
void func_3a_75a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75a0: goto loc_75a0;
        case 0x75a5: goto loc_75a5;
        case 0x75a7: goto loc_75a7;
        case 0x75a9: goto loc_75a9;
        case 0x75ab: goto loc_75ab;
        case 0x75e4: goto loc_75e4;
        case 0x75e9: goto loc_75e9;
        case 0x75eb: goto loc_75eb;
        case 0x75ed: goto loc_75ed;
        case 0x75f5: goto loc_75f5;
        case 0x75f7: goto loc_75f7;
        case 0x7601: goto loc_7601;
        case 0x7603: goto loc_7603;
        case 0x7605: goto loc_7605;
        case 0x7607: goto loc_7607;
        case 0x7609: goto loc_7609;
        case 0x760b: goto loc_760b;
        case 0x760f: goto loc_760f;
        case 0x7611: goto loc_7611;
        case 0x7612: goto loc_7612;
        case 0x7618: goto loc_7618;
        case 0x761b: goto loc_761b;
        case 0x7637: goto loc_7637;
        case 0x7698: goto loc_7698;
        case 0x77c3: goto loc_77c3;
        case 0x77e5: goto loc_77e5;
        case 0x77e7: goto loc_77e7;
        case 0x77e9: goto loc_77e9;
        case 0x77eb: goto loc_77eb;
        case 0x7902: goto loc_7902;
        case 0x7904: goto loc_7904;
        case 0x7906: goto loc_7906;
        case 0x7908: goto loc_7908;
        case 0x790a: goto loc_790a;
        case 0x790c: goto loc_790c;
        case 0x790e: goto loc_790e;
        case 0x7910: goto loc_7910;
        case 0x7922: goto loc_7922;
        case 0x7924: goto loc_7924;
        case 0x7926: goto loc_7926;
        case 0x7932: goto loc_7932;
        case 0x7934: goto loc_7934;
        case 0x7936: goto loc_7936;
        default: break;
    }

loc_75a0:
    /* EI */
    /* 3a:75a0 */     ctx->ime_pending = 1;
    /* RLCA */
    /* 3a:75a1 */     gb_rlca(ctx);
    /* DI */
    /* 3a:75a2 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 3a:75a3 */     gb_rrca(ctx);
    /* RST $38 */
    /* 3a:75a4 */     gb_push16(ctx, 0x75a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75a5:
    /* RRCA */
    /* 3a:75a5 */     gb_rrca(ctx);
    /* RST $28 */
    /* 3a:75a6 */     gb_push16(ctx, 0x75a7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75a7:
    /* RRA */
    /* 3a:75a7 */     gb_rra(ctx);
    /* RST $08 */
    /* 3a:75a8 */     gb_push16(ctx, 0x75a9);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75a9:
    /* SCF */
    /* 3a:75a9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RST $08 */
    /* 3a:75aa */     gb_push16(ctx, 0x75ab);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75ab:
    /* INC SP */
    /* 3a:75ab */     ctx->sp++;
    /* LD L,A */
    /* 3a:75ac */     ctx->l = ctx->a;
    /* STOP */
    /* 3a:75ad */     gb_stop(ctx);
    /* JR 51 */
    /* 3a:75af */     gb_tick(ctx, 12);
    ctx->pc = 0x75e4; return;
loc_75e4:
    /* ADD A,B */
    /* 3a:75e4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:75e5 */     /* NOP */
    /* ADD A,B */
    /* 3a:75e6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:75e7 */     /* NOP */
    /* RET NZ */
    /* 3a:75e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75e9:
    /* ADD A,B */
    /* 3a:75e9 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 3a:75ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75eb:
    /* ADD A,B */
    /* 3a:75eb */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 3a:75ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75ed:
    /* ADD A,B */
    /* 3a:75ed */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 3a:75ee */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+-32 */
    /* 3a:75f0 */     gb_ld_hl_sp_n(ctx, -32);
    /* LDH ($FF00+$c0),A */
    /* 3a:75f2 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 3a:75f4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75f5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_75f5:
    /* ADD A,B */
    /* 3a:75f5 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 3a:75f6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75f7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75f7:
    /* ADD A,B */
    /* 3a:75f7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3a:75f8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:75f9 */     /* NOP */
    /* ADD A,B */
    /* 3a:75fa */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:75fb */     /* NOP */
    /* ADD A,B */
    /* 3a:75fc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:75fd */     /* NOP */
    /* ADD A,B */
    /* 3a:75fe */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3a:75ff */     /* NOP */
    /* RST $38 */
    /* 3a:7600 */     gb_push16(ctx, 0x7601);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7601:
    /* ADD A,E */
    /* 3a:7601 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 3a:7602 */     gb_push16(ctx, 0x7603);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7603:
    /* OR A */
    /* 3a:7603 */     gb_or8(ctx, ctx->a);
    /* RST $38 */
    /* 3a:7604 */     gb_push16(ctx, 0x7605);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7605:
    /* OR A */
    /* 3a:7605 */     gb_or8(ctx, ctx->a);
    /* RST $38 */
    /* 3a:7606 */     gb_push16(ctx, 0x7607);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7607:
    /* OR A */
    /* 3a:7607 */     gb_or8(ctx, ctx->a);
    /* RST $08 */
    /* 3a:7608 */     gb_push16(ctx, 0x7609);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7609:
    /* CP A */
    /* 3a:7609 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 3a:760a */     gb_push16(ctx, 0x760b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_760b:
    /* OR B */
    /* 3a:760b */     gb_or8(ctx, ctx->b);
    /* CP A */
    /* 3a:760c */     gb_cp8(ctx, ctx->a);
    /* RRA */
    /* 3a:760d */     gb_rra(ctx);
    /* RST $18 */
    /* 3a:760e */     gb_push16(ctx, 0x760f);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_760f:
    /* JR NZ,0 */
    /* 3a:760f */     if (!ctx->f_z) {
        ctx->pc = 0x7611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7611;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7611:
    /* RST $38 */
    /* 3a:7611 */     gb_push16(ctx, 0x7612);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7612:
    /* LD H,B */
    /* 3a:7612 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 3a:7613 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 3a:7614 */     gb_cp8(ctx, ctx->a);
    /* LD (BC),A */
    /* 3a:7615 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NZ,31 */
    /* 3a:7616 */     if (!ctx->f_z) {
        ctx->pc = 0x7637;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7618;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7618:
    /* LD A,A */
    /* 3a:7618 */     ctx->a = ctx->a;
    /* JR C,125 */
    /* 3a:7619 */     if (ctx->f_c) {
        ctx->pc = 0x7698;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x761b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_761b:
    /* NOP */
    /* 3a:761b */     /* NOP */
    /* ADD A,L */
    /* 3a:761c */     gb_add8(ctx, ctx->l);
    /* LD A,B */
    /* 3a:761d */     ctx->a = ctx->b;
    ctx->pc = 0x761e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x761e in bank 58 */
    return;
loc_7637:
    /* NOP */
    /* 3a:7637 */     /* NOP */
    /* NOP */
    /* 3a:7638 */     /* NOP */
    /* NOP */
    /* 3a:7639 */     /* NOP */
    /* NOP */
    /* 3a:763a */     /* NOP */
    /* NOP */
    /* 3a:763b */     /* NOP */
    /* NOP */
    /* 3a:763c */     /* NOP */
    /* NOP */
    /* 3a:763d */     /* NOP */
    /* NOP */
    /* 3a:763e */     /* NOP */
    /* NOP */
    /* 3a:763f */     /* NOP */
    /* NOP */
    /* 3a:7640 */     /* NOP */
    /* NOP */
    /* 3a:7641 */     /* NOP */
    /* NOP */
    /* 3a:7642 */     /* NOP */
    /* NOP */
    /* 3a:7643 */     /* NOP */
    /* NOP */
    /* 3a:7644 */     /* NOP */
    /* NOP */
    /* 3a:7645 */     /* NOP */
    /* NOP */
    /* 3a:7646 */     /* NOP */
    /* NOP */
    /* 3a:7647 */     /* NOP */
    /* NOP */
    /* 3a:7648 */     /* NOP */
    /* NOP */
    /* 3a:7649 */     /* NOP */
    /* NOP */
    /* 3a:764a */     /* NOP */
    /* NOP */
    /* 3a:764b */     /* NOP */
    /* NOP */
    /* 3a:764c */     /* NOP */
    /* NOP */
    /* 3a:764d */     /* NOP */
    /* NOP */
    /* 3a:764e */     /* NOP */
    /* NOP */
    /* 3a:764f */     /* NOP */
    /* NOP */
    /* 3a:7650 */     /* NOP */
    /* NOP */
    /* 3a:7651 */     /* NOP */
    /* NOP */
    /* 3a:7652 */     /* NOP */
    /* NOP */
    /* 3a:7653 */     /* NOP */
    /* NOP */
    /* 3a:7654 */     /* NOP */
    /* NOP */
    /* 3a:7655 */     /* NOP */
    /* NOP */
    /* 3a:7656 */     /* NOP */
    /* NOP */
    /* 3a:7657 */     /* NOP */
    /* NOP */
    /* 3a:7658 */     /* NOP */
    /* NOP */
    /* 3a:7659 */     /* NOP */
    /* NOP */
    /* 3a:765a */     /* NOP */
    /* NOP */
    /* 3a:765b */     /* NOP */
    /* NOP */
    /* 3a:765c */     /* NOP */
    /* NOP */
    /* 3a:765d */     /* NOP */
    /* NOP */
    /* 3a:765e */     /* NOP */
    /* NOP */
    /* 3a:765f */     /* NOP */
    /* NOP */
    /* 3a:7660 */     /* NOP */
    /* NOP */
    /* 3a:7661 */     /* NOP */
    /* NOP */
    /* 3a:7662 */     /* NOP */
    /* NOP */
    /* 3a:7663 */     /* NOP */
    /* NOP */
    /* 3a:7664 */     /* NOP */
    /* NOP */
    /* 3a:7665 */     /* NOP */
    /* NOP */
    /* 3a:7666 */     /* NOP */
    /* NOP */
    /* 3a:7667 */     /* NOP */
    /* NOP */
    /* 3a:7668 */     /* NOP */
    /* NOP */
    /* 3a:7669 */     /* NOP */
    /* NOP */
    /* 3a:766a */     /* NOP */
    /* NOP */
    /* 3a:766b */     /* NOP */
    /* NOP */
    /* 3a:766c */     /* NOP */
    /* NOP */
    /* 3a:766d */     /* NOP */
    /* NOP */
    /* 3a:766e */     /* NOP */
    /* NOP */
    /* 3a:766f */     /* NOP */
    /* NOP */
    /* 3a:7670 */     /* NOP */
    /* NOP */
    /* 3a:7671 */     /* NOP */
    /* NOP */
    /* 3a:7672 */     /* NOP */
    /* NOP */
    /* 3a:7673 */     /* NOP */
    /* NOP */
    /* 3a:7674 */     /* NOP */
    /* NOP */
    /* 3a:7675 */     /* NOP */
    /* NOP */
    /* 3a:7676 */     /* NOP */
    /* NOP */
    /* 3a:7677 */     /* NOP */
    /* NOP */
    /* 3a:7678 */     /* NOP */
    /* NOP */
    /* 3a:7679 */     /* NOP */
    /* NOP */
    /* 3a:767a */     /* NOP */
    /* NOP */
    /* 3a:767b */     /* NOP */
    /* NOP */
    /* 3a:767c */     /* NOP */
    /* NOP */
    /* 3a:767d */     /* NOP */
    /* NOP */
    /* 3a:767e */     /* NOP */
    /* NOP */
    /* 3a:767f */     /* NOP */
    /* NOP */
    /* 3a:7680 */     /* NOP */
    /* NOP */
    /* 3a:7681 */     /* NOP */
    /* NOP */
    /* 3a:7682 */     /* NOP */
    /* NOP */
    /* 3a:7683 */     /* NOP */
    /* NOP */
    /* 3a:7684 */     /* NOP */
    /* NOP */
    /* 3a:7685 */     /* NOP */
    /* NOP */
    /* 3a:7686 */     /* NOP */
    /* NOP */
    /* 3a:7687 */     /* NOP */
    /* NOP */
    /* 3a:7688 */     /* NOP */
    /* NOP */
    /* 3a:7689 */     /* NOP */
    /* NOP */
    /* 3a:768a */     /* NOP */
    /* NOP */
    /* 3a:768b */     /* NOP */
    /* NOP */
    /* 3a:768c */     /* NOP */
    /* NOP */
    /* 3a:768d */     /* NOP */
    /* NOP */
    /* 3a:768e */     /* NOP */
    /* NOP */
    /* 3a:768f */     /* NOP */
    /* NOP */
    /* 3a:7690 */     /* NOP */
    /* NOP */
    /* 3a:7691 */     /* NOP */
    /* NOP */
    /* 3a:7692 */     /* NOP */
    /* NOP */
    /* 3a:7693 */     /* NOP */
    /* NOP */
    /* 3a:7694 */     /* NOP */
    /* NOP */
    /* 3a:7695 */     /* NOP */
    /* NOP */
    /* 3a:7696 */     /* NOP */
    /* NOP */
    /* 3a:7697 */     /* NOP */
    ctx->pc = 0x7698;
    gb_tick(ctx, 388);
    if (ctx->stopped) return;
loc_7698:
    /* NOP */
    /* 3a:7698 */     /* NOP */
    /* NOP */
    /* 3a:7699 */     /* NOP */
    /* NOP */
    /* 3a:769a */     /* NOP */
    /* NOP */
    /* 3a:769b */     /* NOP */
    /* NOP */
    /* 3a:769c */     /* NOP */
    /* NOP */
    /* 3a:769d */     /* NOP */
    /* NOP */
    /* 3a:769e */     /* NOP */
    /* NOP */
    /* 3a:769f */     /* NOP */
    /* NOP */
    /* 3a:76a0 */     /* NOP */
    /* NOP */
    /* 3a:76a1 */     /* NOP */
    /* NOP */
    /* 3a:76a2 */     /* NOP */
    /* NOP */
    /* 3a:76a3 */     /* NOP */
    /* NOP */
    /* 3a:76a4 */     /* NOP */
    /* NOP */
    /* 3a:76a5 */     /* NOP */
    /* NOP */
    /* 3a:76a6 */     /* NOP */
    /* NOP */
    /* 3a:76a7 */     /* NOP */
    /* NOP */
    /* 3a:76a8 */     /* NOP */
    /* NOP */
    /* 3a:76a9 */     /* NOP */
    /* NOP */
    /* 3a:76aa */     /* NOP */
    /* NOP */
    /* 3a:76ab */     /* NOP */
    /* NOP */
    /* 3a:76ac */     /* NOP */
    /* NOP */
    /* 3a:76ad */     /* NOP */
    /* NOP */
    /* 3a:76ae */     /* NOP */
    /* NOP */
    /* 3a:76af */     /* NOP */
    /* NOP */
    /* 3a:76b0 */     /* NOP */
    /* NOP */
    /* 3a:76b1 */     /* NOP */
    /* NOP */
    /* 3a:76b2 */     /* NOP */
    /* NOP */
    /* 3a:76b3 */     /* NOP */
    /* NOP */
    /* 3a:76b4 */     /* NOP */
    /* NOP */
    /* 3a:76b5 */     /* NOP */
    /* NOP */
    /* 3a:76b6 */     /* NOP */
    /* NOP */
    /* 3a:76b7 */     /* NOP */
    /* NOP */
    /* 3a:76b8 */     /* NOP */
    /* NOP */
    /* 3a:76b9 */     /* NOP */
    /* NOP */
    /* 3a:76ba */     /* NOP */
    /* NOP */
    /* 3a:76bb */     /* NOP */
    /* NOP */
    /* 3a:76bc */     /* NOP */
    /* NOP */
    /* 3a:76bd */     /* NOP */
    /* NOP */
    /* 3a:76be */     /* NOP */
    /* NOP */
    /* 3a:76bf */     /* NOP */
    /* NOP */
    /* 3a:76c0 */     /* NOP */
    /* NOP */
    /* 3a:76c1 */     /* NOP */
    /* NOP */
    /* 3a:76c2 */     /* NOP */
    /* NOP */
    /* 3a:76c3 */     /* NOP */
    /* NOP */
    /* 3a:76c4 */     /* NOP */
    /* NOP */
    /* 3a:76c5 */     /* NOP */
    /* NOP */
    /* 3a:76c6 */     /* NOP */
    /* NOP */
    /* 3a:76c7 */     /* NOP */
    /* NOP */
    /* 3a:76c8 */     /* NOP */
    /* NOP */
    /* 3a:76c9 */     /* NOP */
    /* NOP */
    /* 3a:76ca */     /* NOP */
    /* NOP */
    /* 3a:76cb */     /* NOP */
    /* NOP */
    /* 3a:76cc */     /* NOP */
    /* NOP */
    /* 3a:76cd */     /* NOP */
    /* NOP */
    /* 3a:76ce */     /* NOP */
    /* NOP */
    /* 3a:76cf */     /* NOP */
    /* NOP */
    /* 3a:76d0 */     /* NOP */
    /* NOP */
    /* 3a:76d1 */     /* NOP */
    /* NOP */
    /* 3a:76d2 */     /* NOP */
    /* NOP */
    /* 3a:76d3 */     /* NOP */
    /* NOP */
    /* 3a:76d4 */     /* NOP */
    /* NOP */
    /* 3a:76d5 */     /* NOP */
    /* NOP */
    /* 3a:76d6 */     /* NOP */
    /* NOP */
    /* 3a:76d7 */     /* NOP */
    /* NOP */
    /* 3a:76d8 */     /* NOP */
    /* NOP */
    /* 3a:76d9 */     /* NOP */
    /* NOP */
    /* 3a:76da */     /* NOP */
    /* NOP */
    /* 3a:76db */     /* NOP */
    /* NOP */
    /* 3a:76dc */     /* NOP */
    /* NOP */
    /* 3a:76dd */     /* NOP */
    /* NOP */
    /* 3a:76de */     /* NOP */
    /* NOP */
    /* 3a:76df */     /* NOP */
    /* NOP */
    /* 3a:76e0 */     /* NOP */
    /* NOP */
    /* 3a:76e1 */     /* NOP */
    /* NOP */
    /* 3a:76e2 */     /* NOP */
    /* NOP */
    /* 3a:76e3 */     /* NOP */
    /* NOP */
    /* 3a:76e4 */     /* NOP */
    /* NOP */
    /* 3a:76e5 */     /* NOP */
    /* NOP */
    /* 3a:76e6 */     /* NOP */
    /* NOP */
    /* 3a:76e7 */     /* NOP */
    /* NOP */
    /* 3a:76e8 */     /* NOP */
    /* NOP */
    /* 3a:76e9 */     /* NOP */
    /* NOP */
    /* 3a:76ea */     /* NOP */
    /* NOP */
    /* 3a:76eb */     /* NOP */
    /* NOP */
    /* 3a:76ec */     /* NOP */
    /* NOP */
    /* 3a:76ed */     /* NOP */
    /* NOP */
    /* 3a:76ee */     /* NOP */
    /* NOP */
    /* 3a:76ef */     /* NOP */
    /* NOP */
    /* 3a:76f0 */     /* NOP */
    /* NOP */
    /* 3a:76f1 */     /* NOP */
    /* NOP */
    /* 3a:76f2 */     /* NOP */
    /* NOP */
    /* 3a:76f3 */     /* NOP */
    /* NOP */
    /* 3a:76f4 */     /* NOP */
    /* NOP */
    /* 3a:76f5 */     /* NOP */
    /* NOP */
    /* 3a:76f6 */     /* NOP */
    /* NOP */
    /* 3a:76f7 */     /* NOP */
    /* NOP */
    /* 3a:76f8 */     /* NOP */
    /* NOP */
    /* 3a:76f9 */     /* NOP */
    /* NOP */
    /* 3a:76fa */     /* NOP */
    /* NOP */
    /* 3a:76fb */     /* NOP */
    /* NOP */
    /* 3a:76fc */     /* NOP */
    /* NOP */
    /* 3a:76fd */     /* NOP */
    /* NOP */
    /* 3a:76fe */     /* NOP */
    /* NOP */
    /* 3a:76ff */     /* NOP */
    /* NOP */
    /* 3a:7700 */     /* NOP */
    /* NOP */
    /* 3a:7701 */     /* NOP */
    /* NOP */
    /* 3a:7702 */     /* NOP */
    /* NOP */
    /* 3a:7703 */     /* NOP */
    /* NOP */
    /* 3a:7704 */     /* NOP */
    /* NOP */
    /* 3a:7705 */     /* NOP */
    /* NOP */
    /* 3a:7706 */     /* NOP */
    /* NOP */
    /* 3a:7707 */     /* NOP */
    /* NOP */
    /* 3a:7708 */     /* NOP */
    /* NOP */
    /* 3a:7709 */     /* NOP */
    /* NOP */
    /* 3a:770a */     /* NOP */
    /* NOP */
    /* 3a:770b */     /* NOP */
    /* NOP */
    /* 3a:770c */     /* NOP */
    /* NOP */
    /* 3a:770d */     /* NOP */
    /* NOP */
    /* 3a:770e */     /* NOP */
    /* NOP */
    /* 3a:770f */     /* NOP */
    /* NOP */
    /* 3a:7710 */     /* NOP */
    /* NOP */
    /* 3a:7711 */     /* NOP */
    /* NOP */
    /* 3a:7712 */     /* NOP */
    /* NOP */
    /* 3a:7713 */     /* NOP */
    /* NOP */
    /* 3a:7714 */     /* NOP */
    /* NOP */
    /* 3a:7715 */     /* NOP */
    /* NOP */
    /* 3a:7716 */     /* NOP */
    /* NOP */
    /* 3a:7717 */     /* NOP */
    /* NOP */
    /* 3a:7718 */     /* NOP */
    /* NOP */
    /* 3a:7719 */     /* NOP */
    /* NOP */
    /* 3a:771a */     /* NOP */
    /* NOP */
    /* 3a:771b */     /* NOP */
    /* NOP */
    /* 3a:771c */     /* NOP */
    /* NOP */
    /* 3a:771d */     /* NOP */
    /* NOP */
    /* 3a:771e */     /* NOP */
    /* NOP */
    /* 3a:771f */     /* NOP */
    /* NOP */
    /* 3a:7720 */     /* NOP */
    /* NOP */
    /* 3a:7721 */     /* NOP */
    /* NOP */
    /* 3a:7722 */     /* NOP */
    /* NOP */
    /* 3a:7723 */     /* NOP */
    /* NOP */
    /* 3a:7724 */     /* NOP */
    /* NOP */
    /* 3a:7725 */     /* NOP */
    /* NOP */
    /* 3a:7726 */     /* NOP */
    /* NOP */
    /* 3a:7727 */     /* NOP */
    /* NOP */
    /* 3a:7728 */     /* NOP */
    /* NOP */
    /* 3a:7729 */     /* NOP */
    /* NOP */
    /* 3a:772a */     /* NOP */
    /* NOP */
    /* 3a:772b */     /* NOP */
    /* NOP */
    /* 3a:772c */     /* NOP */
    /* NOP */
    /* 3a:772d */     /* NOP */
    /* NOP */
    /* 3a:772e */     /* NOP */
    /* NOP */
    /* 3a:772f */     /* NOP */
    /* NOP */
    /* 3a:7730 */     /* NOP */
    /* NOP */
    /* 3a:7731 */     /* NOP */
    /* NOP */
    /* 3a:7732 */     /* NOP */
    /* NOP */
    /* 3a:7733 */     /* NOP */
    /* NOP */
    /* 3a:7734 */     /* NOP */
    /* NOP */
    /* 3a:7735 */     /* NOP */
    /* NOP */
    /* 3a:7736 */     /* NOP */
    /* NOP */
    /* 3a:7737 */     /* NOP */
    /* NOP */
    /* 3a:7738 */     /* NOP */
    /* NOP */
    /* 3a:7739 */     /* NOP */
    /* NOP */
    /* 3a:773a */     /* NOP */
    /* NOP */
    /* 3a:773b */     /* NOP */
    /* NOP */
    /* 3a:773c */     /* NOP */
    /* NOP */
    /* 3a:773d */     /* NOP */
    /* NOP */
    /* 3a:773e */     /* NOP */
    /* NOP */
    /* 3a:773f */     /* NOP */
    /* NOP */
    /* 3a:7740 */     /* NOP */
    /* NOP */
    /* 3a:7741 */     /* NOP */
    /* NOP */
    /* 3a:7742 */     /* NOP */
    /* NOP */
    /* 3a:7743 */     /* NOP */
    /* NOP */
    /* 3a:7744 */     /* NOP */
    /* NOP */
    /* 3a:7745 */     /* NOP */
    /* NOP */
    /* 3a:7746 */     /* NOP */
    /* NOP */
    /* 3a:7747 */     /* NOP */
    /* NOP */
    /* 3a:7748 */     /* NOP */
    /* NOP */
    /* 3a:7749 */     /* NOP */
    /* NOP */
    /* 3a:774a */     /* NOP */
    /* NOP */
    /* 3a:774b */     /* NOP */
    /* NOP */
    /* 3a:774c */     /* NOP */
    /* NOP */
    /* 3a:774d */     /* NOP */
    /* NOP */
    /* 3a:774e */     /* NOP */
    /* NOP */
    /* 3a:774f */     /* NOP */
    /* NOP */
    /* 3a:7750 */     /* NOP */
    /* NOP */
    /* 3a:7751 */     /* NOP */
    /* NOP */
    /* 3a:7752 */     /* NOP */
    /* NOP */
    /* 3a:7753 */     /* NOP */
    /* NOP */
    /* 3a:7754 */     /* NOP */
    /* NOP */
    /* 3a:7755 */     /* NOP */
    /* NOP */
    /* 3a:7756 */     /* NOP */
    /* NOP */
    /* 3a:7757 */     /* NOP */
    /* NOP */
    /* 3a:7758 */     /* NOP */
    /* NOP */
    /* 3a:7759 */     /* NOP */
    /* NOP */
    /* 3a:775a */     /* NOP */
    /* NOP */
    /* 3a:775b */     /* NOP */
    /* NOP */
    /* 3a:775c */     /* NOP */
    /* NOP */
    /* 3a:775d */     /* NOP */
    /* NOP */
    /* 3a:775e */     /* NOP */
    /* NOP */
    /* 3a:775f */     /* NOP */
    /* NOP */
    /* 3a:7760 */     /* NOP */
    /* NOP */
    /* 3a:7761 */     /* NOP */
    /* NOP */
    /* 3a:7762 */     /* NOP */
    /* NOP */
    /* 3a:7763 */     /* NOP */
    /* NOP */
    /* 3a:7764 */     /* NOP */
    /* NOP */
    /* 3a:7765 */     /* NOP */
    /* NOP */
    /* 3a:7766 */     /* NOP */
    /* NOP */
    /* 3a:7767 */     /* NOP */
    /* NOP */
    /* 3a:7768 */     /* NOP */
    /* NOP */
    /* 3a:7769 */     /* NOP */
    /* NOP */
    /* 3a:776a */     /* NOP */
    /* NOP */
    /* 3a:776b */     /* NOP */
    /* NOP */
    /* 3a:776c */     /* NOP */
    /* NOP */
    /* 3a:776d */     /* NOP */
    /* NOP */
    /* 3a:776e */     /* NOP */
    /* NOP */
    /* 3a:776f */     /* NOP */
    /* NOP */
    /* 3a:7770 */     /* NOP */
    /* NOP */
    /* 3a:7771 */     /* NOP */
    /* NOP */
    /* 3a:7772 */     /* NOP */
    /* NOP */
    /* 3a:7773 */     /* NOP */
    /* NOP */
    /* 3a:7774 */     /* NOP */
    /* NOP */
    /* 3a:7775 */     /* NOP */
    /* NOP */
    /* 3a:7776 */     /* NOP */
    /* NOP */
    /* 3a:7777 */     /* NOP */
    /* NOP */
    /* 3a:7778 */     /* NOP */
    /* NOP */
    /* 3a:7779 */     /* NOP */
    /* NOP */
    /* 3a:777a */     /* NOP */
    /* NOP */
    /* 3a:777b */     /* NOP */
    /* NOP */
    /* 3a:777c */     /* NOP */
    /* NOP */
    /* 3a:777d */     /* NOP */
    /* NOP */
    /* 3a:777e */     /* NOP */
    /* NOP */
    /* 3a:777f */     /* NOP */
    /* NOP */
    /* 3a:7780 */     /* NOP */
    /* NOP */
    /* 3a:7781 */     /* NOP */
    /* NOP */
    /* 3a:7782 */     /* NOP */
    /* NOP */
    /* 3a:7783 */     /* NOP */
    /* NOP */
    /* 3a:7784 */     /* NOP */
    /* NOP */
    /* 3a:7785 */     /* NOP */
    /* NOP */
    /* 3a:7786 */     /* NOP */
    /* NOP */
    /* 3a:7787 */     /* NOP */
    /* NOP */
    /* 3a:7788 */     /* NOP */
    /* NOP */
    /* 3a:7789 */     /* NOP */
    /* NOP */
    /* 3a:778a */     /* NOP */
    /* NOP */
    /* 3a:778b */     /* NOP */
    /* NOP */
    /* 3a:778c */     /* NOP */
    /* NOP */
    /* 3a:778d */     /* NOP */
    /* NOP */
    /* 3a:778e */     /* NOP */
    /* NOP */
    /* 3a:778f */     /* NOP */
    /* NOP */
    /* 3a:7790 */     /* NOP */
    /* NOP */
    /* 3a:7791 */     /* NOP */
    /* NOP */
    /* 3a:7792 */     /* NOP */
    /* NOP */
    /* 3a:7793 */     /* NOP */
    /* NOP */
    /* 3a:7794 */     /* NOP */
    /* NOP */
    /* 3a:7795 */     /* NOP */
    /* NOP */
    /* 3a:7796 */     /* NOP */
    /* NOP */
    /* 3a:7797 */     /* NOP */
    /* NOP */
    /* 3a:7798 */     /* NOP */
    /* NOP */
    /* 3a:7799 */     /* NOP */
    /* NOP */
    /* 3a:779a */     /* NOP */
    /* NOP */
    /* 3a:779b */     /* NOP */
    /* NOP */
    /* 3a:779c */     /* NOP */
    /* NOP */
    /* 3a:779d */     /* NOP */
    /* NOP */
    /* 3a:779e */     /* NOP */
    /* NOP */
    /* 3a:779f */     /* NOP */
    /* INC BC */
    /* 3a:77a0 */     ctx->bc++;
    /* NOP */
    /* 3a:77a1 */     /* NOP */
    /* LD (BC),A */
    /* 3a:77a2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$033d */
    /* 3a:77a3 */     ctx->bc = 0x033d;
    /* LD A,L */
    /* 3a:77a6 */     ctx->a = ctx->l;
    /* DEC SP */
    /* 3a:77a7 */     ctx->sp--;
    /* CP L */
    /* 3a:77a8 */     gb_cp8(ctx, ctx->l);
    /* LD A,A */
    /* 3a:77a9 */     ctx->a = ctx->a;
    /* CP A */
    /* 3a:77aa */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 3a:77ab */     ctx->a = ctx->a;
    /* ADC A,A */
    /* 3a:77ac */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 3a:77ad */     ctx->a = ctx->a;
    /* LD L,A */
    /* 3a:77ae */     ctx->l = ctx->a;
    /* RRA */
    /* 3a:77af */     gb_rra(ctx);
    /* DEC D */
    /* 3a:77b0 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RRCA */
    /* 3a:77b1 */     gb_rrca(ctx);
    /* LD DE,$0d0f */
    /* 3a:77b2 */     ctx->de = 0x0d0f;
    /* INC BC */
    /* 3a:77b5 */     ctx->bc++;
    /* DEC B */
    /* 3a:77b6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 3a:77b7 */     ctx->bc++;
    /* DEC B */
    /* 3a:77b8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 3a:77b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$00 */
    /* 3a:77ba */     ctx->b = 0x00;
    /* LD B,$00 */
    /* 3a:77bc */     ctx->b = 0x00;
    /* INC B */
    /* 3a:77be */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 3a:77bf */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 3a:77c0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RET C */
    /* 3a:77c2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x77c3;
    gb_tick(ctx, 1228);
    if (ctx->stopped) return;
loc_77c3:
    /* LDH ($FF00+$e8),A */
    /* 3a:77c3 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 3a:77c5 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH A,($FF00+$de) */
    /* 3a:77c7 */     ctx->a = gb_read8(ctx, 0xffde);
    /* LDH ($FF00+$91),A */
    /* 3a:77c9 */     gb_write8(ctx, 0xff91, ctx->a);
    /* XOR $fd */
    /* 3a:77cb */     gb_xor8(ctx, 0xfd);
    /* CP $fd */
    /* 3a:77cd */     gb_cp8(ctx, 0xfd);
    /* CP $9d */
    /* 3a:77cf */     gb_cp8(ctx, 0x9d);
    /* CP $b9 */
    /* 3a:77d1 */     gb_cp8(ctx, 0xb9);
    /* CP $82 */
    /* 3a:77d3 */     gb_cp8(ctx, 0x82);
    /* LD A,H */
    /* 3a:77d5 */     ctx->a = ctx->h;
    /* CP $00 */
    /* 3a:77d6 */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 3a:77d8 */     /* NOP */
    /* NOP */
    /* 3a:77d9 */     /* NOP */
    /* NOP */
    /* 3a:77da */     /* NOP */
    /* NOP */
    /* 3a:77db */     /* NOP */
    /* NOP */
    /* 3a:77dc */     /* NOP */
    /* NOP */
    /* 3a:77dd */     /* NOP */
    /* NOP */
    /* 3a:77de */     /* NOP */
    /* NOP */
    /* 3a:77df */     /* NOP */
    /* INC A */
    /* 3a:77e0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 3a:77e1 */     /* NOP */
    /* LD A,(HL) */
    /* 3a:77e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 3a:77e3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 3a:77e4 */     gb_push16(ctx, 0x77e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77e5:
    /* LD A,(HL) */
    /* 3a:77e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:77e6 */     gb_push16(ctx, 0x77e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77e7:
    /* LD H,(HL) */
    /* 3a:77e7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:77e8 */     gb_push16(ctx, 0x77e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77e9:
    /* LD H,(HL) */
    /* 3a:77e9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:77ea */     gb_push16(ctx, 0x77eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77eb:
    /* LD A,(HL) */
    /* 3a:77eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 3a:77ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 3a:77ed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 3a:77ee */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 3a:77ef */     /* NOP */
    /* NOP */
    /* 3a:77f0 */     /* NOP */
    /* NOP */
    /* 3a:77f1 */     /* NOP */
    /* NOP */
    /* 3a:77f2 */     /* NOP */
    /* NOP */
    /* 3a:77f3 */     /* NOP */
    /* NOP */
    /* 3a:77f4 */     /* NOP */
    /* NOP */
    /* 3a:77f5 */     /* NOP */
    /* NOP */
    /* 3a:77f6 */     /* NOP */
    /* NOP */
    /* 3a:77f7 */     /* NOP */
    /* NOP */
    /* 3a:77f8 */     /* NOP */
    /* NOP */
    /* 3a:77f9 */     /* NOP */
    /* NOP */
    /* 3a:77fa */     /* NOP */
    /* NOP */
    /* 3a:77fb */     /* NOP */
    /* NOP */
    /* 3a:77fc */     /* NOP */
    /* NOP */
    /* 3a:77fd */     /* NOP */
    /* NOP */
    /* 3a:77fe */     /* NOP */
    /* NOP */
    /* 3a:77ff */     /* NOP */
    /* NOP */
    /* 3a:7800 */     /* NOP */
    /* NOP */
    /* 3a:7801 */     /* NOP */
    /* NOP */
    /* 3a:7802 */     /* NOP */
    /* NOP */
    /* 3a:7803 */     /* NOP */
    /* NOP */
    /* 3a:7804 */     /* NOP */
    /* NOP */
    /* 3a:7805 */     /* NOP */
    /* NOP */
    /* 3a:7806 */     /* NOP */
    /* NOP */
    /* 3a:7807 */     /* NOP */
    /* NOP */
    /* 3a:7808 */     /* NOP */
    /* NOP */
    /* 3a:7809 */     /* NOP */
    /* NOP */
    /* 3a:780a */     /* NOP */
    /* NOP */
    /* 3a:780b */     /* NOP */
    /* NOP */
    /* 3a:780c */     /* NOP */
    /* NOP */
    /* 3a:780d */     /* NOP */
    /* NOP */
    /* 3a:780e */     /* NOP */
    /* NOP */
    /* 3a:780f */     /* NOP */
    /* NOP */
    /* 3a:7810 */     /* NOP */
    /* NOP */
    /* 3a:7811 */     /* NOP */
    /* NOP */
    /* 3a:7812 */     /* NOP */
    /* NOP */
    /* 3a:7813 */     /* NOP */
    /* NOP */
    /* 3a:7814 */     /* NOP */
    /* NOP */
    /* 3a:7815 */     /* NOP */
    /* NOP */
    /* 3a:7816 */     /* NOP */
    /* NOP */
    /* 3a:7817 */     /* NOP */
    /* NOP */
    /* 3a:7818 */     /* NOP */
    /* NOP */
    /* 3a:7819 */     /* NOP */
    /* NOP */
    /* 3a:781a */     /* NOP */
    /* NOP */
    /* 3a:781b */     /* NOP */
    /* NOP */
    /* 3a:781c */     /* NOP */
    /* NOP */
    /* 3a:781d */     /* NOP */
    /* NOP */
    /* 3a:781e */     /* NOP */
    /* NOP */
    /* 3a:781f */     /* NOP */
    /* NOP */
    /* 3a:7820 */     /* NOP */
    /* NOP */
    /* 3a:7821 */     /* NOP */
    /* NOP */
    /* 3a:7822 */     /* NOP */
    /* NOP */
    /* 3a:7823 */     /* NOP */
    /* NOP */
    /* 3a:7824 */     /* NOP */
    /* NOP */
    /* 3a:7825 */     /* NOP */
    /* NOP */
    /* 3a:7826 */     /* NOP */
    /* NOP */
    /* 3a:7827 */     /* NOP */
    /* NOP */
    /* 3a:7828 */     /* NOP */
    /* NOP */
    /* 3a:7829 */     /* NOP */
    /* NOP */
    /* 3a:782a */     /* NOP */
    /* NOP */
    /* 3a:782b */     /* NOP */
    /* NOP */
    /* 3a:782c */     /* NOP */
    /* NOP */
    /* 3a:782d */     /* NOP */
    /* NOP */
    /* 3a:782e */     /* NOP */
    /* NOP */
    /* 3a:782f */     /* NOP */
    /* NOP */
    /* 3a:7830 */     /* NOP */
    /* NOP */
    /* 3a:7831 */     /* NOP */
    /* NOP */
    /* 3a:7832 */     /* NOP */
    /* NOP */
    /* 3a:7833 */     /* NOP */
    /* NOP */
    /* 3a:7834 */     /* NOP */
    /* NOP */
    /* 3a:7835 */     /* NOP */
    /* NOP */
    /* 3a:7836 */     /* NOP */
    /* NOP */
    /* 3a:7837 */     /* NOP */
    /* NOP */
    /* 3a:7838 */     /* NOP */
    /* NOP */
    /* 3a:7839 */     /* NOP */
    /* NOP */
    /* 3a:783a */     /* NOP */
    /* NOP */
    /* 3a:783b */     /* NOP */
    /* NOP */
    /* 3a:783c */     /* NOP */
    /* NOP */
    /* 3a:783d */     /* NOP */
    /* NOP */
    /* 3a:783e */     /* NOP */
    /* NOP */
    /* 3a:783f */     /* NOP */
    /* NOP */
    /* 3a:7840 */     /* NOP */
    /* NOP */
    /* 3a:7841 */     /* NOP */
    /* NOP */
    /* 3a:7842 */     /* NOP */
    /* NOP */
    /* 3a:7843 */     /* NOP */
    /* NOP */
    /* 3a:7844 */     /* NOP */
    /* NOP */
    /* 3a:7845 */     /* NOP */
    /* NOP */
    /* 3a:7846 */     /* NOP */
    /* NOP */
    /* 3a:7847 */     /* NOP */
    /* NOP */
    /* 3a:7848 */     /* NOP */
    /* NOP */
    /* 3a:7849 */     /* NOP */
    /* NOP */
    /* 3a:784a */     /* NOP */
    /* NOP */
    /* 3a:784b */     /* NOP */
    /* NOP */
    /* 3a:784c */     /* NOP */
    /* NOP */
    /* 3a:784d */     /* NOP */
    /* NOP */
    /* 3a:784e */     /* NOP */
    /* NOP */
    /* 3a:784f */     /* NOP */
    /* NOP */
    /* 3a:7850 */     /* NOP */
    /* NOP */
    /* 3a:7851 */     /* NOP */
    /* NOP */
    /* 3a:7852 */     /* NOP */
    /* NOP */
    /* 3a:7853 */     /* NOP */
    /* NOP */
    /* 3a:7854 */     /* NOP */
    /* NOP */
    /* 3a:7855 */     /* NOP */
    /* NOP */
    /* 3a:7856 */     /* NOP */
    /* NOP */
    /* 3a:7857 */     /* NOP */
    /* NOP */
    /* 3a:7858 */     /* NOP */
    /* NOP */
    /* 3a:7859 */     /* NOP */
    /* NOP */
    /* 3a:785a */     /* NOP */
    /* NOP */
    /* 3a:785b */     /* NOP */
    /* NOP */
    /* 3a:785c */     /* NOP */
    /* NOP */
    /* 3a:785d */     /* NOP */
    /* NOP */
    /* 3a:785e */     /* NOP */
    /* NOP */
    /* 3a:785f */     /* NOP */
    /* NOP */
    /* 3a:7860 */     /* NOP */
    /* NOP */
    /* 3a:7861 */     /* NOP */
    /* NOP */
    /* 3a:7862 */     /* NOP */
    /* NOP */
    /* 3a:7863 */     /* NOP */
    /* NOP */
    /* 3a:7864 */     /* NOP */
    /* NOP */
    /* 3a:7865 */     /* NOP */
    /* NOP */
    /* 3a:7866 */     /* NOP */
    /* NOP */
    /* 3a:7867 */     /* NOP */
    /* NOP */
    /* 3a:7868 */     /* NOP */
    /* NOP */
    /* 3a:7869 */     /* NOP */
    /* NOP */
    /* 3a:786a */     /* NOP */
    /* NOP */
    /* 3a:786b */     /* NOP */
    /* NOP */
    /* 3a:786c */     /* NOP */
    /* NOP */
    /* 3a:786d */     /* NOP */
    /* NOP */
    /* 3a:786e */     /* NOP */
    /* NOP */
    /* 3a:786f */     /* NOP */
    /* NOP */
    /* 3a:7870 */     /* NOP */
    /* NOP */
    /* 3a:7871 */     /* NOP */
    /* NOP */
    /* 3a:7872 */     /* NOP */
    /* NOP */
    /* 3a:7873 */     /* NOP */
    /* NOP */
    /* 3a:7874 */     /* NOP */
    /* NOP */
    /* 3a:7875 */     /* NOP */
    /* NOP */
    /* 3a:7876 */     /* NOP */
    /* NOP */
    /* 3a:7877 */     /* NOP */
    /* NOP */
    /* 3a:7878 */     /* NOP */
    /* NOP */
    /* 3a:7879 */     /* NOP */
    /* NOP */
    /* 3a:787a */     /* NOP */
    /* NOP */
    /* 3a:787b */     /* NOP */
    /* NOP */
    /* 3a:787c */     /* NOP */
    /* NOP */
    /* 3a:787d */     /* NOP */
    /* NOP */
    /* 3a:787e */     /* NOP */
    /* NOP */
    /* 3a:787f */     /* NOP */
    /* NOP */
    /* 3a:7880 */     /* NOP */
    /* NOP */
    /* 3a:7881 */     /* NOP */
    /* NOP */
    /* 3a:7882 */     /* NOP */
    /* NOP */
    /* 3a:7883 */     /* NOP */
    /* NOP */
    /* 3a:7884 */     /* NOP */
    /* NOP */
    /* 3a:7885 */     /* NOP */
    /* NOP */
    /* 3a:7886 */     /* NOP */
    /* NOP */
    /* 3a:7887 */     /* NOP */
    /* NOP */
    /* 3a:7888 */     /* NOP */
    /* NOP */
    /* 3a:7889 */     /* NOP */
    /* NOP */
    /* 3a:788a */     /* NOP */
    /* NOP */
    /* 3a:788b */     /* NOP */
    /* NOP */
    /* 3a:788c */     /* NOP */
    /* NOP */
    /* 3a:788d */     /* NOP */
    /* NOP */
    /* 3a:788e */     /* NOP */
    /* NOP */
    /* 3a:788f */     /* NOP */
    /* NOP */
    /* 3a:7890 */     /* NOP */
    /* NOP */
    /* 3a:7891 */     /* NOP */
    /* NOP */
    /* 3a:7892 */     /* NOP */
    /* NOP */
    /* 3a:7893 */     /* NOP */
    /* NOP */
    /* 3a:7894 */     /* NOP */
    /* NOP */
    /* 3a:7895 */     /* NOP */
    /* NOP */
    /* 3a:7896 */     /* NOP */
    /* NOP */
    /* 3a:7897 */     /* NOP */
    /* NOP */
    /* 3a:7898 */     /* NOP */
    /* NOP */
    /* 3a:7899 */     /* NOP */
    /* NOP */
    /* 3a:789a */     /* NOP */
    /* NOP */
    /* 3a:789b */     /* NOP */
    /* NOP */
    /* 3a:789c */     /* NOP */
    /* NOP */
    /* 3a:789d */     /* NOP */
    /* NOP */
    /* 3a:789e */     /* NOP */
    /* NOP */
    /* 3a:789f */     /* NOP */
    /* NOP */
    /* 3a:78a0 */     /* NOP */
    /* NOP */
    /* 3a:78a1 */     /* NOP */
    /* NOP */
    /* 3a:78a2 */     /* NOP */
    /* NOP */
    /* 3a:78a3 */     /* NOP */
    /* NOP */
    /* 3a:78a4 */     /* NOP */
    /* NOP */
    /* 3a:78a5 */     /* NOP */
    /* NOP */
    /* 3a:78a6 */     /* NOP */
    /* NOP */
    /* 3a:78a7 */     /* NOP */
    /* NOP */
    /* 3a:78a8 */     /* NOP */
    /* NOP */
    /* 3a:78a9 */     /* NOP */
    /* NOP */
    /* 3a:78aa */     /* NOP */
    /* NOP */
    /* 3a:78ab */     /* NOP */
    /* NOP */
    /* 3a:78ac */     /* NOP */
    /* NOP */
    /* 3a:78ad */     /* NOP */
    /* NOP */
    /* 3a:78ae */     /* NOP */
    /* NOP */
    /* 3a:78af */     /* NOP */
    /* NOP */
    /* 3a:78b0 */     /* NOP */
    /* NOP */
    /* 3a:78b1 */     /* NOP */
    /* NOP */
    /* 3a:78b2 */     /* NOP */
    /* NOP */
    /* 3a:78b3 */     /* NOP */
    /* NOP */
    /* 3a:78b4 */     /* NOP */
    /* NOP */
    /* 3a:78b5 */     /* NOP */
    /* NOP */
    /* 3a:78b6 */     /* NOP */
    /* NOP */
    /* 3a:78b7 */     /* NOP */
    /* NOP */
    /* 3a:78b8 */     /* NOP */
    /* NOP */
    /* 3a:78b9 */     /* NOP */
    /* NOP */
    /* 3a:78ba */     /* NOP */
    /* NOP */
    /* 3a:78bb */     /* NOP */
    /* NOP */
    /* 3a:78bc */     /* NOP */
    /* NOP */
    /* 3a:78bd */     /* NOP */
    /* NOP */
    /* 3a:78be */     /* NOP */
    /* NOP */
    /* 3a:78bf */     /* NOP */
    /* NOP */
    /* 3a:78c0 */     /* NOP */
    /* NOP */
    /* 3a:78c1 */     /* NOP */
    /* NOP */
    /* 3a:78c2 */     /* NOP */
    /* NOP */
    /* 3a:78c3 */     /* NOP */
    /* NOP */
    /* 3a:78c4 */     /* NOP */
    /* NOP */
    /* 3a:78c5 */     /* NOP */
    /* NOP */
    /* 3a:78c6 */     /* NOP */
    /* NOP */
    /* 3a:78c7 */     /* NOP */
    /* NOP */
    /* 3a:78c8 */     /* NOP */
    /* NOP */
    /* 3a:78c9 */     /* NOP */
    /* NOP */
    /* 3a:78ca */     /* NOP */
    /* NOP */
    /* 3a:78cb */     /* NOP */
    /* NOP */
    /* 3a:78cc */     /* NOP */
    /* NOP */
    /* 3a:78cd */     /* NOP */
    /* NOP */
    /* 3a:78ce */     /* NOP */
    /* NOP */
    /* 3a:78cf */     /* NOP */
    /* NOP */
    /* 3a:78d0 */     /* NOP */
    /* NOP */
    /* 3a:78d1 */     /* NOP */
    /* NOP */
    /* 3a:78d2 */     /* NOP */
    /* NOP */
    /* 3a:78d3 */     /* NOP */
    /* NOP */
    /* 3a:78d4 */     /* NOP */
    /* NOP */
    /* 3a:78d5 */     /* NOP */
    /* NOP */
    /* 3a:78d6 */     /* NOP */
    /* NOP */
    /* 3a:78d7 */     /* NOP */
    /* NOP */
    /* 3a:78d8 */     /* NOP */
    /* NOP */
    /* 3a:78d9 */     /* NOP */
    /* NOP */
    /* 3a:78da */     /* NOP */
    /* NOP */
    /* 3a:78db */     /* NOP */
    /* NOP */
    /* 3a:78dc */     /* NOP */
    /* NOP */
    /* 3a:78dd */     /* NOP */
    /* NOP */
    /* 3a:78de */     /* NOP */
    /* NOP */
    /* 3a:78df */     /* NOP */
    /* NOP */
    /* 3a:78e0 */     /* NOP */
    /* NOP */
    /* 3a:78e1 */     /* NOP */
    /* NOP */
    /* 3a:78e2 */     /* NOP */
    /* NOP */
    /* 3a:78e3 */     /* NOP */
    /* INC D */
    /* 3a:78e4 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 3a:78e5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL),$36 */
    /* 3a:78e6 */     gb_write8(ctx, ctx->hl, 0x36);
    /* NOP */
    /* 3a:78e8 */     /* NOP */
    /* NOP */
    /* 3a:78e9 */     /* NOP */
    /* LD (HL),$36 */
    /* 3a:78ea */     gb_write8(ctx, ctx->hl, 0x36);
    /* INC D */
    /* 3a:78ec */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 3a:78ed */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 3a:78ee */     /* NOP */
    /* NOP */
    /* 3a:78ef */     /* NOP */
    /* NOP */
    /* 3a:78f0 */     /* NOP */
    /* NOP */
    /* 3a:78f1 */     /* NOP */
    /* NOP */
    /* 3a:78f2 */     /* NOP */
    /* NOP */
    /* 3a:78f3 */     /* NOP */
    /* NOP */
    /* 3a:78f4 */     /* NOP */
    /* NOP */
    /* 3a:78f5 */     /* NOP */
    /* NOP */
    /* 3a:78f6 */     /* NOP */
    /* NOP */
    /* 3a:78f7 */     /* NOP */
    /* NOP */
    /* 3a:78f8 */     /* NOP */
    /* NOP */
    /* 3a:78f9 */     /* NOP */
    /* NOP */
    /* 3a:78fa */     /* NOP */
    /* NOP */
    /* 3a:78fb */     /* NOP */
    /* NOP */
    /* 3a:78fc */     /* NOP */
    /* NOP */
    /* 3a:78fd */     /* NOP */
    /* NOP */
    /* 3a:78fe */     /* NOP */
    /* NOP */
    /* 3a:78ff */     /* NOP */
    /* NOP */
    /* 3a:7900 */     /* NOP */
    /* RST $38 */
    /* 3a:7901 */     gb_push16(ctx, 0x7902);
    ctx->pc = 0x38;
    gb_tick(ctx, 1144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7902:
    /* NOP */
    /* 3a:7902 */     /* NOP */
    /* RST $38 */
    /* 3a:7903 */     gb_push16(ctx, 0x7904);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7904:
    /* NOP */
    /* 3a:7904 */     /* NOP */
    /* RST $38 */
    /* 3a:7905 */     gb_push16(ctx, 0x7906);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7906:
    /* NOP */
    /* 3a:7906 */     /* NOP */
    /* RST $38 */
    /* 3a:7907 */     gb_push16(ctx, 0x7908);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7908:
    /* NOP */
    /* 3a:7908 */     /* NOP */
    /* RST $38 */
    /* 3a:7909 */     gb_push16(ctx, 0x790a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790a:
    /* NOP */
    /* 3a:790a */     /* NOP */
    /* RST $38 */
    /* 3a:790b */     gb_push16(ctx, 0x790c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790c:
    /* NOP */
    /* 3a:790c */     /* NOP */
    /* RST $38 */
    /* 3a:790d */     gb_push16(ctx, 0x790e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790e:
    /* NOP */
    /* 3a:790e */     /* NOP */
    /* RST $38 */
    /* 3a:790f */     gb_push16(ctx, 0x7910);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7910:
    /* NOP */
    /* 3a:7910 */     /* NOP */
    /* RRA */
    /* 3a:7911 */     gb_rra(ctx);
    /* NOP */
    /* 3a:7912 */     /* NOP */
    /* INC BC */
    /* 3a:7913 */     ctx->bc++;
    /* NOP */
    /* 3a:7914 */     /* NOP */
    /* NOP */
    /* 3a:7915 */     /* NOP */
    /* NOP */
    /* 3a:7916 */     /* NOP */
    /* NOP */
    /* 3a:7917 */     /* NOP */
    /* NOP */
    /* 3a:7918 */     /* NOP */
    /* NOP */
    /* 3a:7919 */     /* NOP */
    /* NOP */
    /* 3a:791a */     /* NOP */
    /* NOP */
    /* 3a:791b */     /* NOP */
    /* NOP */
    /* 3a:791c */     /* NOP */
    /* NOP */
    /* 3a:791d */     /* NOP */
    /* NOP */
    /* 3a:791e */     /* NOP */
    /* NOP */
    /* 3a:791f */     /* NOP */
    /* NOP */
    /* 3a:7920 */     /* NOP */
    /* RST $38 */
    /* 3a:7921 */     gb_push16(ctx, 0x7922);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7922:
    /* NOP */
    /* 3a:7922 */     /* NOP */
    /* RST $38 */
    /* 3a:7923 */     gb_push16(ctx, 0x7924);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7924:
    /* NOP */
    /* 3a:7924 */     /* NOP */
    /* RST $38 */
    /* 3a:7925 */     gb_push16(ctx, 0x7926);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7926:
    /* NOP */
    /* 3a:7926 */     /* NOP */
    /* CCF */
    /* 3a:7927 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 3a:7928 */     /* NOP */
    /* RRA */
    /* 3a:7929 */     gb_rra(ctx);
    /* NOP */
    /* 3a:792a */     /* NOP */
    /* RRCA */
    /* 3a:792b */     gb_rrca(ctx);
    /* NOP */
    /* 3a:792c */     /* NOP */
    /* RRCA */
    /* 3a:792d */     gb_rrca(ctx);
    /* NOP */
    /* 3a:792e */     /* NOP */
    /* RLCA */
    /* 3a:792f */     gb_rlca(ctx);
    /* NOP */
    /* 3a:7930 */     /* NOP */
    /* RST $38 */
    /* 3a:7931 */     gb_push16(ctx, 0x7932);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7932:
    /* NOP */
    /* 3a:7932 */     /* NOP */
    /* RST $38 */
    /* 3a:7933 */     gb_push16(ctx, 0x7934);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7934:
    /* NOP */
    /* 3a:7934 */     /* NOP */
    /* RST $38 */
    /* 3a:7935 */     gb_push16(ctx, 0x7936);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7936:
    /* NOP */
    /* 3a:7936 */     /* NOP */
    ctx->pc = 0x7937;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7937 in bank 58 */
    return;
}

/* Function at 3a:79f2 */
void func_3a_79f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79f2: goto loc_79f2;
        default: break;
    }

loc_79f2:
    /* LD B,D */
    /* 3a:79f2 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 3a:79f3 */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 3a:79f4 */     gb_and8(ctx, ctx->l);
    /* LD B,D */
    /* 3a:79f5 */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 3a:79f6 */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
}

/* Function at 3a:7bd0 */
void func_3a_7bd0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bd0: goto loc_7bd0;
        default: break;
    }

loc_7bd0:
    /* POP AF */
    /* 3a:7bd0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 3a:7bd1 */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 3a:7bd2 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 3a:7bd3 */     gb_rlca(ctx);
    /* JP HL */
    /* 3a:7bd4 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 3a:7c3f */
void func_3a_7c3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c3f: goto loc_7c3f;
        case 0x7c42: goto loc_7c42;
        case 0x7c44: goto loc_7c44;
        case 0x7c4d: goto loc_7c4d;
        case 0x7c4e: goto loc_7c4e;
        case 0x7c50: goto loc_7c50;
        default: break;
    }

loc_7c3f:
    /* EI */
    /* 3a:7c3f */     ctx->ime_pending = 1;
    /* CP A */
    /* 3a:7c40 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3a:7c41 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c42;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c42:
    /* CP A */
    /* 3a:7c42 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3a:7c43 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c44:
    /* SBC A,A */
    /* 3a:7c44 */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$5f),A */
    /* 3a:7c45 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3a:7c47 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH A,($FF00+$a3) */
    /* 3a:7c49 */     ctx->a = gb_read8(ctx, 0xffa3);
    /* LD A,H */
    /* 3a:7c4b */     ctx->a = ctx->h;
    /* JR -1 */
    /* 3a:7c4c */     gb_tick(ctx, 12);
    ctx->pc = 0x7c4d; return;
loc_7c4d:
    /* RST $38 */
    /* 3a:7c4d */     gb_push16(ctx, 0x7c4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c4e:
    /* RLCA */
    /* 3a:7c4e */     gb_rlca(ctx);
    /* RST $38 */
    /* 3a:7c4f */     gb_push16(ctx, 0x7c50);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c50:
    goto loc_7c50; /* fallthrough */
}

/* Function at 3a:7c60 */
void func_3a_7c60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c60: goto loc_7c60;
        case 0x7ce4: goto loc_7ce4;
        case 0x7cf2: goto loc_7cf2;
        case 0x7cf3: goto loc_7cf3;
        default: break;
    }

loc_7c60:
    /* RLCA */
    /* 3a:7c60 */     gb_rlca(ctx);
    /* RLCA */
    /* 3a:7c61 */     gb_rlca(ctx);
    /* RRA */
    /* 3a:7c62 */     gb_rra(ctx);
    /* JR 127 */
    /* 3a:7c63 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ce4; return;
loc_7ce4:
    /* NOP */
    /* 3a:7ce4 */     /* NOP */
    /* NOP */
    /* 3a:7ce5 */     /* NOP */
    /* NOP */
    /* 3a:7ce6 */     /* NOP */
    /* NOP */
    /* 3a:7ce7 */     /* NOP */
    /* NOP */
    /* 3a:7ce8 */     /* NOP */
    /* NOP */
    /* 3a:7ce9 */     /* NOP */
    /* NOP */
    /* 3a:7cea */     /* NOP */
    /* NOP */
    /* 3a:7ceb */     /* NOP */
    /* NOP */
    /* 3a:7cec */     /* NOP */
    /* NOP */
    /* 3a:7ced */     /* NOP */
    /* NOP */
    /* 3a:7cee */     /* NOP */
    /* NOP */
    /* 3a:7cef */     /* NOP */
    /* LD A,(HL) */
    /* 3a:7cf0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:7cf1 */     gb_push16(ctx, 0x7cf2);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf2:
    /* RST $38 */
    /* 3a:7cf2 */     gb_push16(ctx, 0x7cf3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf3:
    /* JP $bff7 */
    /* 3a:7cf3 */     gb_tick(ctx, 16);
    ctx->pc = 0xbff7; return;
}

/* Function at 3a:7df0 */
void func_3a_7df0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7df0: goto loc_7df0;
        case 0x7df3: goto loc_7df3;
        default: break;
    }

loc_7df0:
    /* LD A,(HL) */
    /* 3a:7df0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 3a:7df1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3a:7df2 */     gb_push16(ctx, 0x7df3);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7df3:
    /* JP $bfbd */
    /* 3a:7df3 */     gb_tick(ctx, 16);
    ctx->pc = 0xbfbd; return;
}

/* Function at 3a:7e2a */
void func_3a_7e2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e2a: goto loc_7e2a;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        default: break;
    }

loc_7e2a:
    /* LD SP,HL */
    /* 3a:7e2a */     ctx->sp = ctx->hl;
    /* NOP */
    /* 3a:7e2b */     /* NOP */
    /* RST $38 */
    /* 3a:7e2c */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2d:
    /* NOP */
    /* 3a:7e2d */     /* NOP */
    /* RST $28 */
    /* 3a:7e2e */     gb_push16(ctx, 0x7e2f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2f:
    /* STOP */
    /* 3a:7e2f */     gb_stop(ctx);
    /* NOP */
    /* 3a:7e31 */     /* NOP */
    /* RST $38 */
    /* 3a:7e32 */     gb_push16(ctx, 0x7e33);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e33:
    /* NOP */
    /* 3a:7e33 */     /* NOP */
    /* LD A,$c1 */
    /* 3a:7e34 */     ctx->a = 0xc1;
    /* SBC A,L */
    /* 3a:7e36 */     gb_sbc8(ctx, ctx->l);
    /* LD H,D */
    /* 3a:7e37 */     ctx->h = ctx->d;
    /* SBC A,L */
    /* 3a:7e38 */     gb_sbc8(ctx, ctx->l);
    /* LD H,D */
    /* 3a:7e39 */     ctx->h = ctx->d;
    /* ADC A,C */
    /* 3a:7e3a */     gb_adc8(ctx, ctx->c);
    /* HALT */
    /* 3a:7e3b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7e3c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7e3c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RET */
    /* 3a:7e3c */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 3a:7e50 */
void func_3a_7e50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e50: goto loc_7e50;
        default: break;
    }

loc_7e50:
    /* RRCA */
    /* 3a:7e50 */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 3a:7e51 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 3a:7e52 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 3a:7e53 */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 3a:7e54 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 3a:7e55 */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 3a:7e56 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 3a:7e57 */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 3a:7e58 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 3a:7e59 */     gb_add16(ctx, ctx->bc);
    /* RETI */
    /* 3a:7e5a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7e5b in bank 58 */
    return;
}

/* Function at 3a:7e80 */
void func_3a_7e80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e66: goto loc_7e66;
        case 0x7e67: goto loc_7e67;
        case 0x7e68: goto loc_7e68;
        case 0x7e69: goto loc_7e69;
        case 0x7e6a: goto loc_7e6a;
        case 0x7e6b: goto loc_7e6b;
        case 0x7e6c: goto loc_7e6c;
        case 0x7e6d: goto loc_7e6d;
        case 0x7e6e: goto loc_7e6e;
        case 0x7e71: goto loc_7e71;
        case 0x7e72: goto loc_7e72;
        case 0x7e73: goto loc_7e73;
        case 0x7e74: goto loc_7e74;
        case 0x7e75: goto loc_7e75;
        case 0x7e76: goto loc_7e76;
        case 0x7e77: goto loc_7e77;
        case 0x7e78: goto loc_7e78;
        case 0x7e79: goto loc_7e79;
        case 0x7e7a: goto loc_7e7a;
        case 0x7e7b: goto loc_7e7b;
        case 0x7e7c: goto loc_7e7c;
        case 0x7e7d: goto loc_7e7d;
        case 0x7e7e: goto loc_7e7e;
        case 0x7e80: goto loc_7e80;
        case 0x7eac: goto loc_7eac;
        case 0x7ead: goto loc_7ead;
        case 0x7eaf: goto loc_7eaf;
        case 0x7eb1: goto loc_7eb1;
        case 0x7eb3: goto loc_7eb3;
        case 0x7ebd: goto loc_7ebd;
        case 0x7ebe: goto loc_7ebe;
        case 0x7ebf: goto loc_7ebf;
        case 0x7ec1: goto loc_7ec1;
        case 0x7ec2: goto loc_7ec2;
        case 0x7ec3: goto loc_7ec3;
        case 0x7ec7: goto loc_7ec7;
        case 0x7ecd: goto loc_7ecd;
        case 0x7ece: goto loc_7ece;
        case 0x7ecf: goto loc_7ecf;
        default: break;
    }

loc_7e66:
    /* RST $38 */
    /* 3a:7e66 */     gb_push16(ctx, 0x7e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e67:
    /* RST $38 */
    /* 3a:7e67 */     gb_push16(ctx, 0x7e68);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e68:
    /* RST $38 */
    /* 3a:7e68 */     gb_push16(ctx, 0x7e69);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e69:
    /* RST $38 */
    /* 3a:7e69 */     gb_push16(ctx, 0x7e6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6a:
    /* RST $38 */
    /* 3a:7e6a */     gb_push16(ctx, 0x7e6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6b:
    /* RST $38 */
    /* 3a:7e6b */     gb_push16(ctx, 0x7e6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6c:
    /* RST $38 */
    /* 3a:7e6c */     gb_push16(ctx, 0x7e6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6d:
    /* RST $38 */
    /* 3a:7e6d */     gb_push16(ctx, 0x7e6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6e:
    /* NOP */
    /* 3a:7e6e */     /* NOP */
    /* NOP */
    /* 3a:7e6f */     /* NOP */
    /* RST $38 */
    /* 3a:7e70 */     gb_push16(ctx, 0x7e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e71:
    /* RST $38 */
    /* 3a:7e71 */     gb_push16(ctx, 0x7e72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e72:
    /* RST $38 */
    /* 3a:7e72 */     gb_push16(ctx, 0x7e73);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e73:
    /* RST $38 */
    /* 3a:7e73 */     gb_push16(ctx, 0x7e74);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e74:
    /* RST $38 */
    /* 3a:7e74 */     gb_push16(ctx, 0x7e75);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e75:
    /* RST $38 */
    /* 3a:7e75 */     gb_push16(ctx, 0x7e76);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e76:
    /* RST $38 */
    /* 3a:7e76 */     gb_push16(ctx, 0x7e77);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e77:
    /* RST $38 */
    /* 3a:7e77 */     gb_push16(ctx, 0x7e78);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e78:
    /* RST $38 */
    /* 3a:7e78 */     gb_push16(ctx, 0x7e79);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e79:
    /* RST $38 */
    /* 3a:7e79 */     gb_push16(ctx, 0x7e7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7a:
    /* RST $38 */
    /* 3a:7e7a */     gb_push16(ctx, 0x7e7b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7b:
    /* RST $38 */
    /* 3a:7e7b */     gb_push16(ctx, 0x7e7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7c:
    /* RST $38 */
    /* 3a:7e7c */     gb_push16(ctx, 0x7e7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7d:
    /* RST $38 */
    /* 3a:7e7d */     gb_push16(ctx, 0x7e7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7e:
    /* NOP */
    /* 3a:7e7e */     /* NOP */
    /* NOP */
    /* 3a:7e7f */     /* NOP */
    ctx->pc = 0x7e80;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e80:
    /* LDH A,($FF00+$9f) */
    /* 3a:7e80 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* SBC A,A */
    /* 3a:7e82 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 3a:7e83 */     gb_sub8(ctx, ctx->b);
    /* SBC A,E */
    /* 3a:7e84 */     gb_sbc8(ctx, ctx->e);
    /* SUB H */
    /* 3a:7e85 */     gb_sub8(ctx, ctx->h);
    /* SBC A,A */
    /* 3a:7e86 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 3a:7e87 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7e88 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 3a:7e89 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7e8a */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 3a:7e8b */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7e8c */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 3a:7e8d */     gb_sub8(ctx, ctx->b);
    /* DEC DE */
    /* 3a:7e8e */     ctx->de--;
    /* INC D */
    /* 3a:7e8f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLCA */
    /* 3a:7e90 */     gb_rlca(ctx);
    /* LD SP,HL */
    /* 3a:7e91 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 3a:7e92 */     ctx->sp = ctx->hl;
    /* LD BC,$01f9 */
    /* 3a:7e93 */     ctx->bc = 0x01f9;
    /* LD SP,HL */
    /* 3a:7e96 */     ctx->sp = ctx->hl;
    /* LD BC,$8179 */
    /* 3a:7e97 */     ctx->bc = 0x8179;
    /* POP HL */
    /* 3a:7e9a */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,DE */
    /* 3a:7e9b */     gb_add16(ctx, ctx->de);
    /* LD SP,HL */
    /* 3a:7e9c */     ctx->sp = ctx->hl;
    /* LD BC,$01f9 */
    /* 3a:7e9d */     ctx->bc = 0x01f9;
    /* CP A */
    /* 3a:7ea0 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7ea1 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 3a:7ea2 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7ea3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 3a:7ea4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7ea5 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 3a:7ea6 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7ea7 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 3a:7ea8 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7ea9 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 3a:7eaa */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3a:7eab */     gb_push16(ctx, 0x7eac);
    ctx->pc = 0x38;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eac:
    /* RET NZ */
    /* 3a:7eac */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ead;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ead:
    /* CP A */
    /* 3a:7ead */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3a:7eae */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7eaf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7eaf:
    /* CP A */
    /* 3a:7eaf */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 3a:7eb0 */     gb_push16(ctx, 0x7eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb1:
    /* NOP */
    /* 3a:7eb1 */     /* NOP */
    /* RST $30 */
    /* 3a:7eb2 */     gb_push16(ctx, 0x7eb3);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb3:
    /* LD ($04fb),SP */
    /* 3a:7eb3 */     gb_write16(ctx, 0x04fb, ctx->sp);
    /* LD SP,HL */
    /* 3a:7eb6 */     ctx->sp = ctx->hl;
    /* LD B,$89 */
    /* 3a:7eb7 */     ctx->b = 0x89;
    /* HALT */
    /* 3a:7eb9 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7eba;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7eba;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* PUSH BC */
    /* 3a:7eba */     gb_push16(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 3a:7ebb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3a:7ebb */     ctx->hl--;
    /* RST $20 */
    /* 3a:7ebc */     gb_push16(ctx, 0x7ebd);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ebd:
    /* JR -1 */
    /* 3a:7ebd */     gb_tick(ctx, 12);
    ctx->pc = 0x7ebe; return;
loc_7ebe:
    /* RST $38 */
    /* 3a:7ebe */     gb_push16(ctx, 0x7ebf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ebf:
    /* NOP */
    /* 3a:7ebf */     /* NOP */
    /* RST $38 */
    /* 3a:7ec0 */     gb_push16(ctx, 0x7ec1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ec1:
    /* NOP */
    /* 3a:7ec1 */     /* NOP */
    ctx->pc = 0x7ec2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ec2:
    /* RST $28 */
    /* 3a:7ec2 */     gb_push16(ctx, 0x7ec3);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ec3:
    /* STOP */
    /* 3a:7ec3 */     gb_stop(ctx);
    /* JR NZ,-97 */
    /* 3a:7ec5 */     if (!ctx->f_z) {
        ctx->pc = 0x7e66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ec7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ec7:
    /* LD H,B */
    /* 3a:7ec7 */     ctx->h = ctx->b;
    /* SUB C */
    /* 3a:7ec8 */     gb_sub8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 3a:7ec9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* AND E */
    /* 3a:7eca */     gb_and8(ctx, ctx->e);
    /* LD E,H */
    /* 3a:7ecb */     ctx->e = ctx->h;
    /* RST $20 */
    /* 3a:7ecc */     gb_push16(ctx, 0x7ecd);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ecd:
    /* JR -1 */
    /* 3a:7ecd */     gb_tick(ctx, 12);
    ctx->pc = 0x7ece; return;
loc_7ece:
    /* RST $38 */
    /* 3a:7ece */     gb_push16(ctx, 0x7ecf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ecf:
    /* NOP */
    /* 3a:7ecf */     /* NOP */
    ctx->pc = 0x7ed0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7ed0 in bank 58 */
    return;
}

/* Function at 3a:7f00 */
void func_3a_7f00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f00: goto loc_7f00;
        case 0x7f0f: goto loc_7f0f;
        case 0x7f10: goto loc_7f10;
        case 0x7f1f: goto loc_7f1f;
        case 0x7f20: goto loc_7f20;
        case 0x7f21: goto loc_7f21;
        case 0x7f23: goto loc_7f23;
        default: break;
    }

loc_7f00:
    /* SBC A,L */
    /* 3a:7f00 */     gb_sbc8(ctx, ctx->l);
    /* ADD A,D */
    /* 3a:7f01 */     gb_add8(ctx, ctx->d);
    /* SBC A,A */
    /* 3a:7f02 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7f03 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7f04 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7f05 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7f06 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7f07 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7f08 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7f09 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7f0a */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7f0b */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 3a:7f0c */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 3a:7f0d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:7f0e */     gb_push16(ctx, 0x7f0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f0f:
    /* RST $38 */
    /* 3a:7f0f */     gb_push16(ctx, 0x7f10);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f10:
    /* CP (HL) */
    /* 3a:7f10 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 3a:7f11 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3a:7f12 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 3a:7f13 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3a:7f14 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 3a:7f15 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3a:7f16 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 3a:7f17 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3a:7f18 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 3a:7f19 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3a:7f1a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 3a:7f1b */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3a:7f1c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 3a:7f1d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 3a:7f1e */     gb_push16(ctx, 0x7f1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1f:
    /* RST $38 */
    /* 3a:7f1f */     gb_push16(ctx, 0x7f20);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f20:
    /* RST $38 */
    /* 3a:7f20 */     gb_push16(ctx, 0x7f21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f21:
    /* NOP */
    /* 3a:7f21 */     /* NOP */
    /* RST $38 */
    /* 3a:7f22 */     gb_push16(ctx, 0x7f23);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f23:
    /* NOP */
    /* 3a:7f23 */     /* NOP */
    /* RETI */
    /* 3a:7f24 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7f25 in bank 58 */
    return;
}

/* Function at 3a:7f26 */
void func_3a_7f26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f26: goto loc_7f26;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_7f26:
    /* LD SP,HL */
    /* 3a:7f26 */     ctx->sp = ctx->hl;
    /* NOP */
    /* 3a:7f27 */     /* NOP */
    /* RST $38 */
    /* 3a:7f28 */     gb_push16(ctx, 0x7f29);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f29:
    /* NOP */
    /* 3a:7f29 */     /* NOP */
    /* DI */
    /* 3a:7f2a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 3a:7f2b */     /* NOP */
    /* LD BC,$0000 */
    /* 3a:7f2c */     ctx->bc = 0x0000;
    /* NOP */
    /* 3a:7f2f */     /* NOP */
    /* RET */
    /* 3a:7f30 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 3a:7fc2 */
void func_3a_7fc2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f4a: goto loc_7f4a;
        case 0x7f4f: goto loc_7f4f;
        case 0x7f50: goto loc_7f50;
        case 0x7f53: goto loc_7f53;
        case 0x7f55: goto loc_7f55;
        case 0x7f5b: goto loc_7f5b;
        case 0x7f5f: goto loc_7f5f;
        case 0x7f60: goto loc_7f60;
        case 0x7f63: goto loc_7f63;
        case 0x7f64: goto loc_7f64;
        case 0x7f65: goto loc_7f65;
        case 0x7f69: goto loc_7f69;
        case 0x7f6b: goto loc_7f6b;
        case 0x7f6f: goto loc_7f6f;
        case 0x7f70: goto loc_7f70;
        case 0x7f73: goto loc_7f73;
        case 0x7f74: goto loc_7f74;
        case 0x7f75: goto loc_7f75;
        case 0x7f76: goto loc_7f76;
        case 0x7f77: goto loc_7f77;
        case 0x7fc2: goto loc_7fc2;
        case 0x7fc3: goto loc_7fc3;
        case 0x7fc5: goto loc_7fc5;
        default: break;
    }

loc_7f4a:
    /* LD A,L */
    /* 3a:7f4a */     ctx->a = ctx->l;
    /* ADD A,C */
    /* 3a:7f4b */     gb_add8(ctx, ctx->c);
    /* LD A,L */
    /* 3a:7f4c */     ctx->a = ctx->l;
    /* ADD A,C */
    /* 3a:7f4d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 3a:7f4e */     gb_push16(ctx, 0x7f4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f4f:
    /* RST $38 */
    /* 3a:7f4f */     gb_push16(ctx, 0x7f50);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f50:
    /* LD A,B */
    /* 3a:7f50 */     ctx->a = ctx->b;
    /* ADC A,H */
    /* 3a:7f51 */     gb_adc8(ctx, ctx->h);
    /* RST $30 */
    /* 3a:7f52 */     gb_push16(ctx, 0x7f53);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f53:
    /* RRCA */
    /* 3a:7f53 */     gb_rrca(ctx);
    /* RST $38 */
    /* 3a:7f54 */     gb_push16(ctx, 0x7f55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f55:
    /* NOP */
    /* 3a:7f55 */     /* NOP */
    /* LD SP,HL */
    /* 3a:7f56 */     ctx->sp = ctx->hl;
    /* LD B,$ff */
    /* 3a:7f57 */     ctx->b = 0xff;
    /* NOP */
    /* 3a:7f59 */     /* NOP */
    /* RST $28 */
    /* 3a:7f5a */     gb_push16(ctx, 0x7f5b);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f5b:
    /* STOP */
    /* 3a:7f5b */     gb_stop(ctx);
    /* NOP */
    /* 3a:7f5d */     /* NOP */
    /* RST $38 */
    /* 3a:7f5e */     gb_push16(ctx, 0x7f5f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f5f:
    /* RST $38 */
    /* 3a:7f5f */     gb_push16(ctx, 0x7f60);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f60:
    /* NOP */
    /* 3a:7f60 */     /* NOP */
    /* NOP */
    /* 3a:7f61 */     /* NOP */
    /* RST $38 */
    /* 3a:7f62 */     gb_push16(ctx, 0x7f63);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f63:
    /* RST $38 */
    /* 3a:7f63 */     gb_push16(ctx, 0x7f64);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f64:
    /* RST $38 */
    /* 3a:7f64 */     gb_push16(ctx, 0x7f65);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f65:
    /* NOP */
    /* 3a:7f65 */     /* NOP */
    /* EI */
    /* 3a:7f66 */     ctx->ime_pending = 1;
    /* INC B */
    /* 3a:7f67 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3a:7f68 */     gb_push16(ctx, 0x7f69);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f69:
    /* NOP */
    /* 3a:7f69 */     /* NOP */
    /* RST $28 */
    /* 3a:7f6a */     gb_push16(ctx, 0x7f6b);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f6b:
    /* STOP */
    /* 3a:7f6b */     gb_stop(ctx);
    /* NOP */
    /* 3a:7f6d */     /* NOP */
    /* RST $38 */
    /* 3a:7f6e */     gb_push16(ctx, 0x7f6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f6f:
    /* RST $38 */
    /* 3a:7f6f */     gb_push16(ctx, 0x7f70);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f70:
    /* NOP */
    /* 3a:7f70 */     /* NOP */
    /* NOP */
    /* 3a:7f71 */     /* NOP */
    /* RST $38 */
    /* 3a:7f72 */     gb_push16(ctx, 0x7f73);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f73:
    /* RST $38 */
    /* 3a:7f73 */     gb_push16(ctx, 0x7f74);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f74:
    /* RST $08 */
    /* 3a:7f74 */     gb_push16(ctx, 0x7f75);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f75:
    /* JR NC,-1 */
    /* 3a:7f75 */     if (!ctx->f_c) {
        ctx->pc = 0x7f76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f77;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f77; /* fallthrough */
loc_7f76:
    /* RST $38 */
    /* 3a:7f76 */     gb_push16(ctx, 0x7f77);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f77:
    /* NOP */
    /* 3a:7f77 */     /* NOP */
    /* CP $01 */
    /* 3a:7f78 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x7f7a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7f7a in bank 58 */
    return;
loc_7fc2:
    /* RST $20 */
    /* 3a:7fc2 */     gb_push16(ctx, 0x7fc3);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc3:
    /* NOP */
    /* 3a:7fc3 */     /* NOP */
    /* RST $20 */
    /* 3a:7fc4 */     gb_push16(ctx, 0x7fc5);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc5:
    /* NOP */
    /* 3a:7fc5 */     /* NOP */
    /* ADD A,C */
    /* 3a:7fc6 */     gb_add8(ctx, ctx->c);
    /* JR -127 */
    /* 3a:7fc7 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f4a; return;
}

/* Function at 3a:7fca */
void func_3a_7fca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7fca: goto loc_7fca;
        case 0x7fcd: goto loc_7fcd;
        case 0x7fcf: goto loc_7fcf;
        default: break;
    }

loc_7fca:
    /* ADD A,C */
    /* 3a:7fca */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 3a:7fcb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $20 */
    /* 3a:7fcc */     gb_push16(ctx, 0x7fcd);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcd:
    /* NOP */
    /* 3a:7fcd */     /* NOP */
    /* RST $20 */
    /* 3a:7fce */     gb_push16(ctx, 0x7fcf);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcf:
    /* JR 125 */
    /* 3a:7fcf */     gb_tick(ctx, 12);
    ctx->pc = 0x804e; return;
}

/* Function at 3acc */
void func_3acc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3acc: goto loc_3acc;
        case 0x3acd: goto loc_3acd;
        default: break;
    }

loc_3acc:
    /* INC B */
    /* 3acc */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x3acd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3acd:
    /* STOP */
    /* 3acd */     gb_stop(ctx);
    /* INC C */
    /* 3acf */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3ad0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($0208),SP */
    /* 3ad1 */     gb_write16(ctx, 0x0208, ctx->sp);
    /* LD ($0c10),SP */
    /* 3ad4 */     gb_write16(ctx, 0x0c10, ctx->sp);
    /* LD ($0810),SP */
    /* 3ad7 */     gb_write16(ctx, 0x0810, ctx->sp);
    /* RLCA */
    /* 3ada */     gb_rlca(ctx);
    /* INC C */
    /* 3adb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($0808),SP */
    /* 3adc */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD (BC),A */
    /* 3adf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($5021),SP */
    /* 3ae0 */     gb_write16(ctx, 0x5021, ctx->sp);
    /* JP $7e09 */
    /* 3ae3 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
}

/* Function at 3ae1 */
void func_3ae1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3ae1: goto loc_3ae1;
        case 0x3afb: goto loc_3afb;
        case 0x3afe: goto loc_3afe;
        case 0x3b01: goto loc_3b01;
        default: break;
    }

loc_3ae1:
    /* LD HL,$c350 */
    /* 3ae1 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 3ae4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3ae5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7c */
    /* 3ae6 */     gb_and8(ctx, 0x7c);
    /* LD E,A */
    /* 3ae8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3ae9 */     ctx->d = ctx->b;
    /* LD HL,$3aa1 */
    /* 3aea */     ctx->hl = 0x3aa1;
    /* ADD HL,DE */
    /* 3aed */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 3aee */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3aef */     ctx->d = ctx->h;
    /* PUSH BC */
    /* 3af0 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 3af1 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 3af3 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 3af5 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 3af8 */     gb_add16(ctx, ctx->bc);
    /* LD C,$04 */
    /* 3af9 */     ctx->c = 0x04;
    ctx->pc = 0x3afb;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_3afb:
    /* LD A,(DE) */
    /* 3afb */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 3afc */     ctx->de++;
    /* LD (HL+),A */
    /* 3afd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3afd */     ctx->hl++;
    ctx->pc = 0x3afe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3afe:
    /* DEC C */
    /* 3afe */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 3aff */     if (!ctx->f_z) {
        ctx->pc = 0x3afb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3b01;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3b01:
    /* POP BC */
    /* 3b01 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3b02 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 3ae7 */
void func_3ae7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3ae7: goto loc_3ae7;
        case 0x3afb: goto loc_3afb;
        case 0x3afe: goto loc_3afe;
        case 0x3b01: goto loc_3b01;
        default: break;
    }

loc_3ae7:
    /* LD A,H */
    /* 3ae7 */     ctx->a = ctx->h;
    /* LD E,A */
    /* 3ae8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3ae9 */     ctx->d = ctx->b;
    /* LD HL,$3aa1 */
    /* 3aea */     ctx->hl = 0x3aa1;
    /* ADD HL,DE */
    /* 3aed */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 3aee */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3aef */     ctx->d = ctx->h;
    /* PUSH BC */
    /* 3af0 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 3af1 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 3af3 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 3af5 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 3af8 */     gb_add16(ctx, ctx->bc);
    /* LD C,$04 */
    /* 3af9 */     ctx->c = 0x04;
    ctx->pc = 0x3afb;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_3afb:
    /* LD A,(DE) */
    /* 3afb */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 3afc */     ctx->de++;
    /* LD (HL+),A */
    /* 3afd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3afd */     ctx->hl++;
    ctx->pc = 0x3afe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3afe:
    /* DEC C */
    /* 3afe */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 3aff */     if (!ctx->f_z) {
        ctx->pc = 0x3afb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3b01;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3b01:
    /* POP BC */
    /* 3b01 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3b02 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 3afa */
void func_3afa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3afa: goto loc_3afa;
        case 0x3afb: goto loc_3afb;
        case 0x3afe: goto loc_3afe;
        case 0x3b01: goto loc_3b01;
        default: break;
    }

loc_3afa:
    /* INC B */
    /* 3afa */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x3afb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3afb:
    /* LD A,(DE) */
    /* 3afb */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 3afc */     ctx->de++;
    /* LD (HL+),A */
    /* 3afd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3afd */     ctx->hl++;
    ctx->pc = 0x3afe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3afe:
    /* DEC C */
    /* 3afe */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 3aff */     if (!ctx->f_z) {
        ctx->pc = 0x3afb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3b01;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3b01:
    /* POP BC */
    /* 3b01 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3b02 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 3b09 */
void func_3b09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b09: goto loc_3b09;
        case 0x3b0e: goto loc_3b0e;
        default: break;
    }

loc_3b09:
    /* LD HL,$c290 */
    /* 3b09 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 3b0c */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 3b0d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3b0e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3b0e:
    /* RET */
    /* 3b0e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3b0a */
void func_3b0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3409: goto loc_3409;
        case 0x340a: goto loc_340a;
        case 0x340e: goto loc_340e;
        case 0x341a: goto loc_341a;
        case 0x341c: goto loc_341c;
        case 0x341e: goto loc_341e;
        case 0x3422: goto loc_3422;
        case 0x3426: goto loc_3426;
        case 0x3428: goto loc_3428;
        case 0x342a: goto loc_342a;
        case 0x342e: goto loc_342e;
        case 0x3432: goto loc_3432;
        case 0x3433: goto loc_3433;
        case 0x3436: goto loc_3436;
        case 0x343a: goto loc_343a;
        case 0x343e: goto loc_343e;
        case 0x3442: goto loc_3442;
        case 0x3446: goto loc_3446;
        case 0x344a: goto loc_344a;
        case 0x344e: goto loc_344e;
        case 0x3452: goto loc_3452;
        case 0x3456: goto loc_3456;
        case 0x345a: goto loc_345a;
        case 0x345e: goto loc_345e;
        case 0x3462: goto loc_3462;
        case 0x3466: goto loc_3466;
        case 0x3468: goto loc_3468;
        case 0x346c: goto loc_346c;
        case 0x3470: goto loc_3470;
        case 0x3474: goto loc_3474;
        case 0x348d: goto loc_348d;
        case 0x3491: goto loc_3491;
        case 0x3495: goto loc_3495;
        case 0x3499: goto loc_3499;
        case 0x349d: goto loc_349d;
        case 0x34a1: goto loc_34a1;
        case 0x34a5: goto loc_34a5;
        case 0x34a9: goto loc_34a9;
        case 0x34ad: goto loc_34ad;
        case 0x34b5: goto loc_34b5;
        case 0x34b9: goto loc_34b9;
        case 0x34bd: goto loc_34bd;
        case 0x34c1: goto loc_34c1;
        case 0x34c2: goto loc_34c2;
        case 0x34c5: goto loc_34c5;
        case 0x34c9: goto loc_34c9;
        case 0x34cd: goto loc_34cd;
        case 0x34d1: goto loc_34d1;
        case 0x34d5: goto loc_34d5;
        case 0x34d8: goto loc_34d8;
        case 0x34db: goto loc_34db;
        case 0x34e6: goto loc_34e6;
        case 0x34ea: goto loc_34ea;
        case 0x34ee: goto loc_34ee;
        case 0x34f2: goto loc_34f2;
        case 0x34f5: goto loc_34f5;
        case 0x3524: goto loc_3524;
        case 0x352a: goto loc_352a;
        case 0x3530: goto loc_3530;
        case 0x3b0a: goto loc_3b0a;
        case 0x3b0e: goto loc_3b0e;
        default: break;
    }

loc_3409:
    /* INC B */
    /* 3409 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x340a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_340a:
    /* CP $db */
    /* 340a */     gb_cp8(ctx, 0xdb);
    /* JR NZ,12 */
    /* 340c */     if (!ctx->f_z) {
        ctx->pc = 0x341a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x340e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_340e:
    /* LD HL,$d6fa */
    /* 340e */     ctx->hl = 0xd6fa;
    /* LD (HL),$02 */
    /* 3411 */     gb_write8(ctx, ctx->hl, 0x02);
    /* JR 5 */
    /* 3413 */     gb_tick(ctx, 12);
    ctx->pc = 0x341a; return;
loc_341a:
    /* CP $3f */
    /* 341a */     gb_cp8(ctx, 0x3f);
    ctx->pc = 0x341c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_341c:
    /* JR Z,4 */
    /* 341c */     if (ctx->f_z) {
        ctx->pc = 0x3422;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x341e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_341e:
    /* CP $47 */
    /* 341e */     gb_cp8(ctx, 0x47);
    /* JR NZ,4 */
    /* 3420 */     if (!ctx->f_z) {
        ctx->pc = 0x3426;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3422;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3422:
    /* BIT 2,E */
    /* 3422 */     gb_bit(ctx, 2, ctx->e);
    /* JR NZ,12 */
    /* 3424 */     if (!ctx->f_z) {
        ctx->pc = 0x3432;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3426;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3426:
    /* CP $40 */
    /* 3426 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x3428;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3428:
    /* JR Z,4 */
    /* 3428 */     if (ctx->f_z) {
        ctx->pc = 0x342e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x342a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_342a:
    /* CP $48 */
    /* 342a */     gb_cp8(ctx, 0x48);
    /* JR NZ,8 */
    /* 342c */     if (!ctx->f_z) {
        ctx->pc = 0x3436;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x342e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_342e:
    /* BIT 3,E */
    /* 342e */     gb_bit(ctx, 3, ctx->e);
    /* JR Z,4 */
    /* 3430 */     if (ctx->f_z) {
        ctx->pc = 0x3436;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3432;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3432:
    /* POP AF */
    /* 3432 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3433;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3433:
    /* LD A,$3d */
    /* 3433 */     ctx->a = 0x3d;
    /* PUSH AF */
    /* 3435 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x3436;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3436:
    /* CP $41 */
    /* 3436 */     gb_cp8(ctx, 0x41);
    /* JR Z,4 */
    /* 3438 */     if (ctx->f_z) {
        ctx->pc = 0x343e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x343a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_343a:
    /* CP $49 */
    /* 343a */     gb_cp8(ctx, 0x49);
    /* JR NZ,4 */
    /* 343c */     if (!ctx->f_z) {
        ctx->pc = 0x3442;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x343e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_343e:
    /* BIT 1,E */
    /* 343e */     gb_bit(ctx, 1, ctx->e);
    /* JR NZ,12 */
    /* 3440 */     if (!ctx->f_z) {
        ctx->pc = 0x344e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3442;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3442:
    /* CP $42 */
    /* 3442 */     gb_cp8(ctx, 0x42);
    /* JR Z,4 */
    /* 3444 */     if (ctx->f_z) {
        ctx->pc = 0x344a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3446;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3446:
    /* CP $4a */
    /* 3446 */     gb_cp8(ctx, 0x4a);
    /* JR NZ,8 */
    /* 3448 */     if (!ctx->f_z) {
        ctx->pc = 0x3452;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x344a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_344a:
    /* BIT 0,E */
    /* 344a */     gb_bit(ctx, 0, ctx->e);
    /* JR Z,4 */
    /* 344c */     if (ctx->f_z) {
        ctx->pc = 0x3452;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x344e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_344e:
    /* POP AF */
    /* 344e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD A,$3e */
    /* 344f */     ctx->a = 0x3e;
    /* PUSH AF */
    /* 3451 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x3452;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3452:
    /* CP $a1 */
    /* 3452 */     gb_cp8(ctx, 0xa1);
    /* JR NZ,8 */
    /* 3454 */     if (!ctx->f_z) {
        ctx->pc = 0x345e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3456;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3456:
    /* BIT 4,E */
    /* 3456 */     gb_bit(ctx, 4, ctx->e);
    /* JR NZ,4 */
    /* 3458 */     if (!ctx->f_z) {
        ctx->pc = 0x345e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x345a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_345a:
    /* POP AF */
    /* 345a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH A,($FF00+$e9) */
    /* 345b */     ctx->a = gb_read8(ctx, 0xffe9);
    /* PUSH AF */
    /* 345d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x345e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_345e:
    /* CP $bf */
    /* 345e */     gb_cp8(ctx, 0xbf);
    /* JR NZ,6 */
    /* 3460 */     if (!ctx->f_z) {
        ctx->pc = 0x3468;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3462;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3462:
    /* BIT 4,E */
    /* 3462 */     gb_bit(ctx, 4, ctx->e);
    /* JR NZ,2 */
    /* 3464 */     if (!ctx->f_z) {
        ctx->pc = 0x3468;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3466;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3466:
    /* POP AF */
    /* 3466 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 3467 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3468:
    /* CP $be */
    /* 3468 */     gb_cp8(ctx, 0xbe);
    /* JR Z,8 */
    /* 346a */     if (ctx->f_z) {
        ctx->pc = 0x3474;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x346c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_346c:
    /* CP $bf */
    /* 346c */     gb_cp8(ctx, 0xbf);
    /* JR Z,4 */
    /* 346e */     if (ctx->f_z) {
        ctx->pc = 0x3474;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3470;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3470:
    /* CP $cb */
    /* 3470 */     gb_cp8(ctx, 0xcb);
    /* JR NZ,25 */
    /* 3472 */     if (!ctx->f_z) {
        ctx->pc = 0x348d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3474;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3474:
    /* DEC BC */
    /* 3474 */     ctx->bc--;
    /* LD A,$01 */
    /* 3475 */     ctx->a = 0x01;
    /* LDH ($FF00+$ac),A */
    /* 3477 */     gb_write8(ctx, 0xffac, ctx->a);
    /* LD A,(BC) */
    /* 3479 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $f0 */
    /* 347a */     gb_and8(ctx, 0xf0);
    /* ADD A,$10 */
    /* 347c */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ae),A */
    /* 347e */     gb_write8(ctx, 0xffae, ctx->a);
    /* LD A,(BC) */
    /* 3480 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3481 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 3483 */     gb_and8(ctx, 0xf0);
    /* ADD A,$08 */
    /* 3485 */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ad),A */
    /* 3487 */     gb_write8(ctx, 0xffad, ctx->a);
    /* INC BC */
    /* 3489 */     ctx->bc++;
    /* JP $34c5 */
    /* 348a */     gb_tick(ctx, 16);
    ctx->pc = 0x34c5; return;
loc_348d:
    /* CP $d6 */
    /* 348d */     gb_cp8(ctx, 0xd6);
    /* JR Z,4 */
    /* 348f */     if (ctx->f_z) {
        ctx->pc = 0x3495;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3491;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3491:
    /* CP $d5 */
    /* 3491 */     gb_cp8(ctx, 0xd5);
    /* JR NZ,8 */
    /* 3493 */     if (!ctx->f_z) {
        ctx->pc = 0x349d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3495;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3495:
    /* BIT 4,E */
    /* 3495 */     gb_bit(ctx, 4, ctx->e);
    /* JR NZ,4 */
    /* 3497 */     if (!ctx->f_z) {
        ctx->pc = 0x349d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3499;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3499:
    /* POP AF */
    /* 3499 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD A,$21 */
    /* 349a */     ctx->a = 0x21;
    /* PUSH AF */
    /* 349c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x349d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_349d:
    /* CP $d7 */
    /* 349d */     gb_cp8(ctx, 0xd7);
    /* JR Z,4 */
    /* 349f */     if (ctx->f_z) {
        ctx->pc = 0x34a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x34a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34a1:
    /* CP $d8 */
    /* 34a1 */     gb_cp8(ctx, 0xd8);
    /* JR NZ,8 */
    /* 34a3 */     if (!ctx->f_z) {
        ctx->pc = 0x34ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x34a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34a5:
    /* BIT 4,E */
    /* 34a5 */     gb_bit(ctx, 4, ctx->e);
    /* JR NZ,4 */
    /* 34a7 */     if (!ctx->f_z) {
        ctx->pc = 0x34ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x34a9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34a9:
    /* POP AF */
    /* 34a9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD A,$22 */
    /* 34aa */     ctx->a = 0x22;
    /* PUSH AF */
    /* 34ac */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x34ad;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_34ad:
    /* LDH A,($FF00+$f7) */
    /* 34ad */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 34af */     gb_cp8(ctx, 0x0a);
    /* LDH A,($FF00+$e0) */
    /* 34b1 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* JR C,4 */
    /* 34b3 */     if (ctx->f_c) {
        ctx->pc = 0x34b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x34b5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_34b5:
    /* CP $a9 */
    /* 34b5 */     gb_cp8(ctx, 0xa9);
    /* JR Z,4 */
    /* 34b7 */     if (ctx->f_z) {
        ctx->pc = 0x34bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x34b9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34b9:
    /* CP $de */
    /* 34b9 */     gb_cp8(ctx, 0xde);
    /* JR NZ,8 */
    /* 34bb */     if (!ctx->f_z) {
        ctx->pc = 0x34c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x34bd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34bd:
    /* BIT 6,E */
    /* 34bd */     gb_bit(ctx, 6, ctx->e);
    /* JR Z,4 */
    /* 34bf */     if (ctx->f_z) {
        ctx->pc = 0x34c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x34c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34c1:
    /* POP AF */
    /* 34c1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x34c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_34c2:
    /* LD A,$0d */
    /* 34c2 */     ctx->a = 0x0d;
    /* PUSH AF */
    /* 34c4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x34c5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_34c5:
    /* CP $a0 */
    /* 34c5 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,8 */
    /* 34c7 */     if (!ctx->f_z) {
        ctx->pc = 0x34d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x34c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34c9:
    /* BIT 4,E */
    /* 34c9 */     gb_bit(ctx, 4, ctx->e);
    /* JR Z,4 */
    /* 34cb */     if (ctx->f_z) {
        ctx->pc = 0x34d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x34cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34cd:
    /* POP AF */
    /* 34cd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD A,$a1 */
    /* 34ce */     ctx->a = 0xa1;
    /* PUSH AF */
    /* 34d0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x34d1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_34d1:
    /* LD D,$00 */
    /* 34d1 */     ctx->d = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 34d3 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x34d5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_34d5:
    /* AND A */
    /* 34d5 */     gb_and8(ctx, ctx->a);
    /* JR Z,76 */
    /* 34d6 */     if (ctx->f_z) {
        ctx->pc = 0x3524;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x34d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_34d8:
    /* DEC BC */
    /* 34d8 */     ctx->bc--;
    /* LD A,(BC) */
    /* 34d9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 34da */     ctx->e = ctx->a;
    ctx->pc = 0x34db;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_34db:
    /* LD HL,$d711 */
    /* 34db */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 34de */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 34df */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $0f */
    /* 34e1 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 34e3 */     ctx->e = ctx->a;
    /* POP AF */
    /* 34e4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD D,A */
    /* 34e5 */     ctx->d = ctx->a;
    ctx->pc = 0x34e6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_34e6:
    /* LD A,D */
    /* 34e6 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 34e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 34e7 */     ctx->hl++;
    /* LDH A,($FF00+$d7) */
    /* 34e8 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x34ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_34ea:
    /* AND $40 */
    /* 34ea */     gb_and8(ctx, 0x40);
    /* JR Z,4 */
    /* 34ec */     if (ctx->f_z) {
        ctx->pc = 0x34f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x34ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34ee:
    /* LD A,L */
    /* 34ee */     ctx->a = ctx->l;
    /* ADD A,$0f */
    /* 34ef */     gb_add8(ctx, 0x0f);
    /* LD L,A */
    /* 34f1 */     ctx->l = ctx->a;
    ctx->pc = 0x34f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_34f2:
    /* DEC E */
    /* 34f2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-15 */
    /* 34f3 */     if (!ctx->f_z) {
        ctx->pc = 0x34e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x34f5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_34f5:
    /* INC BC */
    /* 34f5 */     ctx->bc++;
    /* RET */
    /* 34f6 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_3524:
    /* DEC BC */
    /* 3524 */     ctx->bc--;
    /* LD A,(BC) */
    /* 3525 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3526 */     ctx->e = ctx->a;
    /* LD HL,$d711 */
    /* 3527 */     ctx->hl = 0xd711;
    ctx->pc = 0x352a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_352a:
    /* ADD HL,DE */
    /* 352a */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 352b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 352c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 352d */     gb_push16(ctx, 0x3530);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_3530:
    /* INC BC */
    /* 3530 */     ctx->bc++;
    /* RET */
    /* 3531 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_3b0a:
    /* SUB B */
    /* 3b0a */     gb_sub8(ctx, ctx->b);
    /* JP NZ,$3409 */
    /* 3b0b */     if (!ctx->f_z) {
        ctx->pc = 0x3409;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3b0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3b0e:
    /* RET */
    /* 3b0e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3b0f */
void func_3b0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3b0f: goto loc_3b0f;
        case 0x3b17: goto loc_3b17;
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
loc_3b0f:
    /* LD A,$02 */
    /* 3b0f */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 3b11 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $763a */
    /* 3b14 */     gb_push16(ctx, 0x3b17);
    ctx->pc = 0x763a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3b17:
    /* JP $0818 */
    /* 3b17 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3b1a */
void func_3b1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3b1a: goto loc_3b1a;
        case 0x3b22: goto loc_3b22;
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
loc_3b1a:
    /* LD A,$03 */
    /* 3b1a */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b1c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $7889 */
    /* 3b1f */     gb_push16(ctx, 0x3b22);
    ctx->pc = 0x7889;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3b22:
    /* JP $0818 */
    /* 3b22 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3b1b */
void func_3b1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3b1b: goto loc_3b1b;
        case 0x3b22: goto loc_3b22;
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
loc_3b1b:
    /* INC BC */
    /* 3b1b */     ctx->bc++;
    /* LD ($2100),A */
    /* 3b1c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $7889 */
    /* 3b1f */     gb_push16(ctx, 0x3b22);
    ctx->pc = 0x7889;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3b22:
    /* JP $0818 */
    /* 3b22 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3b25 */
void func_3b25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b25: goto loc_3b25;
        default: break;
    }

loc_3b25:
    /* LD A,$03 */
    /* 3b25 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b27 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $7ca7 */
    /* 3b2a */     gb_push16(ctx, 0x3b2d);
    ctx->pc = 0x7ca7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3b2d in bank 0 */
    return;
}

/* Function at 3b30 */
void func_3b30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b30: goto loc_3b30;
        default: break;
    }

loc_3b30:
    /* LD A,$03 */
    /* 3b30 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b32 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6e1d */
    /* 3b35 */     gb_push16(ctx, 0x3b38);
    ctx->pc = 0x6e1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3b38 in bank 0 */
    return;
}

/* Function at 3b3b */
void func_3b3b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3b3b: goto loc_3b3b;
        case 0x3b43: goto loc_3b43;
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
loc_3b3b:
    /* LD A,$03 */
    /* 3b3b */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b3d */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6c60 */
    /* 3b40 */     gb_push16(ctx, 0x3b43);
    ctx->pc = 0x6c60;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3b43:
    /* JP $0818 */
    /* 3b43 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3b46 */
void func_3b46(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3b46: goto loc_3b46;
        case 0x3b4e: goto loc_3b4e;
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
loc_3b46:
    /* LD A,$03 */
    /* 3b46 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b48 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6bd3 */
    /* 3b4b */     gb_push16(ctx, 0x3b4e);
    ctx->pc = 0x6bd3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3b4e:
    /* JP $0818 */
    /* 3b4e */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3b51 */
void func_3b51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3b51: goto loc_3b51;
        case 0x3b59: goto loc_3b59;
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
loc_3b51:
    /* LD A,$03 */
    /* 3b51 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b53 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6c6c */
    /* 3b56 */     gb_push16(ctx, 0x3b59);
    ctx->pc = 0x6c6c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3b59:
    /* JP $0818 */
    /* 3b59 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3b52 */
void func_3b52(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3b52: goto loc_3b52;
        case 0x3b59: goto loc_3b59;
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
loc_3b52:
    /* INC BC */
    /* 3b52 */     ctx->bc++;
    /* LD ($2100),A */
    /* 3b53 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6c6c */
    /* 3b56 */     gb_push16(ctx, 0x3b59);
    ctx->pc = 0x6c6c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3b59:
    /* JP $0818 */
    /* 3b59 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3b5c */
void func_3b5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b5c: goto loc_3b5c;
        default: break;
    }

loc_3b5c:
    /* LD A,$03 */
    /* 3b5c */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b5e */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $73e3 */
    /* 3b61 */     gb_push16(ctx, 0x3b64);
    ctx->pc = 0x73e3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3b64 in bank 0 */
    return;
}

/* Function at 3b67 */
void func_3b67(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b67: goto loc_3b67;
        default: break;
    }

loc_3b67:
    /* LD A,$03 */
    /* 3b67 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b69 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6e20 */
    /* 3b6c */     gb_push16(ctx, 0x3b6f);
    ctx->pc = 0x6e20;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3b6f in bank 0 */
    return;
}

/* Function at 3b68 */
void func_3b68(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b68: goto loc_3b68;
        default: break;
    }

loc_3b68:
    /* INC BC */
    /* 3b68 */     ctx->bc++;
    /* LD ($2100),A */
    /* 3b69 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6e20 */
    /* 3b6c */     gb_push16(ctx, 0x3b6f);
    ctx->pc = 0x6e20;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3b6f in bank 0 */
    return;
}

/* Function at 3b72 */
void func_3b72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b72: goto loc_3b72;
        default: break;
    }

loc_3b72:
    /* LD A,$03 */
    /* 3b72 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b74 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $7598 */
    /* 3b77 */     gb_push16(ctx, 0x3b7a);
    ctx->pc = 0x7598;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3b7a in bank 0 */
    return;
}

/* Function at 3b7d */
void func_3b7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b7d: goto loc_3b7d;
        case 0x3b87: goto loc_3b87;
        case 0x3b8c: goto loc_3b8c;
        default: break;
    }

loc_3b7d:
    /* PUSH AF */
    /* 3b7d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$03 */
    /* 3b7e */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b80 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP AF */
    /* 3b83 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $64c6 */
    /* 3b84 */     gb_push16(ctx, 0x3b87);
    ctx->pc = 0x64c6;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_3b87:
    /* RR r */
    /* 3b87 */     ctx->l = gb_rr(ctx, ctx->l);
    /* CALL $0818 */
    /* 3b89 */     gb_push16(ctx, 0x3b8c);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3b8c:
    /* RL r */
    /* 3b8c */     ctx->l = gb_rl(ctx, ctx->l);
    /* RET */
    /* 3b8e */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 3b7f */
void func_3b7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b7f: goto loc_3b7f;
        case 0x3b87: goto loc_3b87;
        case 0x3b8c: goto loc_3b8c;
        default: break;
    }

loc_3b7f:
    /* INC BC */
    /* 3b7f */     ctx->bc++;
    /* LD ($2100),A */
    /* 3b80 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP AF */
    /* 3b83 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $64c6 */
    /* 3b84 */     gb_push16(ctx, 0x3b87);
    ctx->pc = 0x64c6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_3b87:
    /* RR r */
    /* 3b87 */     ctx->l = gb_rr(ctx, ctx->l);
    /* CALL $0818 */
    /* 3b89 */     gb_push16(ctx, 0x3b8c);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3b8c:
    /* RL r */
    /* 3b8c */     ctx->l = gb_rl(ctx, ctx->l);
    /* RET */
    /* 3b8e */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 3b8f */
void func_3b8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3b8f: goto loc_3b8f;
        case 0x3b99: goto loc_3b99;
        case 0x3b9e: goto loc_3b9e;
        default: break;
    }

loc_3b8f:
    /* PUSH AF */
    /* 3b8f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$03 */
    /* 3b90 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3b92 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP AF */
    /* 3b95 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $64c8 */
    /* 3b96 */     gb_push16(ctx, 0x3b99);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_3b99:
    /* RR r */
    /* 3b99 */     ctx->l = gb_rr(ctx, ctx->l);
    /* CALL $0818 */
    /* 3b9b */     gb_push16(ctx, 0x3b9e);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3b9e:
    /* RL r */
    /* 3b9e */     ctx->l = gb_rl(ctx, ctx->l);
    /* RET */
    /* 3ba0 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 3b:4056 */
void func_3b_4056(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4048: goto loc_4048;
        case 0x404a: goto loc_404a;
        case 0x404c: goto loc_404c;
        case 0x404e: goto loc_404e;
        case 0x4050: goto loc_4050;
        case 0x4056: goto loc_4056;
        default: break;
    }

loc_4048:
    /* NOP */
    /* 3b:4048 */     /* NOP */
    /* RST $38 */
    /* 3b:4049 */     gb_push16(ctx, 0x404a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_404a:
    /* NOP */
    /* 3b:404a */     /* NOP */
    /* RST $38 */
    /* 3b:404b */     gb_push16(ctx, 0x404c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_404c:
    /* NOP */
    /* 3b:404c */     /* NOP */
    /* RST $38 */
    /* 3b:404d */     gb_push16(ctx, 0x404e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_404e:
    /* NOP */
    /* 3b:404e */     /* NOP */
    /* RST $38 */
    /* 3b:404f */     gb_push16(ctx, 0x4050);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4050:
    /* RLCA */
    /* 3b:4050 */     gb_rlca(ctx);
    ctx->pc = 0x4051;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4051 in bank 59 */
    return;
loc_4056:
    /* RLCA */
    /* 3b:4056 */     gb_rlca(ctx);
    /* CP $07 */
    /* 3b:4057 */     gb_cp8(ctx, 0x07);
    /* CP $07 */
    /* 3b:4059 */     gb_cp8(ctx, 0x07);
    /* CP $03 */
    /* 3b:405b */     gb_cp8(ctx, 0x03);
    /* CP $03 */
    /* 3b:405d */     gb_cp8(ctx, 0x03);
    /* CP $ef */
    /* 3b:405f */     gb_cp8(ctx, 0xef);
    /* STOP */
    /* 3b:4061 */     gb_stop(ctx);
    /* JR -29 */
    /* 3b:4063 */     gb_tick(ctx, 12);
    ctx->pc = 0x4048; return;
}

/* Function at 3b:4532 */
void func_3b_4532(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4532: goto loc_4532;
        case 0x4536: goto loc_4536;
        case 0x453b: goto loc_453b;
        case 0x453c: goto loc_453c;
        case 0x453d: goto loc_453d;
        case 0x453f: goto loc_453f;
        case 0x4544: goto loc_4544;
        case 0x4547: goto loc_4547;
        case 0x4549: goto loc_4549;
        case 0x454a: goto loc_454a;
        case 0x454b: goto loc_454b;
        case 0x454f: goto loc_454f;
        case 0x4552: goto loc_4552;
        case 0x4553: goto loc_4553;
        case 0x455b: goto loc_455b;
        case 0x455c: goto loc_455c;
        case 0x455d: goto loc_455d;
        case 0x4564: goto loc_4564;
        case 0x4565: goto loc_4565;
        case 0x456b: goto loc_456b;
        case 0x456d: goto loc_456d;
        case 0x456f: goto loc_456f;
        case 0x4570: goto loc_4570;
        default: break;
    }

loc_4532:
    /* LD HL,SP+-1 */
    /* 3b:4532 */     gb_ld_hl_sp_n(ctx, -1);
    /* ADD A,B */
    /* 3b:4534 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:4535 */     gb_push16(ctx, 0x4536);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4536:
    /* RLCA */
    /* 3b:4536 */     gb_rlca(ctx);
    /* LD HL,SP+-1 */
    /* 3b:4537 */     gb_ld_hl_sp_n(ctx, -1);
    /* NOP */
    /* 3b:4539 */     /* NOP */
    /* RST $38 */
    /* 3b:453a */     gb_push16(ctx, 0x453b);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_453b:
    /* RST $38 */
    /* 3b:453b */     gb_push16(ctx, 0x453c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_453c:
    /* RST $38 */
    /* 3b:453c */     gb_push16(ctx, 0x453d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_453d:
    /* NOP */
    /* 3b:453d */     /* NOP */
    /* RST $38 */
    /* 3b:453e */     gb_push16(ctx, 0x453f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_453f:
    /* NOP */
    /* 3b:453f */     /* NOP */
    /* LD DE,$39ef */
    /* 3b:4540 */     ctx->de = 0x39ef;
    /* RST $00 */
    /* 3b:4543 */     gb_push16(ctx, 0x4544);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4544:
    /* LD A,A */
    /* 3b:4544 */     ctx->a = ctx->a;
    /* ADD A,D */
    /* 3b:4545 */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 3b:4546 */     gb_push16(ctx, 0x4547);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4547:
    /* INC B */
    /* 3b:4547 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:4548 */     gb_push16(ctx, 0x4549);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4549:
    /* JR -1 */
    /* 3b:4549 */     gb_tick(ctx, 12);
    ctx->pc = 0x454a; return;
loc_454a:
    /* RST $38 */
    /* 3b:454a */     gb_push16(ctx, 0x454b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_454b:
    /* LDH ($FF00+$ff),A */
    /* 3b:454b */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 3b:454d */     /* NOP */
    /* RST $38 */
    /* 3b:454e */     gb_push16(ctx, 0x454f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_454f:
    /* NOP */
    /* 3b:454f */     /* NOP */
    /* LD A,B */
    /* 3b:4550 */     ctx->a = ctx->b;
    /* RST $00 */
    /* 3b:4551 */     gb_push16(ctx, 0x4552);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4552:
    /* RST $38 */
    /* 3b:4552 */     gb_push16(ctx, 0x4553);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4553:
    /* LD B,B */
    /* 3b:4553 */     ctx->b = ctx->b;
    /* EI */
    /* 3b:4554 */     ctx->ime_pending = 1;
    /* LD B,B */
    /* 3b:4555 */     ctx->b = ctx->b;
    /* LD HL,SP+96 */
    /* 3b:4556 */     gb_ld_hl_sp_n(ctx, 96);
    /* CP $20 */
    /* 3b:4558 */     gb_cp8(ctx, 0x20);
    /* RST $38 */
    /* 3b:455a */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_455b:
    /* JR -1 */
    /* 3b:455b */     gb_tick(ctx, 12);
    ctx->pc = 0x455c; return;
loc_455c:
    /* RST $38 */
    /* 3b:455c */     gb_push16(ctx, 0x455d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_455d:
    /* LD B,$df */
    /* 3b:455d */     ctx->b = 0xdf;
    /* LD BC,$ff1f */
    /* 3b:455f */     ctx->bc = 0xff1f;
    /* NOP */
    /* 3b:4562 */     /* NOP */
    /* RST $38 */
    /* 3b:4563 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4564:
    /* RST $38 */
    /* 3b:4564 */     gb_push16(ctx, 0x4565);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4565:
    /* NOP */
    /* 3b:4565 */     /* NOP */
    /* CCF */
    /* 3b:4566 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 3b:4567 */     /* NOP */
    /* NOP */
    /* 3b:4568 */     /* NOP */
    /* NOP */
    /* 3b:4569 */     /* NOP */
    /* RET NZ */
    /* 3b:456a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x456b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_456b:
    /* NOP */
    /* 3b:456b */     /* NOP */
    /* RST $38 */
    /* 3b:456c */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_456d:
    /* NOP */
    /* 3b:456d */     /* NOP */
    /* RST $38 */
    /* 3b:456e */     gb_push16(ctx, 0x456f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_456f:
    /* RST $38 */
    /* 3b:456f */     gb_push16(ctx, 0x4570);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4570:
    goto loc_4570; /* fallthrough */
}

/* Function at 3b:45cb */
void func_3b_45cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45cb: goto loc_45cb;
        case 0x45d1: goto loc_45d1;
        case 0x45d2: goto loc_45d2;
        case 0x45d3: goto loc_45d3;
        case 0x45d4: goto loc_45d4;
        case 0x45d5: goto loc_45d5;
        case 0x45d6: goto loc_45d6;
        case 0x45d8: goto loc_45d8;
        case 0x45da: goto loc_45da;
        case 0x45dc: goto loc_45dc;
        case 0x45de: goto loc_45de;
        case 0x45e0: goto loc_45e0;
        case 0x45e2: goto loc_45e2;
        case 0x45e7: goto loc_45e7;
        case 0x45e8: goto loc_45e8;
        case 0x45e9: goto loc_45e9;
        case 0x45ea: goto loc_45ea;
        case 0x45eb: goto loc_45eb;
        case 0x45ec: goto loc_45ec;
        case 0x45ed: goto loc_45ed;
        case 0x45ee: goto loc_45ee;
        case 0x45ef: goto loc_45ef;
        case 0x45f0: goto loc_45f0;
        case 0x45f2: goto loc_45f2;
        case 0x4602: goto loc_4602;
        case 0x4603: goto loc_4603;
        case 0x4604: goto loc_4604;
        case 0x4605: goto loc_4605;
        case 0x4609: goto loc_4609;
        case 0x460a: goto loc_460a;
        case 0x460b: goto loc_460b;
        case 0x460d: goto loc_460d;
        case 0x460f: goto loc_460f;
        case 0x461b: goto loc_461b;
        case 0x461f: goto loc_461f;
        case 0x4621: goto loc_4621;
        case 0x4623: goto loc_4623;
        case 0x4625: goto loc_4625;
        case 0x4627: goto loc_4627;
        case 0x4629: goto loc_4629;
        default: break;
    }

loc_45cb:
    /* INC BC */
    /* 3b:45cb */     ctx->bc++;
    /* CP $01 */
    /* 3b:45cc */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 3b:45ce */     gb_cp8(ctx, 0x01);
    /* RST $38 */
    /* 3b:45d0 */     gb_push16(ctx, 0x45d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d1:
    /* RST $38 */
    /* 3b:45d1 */     gb_push16(ctx, 0x45d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d2:
    /* RST $38 */
    /* 3b:45d2 */     gb_push16(ctx, 0x45d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d3:
    /* RST $38 */
    /* 3b:45d3 */     gb_push16(ctx, 0x45d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d4:
    /* RST $38 */
    /* 3b:45d4 */     gb_push16(ctx, 0x45d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d5:
    /* RST $38 */
    /* 3b:45d5 */     gb_push16(ctx, 0x45d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d6:
    /* LD A,A */
    /* 3b:45d6 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3b:45d7 */     gb_push16(ctx, 0x45d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d8:
    /* CCF */
    /* 3b:45d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 3b:45d9 */     gb_push16(ctx, 0x45da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45da:
    /* CCF */
    /* 3b:45da */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 3b:45db */     gb_push16(ctx, 0x45dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45dc:
    /* LD H,A */
    /* 3b:45dc */     ctx->h = ctx->a;
    /* RST $18 */
    /* 3b:45dd */     gb_push16(ctx, 0x45de);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45de:
    /* LD H,B */
    /* 3b:45de */     ctx->h = ctx->b;
    /* RST $18 */
    /* 3b:45df */     gb_push16(ctx, 0x45e0);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45e0:
    /* NOP */
    /* 3b:45e0 */     /* NOP */
    /* RST $38 */
    /* 3b:45e1 */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45e2:
    /* LDH ($FF00+$ff),A */
    /* 3b:45e2 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD HL,SP+-1 */
    /* 3b:45e4 */     gb_ld_hl_sp_n(ctx, -1);
    /* RST $18 */
    /* 3b:45e6 */     gb_push16(ctx, 0x45e7);
    ctx->pc = 0x18;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45e7:
    /* RST $38 */
    /* 3b:45e7 */     gb_push16(ctx, 0x45e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45e8:
    /* RST $38 */
    /* 3b:45e8 */     gb_push16(ctx, 0x45e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45e9:
    /* RST $38 */
    /* 3b:45e9 */     gb_push16(ctx, 0x45ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ea:
    /* RST $38 */
    /* 3b:45ea */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45eb:
    /* RST $38 */
    /* 3b:45eb */     gb_push16(ctx, 0x45ec);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ec:
    /* RST $38 */
    /* 3b:45ec */     gb_push16(ctx, 0x45ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ed:
    /* RST $38 */
    /* 3b:45ed */     gb_push16(ctx, 0x45ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ee:
    /* RST $38 */
    /* 3b:45ee */     gb_push16(ctx, 0x45ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ef:
    /* RST $38 */
    /* 3b:45ef */     gb_push16(ctx, 0x45f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45f0:
    /* OR B */
    /* 3b:45f0 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 3b:45f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45f2:
    /* SBC A,H */
    /* 3b:45f2 */     gb_sbc8(ctx, ctx->h);
    /* LDH ($FF00+$de),A */
    /* 3b:45f3 */     gb_write8(ctx, 0xffde, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 3b:45f5 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LDH ($FF00+$cf),A */
    /* 3b:45f7 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LDH A,($FF00+$c7) */
    /* 3b:45f9 */     ctx->a = gb_read8(ctx, 0xffc7);
    /* LD HL,SP+-25 */
    /* 3b:45fb */     gb_ld_hl_sp_n(ctx, -25);
    /* LD HL,SP+-31 */
    /* 3b:45fd */     gb_ld_hl_sp_n(ctx, -31);
    /* CP $f8 */
    /* 3b:45ff */     gb_cp8(ctx, 0xf8);
    /* RST $00 */
    /* 3b:4601 */     gb_push16(ctx, 0x4602);
    ctx->pc = 0x00;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4602:
    /* RST $28 */
    /* 3b:4602 */     gb_push16(ctx, 0x4603);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4603:
    /* RET NZ */
    /* 3b:4603 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4604;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4604:
    /* RST $30 */
    /* 3b:4604 */     gb_push16(ctx, 0x4605);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4605:
    /* LDH ($FF00+$f8),A */
    /* 3b:4605 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* JR NC,-4 */
    /* 3b:4607 */     if (!ctx->f_c) {
        ctx->pc = 0x4605;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4609;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4609:
    /* JR -1 */
    /* 3b:4609 */     gb_tick(ctx, 12);
    ctx->pc = 0x460a; return;
loc_460a:
    /* RST $38 */
    /* 3b:460a */     gb_push16(ctx, 0x460b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460b:
    /* RLCA */
    /* 3b:460b */     gb_rlca(ctx);
    /* RST $38 */
    /* 3b:460c */     gb_push16(ctx, 0x460d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460d:
    /* NOP */
    /* 3b:460d */     /* NOP */
    /* RST $38 */
    /* 3b:460e */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460f:
    /* NOP */
    /* 3b:460f */     /* NOP */
    /* DEC C */
    /* 3b:4610 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* POP AF */
    /* 3b:4611 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* DI */
    /* 3b:4612 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD BC,$03e7 */
    /* 3b:4613 */     ctx->bc = 0x03e7;
    /* RRCA */
    /* 3b:4616 */     gb_rrca(ctx);
    /* LD B,$3f */
    /* 3b:4617 */     ctx->b = 0x3f;
    /* INC C */
    /* 3b:4619 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 3b:461a */     gb_push16(ctx, 0x461b);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_461b:
    /* LDH A,($FF00+$ff) */
    /* 3b:461b */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 3b:461d */     /* NOP */
    /* RST $38 */
    /* 3b:461e */     gb_push16(ctx, 0x461f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_461f:
    /* NOP */
    /* 3b:461f */     /* NOP */
    /* RST $38 */
    /* 3b:4620 */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4621:
    /* ADD A,B */
    /* 3b:4621 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:4622 */     gb_push16(ctx, 0x4623);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4623:
    /* NOP */
    /* 3b:4623 */     /* NOP */
    /* RST $38 */
    /* 3b:4624 */     gb_push16(ctx, 0x4625);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4625:
    /* NOP */
    /* 3b:4625 */     /* NOP */
    /* RST $38 */
    /* 3b:4626 */     gb_push16(ctx, 0x4627);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4627:
    /* NOP */
    /* 3b:4627 */     /* NOP */
    /* RST $38 */
    /* 3b:4628 */     gb_push16(ctx, 0x4629);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4629:
    /* NOP */
    /* 3b:4629 */     /* NOP */
    /* CP $00 */
    /* 3b:462a */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x462c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x462c in bank 59 */
    return;
}

/* Function at 3b:4b63 */
void func_3b_4b63(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b61: goto loc_4b61;
        case 0x4b62: goto loc_4b62;
        case 0x4b63: goto loc_4b63;
        case 0x4b65: goto loc_4b65;
        case 0x4b6a: goto loc_4b6a;
        case 0x4b6f: goto loc_4b6f;
        case 0x4b70: goto loc_4b70;
        case 0x4b80: goto loc_4b80;
        case 0x4b8e: goto loc_4b8e;
        case 0x4b8f: goto loc_4b8f;
        case 0x4b90: goto loc_4b90;
        case 0x4b91: goto loc_4b91;
        case 0x4b94: goto loc_4b94;
        case 0x4b95: goto loc_4b95;
        case 0x4b97: goto loc_4b97;
        case 0x4b99: goto loc_4b99;
        case 0x4b9b: goto loc_4b9b;
        case 0x4b9f: goto loc_4b9f;
        case 0x4ba0: goto loc_4ba0;
        case 0x4ba5: goto loc_4ba5;
        case 0x4ba7: goto loc_4ba7;
        case 0x4bab: goto loc_4bab;
        case 0x4bac: goto loc_4bac;
        case 0x4bad: goto loc_4bad;
        case 0x4baf: goto loc_4baf;
        case 0x4bb0: goto loc_4bb0;
        case 0x4bb3: goto loc_4bb3;
        case 0x4bb6: goto loc_4bb6;
        case 0x4bc1: goto loc_4bc1;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bc9: goto loc_4bc9;
        case 0x4be3: goto loc_4be3;
        case 0x4c16: goto loc_4c16;
        case 0x4c2f: goto loc_4c2f;
        case 0x4c32: goto loc_4c32;
        case 0x4c35: goto loc_4c35;
        case 0x4c37: goto loc_4c37;
        case 0x4c39: goto loc_4c39;
        case 0x4c3b: goto loc_4c3b;
        case 0x4c3f: goto loc_4c3f;
        case 0x4c55: goto loc_4c55;
        default: break;
    }

loc_4b61:
    /* RET NZ */
    /* 3b:4b61 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b62:
    /* LD HL,SP+56 */
    /* 3b:4b62 */     gb_ld_hl_sp_n(ctx, 56);
    ctx->pc = 0x4b64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b64 in bank 59 */
    return;
loc_4b63:
    /* JR C,-4 */
    /* 3b:4b63 */     if (ctx->f_c) {
        ctx->pc = 0x4b61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b65;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b65:
    /* AND H */
    /* 3b:4b65 */     gb_and8(ctx, ctx->h);
    /* LD A,D */
    /* 3b:4b66 */     ctx->a = ctx->d;
    /* JP NZ,$82fa */
    /* 3b:4b67 */     if (!ctx->f_z) {
        ctx->pc = 0x82fa;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b6a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4b6a:
    /* OR $26 */
    /* 3b:4b6a */     gb_or8(ctx, 0x26);
    /* INC A */
    /* 3b:4b6c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 3b:4b6d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:4b6e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b6f:
    /* RET NZ */
    /* 3b:4b6f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b70;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b70:
    /* LD A,(BC) */
    /* 3b:4b70 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC C */
    /* 3b:4b71 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 3b:4b72 */     gb_stop(ctx);
    /* INC D */
    /* 3b:4b74 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC DE */
    /* 3b:4b75 */     ctx->de--;
    /* JR 22 */
    /* 3b:4b76 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b8e; return;
loc_4b80:
    /* LD (HL),B */
    /* 3b:4b80 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 3b:4b81 */     /* NOP */
    /* LD C,$f1 */
    /* 3b:4b82 */     ctx->c = 0xf1;
    ctx->pc = 0x4b84;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b84 in bank 59 */
    return;
loc_4b8e:
    /* RST $38 */
    /* 3b:4b8e */     gb_push16(ctx, 0x4b8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b8f:
    /* RST $38 */
    /* 3b:4b8f */     gb_push16(ctx, 0x4b90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b90:
    /* RST $38 */
    /* 3b:4b90 */     gb_push16(ctx, 0x4b91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b91:
    /* NOP */
    /* 3b:4b91 */     /* NOP */
    /* NOP */
    /* 3b:4b92 */     /* NOP */
    /* RST $38 */
    /* 3b:4b93 */     gb_push16(ctx, 0x4b94);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b94:
    /* RST $38 */
    /* 3b:4b94 */     gb_push16(ctx, 0x4b95);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b95:
    /* NOP */
    /* 3b:4b95 */     /* NOP */
    /* RST $38 */
    /* 3b:4b96 */     gb_push16(ctx, 0x4b97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b97:
    /* NOP */
    /* 3b:4b97 */     /* NOP */
    /* RST $38 */
    /* 3b:4b98 */     gb_push16(ctx, 0x4b99);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b99:
    /* NOP */
    /* 3b:4b99 */     /* NOP */
    /* RST $38 */
    /* 3b:4b9a */     gb_push16(ctx, 0x4b9b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b9b:
    /* NOP */
    /* 3b:4b9b */     /* NOP */
    /* SBC A,B */
    /* 3b:4b9c */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 3b:4b9d */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3b:4b9e */     gb_push16(ctx, 0x4b9f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b9f:
    /* RST $38 */
    /* 3b:4b9f */     gb_push16(ctx, 0x4ba0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ba0:
    /* LD C,$00 */
    /* 3b:4ba0 */     ctx->c = 0x00;
    /* LD (HL),B */
    /* 3b:4ba2 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 3b:4ba3 */     gb_adc8(ctx, ctx->a);
    /* RST $20 */
    /* 3b:4ba4 */     gb_push16(ctx, 0x4ba5);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ba5:
    /* NOP */
    /* 3b:4ba5 */     /* NOP */
    /* RST $38 */
    /* 3b:4ba6 */     gb_push16(ctx, 0x4ba7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ba7:
    /* NOP */
    /* 3b:4ba7 */     /* NOP */
    /* LD A,A */
    /* 3b:4ba8 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3b:4ba9 */     gb_add8(ctx, ctx->b);
    /* RST $18 */
    /* 3b:4baa */     gb_push16(ctx, 0x4bab);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bab:
    /* JR NZ,-1 */
    /* 3b:4bab */     if (!ctx->f_z) {
        ctx->pc = 0x4bac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4bad; /* fallthrough */
loc_4bac:
    /* RST $38 */
    /* 3b:4bac */     gb_push16(ctx, 0x4bad);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bad:
    /* JR NZ,-47 */
    /* 3b:4bad */     if (!ctx->f_z) {
        ctx->pc = 0x4b80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4baf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4baf:
    /* RST $38 */
    /* 3b:4baf */     gb_push16(ctx, 0x4bb0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bb0:
    /* LD H,B */
    /* 3b:4bb0 */     ctx->h = ctx->b;
    /* JR NZ,48 */
    /* 3b:4bb1 */     if (!ctx->f_z) {
        ctx->pc = 0x4be3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bb3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bb3:
    /* LDH A,($FF00+$30) */
    /* 3b:4bb3 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NC */
    /* 3b:4bb5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4bb6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4bb6:
    /* STOP */
    /* 3b:4bb6 */     gb_stop(ctx);
    /* LD HL,SP+8 */
    /* 3b:4bb8 */     gb_ld_hl_sp_n(ctx, 8);
    /* ADD SP,24 */
    /* 3b:4bba */     gb_add_sp(ctx, 24);
    /* LD HL,SP+8 */
    /* 3b:4bbc */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$f0) */
    /* 3b:4bbe */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $38 */
    /* 3b:4bc0 */     gb_push16(ctx, 0x4bc1);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc1:
    /* LDH A,($FF00+$ff) */
    /* 3b:4bc1 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$ff),A */
    /* 3b:4bc3 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 3b:4bc5 */     /* NOP */
    /* RST $38 */
    /* 3b:4bc6 */     gb_push16(ctx, 0x4bc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc7:
    /* NOP */
    /* 3b:4bc7 */     /* NOP */
    /* RST $38 */
    /* 3b:4bc8 */     gb_push16(ctx, 0x4bc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc9:
    /* NOP */
    /* 3b:4bc9 */     /* NOP */
    /* EI */
    /* 3b:4bca */     ctx->ime_pending = 1;
    /* NOP */
    /* 3b:4bcb */     /* NOP */
    /* POP AF */
    /* 3b:4bcc */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 3b:4bcd */     /* NOP */
    /* LD BC,$0000 */
    /* 3b:4bce */     ctx->bc = 0x0000;
    /* NOP */
    /* 3b:4bd1 */     /* NOP */
    /* NOP */
    /* 3b:4bd2 */     /* NOP */
    /* NOP */
    /* 3b:4bd3 */     /* NOP */
    /* NOP */
    /* 3b:4bd4 */     /* NOP */
    /* NOP */
    /* 3b:4bd5 */     /* NOP */
    /* NOP */
    /* 3b:4bd6 */     /* NOP */
    /* NOP */
    /* 3b:4bd7 */     /* NOP */
    /* NOP */
    /* 3b:4bd8 */     /* NOP */
    /* NOP */
    /* 3b:4bd9 */     /* NOP */
    /* NOP */
    /* 3b:4bda */     /* NOP */
    /* NOP */
    /* 3b:4bdb */     /* NOP */
    /* NOP */
    /* 3b:4bdc */     /* NOP */
    /* NOP */
    /* 3b:4bdd */     /* NOP */
    /* NOP */
    /* 3b:4bde */     /* NOP */
    /* NOP */
    /* 3b:4bdf */     /* NOP */
    /* NOP */
    /* 3b:4be0 */     /* NOP */
    /* NOP */
    /* 3b:4be1 */     /* NOP */
    /* NOP */
    /* 3b:4be2 */     /* NOP */
    ctx->pc = 0x4be3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4be3:
    /* NOP */
    /* 3b:4be3 */     /* NOP */
    /* NOP */
    /* 3b:4be4 */     /* NOP */
    /* NOP */
    /* 3b:4be5 */     /* NOP */
    /* NOP */
    /* 3b:4be6 */     /* NOP */
    /* NOP */
    /* 3b:4be7 */     /* NOP */
    /* NOP */
    /* 3b:4be8 */     /* NOP */
    /* NOP */
    /* 3b:4be9 */     /* NOP */
    /* NOP */
    /* 3b:4bea */     /* NOP */
    /* NOP */
    /* 3b:4beb */     /* NOP */
    /* NOP */
    /* 3b:4bec */     /* NOP */
    /* NOP */
    /* 3b:4bed */     /* NOP */
    /* NOP */
    /* 3b:4bee */     /* NOP */
    /* NOP */
    /* 3b:4bef */     /* NOP */
    /* NOP */
    /* 3b:4bf0 */     /* NOP */
    /* NOP */
    /* 3b:4bf1 */     /* NOP */
    /* NOP */
    /* 3b:4bf2 */     /* NOP */
    /* NOP */
    /* 3b:4bf3 */     /* NOP */
    /* NOP */
    /* 3b:4bf4 */     /* NOP */
    /* NOP */
    /* 3b:4bf5 */     /* NOP */
    /* NOP */
    /* 3b:4bf6 */     /* NOP */
    /* NOP */
    /* 3b:4bf7 */     /* NOP */
    /* NOP */
    /* 3b:4bf8 */     /* NOP */
    /* NOP */
    /* 3b:4bf9 */     /* NOP */
    /* NOP */
    /* 3b:4bfa */     /* NOP */
    /* NOP */
    /* 3b:4bfb */     /* NOP */
    /* NOP */
    /* 3b:4bfc */     /* NOP */
    /* NOP */
    /* 3b:4bfd */     /* NOP */
    /* INC BC */
    /* 3b:4bfe */     ctx->bc++;
    /* NOP */
    /* 3b:4bff */     /* NOP */
    /* NOP */
    /* 3b:4c00 */     /* NOP */
    /* NOP */
    /* 3b:4c01 */     /* NOP */
    /* NOP */
    /* 3b:4c02 */     /* NOP */
    /* NOP */
    /* 3b:4c03 */     /* NOP */
    /* NOP */
    /* 3b:4c04 */     /* NOP */
    /* NOP */
    /* 3b:4c05 */     /* NOP */
    /* NOP */
    /* 3b:4c06 */     /* NOP */
    /* NOP */
    /* 3b:4c07 */     /* NOP */
    /* NOP */
    /* 3b:4c08 */     /* NOP */
    /* NOP */
    /* 3b:4c09 */     /* NOP */
    /* NOP */
    /* 3b:4c0a */     /* NOP */
    /* NOP */
    /* 3b:4c0b */     /* NOP */
    /* NOP */
    /* 3b:4c0c */     /* NOP */
    /* NOP */
    /* 3b:4c0d */     /* NOP */
    /* LD BC,$0600 */
    /* 3b:4c0e */     ctx->bc = 0x0600;
    /* LD BC,$0718 */
    /* 3b:4c11 */     ctx->bc = 0x0718;
    /* JR NZ,31 */
    /* 3b:4c14 */     if (!ctx->f_z) {
        ctx->pc = 0x4c35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c16;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_4c16:
    /* LD B,E */
    /* 3b:4c16 */     ctx->b = ctx->e;
    /* INC A */
    /* 3b:4c17 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,A */
    /* 3b:4c18 */     ctx->b = ctx->a;
    /* DEC SP */
    /* 3b:4c19 */     ctx->sp--;
    /* ADD A,A */
    /* 3b:4c1a */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 3b:4c1b */     ctx->a = ctx->e;
    /* ADD A,E */
    /* 3b:4c1c */     gb_add8(ctx, ctx->e);
    /* LD A,L */
    /* 3b:4c1d */     ctx->a = ctx->l;
    /* SUB E */
    /* 3b:4c1e */     gb_sub8(ctx, ctx->e);
    /* LD L,L */
    /* 3b:4c1f */     ctx->l = ctx->l;
    /* NOP */
    /* 3b:4c20 */     /* NOP */
    /* NOP */
    /* 3b:4c21 */     /* NOP */
    /* NOP */
    /* 3b:4c22 */     /* NOP */
    /* NOP */
    /* 3b:4c23 */     /* NOP */
    /* NOP */
    /* 3b:4c24 */     /* NOP */
    /* NOP */
    /* 3b:4c25 */     /* NOP */
    /* NOP */
    /* 3b:4c26 */     /* NOP */
    /* NOP */
    /* 3b:4c27 */     /* NOP */
    /* NOP */
    /* 3b:4c28 */     /* NOP */
    /* NOP */
    /* 3b:4c29 */     /* NOP */
    /* NOP */
    /* 3b:4c2a */     /* NOP */
    /* NOP */
    /* 3b:4c2b */     /* NOP */
    /* LD C,$00 */
    /* 3b:4c2c */     ctx->c = 0x00;
    /* RST $38 */
    /* 3b:4c2e */     gb_push16(ctx, 0x4c2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c2f:
    /* LD C,$3f */
    /* 3b:4c2f */     ctx->c = 0x3f;
    /* RST $18 */
    /* 3b:4c31 */     gb_push16(ctx, 0x4c32);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c32:
    /* LD A,A */
    /* 3b:4c32 */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 3b:4c33 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,A */
    /* 3b:4c34 */     ctx->a = ctx->a;
    ctx->pc = 0x4c35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c35:
    /* CP C */
    /* 3b:4c35 */     gb_cp8(ctx, ctx->c);
    /* RST $38 */
    /* 3b:4c36 */     gb_push16(ctx, 0x4c37);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c37:
    /* LD (HL),A */
    /* 3b:4c37 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 3b:4c38 */     gb_push16(ctx, 0x4c39);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c39:
    /* CPL */
    /* 3b:4c39 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 3b:4c3a */     gb_push16(ctx, 0x4c3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c3b:
    /* ADC A,$ff */
    /* 3b:4c3b */     gb_adc8(ctx, 0xff);
    /* DEC L */
    /* 3b:4c3d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* RST $38 */
    /* 3b:4c3e */     gb_push16(ctx, 0x4c3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c3f:
    /* RLC r */
    /* 3b:4c3f */     ctx->b = gb_rlc(ctx, ctx->b);
    /* NOP */
    /* 3b:4c41 */     /* NOP */
    /* NOP */
    /* 3b:4c42 */     /* NOP */
    /* NOP */
    /* 3b:4c43 */     /* NOP */
    /* NOP */
    /* 3b:4c44 */     /* NOP */
    /* NOP */
    /* 3b:4c45 */     /* NOP */
    /* NOP */
    /* 3b:4c46 */     /* NOP */
    /* NOP */
    /* 3b:4c47 */     /* NOP */
    /* NOP */
    /* 3b:4c48 */     /* NOP */
    /* NOP */
    /* 3b:4c49 */     /* NOP */
    /* NOP */
    /* 3b:4c4a */     /* NOP */
    /* NOP */
    /* 3b:4c4b */     /* NOP */
    /* NOP */
    /* 3b:4c4c */     /* NOP */
    /* NOP */
    /* 3b:4c4d */     /* NOP */
    /* ADD A,B */
    /* 3b:4c4e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:4c4f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 3b:4c50 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD HL,SP+96 */
    /* 3b:4c52 */     gb_ld_hl_sp_n(ctx, 96);
    /* RST $38 */
    /* 3b:4c54 */     gb_push16(ctx, 0x4c55);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c55:
    /* LD HL,SP+-1 */
    /* 3b:4c55 */     gb_ld_hl_sp_n(ctx, -1);
    /* CP $ff */
    /* 3b:4c57 */     gb_cp8(ctx, 0xff);
    /* LD A,(HL) */
    /* 3b:4c59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 3b:4c5a */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x4c5c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c5c in bank 59 */
    return;
}

/* Function at 3b:4e4c */
void func_3b_4e4c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e4c: goto loc_4e4c;
        case 0x4e57: goto loc_4e57;
        case 0x4e9a: goto loc_4e9a;
        case 0x4eaf: goto loc_4eaf;
        case 0x4eb2: goto loc_4eb2;
        case 0x4eb7: goto loc_4eb7;
        case 0x4eb9: goto loc_4eb9;
        case 0x4ebb: goto loc_4ebb;
        case 0x4ebf: goto loc_4ebf;
        case 0x4ed5: goto loc_4ed5;
        default: break;
    }

loc_4e4c:
    /* LD D,D */
    /* 3b:4e4c */     ctx->d = ctx->d;
    /* DEC L */
    /* 3b:4e4d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,D */
    /* 3b:4e4e */     ctx->d = ctx->d;
    /* DEC L */
    /* 3b:4e4f */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,(HL) */
    /* 3b:4e50 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$4cbf */
    /* 3b:4e51 */     ctx->hl = 0x4cbf;
    /* SBC A,(HL) */
    /* 3b:4e54 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,L */
    /* 3b:4e55 */     ctx->l = ctx->l;
    /* RST $38 */
    /* 3b:4e56 */     gb_push16(ctx, 0x4e57);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e57:
    /* NOP */
    /* 3b:4e57 */     /* NOP */
    /* INC A */
    /* 3b:4e58 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 63 */
    /* 3b:4e59 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e9a; return;
loc_4e9a:
    /* ADD A,A */
    /* 3b:4e9a */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 3b:4e9b */     ctx->a = ctx->e;
    /* ADD A,E */
    /* 3b:4e9c */     gb_add8(ctx, ctx->e);
    /* LD A,L */
    /* 3b:4e9d */     ctx->a = ctx->l;
    /* SUB E */
    /* 3b:4e9e */     gb_sub8(ctx, ctx->e);
    /* LD L,L */
    /* 3b:4e9f */     ctx->l = ctx->l;
    /* NOP */
    /* 3b:4ea0 */     /* NOP */
    /* NOP */
    /* 3b:4ea1 */     /* NOP */
    /* NOP */
    /* 3b:4ea2 */     /* NOP */
    /* NOP */
    /* 3b:4ea3 */     /* NOP */
    /* NOP */
    /* 3b:4ea4 */     /* NOP */
    /* NOP */
    /* 3b:4ea5 */     /* NOP */
    /* NOP */
    /* 3b:4ea6 */     /* NOP */
    /* NOP */
    /* 3b:4ea7 */     /* NOP */
    /* NOP */
    /* 3b:4ea8 */     /* NOP */
    /* NOP */
    /* 3b:4ea9 */     /* NOP */
    /* NOP */
    /* 3b:4eaa */     /* NOP */
    /* NOP */
    /* 3b:4eab */     /* NOP */
    /* LD C,$00 */
    /* 3b:4eac */     ctx->c = 0x00;
    /* RST $38 */
    /* 3b:4eae */     gb_push16(ctx, 0x4eaf);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4eaf:
    /* LD C,$3f */
    /* 3b:4eaf */     ctx->c = 0x3f;
    /* RST $18 */
    /* 3b:4eb1 */     gb_push16(ctx, 0x4eb2);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4eb2:
    /* LD A,A */
    /* 3b:4eb2 */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 3b:4eb3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,A */
    /* 3b:4eb4 */     ctx->a = ctx->a;
    /* CP C */
    /* 3b:4eb5 */     gb_cp8(ctx, ctx->c);
    /* RST $38 */
    /* 3b:4eb6 */     gb_push16(ctx, 0x4eb7);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4eb7:
    /* LD (HL),A */
    /* 3b:4eb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 3b:4eb8 */     gb_push16(ctx, 0x4eb9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4eb9:
    /* CPL */
    /* 3b:4eb9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 3b:4eba */     gb_push16(ctx, 0x4ebb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ebb:
    /* ADC A,$ff */
    /* 3b:4ebb */     gb_adc8(ctx, 0xff);
    /* DEC L */
    /* 3b:4ebd */     ctx->l = gb_dec8(ctx, ctx->l);
    /* RST $38 */
    /* 3b:4ebe */     gb_push16(ctx, 0x4ebf);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ebf:
    /* RLC r */
    /* 3b:4ebf */     ctx->b = gb_rlc(ctx, ctx->b);
    /* NOP */
    /* 3b:4ec1 */     /* NOP */
    /* NOP */
    /* 3b:4ec2 */     /* NOP */
    /* NOP */
    /* 3b:4ec3 */     /* NOP */
    /* NOP */
    /* 3b:4ec4 */     /* NOP */
    /* NOP */
    /* 3b:4ec5 */     /* NOP */
    /* NOP */
    /* 3b:4ec6 */     /* NOP */
    /* NOP */
    /* 3b:4ec7 */     /* NOP */
    /* NOP */
    /* 3b:4ec8 */     /* NOP */
    /* NOP */
    /* 3b:4ec9 */     /* NOP */
    /* NOP */
    /* 3b:4eca */     /* NOP */
    /* NOP */
    /* 3b:4ecb */     /* NOP */
    /* NOP */
    /* 3b:4ecc */     /* NOP */
    /* NOP */
    /* 3b:4ecd */     /* NOP */
    /* ADD A,B */
    /* 3b:4ece */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:4ecf */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 3b:4ed0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD HL,SP+96 */
    /* 3b:4ed2 */     gb_ld_hl_sp_n(ctx, 96);
    /* RST $38 */
    /* 3b:4ed4 */     gb_push16(ctx, 0x4ed5);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ed5:
    /* LD HL,SP+-1 */
    /* 3b:4ed5 */     gb_ld_hl_sp_n(ctx, -1);
    /* CP $ff */
    /* 3b:4ed7 */     gb_cp8(ctx, 0xff);
    /* LD A,(HL) */
    /* 3b:4ed9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 3b:4eda */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x4edc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4edc in bank 59 */
    return;
}

/* Function at 3b:4f0d */
void func_3b_4f0d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f0d: goto loc_4f0d;
        default: break;
    }

loc_4f0d:
    /* INC A */
    /* 3b:4f0d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,B */
    /* 3b:4f0e */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:4f0f */     ctx->a = ctx->a;
    /* ADD A,H */
    /* 3b:4f10 */     gb_add8(ctx, ctx->h);
    /* LD A,E */
    /* 3b:4f11 */     ctx->a = ctx->e;
    /* JP $3f3c */
    /* 3b:4f12 */     gb_tick(ctx, 16);
    ctx->pc = 0x3f3c; return;
}

/* Function at 3b:5695 */
void func_3b_5695(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5695: goto loc_5695;
        case 0x569d: goto loc_569d;
        case 0x571e: goto loc_571e;
        case 0x571f: goto loc_571f;
        default: break;
    }

loc_5695:
    /* ADD A,B */
    /* 3b:5695 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-64 */
    /* 3b:5696 */     gb_ld_hl_sp_n(ctx, -64);
    /* LDH A,($FF00+$c0) */
    /* 3b:5698 */     ctx->a = gb_read8(ctx, 0xffc0);
    /* LDH A,($FF00+$80) */
    /* 3b:569a */     ctx->a = gb_read8(ctx, 0xff80);
    /* RET NZ */
    /* 3b:569c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x569d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_569d:
    /* NOP */
    /* 3b:569d */     /* NOP */
    /* ADD A,B */
    /* 3b:569e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:569f */     /* NOP */
    /* SCF */
    /* 3b:56a0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR 123 */
    /* 3b:56a1 */     gb_tick(ctx, 12);
    ctx->pc = 0x571e; return;
loc_571e:
    /* RST $38 */
    /* 3b:571e */     gb_push16(ctx, 0x571f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571f:
    /* NOP */
    /* 3b:571f */     /* NOP */
    /* NOP */
    /* 3b:5720 */     /* NOP */
    /* NOP */
    /* 3b:5721 */     /* NOP */
    /* NOP */
    /* 3b:5722 */     /* NOP */
    /* NOP */
    /* 3b:5723 */     /* NOP */
    /* ADD A,B */
    /* 3b:5724 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:5725 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 3b:5726 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD HL,SP+0 */
    /* 3b:5728 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD HL,SP+0 */
    /* 3b:572a */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x572c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x572c in bank 59 */
    return;
}

/* Function at 3b:56e0 */
void func_3b_56e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56e0: goto loc_56e0;
        case 0x56e1: goto loc_56e1;
        case 0x56e5: goto loc_56e5;
        case 0x56e7: goto loc_56e7;
        case 0x56e9: goto loc_56e9;
        case 0x56ed: goto loc_56ed;
        case 0x56ef: goto loc_56ef;
        case 0x572e: goto loc_572e;
        case 0x5730: goto loc_5730;
        case 0x576c: goto loc_576c;
        default: break;
    }

loc_56e0:
    /* RET NZ */
    /* 3b:56e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56e1:
    /* NOP */
    /* 3b:56e1 */     /* NOP */
    /* POP HL */
    /* 3b:56e2 */     ctx->hl = gb_pop16(ctx);
    /* LD B,B */
    /* 3b:56e3 */     ctx->b = ctx->b;
    /* RST $30 */
    /* 3b:56e4 */     gb_push16(ctx, 0x56e5);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e5:
    /* LD H,B */
    /* 3b:56e5 */     ctx->h = ctx->b;
    /* RST $30 */
    /* 3b:56e6 */     gb_push16(ctx, 0x56e7);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e7:
    /* LD H,B */
    /* 3b:56e7 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3b:56e8 */     gb_push16(ctx, 0x56e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e9:
    /* LD (HL),B */
    /* 3b:56e9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 3b:56ea */     ctx->a = ctx->a;
    /* JR NC,127 */
    /* 3b:56eb */     if (!ctx->f_c) {
        ctx->pc = 0x576c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x56ed;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_56ed:
    /* JR C,63 */
    /* 3b:56ed */     if (ctx->f_c) {
        ctx->pc = 0x572e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56ef:
    /* JR 63 */
    /* 3b:56ef */     gb_tick(ctx, 12);
    ctx->pc = 0x5730; return;
loc_572e:
    /* warning: fallthrough to unanalyzed code at 0x572c in bank 59 */
    return;
loc_5730:
    /* warning: fallthrough to unanalyzed code at 0x572c in bank 59 */
    return;
loc_576c:
    /* warning: fallthrough to unanalyzed code at 0x572c in bank 59 */
    return;
}

/* Function at 3b:595a */
void func_3b_595a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x595a: goto loc_595a;
        case 0x595d: goto loc_595d;
        case 0x5962: goto loc_5962;
        default: break;
    }

loc_595a:
    /* LD B,H */
    /* 3b:595a */     ctx->b = ctx->h;
    /* CP E */
    /* 3b:595b */     gb_cp8(ctx, ctx->e);
    /* RST $38 */
    /* 3b:595c */     gb_push16(ctx, 0x595d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_595d:
    /* NOP */
    /* 3b:595d */     /* NOP */
    /* LD DE,$ffee */
    /* 3b:595e */     ctx->de = 0xffee;
    /* RST $38 */
    /* 3b:5961 */     gb_push16(ctx, 0x5962);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5962:
    /* ADD A,C */
    /* 3b:5962 */     gb_add8(ctx, ctx->c);
    /* JP $ffff */
    /* 3b:5963 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 3b:5a45 */
void func_3b_5a45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a45: goto loc_5a45;
        case 0x5a49: goto loc_5a49;
        case 0x5a4c: goto loc_5a4c;
        case 0x5a4d: goto loc_5a4d;
        case 0x5a51: goto loc_5a51;
        case 0x5a55: goto loc_5a55;
        case 0x5a5d: goto loc_5a5d;
        default: break;
    }

loc_5a45:
    /* RRCA */
    /* 3b:5a45 */     gb_rrca(ctx);
    /* ADC A,A */
    /* 3b:5a46 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 3b:5a47 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3b:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* RRCA */
    /* 3b:5a49 */     gb_rrca(ctx);
    /* CPL */
    /* 3b:5a4a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $18 */
    /* 3b:5a4b */     gb_push16(ctx, 0x5a4c);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a4c:
    /* RST $38 */
    /* 3b:5a4c */     gb_push16(ctx, 0x5a4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a4d:
    /* RRCA */
    /* 3b:5a4d */     gb_rrca(ctx);
    /* ADC A,A */
    /* 3b:5a4e */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 3b:5a4f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3b:5a50 */     gb_push16(ctx, 0x5a51);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a51:
    /* LDH A,($FF00+$f4) */
    /* 3b:5a51 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* EI */
    /* 3b:5a53 */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 3b:5a54 */     gb_push16(ctx, 0x5a55);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a55:
    /* LDH A,($FF00+$f1) */
    /* 3b:5a55 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $ff */
    /* 3b:5a57 */     gb_cp8(ctx, 0xff);
    /* LDH A,($FF00+$f4) */
    /* 3b:5a59 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* EI */
    /* 3b:5a5b */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 3b:5a5c */     gb_push16(ctx, 0x5a5d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a5d:
    /* LDH A,($FF00+$f1) */
    /* 3b:5a5d */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $bd */
    /* 3b:5a5f */     gb_cp8(ctx, 0xbd);
    /* JP $dfa1 */
    /* 3b:5a61 */     gb_tick(ctx, 16);
    ctx->pc = 0xdfa1; return;
}

/* Function at 3b:5a66 */
void func_3b_5a66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a66: goto loc_5a66;
        default: break;
    }

loc_5a66:
    /* ADD A,L */
    /* 3b:5a66 */     gb_add8(ctx, ctx->l);
    /* EI */
    /* 3b:5a67 */     ctx->ime_pending = 1;
    /* CP L */
    /* 3b:5a68 */     gb_cp8(ctx, ctx->l);
    /* JP $dfa1 */
    /* 3b:5a69 */     gb_tick(ctx, 16);
    ctx->pc = 0xdfa1; return;
}

/* Function at 3b:5d83 */
void func_3b_5d83(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d83: goto loc_5d83;
        case 0x5d87: goto loc_5d87;
        case 0x5d89: goto loc_5d89;
        default: break;
    }

loc_5d83:
    /* LD C,A */
    /* 3b:5d83 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$3f) */
    /* 3b:5d84 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* RET NZ */
    /* 3b:5d86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d87;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d87:
    /* LD A,A */
    /* 3b:5d87 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 3b:5d88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d89;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d89:
    /* LD A,A */
    /* 3b:5d89 */     ctx->a = ctx->a;
    /* JP $ce7f */
    /* 3b:5d8a */     gb_tick(ctx, 16);
    ctx->pc = 0xce7f; return;
}

/* Function at 3b:5e16 */
void func_3b_5e16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e16: goto loc_5e16;
        case 0x5e18: goto loc_5e18;
        case 0x5e1a: goto loc_5e1a;
        case 0x5e1c: goto loc_5e1c;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e20: goto loc_5e20;
        case 0x5e21: goto loc_5e21;
        case 0x5e23: goto loc_5e23;
        case 0x5e24: goto loc_5e24;
        case 0x5e26: goto loc_5e26;
        case 0x5e28: goto loc_5e28;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e2c: goto loc_5e2c;
        case 0x5e2e: goto loc_5e2e;
        case 0x5e52: goto loc_5e52;
        case 0x5e54: goto loc_5e54;
        case 0x5e56: goto loc_5e56;
        case 0x5e58: goto loc_5e58;
        case 0x5e5a: goto loc_5e5a;
        case 0x5e5c: goto loc_5e5c;
        case 0x5e5e: goto loc_5e5e;
        case 0x5e60: goto loc_5e60;
        case 0x5e67: goto loc_5e67;
        case 0x5e69: goto loc_5e69;
        case 0x5e6b: goto loc_5e6b;
        case 0x5e6d: goto loc_5e6d;
        case 0x5e6f: goto loc_5e6f;
        case 0x5e71: goto loc_5e71;
        case 0x5e72: goto loc_5e72;
        case 0x5e76: goto loc_5e76;
        case 0x5e7a: goto loc_5e7a;
        case 0x5e7e: goto loc_5e7e;
        case 0x5e7f: goto loc_5e7f;
        case 0x5e80: goto loc_5e80;
        default: break;
    }

loc_5e16:
    /* INC (HL) */
    /* 3b:5e16 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 3b:5e17 */     gb_push16(ctx, 0x5e18);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e18:
    /* INC (HL) */
    /* 3b:5e18 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 3b:5e19 */     gb_push16(ctx, 0x5e1a);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1a:
    /* INC A */
    /* 3b:5e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 3b:5e1b */     gb_push16(ctx, 0x5e1c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1c:
    /* NOP */
    /* 3b:5e1c */     /* NOP */
    /* RST $38 */
    /* 3b:5e1d */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1e:
    /* NOP */
    /* 3b:5e1e */     /* NOP */
    /* RST $38 */
    /* 3b:5e1f */     gb_push16(ctx, 0x5e20);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e20:
    /* RST $38 */
    /* 3b:5e20 */     gb_push16(ctx, 0x5e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e21:
    /* NOP */
    /* 3b:5e21 */     /* NOP */
    /* JR -1 */
    /* 3b:5e22 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e23; return;
loc_5e23:
    /* RST $38 */
    /* 3b:5e23 */     gb_push16(ctx, 0x5e24);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e24:
    /* INC (HL) */
    /* 3b:5e24 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 3b:5e25 */     gb_push16(ctx, 0x5e26);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e26:
    /* INC (HL) */
    /* 3b:5e26 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 3b:5e27 */     gb_push16(ctx, 0x5e28);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e28:
    /* INC E */
    /* 3b:5e28 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 3b:5e29 */     gb_push16(ctx, 0x5e2a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2a:
    /* NOP */
    /* 3b:5e2a */     /* NOP */
    /* RST $38 */
    /* 3b:5e2b */     gb_push16(ctx, 0x5e2c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2c:
    /* NOP */
    /* 3b:5e2c */     /* NOP */
    /* RST $38 */
    /* 3b:5e2d */     gb_push16(ctx, 0x5e2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2e:
    /* CP $ff */
    /* 3b:5e2e */     gb_cp8(ctx, 0xff);
    /* NOP */
    /* 3b:5e30 */     /* NOP */
    /* NOP */
    /* 3b:5e31 */     /* NOP */
    /* NOP */
    /* 3b:5e32 */     /* NOP */
    /* NOP */
    /* 3b:5e33 */     /* NOP */
    /* NOP */
    /* 3b:5e34 */     /* NOP */
    /* NOP */
    /* 3b:5e35 */     /* NOP */
    /* NOP */
    /* 3b:5e36 */     /* NOP */
    /* NOP */
    /* 3b:5e37 */     /* NOP */
    /* NOP */
    /* 3b:5e38 */     /* NOP */
    /* NOP */
    /* 3b:5e39 */     /* NOP */
    /* NOP */
    /* 3b:5e3a */     /* NOP */
    /* NOP */
    /* 3b:5e3b */     /* NOP */
    /* NOP */
    /* 3b:5e3c */     /* NOP */
    /* NOP */
    /* 3b:5e3d */     /* NOP */
    /* NOP */
    /* 3b:5e3e */     /* NOP */
    /* NOP */
    /* 3b:5e3f */     /* NOP */
    /* NOP */
    /* 3b:5e40 */     /* NOP */
    /* NOP */
    /* 3b:5e41 */     /* NOP */
    /* NOP */
    /* 3b:5e42 */     /* NOP */
    /* NOP */
    /* 3b:5e43 */     /* NOP */
    /* NOP */
    /* 3b:5e44 */     /* NOP */
    /* NOP */
    /* 3b:5e45 */     /* NOP */
    /* NOP */
    /* 3b:5e46 */     /* NOP */
    /* NOP */
    /* 3b:5e47 */     /* NOP */
    /* NOP */
    /* 3b:5e48 */     /* NOP */
    /* NOP */
    /* 3b:5e49 */     /* NOP */
    /* NOP */
    /* 3b:5e4a */     /* NOP */
    /* NOP */
    /* 3b:5e4b */     /* NOP */
    /* NOP */
    /* 3b:5e4c */     /* NOP */
    /* NOP */
    /* 3b:5e4d */     /* NOP */
    /* NOP */
    /* 3b:5e4e */     /* NOP */
    /* NOP */
    /* 3b:5e4f */     /* NOP */
    /* OR C */
    /* 3b:5e50 */     gb_or8(ctx, ctx->c);
    /* RST $08 */
    /* 3b:5e51 */     gb_push16(ctx, 0x5e52);
    ctx->pc = 0x08;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e52:
    /* CP A */
    /* 3b:5e52 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:5e53 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e54;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e54:
    /* CP A */
    /* 3b:5e54 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:5e55 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e56;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e56:
    /* CP A */
    /* 3b:5e56 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:5e57 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e58;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e58:
    /* CP A */
    /* 3b:5e58 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:5e59 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e5a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e5a:
    /* CP A */
    /* 3b:5e5a */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:5e5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e5c:
    /* CP A */
    /* 3b:5e5c */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:5e5d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e5e:
    /* CP A */
    /* 3b:5e5e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:5e5f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e60;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e60:
    /* LD HL,SP+-32 */
    /* 3b:5e60 */     gb_ld_hl_sp_n(ctx, -32);
    /* ADC A,A */
    /* 3b:5e62 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 3b:5e63 */     ctx->a = ctx->a;
    /* LD HL,SP+7 */
    /* 3b:5e64 */     gb_ld_hl_sp_n(ctx, 7);
    /* RST $38 */
    /* 3b:5e66 */     gb_push16(ctx, 0x5e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e67:
    /* NOP */
    /* 3b:5e67 */     /* NOP */
    /* RST $38 */
    /* 3b:5e68 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e69:
    /* NOP */
    /* 3b:5e69 */     /* NOP */
    /* RST $38 */
    /* 3b:5e6a */     gb_push16(ctx, 0x5e6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e6b:
    /* NOP */
    /* 3b:5e6b */     /* NOP */
    /* RST $38 */
    /* 3b:5e6c */     gb_push16(ctx, 0x5e6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e6d:
    /* NOP */
    /* 3b:5e6d */     /* NOP */
    /* RST $38 */
    /* 3b:5e6e */     gb_push16(ctx, 0x5e6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e6f:
    /* NOP */
    /* 3b:5e6f */     /* NOP */
    /* RST $38 */
    /* 3b:5e70 */     gb_push16(ctx, 0x5e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e71:
    /* RST $38 */
    /* 3b:5e71 */     gb_push16(ctx, 0x5e72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e72:
    /* LD BC,$01ff */
    /* 3b:5e72 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 3b:5e75 */     gb_push16(ctx, 0x5e76);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e76:
    /* LD BC,$01ff */
    /* 3b:5e76 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 3b:5e79 */     gb_push16(ctx, 0x5e7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e7a:
    /* LD BC,$01ff */
    /* 3b:5e7a */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 3b:5e7d */     gb_push16(ctx, 0x5e7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e7e:
    /* RST $38 */
    /* 3b:5e7e */     gb_push16(ctx, 0x5e7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e7f:
    /* RST $38 */
    /* 3b:5e7f */     gb_push16(ctx, 0x5e80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e80:
    /* ADD SP,127 */
    /* 3b:5e80 */     gb_add_sp(ctx, 127);
    /* RET */
    /* 3b:5e82 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3b:6016 */
void func_3b_6016(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6014: goto loc_6014;
        case 0x6016: goto loc_6016;
        case 0x601c: goto loc_601c;
        case 0x601e: goto loc_601e;
        case 0x6027: goto loc_6027;
        case 0x602b: goto loc_602b;
        case 0x6030: goto loc_6030;
        case 0x603d: goto loc_603d;
        case 0x6050: goto loc_6050;
        case 0x6051: goto loc_6051;
        case 0x6054: goto loc_6054;
        case 0x6060: goto loc_6060;
        case 0x607f: goto loc_607f;
        case 0x6082: goto loc_6082;
        case 0x6085: goto loc_6085;
        case 0x6089: goto loc_6089;
        case 0x608b: goto loc_608b;
        case 0x609f: goto loc_609f;
        case 0x60c1: goto loc_60c1;
        case 0x60d0: goto loc_60d0;
        case 0x60e5: goto loc_60e5;
        case 0x60e7: goto loc_60e7;
        case 0x60e8: goto loc_60e8;
        case 0x60e9: goto loc_60e9;
        case 0x60ee: goto loc_60ee;
        case 0x60ef: goto loc_60ef;
        case 0x60f1: goto loc_60f1;
        case 0x60f9: goto loc_60f9;
        default: break;
    }

loc_6014:
    /* NOP */
    /* 3b:6014 */     /* NOP */
    /* NOP */
    /* 3b:6015 */     /* NOP */
    ctx->pc = 0x6016;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6016:
    /* INC BC */
    /* 3b:6016 */     ctx->bc++;
    /* NOP */
    /* 3b:6017 */     /* NOP */
    /* INC C */
    /* 3b:6018 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3b:6019 */     ctx->bc++;
    /* JR NC,15 */
    /* 3b:601a */     if (!ctx->f_c) {
        ctx->pc = 0x602b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x601c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_601c:
    /* JR NZ,31 */
    /* 3b:601c */     if (!ctx->f_z) {
        ctx->pc = 0x603d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_601e:
    /* JR 7 */
    /* 3b:601e */     gb_tick(ctx, 12);
    ctx->pc = 0x6027; return;
loc_6027:
    /* NOP */
    /* 3b:6027 */     /* NOP */
    /* NOP */
    /* 3b:6028 */     /* NOP */
    /* NOP */
    /* 3b:6029 */     /* NOP */
    /* NOP */
    /* 3b:602a */     /* NOP */
    ctx->pc = 0x602b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_602b:
    /* NOP */
    /* 3b:602b */     /* NOP */
    /* NOP */
    /* 3b:602c */     /* NOP */
    /* NOP */
    /* 3b:602d */     /* NOP */
    /* NOP */
    /* 3b:602e */     /* NOP */
    /* NOP */
    /* 3b:602f */     /* NOP */
    ctx->pc = 0x6030;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6030:
    /* LD BC,$3f00 */
    /* 3b:6030 */     ctx->bc = 0x3f00;
    /* NOP */
    /* 3b:6033 */     /* NOP */
    /* RET */
    /* 3b:6034 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_603d:
    /* OR $e9 */
    /* 3b:603d */     gb_or8(ctx, 0xe9);
    /* LD D,$00 */
    /* 3b:603f */     ctx->d = 0x00;
    /* NOP */
    /* 3b:6041 */     /* NOP */
    /* NOP */
    /* 3b:6042 */     /* NOP */
    /* NOP */
    /* 3b:6043 */     /* NOP */
    /* NOP */
    /* 3b:6044 */     /* NOP */
    /* NOP */
    /* 3b:6045 */     /* NOP */
    /* NOP */
    /* 3b:6046 */     /* NOP */
    /* NOP */
    /* 3b:6047 */     /* NOP */
    /* NOP */
    /* 3b:6048 */     /* NOP */
    /* NOP */
    /* 3b:6049 */     /* NOP */
    /* NOP */
    /* 3b:604a */     /* NOP */
    /* NOP */
    /* 3b:604b */     /* NOP */
    /* NOP */
    /* 3b:604c */     /* NOP */
    /* NOP */
    /* 3b:604d */     /* NOP */
    /* NOP */
    /* 3b:604e */     /* NOP */
    /* NOP */
    /* 3b:604f */     /* NOP */
    ctx->pc = 0x6050;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6050:
    /* RET NZ */
    /* 3b:6050 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6051;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6051:
    /* NOP */
    /* 3b:6051 */     /* NOP */
    /* JR NZ,-64 */
    /* 3b:6052 */     if (!ctx->f_z) {
        ctx->pc = 0x6014;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6054;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6054:
    /* STOP */
    /* 3b:6054 */     gb_stop(ctx);
    /* SUB B */
    /* 3b:6056 */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 3b:6057 */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 3b:6058 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 3b:6059 */     /* NOP */
    /* SBC A,B */
    /* 3b:605a */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 3b:605b */     ctx->h = ctx->b;
    /* INC D */
    /* 3b:605c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD SP,36 */
    /* 3b:605d */     gb_add_sp(ctx, 36);
    /* RET C */
    /* 3b:605f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6060;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6060:
    /* LD DE,$610a */
    /* 3b:6060 */     ctx->de = 0x610a;
    /* LD D,$43 */
    /* 3b:6063 */     ctx->d = 0x43;
    /* DEC A */
    /* 3b:6065 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CCF */
    /* 3b:6066 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC BC */
    /* 3b:6067 */     ctx->bc++;
    /* RLCA */
    /* 3b:6068 */     gb_rlca(ctx);
    /* INC BC */
    /* 3b:6069 */     ctx->bc++;
    /* RLCA */
    /* 3b:606a */     gb_rlca(ctx);
    /* INC BC */
    /* 3b:606b */     ctx->bc++;
    /* RRCA */
    /* 3b:606c */     gb_rrca(ctx);
    /* RLCA */
    /* 3b:606d */     gb_rlca(ctx);
    /* RRCA */
    /* 3b:606e */     gb_rrca(ctx);
    /* RLCA */
    /* 3b:606f */     gb_rlca(ctx);
    /* RLCA */
    /* 3b:6070 */     gb_rlca(ctx);
    /* NOP */
    /* 3b:6071 */     /* NOP */
    /* LD (BC),A */
    /* 3b:6072 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0007 */
    /* 3b:6073 */     ctx->bc = 0x0007;
    /* JR 7 */
    /* 3b:6076 */     gb_tick(ctx, 12);
    ctx->pc = 0x607f; return;
loc_607f:
    /* NOP */
    /* 3b:607f */     /* NOP */
    /* INC H */
    /* 3b:6080 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 3b:6081 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6082;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6082:
    /* CALL NZ,$0038 */
    /* 3b:6082 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6085);
        ctx->pc = 0x38;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6085;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6085:
    /* LD HL,SP+-128 */
    /* 3b:6085 */     gb_ld_hl_sp_n(ctx, -128);
    /* LD (HL),B */
    /* 3b:6087 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 3b:6088 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6089;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6089:
    /* AND B */
    /* 3b:6089 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 3b:608a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x608b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_608b:
    /* ADD A,B */
    /* 3b:608b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:608c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:608d */     /* NOP */
    /* NOP */
    /* 3b:608e */     /* NOP */
    /* NOP */
    /* 3b:608f */     /* NOP */
    /* NOP */
    /* 3b:6090 */     /* NOP */
    /* NOP */
    /* 3b:6091 */     /* NOP */
    /* NOP */
    /* 3b:6092 */     /* NOP */
    /* NOP */
    /* 3b:6093 */     /* NOP */
    /* NOP */
    /* 3b:6094 */     /* NOP */
    /* NOP */
    /* 3b:6095 */     /* NOP */
    /* NOP */
    /* 3b:6096 */     /* NOP */
    /* NOP */
    /* 3b:6097 */     /* NOP */
    /* NOP */
    /* 3b:6098 */     /* NOP */
    /* NOP */
    /* 3b:6099 */     /* NOP */
    /* NOP */
    /* 3b:609a */     /* NOP */
    /* NOP */
    /* 3b:609b */     /* NOP */
    /* NOP */
    /* 3b:609c */     /* NOP */
    /* NOP */
    /* 3b:609d */     /* NOP */
    /* NOP */
    /* 3b:609e */     /* NOP */
    ctx->pc = 0x609f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_609f:
    /* NOP */
    /* 3b:609f */     /* NOP */
    /* NOP */
    /* 3b:60a0 */     /* NOP */
    /* NOP */
    /* 3b:60a1 */     /* NOP */
    /* NOP */
    /* 3b:60a2 */     /* NOP */
    /* NOP */
    /* 3b:60a3 */     /* NOP */
    /* NOP */
    /* 3b:60a4 */     /* NOP */
    /* NOP */
    /* 3b:60a5 */     /* NOP */
    /* RRCA */
    /* 3b:60a6 */     gb_rrca(ctx);
    /* NOP */
    /* 3b:60a7 */     /* NOP */
    /* LD ($0407),SP */
    /* 3b:60a8 */     gb_write16(ctx, 0x0407, ctx->sp);
    /* INC BC */
    /* 3b:60ab */     ctx->bc++;
    /* LD ($1007),SP */
    /* 3b:60ac */     gb_write16(ctx, 0x1007, ctx->sp);
    /* RRCA */
    /* 3b:60af */     gb_rrca(ctx);
    /* INC D */
    /* 3b:60b0 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 3b:60b1 */     ctx->bc--;
    /* INC C */
    /* 3b:60b2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3b:60b3 */     ctx->bc++;
    /* LD ($0b07),SP */
    /* 3b:60b4 */     gb_write16(ctx, 0x0b07, ctx->sp);
    /* INC B */
    /* 3b:60b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 3b:60b8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 3b:60b9 */     /* NOP */
    /* LD BC,$0100 */
    /* 3b:60ba */     ctx->bc = 0x0100;
    /* NOP */
    /* 3b:60bd */     /* NOP */
    /* NOP */
    /* 3b:60be */     /* NOP */
    /* NOP */
    /* 3b:60bf */     /* NOP */
    /* RST $38 */
    /* 3b:60c0 */     gb_push16(ctx, 0x60c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60c1:
    /* LD A,A */
    /* 3b:60c1 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 3b:60c2 */     ctx->a = ctx->a;
    /* CCF */
    /* 3b:60c3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 3b:60c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 3b:60c5 */     gb_rrca(ctx);
    /* CPL */
    /* 3b:60c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 3b:60c7 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 3b:60c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:60c9 */     ctx->hl--;
    /* LD (HL),D */
    /* 3b:60ca */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC C */
    /* 3b:60cb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 3b:60cc */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 3b:60ce */     if (!ctx->f_z) {
        ctx->pc = 0x60ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60d0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_60d0:
    /* NOP */
    /* 3b:60d0 */     /* NOP */
    /* NOP */
    /* 3b:60d1 */     /* NOP */
    /* NOP */
    /* 3b:60d2 */     /* NOP */
    /* NOP */
    /* 3b:60d3 */     /* NOP */
    /* NOP */
    /* 3b:60d4 */     /* NOP */
    /* NOP */
    /* 3b:60d5 */     /* NOP */
    /* NOP */
    /* 3b:60d6 */     /* NOP */
    /* NOP */
    /* 3b:60d7 */     /* NOP */
    /* NOP */
    /* 3b:60d8 */     /* NOP */
    /* NOP */
    /* 3b:60d9 */     /* NOP */
    /* NOP */
    /* 3b:60da */     /* NOP */
    /* NOP */
    /* 3b:60db */     /* NOP */
    /* NOP */
    /* 3b:60dc */     /* NOP */
    /* NOP */
    /* 3b:60dd */     /* NOP */
    /* NOP */
    /* 3b:60de */     /* NOP */
    /* NOP */
    /* 3b:60df */     /* NOP */
    /* SBC A,A */
    /* 3b:60e0 */     gb_sbc8(ctx, ctx->a);
    /* LD H,H */
    /* 3b:60e1 */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 3b:60e2 */     gb_sbc8(ctx, ctx->a);
    /* LD L,E */
    /* 3b:60e3 */     ctx->l = ctx->e;
    /* RST $18 */
    /* 3b:60e4 */     gb_push16(ctx, 0x60e5);
    ctx->pc = 0x18;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e5:
    /* XOR E */
    /* 3b:60e5 */     gb_xor8(ctx, ctx->e);
    /* RST $28 */
    /* 3b:60e6 */     gb_push16(ctx, 0x60e7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e7:
    /* RST $10 */
    /* 3b:60e7 */     gb_push16(ctx, 0x60e8);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e8:
    /* RST $28 */
    /* 3b:60e8 */     gb_push16(ctx, 0x60e9);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e9:
    /* SUB $ef */
    /* 3b:60e9 */     gb_sub8(ctx, 0xef);
    /* CALL NC,$d0ee */
    /* 3b:60eb */     if (!ctx->f_c) {
        gb_push16(ctx, 0x60ee);
        ctx->pc = 0xd0ee;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_60ee:
    /* JP Z,$c9b4 */
    /* 3b:60ee */     if (ctx->f_z) {
        ctx->pc = 0xc9b4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_60f1; /* fallthrough */
loc_60ef:
    /* OR H */
    /* 3b:60ef */     gb_or8(ctx, ctx->h);
    /* RET */
    /* 3b:60f0 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_60f1:
    /* OR (HL) */
    /* 3b:60f1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3b:60f2 */     gb_sub8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 3b:60f3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 3b:60f4 */     gb_sbc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 3b:60f5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,A */
    /* 3b:60f6 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 3b:60f7 */     ctx->h = ctx->b;
    /* CP H */
    /* 3b:60f8 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x60f9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_60f9:
    /* LD E,B */
    /* 3b:60f9 */     ctx->e = ctx->b;
    ctx->pc = 0x60fa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60fa in bank 59 */
    return;
}

/* Function at 3b:60fb */
void func_3b_60fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60f9: goto loc_60f9;
        case 0x60fb: goto loc_60fb;
        case 0x60fd: goto loc_60fd;
        case 0x6103: goto loc_6103;
        case 0x6136: goto loc_6136;
        case 0x6138: goto loc_6138;
        case 0x6139: goto loc_6139;
        case 0x6140: goto loc_6140;
        case 0x614c: goto loc_614c;
        case 0x614e: goto loc_614e;
        case 0x6157: goto loc_6157;
        case 0x6176: goto loc_6176;
        case 0x6178: goto loc_6178;
        case 0x617c: goto loc_617c;
        case 0x617e: goto loc_617e;
        case 0x6180: goto loc_6180;
        case 0x6185: goto loc_6185;
        case 0x61a9: goto loc_61a9;
        case 0x61ab: goto loc_61ab;
        case 0x61d5: goto loc_61d5;
        case 0x61e1: goto loc_61e1;
        case 0x61e9: goto loc_61e9;
        case 0x61f0: goto loc_61f0;
        case 0x6205: goto loc_6205;
        case 0x6207: goto loc_6207;
        case 0x6208: goto loc_6208;
        case 0x6209: goto loc_6209;
        case 0x620f: goto loc_620f;
        default: break;
    }

loc_60f9:
    /* LD E,B */
    /* 3b:60f9 */     ctx->e = ctx->b;
    ctx->pc = 0x60fa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60fa in bank 59 */
    return;
loc_60fb:
    /* JR C,-4 */
    /* 3b:60fb */     if (ctx->f_c) {
        ctx->pc = 0x60f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60fd:
    /* LD A,B */
    /* 3b:60fd */     ctx->a = ctx->b;
    /* LD A,H */
    /* 3b:60fe */     ctx->a = ctx->h;
    /* CP B */
    /* 3b:60ff */     gb_cp8(ctx, ctx->b);
    /* JP NZ,$c2bc */
    /* 3b:6100 */     if (!ctx->f_z) {
        ctx->pc = 0xc2bc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6103;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6103:
    /* CP H */
    /* 3b:6103 */     gb_cp8(ctx, ctx->h);
    /* ADD A,C */
    /* 3b:6104 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 3b:6105 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 3b:6106 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 3b:6107 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 3b:6108 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$41 */
    /* 3b:6109 */     ctx->a = 0x41;
    /* LD A,$42 */
    /* 3b:610b */     ctx->a = 0x42;
    /* INC A */
    /* 3b:610d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 3b:610e */     ctx->b = ctx->d;
    /* INC A */
    /* 3b:610f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH (C),A */
    /* 3b:6110 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC E */
    /* 3b:6111 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC H */
    /* 3b:6112 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 36 */
    /* 3b:6113 */     gb_tick(ctx, 12);
    ctx->pc = 0x6139; return;
loc_6136:
    /* LD A,B */
    /* 3b:6136 */     ctx->a = ctx->b;
    /* RLCA */
    /* 3b:6137 */     gb_rlca(ctx);
    ctx->pc = 0x6138;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6138:
    /* LD B,B */
    /* 3b:6138 */     ctx->b = ctx->b;
    ctx->pc = 0x6139;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6139:
    /* LD A,$38 */
    /* 3b:6139 */     ctx->a = 0x38;
    /* RLCA */
    /* 3b:613b */     gb_rlca(ctx);
    /* STOP */
    /* 3b:613c */     gb_stop(ctx);
    /* JR NZ,23 */
    /* 3b:613e */     if (!ctx->f_z) {
        ctx->pc = 0x6157;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6140;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6140:
    /* NOP */
    /* 3b:6140 */     /* NOP */
    /* NOP */
    /* 3b:6141 */     /* NOP */
    /* NOP */
    /* 3b:6142 */     /* NOP */
    /* NOP */
    /* 3b:6143 */     /* NOP */
    /* NOP */
    /* 3b:6144 */     /* NOP */
    /* NOP */
    /* 3b:6145 */     /* NOP */
    /* NOP */
    /* 3b:6146 */     /* NOP */
    /* NOP */
    /* 3b:6147 */     /* NOP */
    /* NOP */
    /* 3b:6148 */     /* NOP */
    /* NOP */
    /* 3b:6149 */     /* NOP */
    /* NOP */
    /* 3b:614a */     /* NOP */
    /* NOP */
    /* 3b:614b */     /* NOP */
    ctx->pc = 0x614c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_614c:
    /* NOP */
    /* 3b:614c */     /* NOP */
    /* NOP */
    /* 3b:614d */     /* NOP */
    ctx->pc = 0x614e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_614e:
    /* NOP */
    /* 3b:614e */     /* NOP */
    /* NOP */
    /* 3b:614f */     /* NOP */
    /* INC BC */
    /* 3b:6150 */     ctx->bc++;
    /* NOP */
    /* 3b:6151 */     /* NOP */
    /* CP $01 */
    /* 3b:6152 */     gb_cp8(ctx, 0x01);
    /* LD (DE),A */
    /* 3b:6154 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC L */
    /* 3b:6155 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD DE,$086e */
    /* 3b:6156 */     ctx->de = 0x086e;
    ctx->pc = 0x6159;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6159 in bank 59 */
    return;
loc_6157:
    /* LD L,(HL) */
    /* 3b:6157 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD ($15f4),SP */
    /* 3b:6158 */     gb_write16(ctx, 0x15f4, ctx->sp);
    /* ADD SP,17 */
    /* 3b:615b */     gb_add_sp(ctx, 17);
    /* XOR $fa */
    /* 3b:615d */     gb_xor8(ctx, 0xfa);
    /* DEC D */
    /* 3b:615f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 3b:6160 */     /* NOP */
    /* NOP */
    /* 3b:6161 */     /* NOP */
    /* NOP */
    /* 3b:6162 */     /* NOP */
    /* NOP */
    /* 3b:6163 */     /* NOP */
    /* NOP */
    /* 3b:6164 */     /* NOP */
    /* NOP */
    /* 3b:6165 */     /* NOP */
    /* NOP */
    /* 3b:6166 */     /* NOP */
    /* NOP */
    /* 3b:6167 */     /* NOP */
    /* NOP */
    /* 3b:6168 */     /* NOP */
    /* NOP */
    /* 3b:6169 */     /* NOP */
    /* NOP */
    /* 3b:616a */     /* NOP */
    /* NOP */
    /* 3b:616b */     /* NOP */
    /* NOP */
    /* 3b:616c */     /* NOP */
    /* NOP */
    /* 3b:616d */     /* NOP */
    /* NOP */
    /* 3b:616e */     /* NOP */
    /* NOP */
    /* 3b:616f */     /* NOP */
    /* ADD A,B */
    /* 3b:6170 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:6171 */     /* NOP */
    /* LD B,B */
    /* 3b:6172 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3b:6173 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 3b:6174 */     if (!ctx->f_z) {
        ctx->pc = 0x6136;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6176;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6176:
    /* JR NZ,-64 */
    /* 3b:6176 */     if (!ctx->f_z) {
        ctx->pc = 0x6138;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6178;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6178:
    /* LDH A,($FF00+$00) */
    /* 3b:6178 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR Z,-48 */
    /* 3b:617a */     if (ctx->f_z) {
        ctx->pc = 0x614c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x617c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_617c:
    /* JR Z,-48 */
    /* 3b:617c */     if (ctx->f_z) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x617e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_617e:
    /* INC H */
    /* 3b:617e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 3b:617f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6180;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6180:
    /* LD B,C */
    /* 3b:6180 */     ctx->b = ctx->c;
    /* LD L,$87 */
    /* 3b:6181 */     ctx->l = 0x87;
    /* LD A,C */
    /* 3b:6183 */     ctx->a = ctx->c;
    /* RST $38 */
    /* 3b:6184 */     gb_push16(ctx, 0x6185);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6185:
    /* INC BC */
    /* 3b:6185 */     ctx->bc++;
    /* RLCA */
    /* 3b:6186 */     gb_rlca(ctx);
    /* INC BC */
    /* 3b:6187 */     ctx->bc++;
    /* RLCA */
    /* 3b:6188 */     gb_rlca(ctx);
    /* INC BC */
    /* 3b:6189 */     ctx->bc++;
    /* RLCA */
    /* 3b:618a */     gb_rlca(ctx);
    /* INC BC */
    /* 3b:618b */     ctx->bc++;
    /* RRCA */
    /* 3b:618c */     gb_rrca(ctx);
    /* RLCA */
    /* 3b:618d */     gb_rlca(ctx);
    /* RRCA */
    /* 3b:618e */     gb_rrca(ctx);
    /* RLCA */
    /* 3b:618f */     gb_rlca(ctx);
    /* RRA */
    /* 3b:6190 */     gb_rra(ctx);
    /* NOP */
    /* 3b:6191 */     /* NOP */
    /* LDH (C),A */
    /* 3b:6192 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC E */
    /* 3b:6193 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* ADD A,C */
    /* 3b:6194 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 3b:6195 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 3b:6196 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD HL,DE */
    /* 3b:6197 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 3b:6198 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 3b:6199 */     ctx->bc--;
    /* INC HL */
    /* 3b:619a */     ctx->hl++;
    /* INC E */
    /* 3b:619b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD DE,$0f0e */
    /* 3b:619c */     ctx->de = 0x0f0e;
    /* NOP */
    /* 3b:619f */     /* NOP */
    /* LD B,H */
    /* 3b:61a0 */     ctx->b = ctx->h;
    /* CP B */
    /* 3b:61a1 */     gb_cp8(ctx, ctx->b);
    /* ADD A,H */
    /* 3b:61a2 */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 3b:61a3 */     ctx->a = ctx->b;
    /* LD ($80f0),SP */
    /* 3b:61a4 */     gb_write16(ctx, 0x80f0, ctx->sp);
    /* LD (HL),B */
    /* 3b:61a7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 3b:61a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61a9;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_61a9:
    /* AND B */
    /* 3b:61a9 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 3b:61aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61ab:
    /* ADD A,B */
    /* 3b:61ab */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:61ac */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:61ad */     /* NOP */
    /* NOP */
    /* 3b:61ae */     /* NOP */
    /* NOP */
    /* 3b:61af */     /* NOP */
    /* NOP */
    /* 3b:61b0 */     /* NOP */
    /* NOP */
    /* 3b:61b1 */     /* NOP */
    /* NOP */
    /* 3b:61b2 */     /* NOP */
    /* NOP */
    /* 3b:61b3 */     /* NOP */
    /* NOP */
    /* 3b:61b4 */     /* NOP */
    /* NOP */
    /* 3b:61b5 */     /* NOP */
    /* NOP */
    /* 3b:61b6 */     /* NOP */
    /* NOP */
    /* 3b:61b7 */     /* NOP */
    /* NOP */
    /* 3b:61b8 */     /* NOP */
    /* NOP */
    /* 3b:61b9 */     /* NOP */
    /* NOP */
    /* 3b:61ba */     /* NOP */
    /* NOP */
    /* 3b:61bb */     /* NOP */
    /* NOP */
    /* 3b:61bc */     /* NOP */
    /* NOP */
    /* 3b:61bd */     /* NOP */
    /* NOP */
    /* 3b:61be */     /* NOP */
    /* NOP */
    /* 3b:61bf */     /* NOP */
    /* NOP */
    /* 3b:61c0 */     /* NOP */
    /* NOP */
    /* 3b:61c1 */     /* NOP */
    /* NOP */
    /* 3b:61c2 */     /* NOP */
    /* NOP */
    /* 3b:61c3 */     /* NOP */
    /* NOP */
    /* 3b:61c4 */     /* NOP */
    /* NOP */
    /* 3b:61c5 */     /* NOP */
    /* LD BC,$3e00 */
    /* 3b:61c6 */     ctx->bc = 0x3e00;
    /* LD BC,$1f20 */
    /* 3b:61c9 */     ctx->bc = 0x1f20;
    /* JR 7 */
    /* 3b:61cc */     gb_tick(ctx, 12);
    ctx->pc = 0x61d5; return;
loc_61d5:
    /* LD E,$1f */
    /* 3b:61d5 */     ctx->e = 0x1f;
    /* NOP */
    /* 3b:61d7 */     /* NOP */
    /* NOP */
    /* 3b:61d8 */     /* NOP */
    /* NOP */
    /* 3b:61d9 */     /* NOP */
    /* LD BC,$0100 */
    /* 3b:61da */     ctx->bc = 0x0100;
    /* NOP */
    /* 3b:61dd */     /* NOP */
    /* NOP */
    /* 3b:61de */     /* NOP */
    /* NOP */
    /* 3b:61df */     /* NOP */
    /* RST $38 */
    /* 3b:61e0 */     gb_push16(ctx, 0x61e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e1:
    /* LD A,(HL) */
    /* 3b:61e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 3b:61e2 */     ctx->a = ctx->a;
    /* LD A,$7e */
    /* 3b:61e3 */     ctx->a = 0x7e;
    /* DEC C */
    /* 3b:61e5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* SBC A,A */
    /* 3b:61e6 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 3b:61e7 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3b:61e8 */     gb_push16(ctx, 0x61e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e9:
    /* LD (BC),A */
    /* 3b:61e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 3b:61ea */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC C */
    /* 3b:61eb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 3b:61ec */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 3b:61ee */     if (!ctx->f_z) {
        ctx->pc = 0x620f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61f0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61f0:
    /* NOP */
    /* 3b:61f0 */     /* NOP */
    /* NOP */
    /* 3b:61f1 */     /* NOP */
    /* NOP */
    /* 3b:61f2 */     /* NOP */
    /* NOP */
    /* 3b:61f3 */     /* NOP */
    /* NOP */
    /* 3b:61f4 */     /* NOP */
    /* NOP */
    /* 3b:61f5 */     /* NOP */
    /* NOP */
    /* 3b:61f6 */     /* NOP */
    /* NOP */
    /* 3b:61f7 */     /* NOP */
    /* NOP */
    /* 3b:61f8 */     /* NOP */
    /* NOP */
    /* 3b:61f9 */     /* NOP */
    /* NOP */
    /* 3b:61fa */     /* NOP */
    /* NOP */
    /* 3b:61fb */     /* NOP */
    /* NOP */
    /* 3b:61fc */     /* NOP */
    /* NOP */
    /* 3b:61fd */     /* NOP */
    /* NOP */
    /* 3b:61fe */     /* NOP */
    /* NOP */
    /* 3b:61ff */     /* NOP */
    /* SBC A,A */
    /* 3b:6200 */     gb_sbc8(ctx, ctx->a);
    /* LD H,H */
    /* 3b:6201 */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 3b:6202 */     gb_sbc8(ctx, ctx->a);
    /* LD L,E */
    /* 3b:6203 */     ctx->l = ctx->e;
    /* RST $18 */
    /* 3b:6204 */     gb_push16(ctx, 0x6205);
    ctx->pc = 0x18;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6205:
    /* XOR E */
    /* 3b:6205 */     gb_xor8(ctx, ctx->e);
    /* RST $28 */
    /* 3b:6206 */     gb_push16(ctx, 0x6207);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6207:
    /* RST $10 */
    /* 3b:6207 */     gb_push16(ctx, 0x6208);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6208:
    /* RST $28 */
    /* 3b:6208 */     gb_push16(ctx, 0x6209);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6209:
    /* SUB $cf */
    /* 3b:6209 */     gb_sub8(ctx, 0xcf);
    /* OR H */
    /* 3b:620b */     gb_or8(ctx, ctx->h);
    /* ADC A,(HL) */
    /* 3b:620c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 3b:620d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,D */
    /* 3b:620e */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x620f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_620f:
    /* LD H,H */
    /* 3b:620f */     ctx->h = ctx->h;
    /* LD DE,$31ee */
    /* 3b:6210 */     ctx->de = 0x31ee;
    /* ADC A,$73 */
    /* 3b:6213 */     gb_adc8(ctx, 0x73);
    /* ADC A,H */
    /* 3b:6215 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x6216;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6216 in bank 59 */
    return;
}

/* Function at 3b:6810 */
void func_3b_6810(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6810: goto loc_6810;
        case 0x681d: goto loc_681d;
        case 0x681f: goto loc_681f;
        case 0x6821: goto loc_6821;
        case 0x6823: goto loc_6823;
        case 0x682a: goto loc_682a;
        case 0x682b: goto loc_682b;
        case 0x6894: goto loc_6894;
        case 0x6895: goto loc_6895;
        case 0x6897: goto loc_6897;
        case 0x6899: goto loc_6899;
        case 0x689b: goto loc_689b;
        case 0x689d: goto loc_689d;
        case 0x689f: goto loc_689f;
        case 0x68a1: goto loc_68a1;
        case 0x68a3: goto loc_68a3;
        case 0x68a5: goto loc_68a5;
        case 0x68a7: goto loc_68a7;
        case 0x68a9: goto loc_68a9;
        case 0x68ab: goto loc_68ab;
        case 0x68ad: goto loc_68ad;
        case 0x68af: goto loc_68af;
        case 0x68b1: goto loc_68b1;
        case 0x68b3: goto loc_68b3;
        case 0x68b5: goto loc_68b5;
        case 0x68b7: goto loc_68b7;
        case 0x68b9: goto loc_68b9;
        case 0x68bb: goto loc_68bb;
        case 0x68bd: goto loc_68bd;
        case 0x68bf: goto loc_68bf;
        case 0x68c1: goto loc_68c1;
        case 0x68c3: goto loc_68c3;
        case 0x68c5: goto loc_68c5;
        default: break;
    }

loc_6810:
    /* LD BC,$0301 */
    /* 3b:6810 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 3b:6813 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 3b:6814 */     gb_rlca(ctx);
    /* INC B */
    /* 3b:6815 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 3b:6816 */     gb_rrca(ctx);
    /* LD ($101b),SP */
    /* 3b:6817 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* DEC (HL) */
    /* 3b:681a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,119 */
    /* 3b:681b */     if (!ctx->f_z) {
        ctx->pc = 0x6894;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x681d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_681d:
    /* LD B,B */
    /* 3b:681d */     ctx->b = ctx->b;
    /* RST $28 */
    /* 3b:681e */     gb_push16(ctx, 0x681f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_681f:
    /* SUB B */
    /* 3b:681f */     gb_sub8(ctx, ctx->b);
    /* RST $10 */
    /* 3b:6820 */     gb_push16(ctx, 0x6821);
    ctx->pc = 0x10;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6821:
    /* NOP */
    /* 3b:6821 */     /* NOP */
    /* RST $08 */
    /* 3b:6822 */     gb_push16(ctx, 0x6823);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6823:
    /* LD BC,$036f */
    /* 3b:6823 */     ctx->bc = 0x036f;
    /* LD A,A */
    /* 3b:6826 */     ctx->a = ctx->a;
    /* LD B,$fb */
    /* 3b:6827 */     ctx->b = 0xfb;
    /* INC C */
    /* 3b:6829 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x682a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_682a:
    /* RST $30 */
    /* 3b:682a */     gb_push16(ctx, 0x682b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_682b:
    /* JR -3 */
    /* 3b:682b */     gb_tick(ctx, 12);
    ctx->pc = 0x682a; return;
loc_6894:
    /* RST $38 */
    /* 3b:6894 */     gb_push16(ctx, 0x6895);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6895:
    /* NOP */
    /* 3b:6895 */     /* NOP */
    /* RST $38 */
    /* 3b:6896 */     gb_push16(ctx, 0x6897);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6897:
    /* NOP */
    /* 3b:6897 */     /* NOP */
    /* RST $38 */
    /* 3b:6898 */     gb_push16(ctx, 0x6899);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6899:
    /* NOP */
    /* 3b:6899 */     /* NOP */
    /* RST $38 */
    /* 3b:689a */     gb_push16(ctx, 0x689b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_689b:
    /* NOP */
    /* 3b:689b */     /* NOP */
    /* RST $38 */
    /* 3b:689c */     gb_push16(ctx, 0x689d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_689d:
    /* NOP */
    /* 3b:689d */     /* NOP */
    /* RST $38 */
    /* 3b:689e */     gb_push16(ctx, 0x689f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_689f:
    /* NOP */
    /* 3b:689f */     /* NOP */
    /* RST $38 */
    /* 3b:68a0 */     gb_push16(ctx, 0x68a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a1:
    /* NOP */
    /* 3b:68a1 */     /* NOP */
    /* RST $38 */
    /* 3b:68a2 */     gb_push16(ctx, 0x68a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a3:
    /* NOP */
    /* 3b:68a3 */     /* NOP */
    /* RST $38 */
    /* 3b:68a4 */     gb_push16(ctx, 0x68a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a5:
    /* NOP */
    /* 3b:68a5 */     /* NOP */
    /* RST $38 */
    /* 3b:68a6 */     gb_push16(ctx, 0x68a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a7:
    /* NOP */
    /* 3b:68a7 */     /* NOP */
    /* RST $38 */
    /* 3b:68a8 */     gb_push16(ctx, 0x68a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a9:
    /* NOP */
    /* 3b:68a9 */     /* NOP */
    /* RST $38 */
    /* 3b:68aa */     gb_push16(ctx, 0x68ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ab:
    /* NOP */
    /* 3b:68ab */     /* NOP */
    /* RST $38 */
    /* 3b:68ac */     gb_push16(ctx, 0x68ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ad:
    /* NOP */
    /* 3b:68ad */     /* NOP */
    /* RST $38 */
    /* 3b:68ae */     gb_push16(ctx, 0x68af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68af:
    /* NOP */
    /* 3b:68af */     /* NOP */
    /* RST $38 */
    /* 3b:68b0 */     gb_push16(ctx, 0x68b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b1:
    /* NOP */
    /* 3b:68b1 */     /* NOP */
    /* RST $38 */
    /* 3b:68b2 */     gb_push16(ctx, 0x68b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b3:
    /* NOP */
    /* 3b:68b3 */     /* NOP */
    /* RST $38 */
    /* 3b:68b4 */     gb_push16(ctx, 0x68b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b5:
    /* NOP */
    /* 3b:68b5 */     /* NOP */
    /* RST $38 */
    /* 3b:68b6 */     gb_push16(ctx, 0x68b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b7:
    /* NOP */
    /* 3b:68b7 */     /* NOP */
    /* RST $38 */
    /* 3b:68b8 */     gb_push16(ctx, 0x68b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b9:
    /* NOP */
    /* 3b:68b9 */     /* NOP */
    /* RST $38 */
    /* 3b:68ba */     gb_push16(ctx, 0x68bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68bb:
    /* NOP */
    /* 3b:68bb */     /* NOP */
    /* RST $38 */
    /* 3b:68bc */     gb_push16(ctx, 0x68bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68bd:
    /* NOP */
    /* 3b:68bd */     /* NOP */
    /* RST $38 */
    /* 3b:68be */     gb_push16(ctx, 0x68bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68bf:
    /* NOP */
    /* 3b:68bf */     /* NOP */
    /* RST $38 */
    /* 3b:68c0 */     gb_push16(ctx, 0x68c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68c1:
    /* NOP */
    /* 3b:68c1 */     /* NOP */
    /* RST $38 */
    /* 3b:68c2 */     gb_push16(ctx, 0x68c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68c3:
    /* NOP */
    /* 3b:68c3 */     /* NOP */
    /* RST $38 */
    /* 3b:68c4 */     gb_push16(ctx, 0x68c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68c5:
    /* LD BC,$02fe */
    /* 3b:68c5 */     ctx->bc = 0x02fe;
    ctx->pc = 0x68c8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68c8 in bank 59 */
    return;
}

/* Function at 3b:68f6 */
void func_3b_68f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68f6: goto loc_68f6;
        case 0x6901: goto loc_6901;
        case 0x690b: goto loc_690b;
        case 0x6910: goto loc_6910;
        case 0x6911: goto loc_6911;
        case 0x6983: goto loc_6983;
        case 0x6984: goto loc_6984;
        case 0x6991: goto loc_6991;
        case 0x699c: goto loc_699c;
        case 0x69a1: goto loc_69a1;
        case 0x69a3: goto loc_69a3;
        case 0x69a5: goto loc_69a5;
        case 0x69a7: goto loc_69a7;
        case 0x69ab: goto loc_69ab;
        case 0x69b1: goto loc_69b1;
        case 0x69b3: goto loc_69b3;
        case 0x69b5: goto loc_69b5;
        case 0x69b7: goto loc_69b7;
        case 0x69b8: goto loc_69b8;
        case 0x69bb: goto loc_69bb;
        case 0x69c2: goto loc_69c2;
        case 0x69c3: goto loc_69c3;
        case 0x69c5: goto loc_69c5;
        case 0x69d1: goto loc_69d1;
        case 0x69d2: goto loc_69d2;
        case 0x69d5: goto loc_69d5;
        case 0x69f4: goto loc_69f4;
        case 0x6a01: goto loc_6a01;
        default: break;
    }

loc_68f6:
    /* LD BC,$0201 */
    /* 3b:68f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 3b:68f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3b:68fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3b:68fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3b:68fc */     ctx->bc++;
    /* INC BC */
    /* 3b:68fd */     ctx->bc++;
    /* NOP */
    /* 3b:68fe */     /* NOP */
    /* NOP */
    /* 3b:68ff */     /* NOP */
    /* INC BC */
    /* 3b:6900 */     ctx->bc++;
    ctx->pc = 0x6901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6901:
    /* LD BC,$0607 */
    /* 3b:6901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 3b:6904 */     gb_rrca(ctx);
    /* INC C */
    /* 3b:6905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 3b:6906 */     ctx->e = 0x18;
    /* CCF */
    /* 3b:6908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 3b:6909 */     if (!ctx->f_z) {
        ctx->pc = 0x6984;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x690b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_690b:
    /* LD B,D */
    /* 3b:690b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 3b:690c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 3b:690d */     ctx->d = ctx->b;
    /* CP A */
    /* 3b:690e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:690f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6910:
    /* RST $00 */
    /* 3b:6910 */     gb_push16(ctx, 0x6911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6911:
    /* JR -18 */
    /* 3b:6911 */     gb_tick(ctx, 12);
    ctx->pc = 0x6901; return;
loc_6983:
    /* LD (HL),B */
    /* 3b:6983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6984:
    /* ADD A,B */
    /* 3b:6984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:6985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:6986 */     /* NOP */
    /* NOP */
    /* 3b:6987 */     /* NOP */
    /* NOP */
    /* 3b:6988 */     /* NOP */
    /* NOP */
    /* 3b:6989 */     /* NOP */
    /* NOP */
    /* 3b:698a */     /* NOP */
    /* NOP */
    /* 3b:698b */     /* NOP */
    /* NOP */
    /* 3b:698c */     /* NOP */
    /* NOP */
    /* 3b:698d */     /* NOP */
    /* NOP */
    /* 3b:698e */     /* NOP */
    /* NOP */
    /* 3b:698f */     /* NOP */
    /* RST $38 */
    /* 3b:6990 */     gb_push16(ctx, 0x6991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6991:
    /* LDH ($FF00+$1f),A */
    /* 3b:6991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 3b:6993 */     gb_tick(ctx, 12);
    ctx->pc = 0x699c; return;
loc_699c:
    /* NOP */
    /* 3b:699c */     /* NOP */
    /* NOP */
    /* 3b:699d */     /* NOP */
    /* NOP */
    /* 3b:699e */     /* NOP */
    /* NOP */
    /* 3b:699f */     /* NOP */
    /* RST $38 */
    /* 3b:69a0 */     gb_push16(ctx, 0x69a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a1:
    /* NOP */
    /* 3b:69a1 */     /* NOP */
    /* RST $38 */
    /* 3b:69a2 */     gb_push16(ctx, 0x69a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a3:
    /* NOP */
    /* 3b:69a3 */     /* NOP */
    /* RST $38 */
    /* 3b:69a4 */     gb_push16(ctx, 0x69a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a5:
    /* NOP */
    /* 3b:69a5 */     /* NOP */
    /* RST $38 */
    /* 3b:69a6 */     gb_push16(ctx, 0x69a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a7:
    /* RRCA */
    /* 3b:69a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 3b:69a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 3b:69aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_69ab:
    /* LD B,B */
    /* 3b:69ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3b:69ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:69b0 */     gb_push16(ctx, 0x69b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b1:
    /* NOP */
    /* 3b:69b1 */     /* NOP */
    /* RST $38 */
    /* 3b:69b2 */     gb_push16(ctx, 0x69b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b3:
    /* NOP */
    /* 3b:69b3 */     /* NOP */
    /* RST $38 */
    /* 3b:69b4 */     gb_push16(ctx, 0x69b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b5:
    /* NOP */
    /* 3b:69b5 */     /* NOP */
    /* RST $38 */
    /* 3b:69b6 */     gb_push16(ctx, 0x69b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b7:
    /* RET NZ */
    /* 3b:69b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69b8:
    /* CCF */
    /* 3b:69b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 3b:69b9 */     if (ctx->f_c) {
        ctx->pc = 0x69c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x69bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69bb:
    /* INC B */
    /* 3b:69bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3b:69bc */     ctx->bc++;
    /* INC BC */
    /* 3b:69bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 3b:69be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 3b:69c1 */     if (!ctx->f_z) {
        ctx->pc = 0x6983;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_69c3; /* fallthrough */
loc_69c2:
    /* RET NZ */
    /* 3b:69c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69c3:
    /* LD B,B */
    /* 3b:69c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3b:69c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69c5:
    /* LD B,B */
    /* 3b:69c5 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3b:69c6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69c7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:69d0 */     gb_push16(ctx, 0x69d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69d1:
    /* RET NZ */
    /* 3b:69d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69d2:
    /* CCF */
    /* 3b:69d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 3b:69d3 */     if (!ctx->f_z) {
        ctx->pc = 0x69f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69d5:
    /* STOP */
    /* 3b:69d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 3b:69d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 3b:69da */     gb_rlca(ctx);
    /* INC B */
    /* 3b:69db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3b:69dc */     gb_rlca(ctx);
    /* INC B */
    /* 3b:69dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3b:69de */     gb_rlca(ctx);
    /* INC B */
    /* 3b:69df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3b:69e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 3b:69e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3b:69e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 3b:69e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3b:69e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 3b:69e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 3b:69e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3b:69e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3b:69ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 3b:69ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 3b:69f2 */     /* NOP */
    /* NOP */
    /* 3b:69f3 */     /* NOP */
    ctx->pc = 0x69f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_69f4:
    /* NOP */
    /* 3b:69f4 */     /* NOP */
    /* NOP */
    /* 3b:69f5 */     /* NOP */
    /* NOP */
    /* 3b:69f6 */     /* NOP */
    /* NOP */
    /* 3b:69f7 */     /* NOP */
    /* NOP */
    /* 3b:69f8 */     /* NOP */
    /* NOP */
    /* 3b:69f9 */     /* NOP */
    /* NOP */
    /* 3b:69fa */     /* NOP */
    /* NOP */
    /* 3b:69fb */     /* NOP */
    /* NOP */
    /* 3b:69fc */     /* NOP */
    /* NOP */
    /* 3b:69fd */     /* NOP */
    /* NOP */
    /* 3b:69fe */     /* NOP */
    /* NOP */
    /* 3b:69ff */     /* NOP */
    /* RST $28 */
    /* 3b:6a00 */     gb_push16(ctx, 0x6a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a01:
    /* ADD A,B */
    /* 3b:6a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 3b:6a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x6a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a04 in bank 59 */
    return;
}

/* Function at 3b:6913 */
void func_3b_6913(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68f0: goto loc_68f0;
        case 0x68f6: goto loc_68f6;
        case 0x6901: goto loc_6901;
        case 0x690b: goto loc_690b;
        case 0x6910: goto loc_6910;
        case 0x6911: goto loc_6911;
        case 0x6913: goto loc_6913;
        case 0x6983: goto loc_6983;
        case 0x6984: goto loc_6984;
        case 0x6991: goto loc_6991;
        case 0x699c: goto loc_699c;
        case 0x69a1: goto loc_69a1;
        case 0x69a3: goto loc_69a3;
        case 0x69a5: goto loc_69a5;
        case 0x69a7: goto loc_69a7;
        case 0x69ab: goto loc_69ab;
        case 0x69b1: goto loc_69b1;
        case 0x69b3: goto loc_69b3;
        case 0x69b5: goto loc_69b5;
        case 0x69b7: goto loc_69b7;
        case 0x69b8: goto loc_69b8;
        case 0x69bb: goto loc_69bb;
        case 0x69c2: goto loc_69c2;
        case 0x69c3: goto loc_69c3;
        case 0x69c5: goto loc_69c5;
        case 0x69d1: goto loc_69d1;
        case 0x69d2: goto loc_69d2;
        case 0x69d5: goto loc_69d5;
        case 0x69f4: goto loc_69f4;
        case 0x6a01: goto loc_6a01;
        default: break;
    }

loc_68f0:
    /* NOP */
    /* 3b:68f0 */     /* NOP */
    /* NOP */
    /* 3b:68f1 */     /* NOP */
    /* NOP */
    /* 3b:68f2 */     /* NOP */
    /* NOP */
    /* 3b:68f3 */     /* NOP */
    /* NOP */
    /* 3b:68f4 */     /* NOP */
    /* NOP */
    /* 3b:68f5 */     /* NOP */
    ctx->pc = 0x68f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68f6:
    /* LD BC,$0201 */
    /* 3b:68f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 3b:68f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3b:68fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3b:68fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3b:68fc */     ctx->bc++;
    /* INC BC */
    /* 3b:68fd */     ctx->bc++;
    /* NOP */
    /* 3b:68fe */     /* NOP */
    /* NOP */
    /* 3b:68ff */     /* NOP */
    /* INC BC */
    /* 3b:6900 */     ctx->bc++;
    ctx->pc = 0x6901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6901:
    /* LD BC,$0607 */
    /* 3b:6901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 3b:6904 */     gb_rrca(ctx);
    /* INC C */
    /* 3b:6905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 3b:6906 */     ctx->e = 0x18;
    /* CCF */
    /* 3b:6908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 3b:6909 */     if (!ctx->f_z) {
        ctx->pc = 0x6984;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x690b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_690b:
    /* LD B,D */
    /* 3b:690b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 3b:690c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 3b:690d */     ctx->d = ctx->b;
    /* CP A */
    /* 3b:690e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:690f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6910:
    /* RST $00 */
    /* 3b:6910 */     gb_push16(ctx, 0x6911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6911:
    /* JR -18 */
    /* 3b:6911 */     gb_tick(ctx, 12);
    ctx->pc = 0x6901; return;
loc_6913:
    /* LD BC,$059b */
    /* 3b:6913 */     ctx->bc = 0x059b;
    /* CP A */
    /* 3b:6916 */     gb_cp8(ctx, ctx->a);
    /* LD (BC),A */
    /* 3b:6917 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,(HL) */
    /* 3b:6918 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD E,$ea */
    /* 3b:6919 */     ctx->e = 0xea;
    /* JR -45 */
    /* 3b:691b */     gb_tick(ctx, 12);
    ctx->pc = 0x68f0; return;
loc_6983:
    /* LD (HL),B */
    /* 3b:6983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6984:
    /* ADD A,B */
    /* 3b:6984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:6985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:6986 */     /* NOP */
    /* NOP */
    /* 3b:6987 */     /* NOP */
    /* NOP */
    /* 3b:6988 */     /* NOP */
    /* NOP */
    /* 3b:6989 */     /* NOP */
    /* NOP */
    /* 3b:698a */     /* NOP */
    /* NOP */
    /* 3b:698b */     /* NOP */
    /* NOP */
    /* 3b:698c */     /* NOP */
    /* NOP */
    /* 3b:698d */     /* NOP */
    /* NOP */
    /* 3b:698e */     /* NOP */
    /* NOP */
    /* 3b:698f */     /* NOP */
    /* RST $38 */
    /* 3b:6990 */     gb_push16(ctx, 0x6991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6991:
    /* LDH ($FF00+$1f),A */
    /* 3b:6991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 3b:6993 */     gb_tick(ctx, 12);
    ctx->pc = 0x699c; return;
loc_699c:
    /* NOP */
    /* 3b:699c */     /* NOP */
    /* NOP */
    /* 3b:699d */     /* NOP */
    /* NOP */
    /* 3b:699e */     /* NOP */
    /* NOP */
    /* 3b:699f */     /* NOP */
    /* RST $38 */
    /* 3b:69a0 */     gb_push16(ctx, 0x69a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a1:
    /* NOP */
    /* 3b:69a1 */     /* NOP */
    /* RST $38 */
    /* 3b:69a2 */     gb_push16(ctx, 0x69a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a3:
    /* NOP */
    /* 3b:69a3 */     /* NOP */
    /* RST $38 */
    /* 3b:69a4 */     gb_push16(ctx, 0x69a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a5:
    /* NOP */
    /* 3b:69a5 */     /* NOP */
    /* RST $38 */
    /* 3b:69a6 */     gb_push16(ctx, 0x69a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a7:
    /* RRCA */
    /* 3b:69a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 3b:69a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 3b:69aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_69ab:
    /* LD B,B */
    /* 3b:69ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3b:69ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:69b0 */     gb_push16(ctx, 0x69b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b1:
    /* NOP */
    /* 3b:69b1 */     /* NOP */
    /* RST $38 */
    /* 3b:69b2 */     gb_push16(ctx, 0x69b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b3:
    /* NOP */
    /* 3b:69b3 */     /* NOP */
    /* RST $38 */
    /* 3b:69b4 */     gb_push16(ctx, 0x69b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b5:
    /* NOP */
    /* 3b:69b5 */     /* NOP */
    /* RST $38 */
    /* 3b:69b6 */     gb_push16(ctx, 0x69b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b7:
    /* RET NZ */
    /* 3b:69b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69b8:
    /* CCF */
    /* 3b:69b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 3b:69b9 */     if (ctx->f_c) {
        ctx->pc = 0x69c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x69bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69bb:
    /* INC B */
    /* 3b:69bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3b:69bc */     ctx->bc++;
    /* INC BC */
    /* 3b:69bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 3b:69be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 3b:69c1 */     if (!ctx->f_z) {
        ctx->pc = 0x6983;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_69c3; /* fallthrough */
loc_69c2:
    /* RET NZ */
    /* 3b:69c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69c3:
    /* LD B,B */
    /* 3b:69c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3b:69c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69c5:
    /* LD B,B */
    /* 3b:69c5 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3b:69c6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69c7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:69cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:69d0 */     gb_push16(ctx, 0x69d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69d1:
    /* RET NZ */
    /* 3b:69d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69d2:
    /* CCF */
    /* 3b:69d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 3b:69d3 */     if (!ctx->f_z) {
        ctx->pc = 0x69f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69d5:
    /* STOP */
    /* 3b:69d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 3b:69d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 3b:69da */     gb_rlca(ctx);
    /* INC B */
    /* 3b:69db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3b:69dc */     gb_rlca(ctx);
    /* INC B */
    /* 3b:69dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3b:69de */     gb_rlca(ctx);
    /* INC B */
    /* 3b:69df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 3b:69e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 3b:69e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3b:69e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 3b:69e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3b:69e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 3b:69e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 3b:69e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3b:69e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 3b:69ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 3b:69ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 3b:69f2 */     /* NOP */
    /* NOP */
    /* 3b:69f3 */     /* NOP */
    ctx->pc = 0x69f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_69f4:
    /* NOP */
    /* 3b:69f4 */     /* NOP */
    /* NOP */
    /* 3b:69f5 */     /* NOP */
    /* NOP */
    /* 3b:69f6 */     /* NOP */
    /* NOP */
    /* 3b:69f7 */     /* NOP */
    /* NOP */
    /* 3b:69f8 */     /* NOP */
    /* NOP */
    /* 3b:69f9 */     /* NOP */
    /* NOP */
    /* 3b:69fa */     /* NOP */
    /* NOP */
    /* 3b:69fb */     /* NOP */
    /* NOP */
    /* 3b:69fc */     /* NOP */
    /* NOP */
    /* 3b:69fd */     /* NOP */
    /* NOP */
    /* 3b:69fe */     /* NOP */
    /* NOP */
    /* 3b:69ff */     /* NOP */
    /* RST $28 */
    /* 3b:6a00 */     gb_push16(ctx, 0x6a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a01:
    /* ADD A,B */
    /* 3b:6a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 3b:6a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x6a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a04 in bank 59 */
    return;
}

/* Function at 3b:6b66 */
void func_3b_6b66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b66: goto loc_6b66;
        case 0x6b6a: goto loc_6b6a;
        case 0x6b6c: goto loc_6b6c;
        case 0x6b6e: goto loc_6b6e;
        case 0x6b80: goto loc_6b80;
        default: break;
    }

loc_6b66:
    /* LDH ($FF00+$ff),A */
    /* 3b:6b66 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 3b:6b68 */     /* NOP */
    /* RST $38 */
    /* 3b:6b69 */     gb_push16(ctx, 0x6b6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b6a:
    /* INC B */
    /* 3b:6b6a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:6b6b */     gb_push16(ctx, 0x6b6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b6c:
    /* NOP */
    /* 3b:6b6c */     /* NOP */
    /* RST $38 */
    /* 3b:6b6d */     gb_push16(ctx, 0x6b6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b6e:
    /* LD B,$ff */
    /* 3b:6b6e */     ctx->b = 0xff;
    /* LD BC,$0301 */
    /* 3b:6b70 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 3b:6b73 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 3b:6b74 */     gb_rlca(ctx);
    /* INC B */
    /* 3b:6b75 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 3b:6b76 */     ctx->bc--;
    /* INC C */
    /* 3b:6b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 3b:6b78 */     gb_rra(ctx);
    /* STOP */
    /* 3b:6b79 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 3b:6b7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:6b7b */     ctx->hl--;
    /* LD L,E */
    /* 3b:6b7c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 3b:6b7d */     ctx->d = ctx->b;
    /* LD A,A */
    /* 3b:6b7e */     ctx->a = ctx->a;
    /* RET NZ */
    /* 3b:6b7f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b80;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_6b80:
    /* ADD A,$19 */
    /* 3b:6b80 */     gb_add8(ctx, 0x19);
    /* SBC A,$01 */
    /* 3b:6b82 */     gb_sbc8(ctx, 0x01);
    /* CP E */
    /* 3b:6b84 */     gb_cp8(ctx, ctx->e);
    /* INC B */
    /* 3b:6b85 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP L */
    /* 3b:6b86 */     gb_cp8(ctx, ctx->l);
    /* INC BC */
    /* 3b:6b87 */     ctx->bc++;
    /* JP HL */
    /* 3b:6b88 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 3b:6c00 */
void func_3b_6c00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c00: goto loc_6c00;
        case 0x6c03: goto loc_6c03;
        default: break;
    }

loc_6c00:
    /* LD A,A */
    /* 3b:6c00 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 3b:6c01 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3b:6c02 */     gb_push16(ctx, 0x6c03);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c03:
    /* ADD A,B */
    /* 3b:6c03 */     gb_add8(ctx, ctx->b);
    /* JP $cf8d */
    /* 3b:6c04 */     gb_tick(ctx, 16);
    ctx->pc = 0xcf8d; return;
}

/* Function at 3b:6e2c */
void func_3b_6e2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e2c: goto loc_6e2c;
        case 0x6e34: goto loc_6e34;
        case 0x6e38: goto loc_6e38;
        case 0x6e3c: goto loc_6e3c;
        default: break;
    }

loc_6e2c:
    /* SBC A,(HL) */
    /* 3b:6e2c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 3b:6e2d */     /* NOP */
    /* LD (HL),E */
    /* 3b:6e2e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* DEC C */
    /* 3b:6e2f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,A */
    /* 3b:6e30 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3b:6e31 */     gb_add8(ctx, ctx->b);
    /* SCF */
    /* 3b:6e32 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET NZ */
    /* 3b:6e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e34;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e34:
    /* LD SP,$0fc2 */
    /* 3b:6e34 */     ctx->sp = 0x0fc2;
    /* RET NC */
    /* 3b:6e37 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6e38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e38:
    /* LD D,A */
    /* 3b:6e38 */     ctx->d = ctx->a;
    /* ADC A,C */
    /* 3b:6e39 */     gb_adc8(ctx, ctx->c);
    /* CCF */
    /* 3b:6e3a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 3b:6e3b */     gb_push16(ctx, 0x6e3c);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3c:
    /* LD (HL),D */
    /* 3b:6e3c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD L,L */
    /* 3b:6e3d */     ctx->l = ctx->l;
    /* JP $a4fc */
    /* 3b:6e3e */     gb_tick(ctx, 16);
    ctx->pc = 0xa4fc; return;
}

/* Function at 3b:6e43 */
void func_3b_6e43(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e43: goto loc_6e43;
        case 0x6e4c: goto loc_6e4c;
        case 0x6e4e: goto loc_6e4e;
        case 0x6e52: goto loc_6e52;
        case 0x6e54: goto loc_6e54;
        case 0x6e55: goto loc_6e55;
        case 0x6e57: goto loc_6e57;
        case 0x6e58: goto loc_6e58;
        case 0x6e5b: goto loc_6e5b;
        case 0x6e5c: goto loc_6e5c;
        case 0x6e5e: goto loc_6e5e;
        case 0x6e60: goto loc_6e60;
        case 0x6e62: goto loc_6e62;
        case 0x6e64: goto loc_6e64;
        case 0x6e65: goto loc_6e65;
        case 0x6e66: goto loc_6e66;
        case 0x6e67: goto loc_6e67;
        case 0x6e68: goto loc_6e68;
        default: break;
    }

loc_6e43:
    /* DEC DE */
    /* 3b:6e43 */     ctx->de--;
    /* OR B */
    /* 3b:6e44 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 3b:6e45 */     ctx->c = ctx->a;
    /* HALT */
    /* 3b:6e46 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6e47;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6e47;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* XOR A */
    /* 3b:6e47 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 3b:6e48 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* NOP */
    /* 3b:6e4a */     /* NOP */
    /* RST $38 */
    /* 3b:6e4b */     gb_push16(ctx, 0x6e4c);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4c:
    /* NOP */
    /* 3b:6e4c */     /* NOP */
    /* RST $38 */
    /* 3b:6e4d */     gb_push16(ctx, 0x6e4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4e:
    /* SUB D */
    /* 3b:6e4e */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 3b:6e4f */     ctx->l = ctx->l;
    /* LD B,B */
    /* 3b:6e50 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3b:6e51 */     gb_push16(ctx, 0x6e52);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e52:
    /* LD D,B */
    /* 3b:6e52 */     ctx->d = ctx->b;
    /* RST $38 */
    /* 3b:6e53 */     gb_push16(ctx, 0x6e54);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e54:
    /* RST $38 */
    /* 3b:6e54 */     gb_push16(ctx, 0x6e55);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e55:
    /* CP A */
    /* 3b:6e55 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 3b:6e56 */     gb_push16(ctx, 0x6e57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e57:
    /* RST $38 */
    /* 3b:6e57 */     gb_push16(ctx, 0x6e58);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e58:
    /* SBC A,A */
    /* 3b:6e58 */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 3b:6e59 */     ctx->a = ctx->a;
    /* JR -1 */
    /* 3b:6e5a */     gb_tick(ctx, 12);
    ctx->pc = 0x6e5b; return;
loc_6e5b:
    /* RST $38 */
    /* 3b:6e5b */     gb_push16(ctx, 0x6e5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e5c:
    /* NOP */
    /* 3b:6e5c */     /* NOP */
    /* RST $38 */
    /* 3b:6e5d */     gb_push16(ctx, 0x6e5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e5e:
    /* NOP */
    /* 3b:6e5e */     /* NOP */
    /* RST $38 */
    /* 3b:6e5f */     gb_push16(ctx, 0x6e60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e60:
    /* LD (HL-),A */
    /* 3b:6e60 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:6e60 */     ctx->hl--;
    /* RST $38 */
    /* 3b:6e61 */     gb_push16(ctx, 0x6e62);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e62:
    /* LD C,(HL) */
    /* 3b:6e62 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3b:6e63 */     gb_push16(ctx, 0x6e64);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e64:
    /* RST $28 */
    /* 3b:6e64 */     gb_push16(ctx, 0x6e65);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e65:
    /* RST $38 */
    /* 3b:6e65 */     gb_push16(ctx, 0x6e66);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e66:
    /* RST $38 */
    /* 3b:6e66 */     gb_push16(ctx, 0x6e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e67:
    /* RST $38 */
    /* 3b:6e67 */     gb_push16(ctx, 0x6e68);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e68:
    goto loc_6e68; /* fallthrough */
}

/* Function at 3b:6f2b */
void func_3b_6f2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f02: goto loc_6f02;
        case 0x6f03: goto loc_6f03;
        case 0x6f05: goto loc_6f05;
        case 0x6f0c: goto loc_6f0c;
        case 0x6f11: goto loc_6f11;
        case 0x6f12: goto loc_6f12;
        case 0x6f13: goto loc_6f13;
        case 0x6f19: goto loc_6f19;
        case 0x6f20: goto loc_6f20;
        case 0x6f21: goto loc_6f21;
        case 0x6f25: goto loc_6f25;
        case 0x6f2b: goto loc_6f2b;
        case 0x6f2d: goto loc_6f2d;
        case 0x6f31: goto loc_6f31;
        default: break;
    }

loc_6f02:
    /* RST $38 */
    /* 3b:6f02 */     gb_push16(ctx, 0x6f03);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f03:
    /* LD (HL),D */
    /* 3b:6f03 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $28 */
    /* 3b:6f04 */     gb_push16(ctx, 0x6f05);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f05:
    /* LD L,H */
    /* 3b:6f05 */     ctx->l = ctx->h;
    /* CP $f4 */
    /* 3b:6f06 */     gb_cp8(ctx, 0xf4);
    /* LD SP,HL */
    /* 3b:6f08 */     ctx->sp = ctx->hl;
    /* LDH ($FF00+$7b),A */
    /* 3b:6f09 */     gb_write8(ctx, 0xff7b, ctx->a);
    /* RET NZ */
    /* 3b:6f0b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f0c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6f0c:
    /* LD A,C */
    /* 3b:6f0c */     ctx->a = ctx->c;
    /* ADD A,$1d */
    /* 3b:6f0d */     gb_add8(ctx, 0x1d);
    /* LDH (C),A */
    /* 3b:6f0f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $38 */
    /* 3b:6f10 */     gb_push16(ctx, 0x6f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f11:
    /* RET NZ */
    /* 3b:6f11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f12:
    /* RST $18 */
    /* 3b:6f12 */     gb_push16(ctx, 0x6f13);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f13:
    /* RRCA */
    /* 3b:6f13 */     gb_rrca(ctx);
    /* SBC A,E */
    /* 3b:6f14 */     gb_sbc8(ctx, ctx->e);
    /* DEC BC */
    /* 3b:6f15 */     ctx->bc--;
    /* DEC SP */
    /* 3b:6f16 */     ctx->sp--;
    /* DEC BC */
    /* 3b:6f17 */     ctx->bc--;
    /* RST $38 */
    /* 3b:6f18 */     gb_push16(ctx, 0x6f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f19:
    /* RLCA */
    /* 3b:6f19 */     gb_rlca(ctx);
    /* LD E,A */
    /* 3b:6f1a */     ctx->e = ctx->a;
    /* AND (HL) */
    /* 3b:6f1b */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* CCF */
    /* 3b:6f1c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,SP+-1 */
    /* 3b:6f1d */     gb_ld_hl_sp_n(ctx, -1);
    /* RET NZ */
    /* 3b:6f1f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6f20:
    /* RST $18 */
    /* 3b:6f20 */     gb_push16(ctx, 0x6f21);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f21:
    /* DAA */
    /* 3b:6f21 */     gb_daa(ctx);
    /* JP C,$f92d */
    /* 3b:6f22 */     if (ctx->f_c) {
        ctx->pc = 0xf92d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f25;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f25:
    /* LD (HL),$fd */
    /* 3b:6f25 */     gb_write8(ctx, ctx->hl, 0xfd);
    /* LDH (C),A */
    /* 3b:6f27 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x6f28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f28 in bank 59 */
    return;
loc_6f2b:
    /* LD (BC),A */
    /* 3b:6f2b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $28 */
    /* 3b:6f2c */     gb_push16(ctx, 0x6f2d);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f2d:
    /* STOP */
    /* 3b:6f2d */     gb_stop(ctx);
    /* LD D,H */
    /* 3b:6f2f */     ctx->d = ctx->h;
    /* RST $20 */
    /* 3b:6f30 */     gb_push16(ctx, 0x6f31);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f31:
    /* JR -49 */
    /* 3b:6f31 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f02; return;
}

/* Function at 3b:7015 */
void func_3b_7015(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7015: goto loc_7015;
        case 0x7016: goto loc_7016;
        case 0x701d: goto loc_701d;
        case 0x701f: goto loc_701f;
        case 0x703c: goto loc_703c;
        default: break;
    }

loc_7015:
    /* RET NZ */
    /* 3b:7015 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7016;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7016:
    /* LD A,A */
    /* 3b:7016 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 3b:7017 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 3b:7018 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 3b:7019 */     ctx->h = ctx->b;
    /* CCF */
    /* 3b:701a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NC,31 */
    /* 3b:701b */     if (!ctx->f_c) {
        ctx->pc = 0x703c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x701d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_701d:
    /* STOP */
    /* 3b:701d */     gb_stop(ctx);
loc_701f:
    /* JR -2 */
    /* 3b:701f */     gb_tick(ctx, 12);
    ctx->pc = 0x701f; return;
loc_703c:
    /* warning: fallthrough to unanalyzed code at 0x7021 in bank 59 */
    return;
}

/* Function at 3b:704b */
void func_3b_704b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x704b: goto loc_704b;
        case 0x7050: goto loc_7050;
        case 0x7055: goto loc_7055;
        case 0x7056: goto loc_7056;
        case 0x7057: goto loc_7057;
        case 0x705a: goto loc_705a;
        case 0x705b: goto loc_705b;
        case 0x705f: goto loc_705f;
        default: break;
    }

loc_704b:
    /* LD DE,$01fc */
    /* 3b:704b */     ctx->de = 0x01fc;
    /* NOP */
    /* 3b:704e */     /* NOP */
    /* RST $38 */
    /* 3b:704f */     gb_push16(ctx, 0x7050);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7050:
    /* CP $40 */
    /* 3b:7050 */     gb_cp8(ctx, 0x40);
    /* CP $20 */
    /* 3b:7052 */     gb_cp8(ctx, 0x20);
    /* RST $38 */
    /* 3b:7054 */     gb_push16(ctx, 0x7055);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7055:
    /* JR NZ,-1 */
    /* 3b:7055 */     if (!ctx->f_z) {
        ctx->pc = 0x7056;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7057;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7057; /* fallthrough */
loc_7056:
    /* RST $38 */
    /* 3b:7056 */     gb_push16(ctx, 0x7057);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7057:
    /* STOP */
    /* 3b:7057 */     gb_stop(ctx);
    /* JR -1 */
    /* 3b:7059 */     gb_tick(ctx, 12);
    ctx->pc = 0x705a; return;
loc_705a:
    /* RST $38 */
    /* 3b:705a */     gb_push16(ctx, 0x705b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705b:
    /* LD ($08ff),SP */
    /* 3b:705b */     gb_write16(ctx, 0x08ff, ctx->sp);
    /* RST $38 */
    /* 3b:705e */     gb_push16(ctx, 0x705f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705f:
    /* INC B */
    /* 3b:705f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 3b:7060 */     gb_rlca(ctx);
    /* NOP */
    /* 3b:7061 */     /* NOP */
    /* RLCA */
    /* 3b:7062 */     gb_rlca(ctx);
    /* NOP */
    /* 3b:7063 */     /* NOP */
    /* RLCA */
    /* 3b:7064 */     gb_rlca(ctx);
    /* NOP */
    /* 3b:7065 */     /* NOP */
    /* INC BC */
    /* 3b:7066 */     ctx->bc++;
    /* NOP */
    /* 3b:7067 */     /* NOP */
    /* INC BC */
    /* 3b:7068 */     ctx->bc++;
    /* NOP */
    /* 3b:7069 */     /* NOP */
    /* ADD A,E */
    /* 3b:706a */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 3b:706b */     /* NOP */
    /* ADD A,E */
    /* 3b:706c */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 3b:706d */     /* NOP */
    /* ADD A,E */
    /* 3b:706e */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 3b:706f */     /* NOP */
    /* LD HL,SP+15 */
    /* 3b:7070 */     gb_ld_hl_sp_n(ctx, 15);
    /* LD HL,SP+15 */
    /* 3b:7072 */     gb_ld_hl_sp_n(ctx, 15);
    ctx->pc = 0x7074;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7074 in bank 59 */
    return;
}

/* Function at 3b:7294 */
void func_3b_7294(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7294: goto loc_7294;
        case 0x72a2: goto loc_72a2;
        case 0x72a3: goto loc_72a3;
        case 0x72a4: goto loc_72a4;
        case 0x72a5: goto loc_72a5;
        case 0x72a6: goto loc_72a6;
        case 0x72b9: goto loc_72b9;
        default: break;
    }

loc_7294:
    /* LDH A,(C) */
    /* 3b:7294 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD E,$f3 */
    /* 3b:7295 */     ctx->e = 0xf3;
    /* LD E,$f3 */
    /* 3b:7297 */     ctx->e = 0xf3;
    /* RRA */
    /* 3b:7299 */     gb_rra(ctx);
    /* CP $0c */
    /* 3b:729a */     gb_cp8(ctx, 0x0c);
    /* EI */
    /* 3b:729c */     ctx->ime_pending = 1;
    /* RRCA */
    /* 3b:729d */     gb_rrca(ctx);
    /* LD HL,SP+15 */
    /* 3b:729e */     gb_ld_hl_sp_n(ctx, 15);
    /* NOP */
    /* 3b:72a0 */     /* NOP */
    /* RST $38 */
    /* 3b:72a1 */     gb_push16(ctx, 0x72a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a2:
    /* JR NC,-1 */
    /* 3b:72a2 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72a4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72a4; /* fallthrough */
loc_72a3:
    /* RST $38 */
    /* 3b:72a3 */     gb_push16(ctx, 0x72a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a4:
    /* RET NC */
    /* 3b:72a4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x72a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72a5:
    /* RST $18 */
    /* 3b:72a5 */     gb_push16(ctx, 0x72a6);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a6:
    /* LD D,B */
    /* 3b:72a6 */     ctx->d = ctx->b;
    /* RRA */
    /* 3b:72a7 */     gb_rra(ctx);
    /* JR 15 */
    /* 3b:72a8 */     gb_tick(ctx, 12);
    ctx->pc = 0x72b9; return;
loc_72b9:
    /* LDH ($FF00+$3f),A */
    /* 3b:72b9 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$3f),A */
    /* 3b:72bb */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$3f),A */
    /* 3b:72bd */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 3b:72bf */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RRCA */
    /* 3b:72c1 */     gb_rrca(ctx);
    /* LD HL,SP+15 */
    /* 3b:72c2 */     gb_ld_hl_sp_n(ctx, 15);
    /* LD HL,SP+15 */
    /* 3b:72c4 */     gb_ld_hl_sp_n(ctx, 15);
    /* LDH A,($FF00+$1f) */
    /* 3b:72c6 */     ctx->a = gb_read8(ctx, 0xff1f);
    /* LDH A,($FF00+$1f) */
    /* 3b:72c8 */     ctx->a = gb_read8(ctx, 0xff1f);
    /* LDH A,($FF00+$1f) */
    /* 3b:72ca */     ctx->a = gb_read8(ctx, 0xff1f);
    /* LDH A,($FF00+$1f) */
    /* 3b:72cc */     ctx->a = gb_read8(ctx, 0xff1f);
    /* LDH A,($FF00+$1f) */
    /* 3b:72ce */     ctx->a = gb_read8(ctx, 0xff1f);
    /* INC BC */
    /* 3b:72d0 */     ctx->bc++;
    /* CP $07 */
    /* 3b:72d1 */     gb_cp8(ctx, 0x07);
    ctx->pc = 0x72d3;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72d3 in bank 59 */
    return;
}

/* Function at 3b:73cf */
void func_3b_73cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73cf: goto loc_73cf;
        case 0x73d1: goto loc_73d1;
        default: break;
    }

loc_73cf:
    /* RRCA */
    /* 3b:73cf */     gb_rrca(ctx);
    /* RRA */
    /* 3b:73d0 */     gb_rra(ctx);
    ctx->pc = 0x73d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73d1:
    /* LDH A,($FF00+$1e) */
    /* 3b:73d1 */     ctx->a = gb_read8(ctx, 0xff1e);
    /* POP AF */
    /* 3b:73d3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC E */
    /* 3b:73d4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DI */
    /* 3b:73d5 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC E */
    /* 3b:73d6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DI */
    /* 3b:73d7 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -9 */
    /* 3b:73d8 */     gb_tick(ctx, 12);
    ctx->pc = 0x73d1; return;
}

/* Function at 3b:7479 */
void func_3b_7479(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7479: goto loc_7479;
        case 0x7481: goto loc_7481;
        case 0x7485: goto loc_7485;
        case 0x7487: goto loc_7487;
        case 0x7489: goto loc_7489;
        case 0x748b: goto loc_748b;
        case 0x749f: goto loc_749f;
        default: break;
    }

loc_7479:
    /* LD (HL+),A */
    /* 3b:7479 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:7479 */     ctx->hl++;
    /* POP HL */
    /* 3b:747a */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$20e0 */
    /* 3b:747b */     ctx->hl = 0x20e0;
    /* LDH ($FF00+$20),A */
    /* 3b:747e */     gb_write8(ctx, 0xff20, ctx->a);
    /* RST $38 */
    /* 3b:7480 */     gb_push16(ctx, 0x7481);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7481:
    /* INC B */
    /* 3b:7481 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP $09 */
    /* 3b:7482 */     gb_cp8(ctx, 0x09);
    /* RST $38 */
    /* 3b:7484 */     gb_push16(ctx, 0x7485);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7485:
    /* INC DE */
    /* 3b:7485 */     ctx->de++;
    /* RST $38 */
    /* 3b:7486 */     gb_push16(ctx, 0x7487);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7487:
    /* INC E */
    /* 3b:7487 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 3b:7488 */     gb_push16(ctx, 0x7489);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7489:
    /* LD H,H */
    /* 3b:7489 */     ctx->h = ctx->h;
    /* RST $08 */
    /* 3b:748a */     gb_push16(ctx, 0x748b);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748b:
    /* ADD A,H */
    /* 3b:748b */     gb_add8(ctx, ctx->h);
    /* INC E */
    /* 3b:748c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC BC */
    /* 3b:748d */     ctx->bc--;
    /* JR 15 */
    /* 3b:748e */     gb_tick(ctx, 12);
    ctx->pc = 0x749f; return;
loc_749f:
    /* warning: fallthrough to unanalyzed code at 0x7490 in bank 59 */
    return;
}

/* Function at 3b:74a3 */
void func_3b_74a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74a3: goto loc_74a3;
        case 0x74a7: goto loc_74a7;
        case 0x74a8: goto loc_74a8;
        case 0x74b1: goto loc_74b1;
        case 0x74b2: goto loc_74b2;
        case 0x74b8: goto loc_74b8;
        case 0x74d0: goto loc_74d0;
        case 0x74d1: goto loc_74d1;
        case 0x74d2: goto loc_74d2;
        case 0x74d4: goto loc_74d4;
        case 0x74d6: goto loc_74d6;
        case 0x74d8: goto loc_74d8;
        default: break;
    }

loc_74a3:
    /* INC BC */
    /* 3b:74a3 */     ctx->bc++;
    /* CALL Z,$0ffc */
    /* 3b:74a4 */     if (ctx->f_z) {
        gb_push16(ctx, 0x74a7);
        ctx->pc = 0xffc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74a7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_74a7:
    /* RST $38 */
    /* 3b:74a7 */     gb_push16(ctx, 0x74a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74a8:
    /* ADD A,B */
    /* 3b:74a8 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:74a9 */     ctx->a = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 3b:74aa */     gb_write8(ctx, 0xff1f, ctx->a);
    /* ADD HL,SP */
    /* 3b:74ac */     gb_add16(ctx, ctx->sp);
    /* POP BC */
    /* 3b:74ad */     ctx->bc = gb_pop16(ctx);
    /* AND $06 */
    /* 3b:74ae */     gb_and8(ctx, 0x06);
    /* RET NZ */
    /* 3b:74b0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74b1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_74b1:
    /* RET NZ */
    /* 3b:74b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74b2:
    /* INC B */
    /* 3b:74b2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3b:74b3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 3b:74b4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 3b:74b5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR C,24 */
    /* 3b:74b6 */     if (ctx->f_c) {
        ctx->pc = 0x74d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74b8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_74b8:
    /* LDH ($FF00+$e0),A */
    /* 3b:74b8 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JP $86c3 */
    /* 3b:74ba */     gb_tick(ctx, 16);
    ctx->pc = 0x86c3; return;
loc_74d0:
    /* JR NZ,-1 */
    /* 3b:74d0 */     if (!ctx->f_z) {
        ctx->pc = 0x74d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_74d2; /* fallthrough */
loc_74d1:
    /* RST $38 */
    /* 3b:74d1 */     gb_push16(ctx, 0x74d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74d2:
    /* LD B,C */
    /* 3b:74d2 */     ctx->b = ctx->c;
    /* RST $38 */
    /* 3b:74d3 */     gb_push16(ctx, 0x74d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74d4:
    /* LD B,C */
    /* 3b:74d4 */     ctx->b = ctx->c;
    /* RST $38 */
    /* 3b:74d5 */     gb_push16(ctx, 0x74d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74d6:
    /* LD B,C */
    /* 3b:74d6 */     ctx->b = ctx->c;
    /* RST $38 */
    /* 3b:74d7 */     gb_push16(ctx, 0x74d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74d8:
    /* JP $83fe */
    /* 3b:74d8 */     gb_tick(ctx, 16);
    ctx->pc = 0x83fe; return;
}

/* Function at 3b:74e4 */
void func_3b_74e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e4: goto loc_74e4;
        case 0x74e5: goto loc_74e5;
        case 0x74e7: goto loc_74e7;
        case 0x74eb: goto loc_74eb;
        case 0x74ef: goto loc_74ef;
        case 0x74f0: goto loc_74f0;
        case 0x74f1: goto loc_74f1;
        default: break;
    }

loc_74e4:
    /* RST $20 */
    /* 3b:74e4 */     gb_push16(ctx, 0x74e5);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74e5:
    /* NOP */
    /* 3b:74e5 */     /* NOP */
    /* RST $38 */
    /* 3b:74e6 */     gb_push16(ctx, 0x74e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74e7:
    /* LD BC,$03ff */
    /* 3b:74e7 */     ctx->bc = 0x03ff;
    /* RST $38 */
    /* 3b:74ea */     gb_push16(ctx, 0x74eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74eb:
    /* LD B,$ff */
    /* 3b:74eb */     ctx->b = 0xff;
    /* INC C */
    /* 3b:74ed */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 3b:74ee */     gb_push16(ctx, 0x74ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74ef:
    /* JR -1 */
    /* 3b:74ef */     gb_tick(ctx, 12);
    ctx->pc = 0x74f0; return;
loc_74f0:
    /* RST $38 */
    /* 3b:74f0 */     gb_push16(ctx, 0x74f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74f1:
    /* LD HL,$41ff */
    /* 3b:74f1 */     ctx->hl = 0x41ff;
    /* CP $82 */
    /* 3b:74f4 */     gb_cp8(ctx, 0x82);
    /* CP $02 */
    /* 3b:74f6 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x74f8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74f8 in bank 59 */
    return;
}

/* Function at 3b:75be */
void func_3b_75be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75be: goto loc_75be;
        case 0x75c2: goto loc_75c2;
        case 0x75c4: goto loc_75c4;
        case 0x75c6: goto loc_75c6;
        case 0x75c8: goto loc_75c8;
        case 0x75ca: goto loc_75ca;
        case 0x75cc: goto loc_75cc;
        case 0x75ce: goto loc_75ce;
        case 0x75d0: goto loc_75d0;
        default: break;
    }

loc_75be:
    /* LDH ($FF00+$7f),A */
    /* 3b:75be */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD HL,BC */
    /* 3b:75c0 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 3b:75c1 */     gb_push16(ctx, 0x75c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75c2:
    /* DEC BC */
    /* 3b:75c2 */     ctx->bc--;
    /* RST $38 */
    /* 3b:75c3 */     gb_push16(ctx, 0x75c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75c4:
    /* LD A,(BC) */
    /* 3b:75c4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RST $38 */
    /* 3b:75c5 */     gb_push16(ctx, 0x75c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75c6:
    /* LD A,(BC) */
    /* 3b:75c6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RST $38 */
    /* 3b:75c7 */     gb_push16(ctx, 0x75c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75c8:
    /* INC B */
    /* 3b:75c8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:75c9 */     gb_push16(ctx, 0x75ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75ca:
    /* INC B */
    /* 3b:75ca */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:75cb */     gb_push16(ctx, 0x75cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75cc:
    /* INC B */
    /* 3b:75cc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:75cd */     gb_push16(ctx, 0x75ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75ce:
    /* INC B */
    /* 3b:75ce */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:75cf */     gb_push16(ctx, 0x75d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75d0:
    /* ADC A,A */
    /* 3b:75d0 */     gb_adc8(ctx, ctx->a);
    /* LD HL,SP+31 */
    /* 3b:75d1 */     gb_ld_hl_sp_n(ctx, 31);
    /* LDH A,($FF00+$1f) */
    /* 3b:75d3 */     ctx->a = gb_read8(ctx, 0xff1f);
    /* LDH A,($FF00+$3f) */
    /* 3b:75d5 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* LDH ($FF00+$3f),A */
    /* 3b:75d7 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* POP HL */
    /* 3b:75d9 */     ctx->hl = gb_pop16(ctx);
    /* LD A,A */
    /* 3b:75da */     ctx->a = ctx->a;
    /* JP $c67f */
    /* 3b:75db */     gb_tick(ctx, 16);
    ctx->pc = 0xc67f; return;
}

/* Function at 3b:7634 */
void func_3b_7634(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7634: goto loc_7634;
        case 0x7635: goto loc_7635;
        case 0x7637: goto loc_7637;
        case 0x7639: goto loc_7639;
        case 0x763b: goto loc_763b;
        case 0x7641: goto loc_7641;
        case 0x7643: goto loc_7643;
        case 0x7645: goto loc_7645;
        case 0x7646: goto loc_7646;
        case 0x7647: goto loc_7647;
        case 0x764d: goto loc_764d;
        case 0x764f: goto loc_764f;
        case 0x7651: goto loc_7651;
        case 0x7653: goto loc_7653;
        case 0x7655: goto loc_7655;
        case 0x7657: goto loc_7657;
        case 0x7658: goto loc_7658;
        case 0x7663: goto loc_7663;
        case 0x7665: goto loc_7665;
        case 0x7667: goto loc_7667;
        default: break;
    }

loc_7634:
    /* RST $08 */
    /* 3b:7634 */     gb_push16(ctx, 0x7635);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7635:
    /* NOP */
    /* 3b:7635 */     /* NOP */
    /* RST $28 */
    /* 3b:7636 */     gb_push16(ctx, 0x7637);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7637:
    /* NOP */
    /* 3b:7637 */     /* NOP */
    /* RST $38 */
    /* 3b:7638 */     gb_push16(ctx, 0x7639);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7639:
    /* ADD A,B */
    /* 3b:7639 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:763a */     gb_push16(ctx, 0x763b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_763b:
    /* ADD A,B */
    /* 3b:763b */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:763c */     ctx->a = ctx->a;
    /* LD B,B */
    /* 3b:763d */     ctx->b = ctx->b;
    /* LD A,A */
    /* 3b:763e */     ctx->a = ctx->a;
    /* LD B,B */
    /* 3b:763f */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3b:7640 */     gb_push16(ctx, 0x7641);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7641:
    /* LD B,B */
    /* 3b:7641 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3b:7642 */     gb_push16(ctx, 0x7643);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7643:
    /* LD B,B */
    /* 3b:7643 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 3b:7644 */     gb_push16(ctx, 0x7645);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7645:
    /* JR NZ,-1 */
    /* 3b:7645 */     if (!ctx->f_z) {
        ctx->pc = 0x7646;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7647;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7647; /* fallthrough */
loc_7646:
    /* RST $38 */
    /* 3b:7646 */     gb_push16(ctx, 0x7647);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7647:
    /* STOP */
    /* 3b:7647 */     gb_stop(ctx);
    /* LD ($09ff),SP */
    /* 3b:7649 */     gb_write16(ctx, 0x09ff, ctx->sp);
    /* RST $38 */
    /* 3b:764c */     gb_push16(ctx, 0x764d);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764d:
    /* DEC B */
    /* 3b:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:764e */     gb_push16(ctx, 0x764f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764f:
    /* INC BC */
    /* 3b:764f */     ctx->bc++;
    /* RST $38 */
    /* 3b:7650 */     gb_push16(ctx, 0x7651);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7651:
    /* NOP */
    /* 3b:7651 */     /* NOP */
    /* RST $38 */
    /* 3b:7652 */     gb_push16(ctx, 0x7653);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7653:
    /* NOP */
    /* 3b:7653 */     /* NOP */
    /* RST $38 */
    /* 3b:7654 */     gb_push16(ctx, 0x7655);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7655:
    /* LD H,B */
    /* 3b:7655 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3b:7656 */     gb_push16(ctx, 0x7657);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7657:
    /* RET NC */
    /* 3b:7657 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7658;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7658:
    /* CP A */
    /* 3b:7658 */     gb_cp8(ctx, ctx->a);
    /* ADC A,B */
    /* 3b:7659 */     gb_adc8(ctx, ctx->b);
    /* ADC A,A */
    /* 3b:765a */     gb_adc8(ctx, ctx->a);
    /* ADD A,H */
    /* 3b:765b */     gb_add8(ctx, ctx->h);
    /* RLCA */
    /* 3b:765c */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 3b:765d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3b:765e */     ctx->bc++;
    /* LD BC,$60e0 */
    /* 3b:765f */     ctx->bc = 0x60e0;
    /* RET NZ */
    /* 3b:7662 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7663;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7663:
    /* LD B,B */
    /* 3b:7663 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3b:7664 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7665;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7665:
    /* LD B,B */
    /* 3b:7665 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3b:7666 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7667;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7667:
    /* LD B,B */
    /* 3b:7667 */     ctx->b = ctx->b;
    /* JP $c443 */
    /* 3b:7668 */     gb_tick(ctx, 16);
    ctx->pc = 0xc443; return;
}

/* Function at 3b:7702 */
void func_3b_7702(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7702: goto loc_7702;
        case 0x770b: goto loc_770b;
        case 0x770f: goto loc_770f;
        case 0x7712: goto loc_7712;
        case 0x771b: goto loc_771b;
        case 0x771f: goto loc_771f;
        case 0x7720: goto loc_7720;
        case 0x7721: goto loc_7721;
        default: break;
    }

loc_7702:
    /* LD E,$e1 */
    /* 3b:7702 */     ctx->e = 0xe1;
    /* LD A,H */
    /* 3b:7704 */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 3b:7705 */     gb_add8(ctx, ctx->e);
    /* CP C */
    /* 3b:7706 */     gb_cp8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 3b:7707 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DI */
    /* 3b:7708 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,H */
    /* 3b:7709 */     gb_adc8(ctx, ctx->h);
    /* RST $20 */
    /* 3b:770a */     gb_push16(ctx, 0x770b);
    ctx->pc = 0x20;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770b:
    /* LD E,B */
    /* 3b:770b */     ctx->e = ctx->b;
    /* LDH ($FF00+$20),A */
    /* 3b:770c */     gb_write8(ctx, 0xff20, ctx->a);
    /* RST $38 */
    /* 3b:770e */     gb_push16(ctx, 0x770f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770f:
    /* CCF */
    /* 3b:770f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 3b:7710 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 3b:7711 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7712;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7712:
    /* AND D */
    /* 3b:7712 */     gb_and8(ctx, ctx->d);
    /* LD H,B */
    /* 3b:7713 */     ctx->h = ctx->b;
    /* LD D,B */
    /* 3b:7714 */     ctx->d = ctx->b;
    /* CP A */
    /* 3b:7715 */     gb_cp8(ctx, ctx->a);
    /* ADD SP,24 */
    /* 3b:7716 */     gb_add_sp(ctx, 24);
    /* CALL NC,$0a2c */
    /* 3b:7718 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x771b);
        ctx->pc = 0xa2c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x771b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_771b:
    /* OR $01 */
    /* 3b:771b */     gb_or8(ctx, 0x01);
    /* INC BC */
    /* 3b:771d */     ctx->bc++;
    /* RST $38 */
    /* 3b:771e */     gb_push16(ctx, 0x771f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_771f:
    /* RST $38 */
    /* 3b:771f */     gb_push16(ctx, 0x7720);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7720:
    /* RST $38 */
    /* 3b:7720 */     gb_push16(ctx, 0x7721);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7721:
    /* NOP */
    /* 3b:7721 */     /* NOP */
    /* ADC A,H */
    /* 3b:7722 */     gb_adc8(ctx, ctx->h);
    /* LD (HL),E */
    /* 3b:7723 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SBC A,H */
    /* 3b:7724 */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 3b:7725 */     ctx->h = ctx->e;
    /* RETI */
    /* 3b:7726 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7727 in bank 59 */
    return;
}

/* Function at 3b:7778 */
void func_3b_7778(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7778: goto loc_7778;
        case 0x7787: goto loc_7787;
        case 0x778a: goto loc_778a;
        case 0x778f: goto loc_778f;
        case 0x7790: goto loc_7790;
        case 0x7791: goto loc_7791;
        case 0x7793: goto loc_7793;
        case 0x7795: goto loc_7795;
        case 0x7797: goto loc_7797;
        case 0x77a3: goto loc_77a3;
        default: break;
    }

loc_7778:
    /* LD BC,$0301 */
    /* 3b:7778 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 3b:777b */     ctx->bc++;
    /* ADC A,H */
    /* 3b:777c */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 3b:777d */     gb_adc8(ctx, ctx->h);
    /* LD A,B */
    /* 3b:777e */     ctx->a = ctx->b;
    /* LD A,B */
    /* 3b:777f */     ctx->a = ctx->b;
    /* LD BC,$4300 */
    /* 3b:7780 */     ctx->bc = 0x4300;
    /* LD B,C */
    /* 3b:7783 */     ctx->b = ctx->c;
    /* LD B,A */
    /* 3b:7784 */     ctx->b = ctx->a;
    /* LD B,C */
    /* 3b:7785 */     ctx->b = ctx->c;
    /* RST $08 */
    /* 3b:7786 */     gb_push16(ctx, 0x7787);
    ctx->pc = 0x08;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7787:
    /* JP NZ,$829f */
    /* 3b:7787 */     if (!ctx->f_z) {
        ctx->pc = 0x829f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x778a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_778a:
    /* CCF */
    /* 3b:778a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$7b */
    /* 3b:778b */     ctx->b = 0x7b;
    /* LD A,(BC) */
    /* 3b:778d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RST $30 */
    /* 3b:778e */     gb_push16(ctx, 0x778f);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778f:
    /* DEC D */
    /* 3b:778f */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x7790;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7790:
    /* RST $38 */
    /* 3b:7790 */     gb_push16(ctx, 0x7791);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7791:
    /* NOP */
    /* 3b:7791 */     /* NOP */
    /* RST $38 */
    /* 3b:7792 */     gb_push16(ctx, 0x7793);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7793:
    /* INC B */
    /* 3b:7793 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:7794 */     gb_push16(ctx, 0x7795);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7795:
    /* INC B */
    /* 3b:7795 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:7796 */     gb_push16(ctx, 0x7797);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7797:
    /* DEC B */
    /* 3b:7797 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CP $06 */
    /* 3b:7798 */     gb_cp8(ctx, 0x06);
    /* EI */
    /* 3b:779a */     ctx->ime_pending = 1;
    /* DEC DE */
    /* 3b:779b */     ctx->de--;
    /* LDH ($FF00+$60),A */
    /* 3b:779c */     gb_write8(ctx, 0xff60, ctx->a);
    /* ADD A,B */
    /* 3b:779e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:779f */     gb_add8(ctx, ctx->b);
    /* POP AF */
    /* 3b:77a0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD D,B */
    /* 3b:77a1 */     ctx->d = ctx->b;
    /* RET NC */
    /* 3b:77a2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x77a3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_77a3:
    /* LD D,B */
    /* 3b:77a3 */     ctx->d = ctx->b;
    /* SBC A,B */
    /* 3b:77a4 */     gb_sbc8(ctx, ctx->b);
    /* ADC A,B */
    /* 3b:77a5 */     gb_adc8(ctx, ctx->b);
    /* INC C */
    /* 3b:77a6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 3b:77a7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,$02 */
    /* 3b:77a8 */     ctx->c = 0x02;
    /* ADD A,A */
    /* 3b:77aa */     gb_add8(ctx, ctx->a);
    /* ADD A,C */
    /* 3b:77ab */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 3b:77ac */     ctx->hl = gb_pop16(ctx);
    /* LDH ($FF00+$19),A */
    /* 3b:77ad */     gb_write8(ctx, 0xff19, ctx->a);
    /* JR -33 */
    /* 3b:77af */     gb_tick(ctx, 12);
    ctx->pc = 0x7790; return;
}

/* Function at 3b:77c0 */
void func_3b_77c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77c0: goto loc_77c0;
        case 0x77c8: goto loc_77c8;
        default: break;
    }

loc_77c0:
    /* LD C,B */
    /* 3b:77c0 */     ctx->c = ctx->b;
    /* LD HL,SP+112 */
    /* 3b:77c1 */     gb_ld_hl_sp_n(ctx, 112);
    /* LDH A,($FF00+$60) */
    /* 3b:77c3 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH ($FF00+$40),A */
    /* 3b:77c5 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET NZ */
    /* 3b:77c7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x77c8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_77c8:
    /* LD B,E */
    /* 3b:77c8 */     ctx->b = ctx->e;
    /* JP $8487 */
    /* 3b:77c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x8487; return;
}

/* Function at 3b:787f */
void func_3b_787f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x787f: goto loc_787f;
        case 0x788e: goto loc_788e;
        case 0x78a4: goto loc_78a4;
        case 0x78aa: goto loc_78aa;
        case 0x78ae: goto loc_78ae;
        case 0x78d4: goto loc_78d4;
        case 0x78dd: goto loc_78dd;
        case 0x78de: goto loc_78de;
        case 0x78df: goto loc_78df;
        case 0x78ed: goto loc_78ed;
        case 0x795c: goto loc_795c;
        case 0x795f: goto loc_795f;
        case 0x7961: goto loc_7961;
        case 0x7969: goto loc_7969;
        case 0x7973: goto loc_7973;
        case 0x7977: goto loc_7977;
        case 0x7985: goto loc_7985;
        case 0x79b3: goto loc_79b3;
        case 0x79b5: goto loc_79b5;
        case 0x79b7: goto loc_79b7;
        case 0x79b9: goto loc_79b9;
        case 0x79bb: goto loc_79bb;
        case 0x79bd: goto loc_79bd;
        case 0x79bf: goto loc_79bf;
        case 0x79c1: goto loc_79c1;
        case 0x79d1: goto loc_79d1;
        case 0x79d3: goto loc_79d3;
        case 0x79d5: goto loc_79d5;
        case 0x79d7: goto loc_79d7;
        case 0x79d9: goto loc_79d9;
        case 0x79db: goto loc_79db;
        case 0x79dd: goto loc_79dd;
        case 0x7a13: goto loc_7a13;
        case 0x7a15: goto loc_7a15;
        case 0x7a17: goto loc_7a17;
        case 0x7a19: goto loc_7a19;
        case 0x7a1b: goto loc_7a1b;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a1f: goto loc_7a1f;
        case 0x7a20: goto loc_7a20;
        case 0x7a21: goto loc_7a21;
        case 0x7a2e: goto loc_7a2e;
        case 0x7a30: goto loc_7a30;
        case 0x7a41: goto loc_7a41;
        case 0x7a42: goto loc_7a42;
        case 0x7a43: goto loc_7a43;
        case 0x7a45: goto loc_7a45;
        case 0x7a47: goto loc_7a47;
        case 0x7a49: goto loc_7a49;
        case 0x7a4b: goto loc_7a4b;
        case 0x7a4d: goto loc_7a4d;
        case 0x7a4f: goto loc_7a4f;
        case 0x7a51: goto loc_7a51;
        case 0x7a53: goto loc_7a53;
        case 0x7a55: goto loc_7a55;
        case 0x7a5c: goto loc_7a5c;
        case 0x7a5e: goto loc_7a5e;
        case 0x7a60: goto loc_7a60;
        default: break;
    }

loc_787f:
    /* SUB D */
    /* 3b:787f */     gb_sub8(ctx, ctx->d);
    /* AND $66 */
    /* 3b:7880 */     gb_and8(ctx, 0x66);
    /* ADD A,B */
    /* 3b:7882 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:7883 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 3b:7884 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* STOP */
    /* 3b:7886 */     gb_stop(ctx);
    /* LD ($c408),SP */
    /* 3b:7888 */     gb_write16(ctx, 0xc408, ctx->sp);
    /* CALL NZ,$2424 */
    /* 3b:788b */     if (!ctx->f_z) {
        gb_push16(ctx, 0x788e);
        ctx->pc = 0x2424;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x788e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_788e:
    /* LD (HL+),A */
    /* 3b:788e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:788e */     ctx->hl++;
    /* LD (HL+),A */
    /* 3b:788f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:788f */     ctx->hl++;
    /* INC BC */
    /* 3b:7890 */     ctx->bc++;
    /* INC BC */
    /* 3b:7891 */     ctx->bc++;
    /* INC C */
    /* 3b:7892 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 3b:7893 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 3b:7894 */     gb_stop(ctx);
    /* LD HL,$2221 */
    /* 3b:7896 */     ctx->hl = 0x2221;
    /* LD (HL+),A */
    /* 3b:7899 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:7899 */     ctx->hl++;
    /* INC H */
    /* 3b:789a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 3b:789b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 3b:789c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 3b:789d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 3b:789e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 3b:789f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,$c6 */
    /* 3b:78a0 */     gb_add8(ctx, 0xc6);
    /* JR NC,48 */
    /* 3b:78a2 */     if (!ctx->f_c) {
        ctx->pc = 0x78d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78a4;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_78a4:
    /* LD ($c408),SP */
    /* 3b:78a4 */     gb_write16(ctx, 0xc408, ctx->sp);
    /* CALL NZ,$2424 */
    /* 3b:78a7 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x78aa);
        ctx->pc = 0x2424;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78aa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78aa:
    /* LD (HL+),A */
    /* 3b:78aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:78aa */     ctx->hl++;
    /* LD (HL+),A */
    /* 3b:78ab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:78ab */     ctx->hl++;
    /* LD (HL+),A */
    /* 3b:78ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:78ac */     ctx->hl++;
    /* LD (HL+),A */
    /* 3b:78ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:78ad */     ctx->hl++;
    ctx->pc = 0x78ae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78ae:
    /* LDH (C),A */
    /* 3b:78ae */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 3b:78af */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* EI */
    /* 3b:78b0 */     ctx->ime_pending = 1;
    /* JR -5 */
    /* 3b:78b1 */     gb_tick(ctx, 12);
    ctx->pc = 0x78ae; return;
loc_78d4:
    /* LD E,$10 */
    /* 3b:78d4 */     ctx->e = 0x10;
    /* RRA */
    /* 3b:78d6 */     gb_rra(ctx);
    /* STOP */
    /* 3b:78d7 */     gb_stop(ctx);
    /* STOP */
    /* 3b:78d9 */     gb_stop(ctx);
    /* JR NZ,127 */
    /* 3b:78db */     if (!ctx->f_z) {
        ctx->pc = 0x795c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78dd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_78dd:
    /* JR NC,-1 */
    /* 3b:78dd */     if (!ctx->f_c) {
        ctx->pc = 0x78de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_78df; /* fallthrough */
loc_78de:
    /* RST $38 */
    /* 3b:78de */     gb_push16(ctx, 0x78df);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78df:
    /* LD D,B */
    /* 3b:78df */     ctx->d = ctx->b;
    /* LD A,A */
    /* 3b:78e0 */     ctx->a = ctx->a;
    /* NOP */
    /* 3b:78e1 */     /* NOP */
    /* CCF */
    /* 3b:78e2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 3b:78e3 */     /* NOP */
    /* RRA */
    /* 3b:78e4 */     gb_rra(ctx);
    /* NOP */
    /* 3b:78e5 */     /* NOP */
    /* RRCA */
    /* 3b:78e6 */     gb_rrca(ctx);
    /* NOP */
    /* 3b:78e7 */     /* NOP */
    /* RRCA */
    /* 3b:78e8 */     gb_rrca(ctx);
    /* NOP */
    /* 3b:78e9 */     /* NOP */
    /* ADD A,A */
    /* 3b:78ea */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 3b:78eb */     /* NOP */
    /* RST $00 */
    /* 3b:78ec */     gb_push16(ctx, 0x78ed);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ed:
    /* NOP */
    /* 3b:78ed */     /* NOP */
    /* JP $e000 */
    /* 3b:78ee */     gb_tick(ctx, 16);
    ctx->pc = 0xe000; return;
loc_795c:
    /* LDH ($FF00+$1f),A */
    /* 3b:795c */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 3b:795e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x795f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_795f:
    /* CCF */
    /* 3b:795f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 3b:7960 */     gb_push16(ctx, 0x7961);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7961:
    /* LD H,D */
    /* 3b:7961 */     ctx->h = ctx->d;
    /* LD E,A */
    /* 3b:7962 */     ctx->e = ctx->a;
    /* LD D,H */
    /* 3b:7963 */     ctx->d = ctx->h;
    /* LD C,A */
    /* 3b:7964 */     ctx->c = ctx->a;
    /* LD C,C */
    /* 3b:7965 */     ctx->c = ctx->c;
    /* LD B,A */
    /* 3b:7966 */     ctx->b = ctx->a;
    /* LD B,C */
    /* 3b:7967 */     ctx->b = ctx->c;
    /* RST $00 */
    /* 3b:7968 */     gb_push16(ctx, 0x7969);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7969:
    /* POP BC */
    /* 3b:7969 */     ctx->bc = gb_pop16(ctx);
    /* LD B,A */
    /* 3b:796a */     ctx->b = ctx->a;
    /* POP BC */
    /* 3b:796b */     ctx->bc = gb_pop16(ctx);
    /* LD B,A */
    /* 3b:796c */     ctx->b = ctx->a;
    /* POP BC */
    /* 3b:796d */     ctx->bc = gb_pop16(ctx);
    /* LD B,E */
    /* 3b:796e */     ctx->b = ctx->e;
    /* POP BC */
    /* 3b:796f */     ctx->bc = gb_pop16(ctx);
    /* JP NC,$d292 */
    /* 3b:7970 */     if (!ctx->f_c) {
        ctx->pc = 0xd292;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7973;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7973:
    /* SUB D */
    /* 3b:7973 */     gb_sub8(ctx, ctx->d);
    /* JP NC,$d112 */
    /* 3b:7974 */     if (!ctx->f_c) {
        ctx->pc = 0xd112;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7977;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7977:
    /* LD DE,$1090 */
    /* 3b:7977 */     ctx->de = 0x1090;
    /* SUB B */
    /* 3b:797a */     gb_sub8(ctx, ctx->b);
    /* STOP */
    /* 3b:797b */     gb_stop(ctx);
    /* LD C,$81 */
    /* 3b:797d */     ctx->c = 0x81;
    /* LD BC,$2222 */
    /* 3b:797f */     ctx->bc = 0x2222;
    /* CALL NZ,$04c4 */
    /* 3b:7982 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7985);
        ctx->pc = 0x4c4;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7985;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7985:
    /* INC B */
    /* 3b:7985 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($f008),SP */
    /* 3b:7986 */     gb_write16(ctx, 0xf008, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 3b:7989 */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 3b:798b */     /* NOP */
    /* NOP */
    /* 3b:798c */     /* NOP */
    /* NOP */
    /* 3b:798d */     /* NOP */
    /* LDH ($FF00+$e0),A */
    /* 3b:798e */     gb_write8(ctx, 0xffe0, ctx->a);
    /* INC H */
    /* 3b:7990 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 3b:7991 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL+),A */
    /* 3b:7992 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:7992 */     ctx->hl++;
    /* LD (HL+),A */
    /* 3b:7993 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:7993 */     ctx->hl++;
    /* LD DE,$1011 */
    /* 3b:7994 */     ctx->de = 0x1011;
    /* STOP */
    /* 3b:7997 */     gb_stop(ctx);
    /* INC C */
    /* 3b:7999 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3b:799a */     ctx->bc++;
    /* INC BC */
    /* 3b:799b */     ctx->bc++;
    /* NOP */
    /* 3b:799c */     /* NOP */
    /* NOP */
    /* 3b:799d */     /* NOP */
    /* NOP */
    /* 3b:799e */     /* NOP */
    /* NOP */
    /* 3b:799f */     /* NOP */
    /* LD (BC),A */
    /* 3b:79a0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3b:79a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 3b:79a2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3b:79a3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 3b:79a4 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 3b:79a5 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 3b:79a6 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3b:79a7 */     ctx->h = ctx->b;
    /* NOP */
    /* 3b:79a8 */     /* NOP */
    /* NOP */
    /* 3b:79a9 */     /* NOP */
    /* LDH ($FF00+$e0),A */
    /* 3b:79aa */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD (BC),A */
    /* 3b:79ac */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3b:79ad */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 3b:79ae */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 3b:79af */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD H,B */
    /* 3b:79b0 */     ctx->h = ctx->b;
    /* JR NZ,96 */
    /* 3b:79b1 */     if (!ctx->f_z) {
        ctx->pc = 0x7a13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79b3;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
loc_79b3:
    /* JR NZ,96 */
    /* 3b:79b3 */     if (!ctx->f_z) {
        ctx->pc = 0x7a15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79b5:
    /* JR NZ,96 */
    /* 3b:79b5 */     if (!ctx->f_z) {
        ctx->pc = 0x7a17;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79b7:
    /* JR NZ,96 */
    /* 3b:79b7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79b9:
    /* JR NZ,96 */
    /* 3b:79b9 */     if (!ctx->f_z) {
        ctx->pc = 0x7a1b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79bb:
    /* JR NZ,96 */
    /* 3b:79bb */     if (!ctx->f_z) {
        ctx->pc = 0x7a1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79bd:
    /* JR NZ,96 */
    /* 3b:79bd */     if (!ctx->f_z) {
        ctx->pc = 0x7a1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79bf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79bf:
    /* JR NZ,96 */
    /* 3b:79bf */     if (!ctx->f_z) {
        ctx->pc = 0x7a21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79c1:
    /* LD B,B */
    /* 3b:79c1 */     ctx->b = ctx->b;
    /* LD H,C */
    /* 3b:79c2 */     ctx->h = ctx->c;
    /* LD B,B */
    /* 3b:79c3 */     ctx->b = ctx->b;
    /* LD H,A */
    /* 3b:79c4 */     ctx->h = ctx->a;
    /* LD B,C */
    /* 3b:79c5 */     ctx->b = ctx->c;
    /* LD A,A */
    /* 3b:79c6 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 3b:79c7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,E */
    /* 3b:79c8 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3b:79c9 */     ctx->a = ctx->h;
    /* LD B,C */
    /* 3b:79ca */     ctx->b = ctx->c;
    /* LD A,(HL) */
    /* 3b:79cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,C */
    /* 3b:79cc */     ctx->b = ctx->c;
    /* LD A,(HL) */
    /* 3b:79cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,C */
    /* 3b:79ce */     ctx->b = ctx->c;
    /* LD A,(HL) */
    /* 3b:79cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 3b:79d0 */     gb_push16(ctx, 0x79d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d1:
    /* ADC A,B */
    /* 3b:79d1 */     gb_adc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:79d2 */     gb_push16(ctx, 0x79d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d3:
    /* ADC A,B */
    /* 3b:79d3 */     gb_adc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:79d4 */     gb_push16(ctx, 0x79d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d5:
    /* INC B */
    /* 3b:79d5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:79d6 */     gb_push16(ctx, 0x79d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d7:
    /* INC B */
    /* 3b:79d7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:79d8 */     gb_push16(ctx, 0x79d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d9:
    /* LD (BC),A */
    /* 3b:79d9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 3b:79da */     gb_push16(ctx, 0x79db);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79db:
    /* LD (BC),A */
    /* 3b:79db */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 3b:79dc */     gb_push16(ctx, 0x79dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79dd:
    /* LD BC,$01ff */
    /* 3b:79dd */     ctx->bc = 0x01ff;
    ctx->pc = 0x79e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x79e0 in bank 59 */
    return;
loc_7a13:
    /* NOP */
    /* 3b:7a13 */     /* NOP */
    /* NOP */
    /* 3b:7a14 */     /* NOP */
    ctx->pc = 0x7a15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a15:
    /* NOP */
    /* 3b:7a15 */     /* NOP */
    /* NOP */
    /* 3b:7a16 */     /* NOP */
    ctx->pc = 0x7a17;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a17:
    /* NOP */
    /* 3b:7a17 */     /* NOP */
    /* NOP */
    /* 3b:7a18 */     /* NOP */
    ctx->pc = 0x7a19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a19:
    /* NOP */
    /* 3b:7a19 */     /* NOP */
    /* RET NZ */
    /* 3b:7a1a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a1b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a1b:
    /* NOP */
    /* 3b:7a1b */     /* NOP */
    /* NOP */
    /* 3b:7a1c */     /* NOP */
    ctx->pc = 0x7a1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a1d:
    /* NOP */
    /* 3b:7a1d */     /* NOP */
    /* RST $38 */
    /* 3b:7a1e */     gb_push16(ctx, 0x7a1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a1f:
    /* RST $38 */
    /* 3b:7a1f */     gb_push16(ctx, 0x7a20);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a20:
    /* RRCA */
    /* 3b:7a20 */     gb_rrca(ctx);
    ctx->pc = 0x7a21;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7a21:
    /* LD HL,SP+15 */
    /* 3b:7a21 */     gb_ld_hl_sp_n(ctx, 15);
    /* ADC A,B */
    /* 3b:7a23 */     gb_adc8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:7a24 */     ctx->a = ctx->a;
    /* SUB B */
    /* 3b:7a25 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:7a26 */     ctx->a = ctx->a;
    /* SUB B */
    /* 3b:7a27 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:7a28 */     ctx->a = ctx->a;
    /* SUB B */
    /* 3b:7a29 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:7a2a */     ctx->a = ctx->a;
    /* AND B */
    /* 3b:7a2b */     gb_and8(ctx, ctx->b);
    /* CCF */
    /* 3b:7a2c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 3b:7a2d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a2e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a2e:
    /* LD A,A */
    /* 3b:7a2e */     ctx->a = ctx->a;
    /* RET NZ */
    /* 3b:7a2f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a30:
    /* NOP */
    /* 3b:7a30 */     /* NOP */
    /* NOP */
    /* 3b:7a31 */     /* NOP */
    /* NOP */
    /* 3b:7a32 */     /* NOP */
    /* NOP */
    /* 3b:7a33 */     /* NOP */
    /* NOP */
    /* 3b:7a34 */     /* NOP */
    /* NOP */
    /* 3b:7a35 */     /* NOP */
    /* NOP */
    /* 3b:7a36 */     /* NOP */
    /* NOP */
    /* 3b:7a37 */     /* NOP */
    /* NOP */
    /* 3b:7a38 */     /* NOP */
    /* NOP */
    /* 3b:7a39 */     /* NOP */
    /* NOP */
    /* 3b:7a3a */     /* NOP */
    /* NOP */
    /* 3b:7a3b */     /* NOP */
    /* NOP */
    /* 3b:7a3c */     /* NOP */
    /* NOP */
    /* 3b:7a3d */     /* NOP */
    /* NOP */
    /* 3b:7a3e */     /* NOP */
    /* NOP */
    /* 3b:7a3f */     /* NOP */
    /* RST $38 */
    /* 3b:7a40 */     gb_push16(ctx, 0x7a41);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a41:
    /* JR NZ,-1 */
    /* 3b:7a41 */     if (!ctx->f_z) {
        ctx->pc = 0x7a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a43;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7a43; /* fallthrough */
loc_7a42:
    /* RST $38 */
    /* 3b:7a42 */     gb_push16(ctx, 0x7a43);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a43:
    /* NOP */
    /* 3b:7a43 */     /* NOP */
    /* RST $38 */
    /* 3b:7a44 */     gb_push16(ctx, 0x7a45);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a45:
    /* NOP */
    /* 3b:7a45 */     /* NOP */
    /* RST $38 */
    /* 3b:7a46 */     gb_push16(ctx, 0x7a47);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a47:
    /* NOP */
    /* 3b:7a47 */     /* NOP */
    /* RST $38 */
    /* 3b:7a48 */     gb_push16(ctx, 0x7a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a49:
    /* NOP */
    /* 3b:7a49 */     /* NOP */
    /* RST $38 */
    /* 3b:7a4a */     gb_push16(ctx, 0x7a4b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a4b:
    /* ADD A,B */
    /* 3b:7a4b */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:7a4c */     gb_push16(ctx, 0x7a4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a4d:
    /* ADD A,B */
    /* 3b:7a4d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:7a4e */     gb_push16(ctx, 0x7a4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a4f:
    /* ADD A,B */
    /* 3b:7a4f */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 3b:7a50 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a51;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a51:
    /* CCF */
    /* 3b:7a51 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 3b:7a52 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a53;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a53:
    /* CCF */
    /* 3b:7a53 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 3b:7a54 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a55;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a55:
    /* CCF */
    /* 3b:7a55 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 3b:7a56 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:7a57 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3b:7a58 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 3b:7a59 */     ctx->a = ctx->a;
    /* NOP */
    /* 3b:7a5a */     /* NOP */
    /* RST $38 */
    /* 3b:7a5b */     gb_push16(ctx, 0x7a5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a5c:
    /* NOP */
    /* 3b:7a5c */     /* NOP */
    /* RST $38 */
    /* 3b:7a5d */     gb_push16(ctx, 0x7a5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a5e:
    /* NOP */
    /* 3b:7a5e */     /* NOP */
    /* RST $38 */
    /* 3b:7a5f */     gb_push16(ctx, 0x7a60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a60:
    /* LD B,E */
    /* 3b:7a60 */     ctx->b = ctx->e;
    /* POP BC */
    /* 3b:7a61 */     ctx->bc = gb_pop16(ctx);
    /* LD B,E */
    /* 3b:7a62 */     ctx->b = ctx->e;
    /* POP BC */
    /* 3b:7a63 */     ctx->bc = gb_pop16(ctx);
    /* LD B,E */
    /* 3b:7a64 */     ctx->b = ctx->e;
    /* POP BC */
    /* 3b:7a65 */     ctx->bc = gb_pop16(ctx);
    /* LD B,E */
    /* 3b:7a66 */     ctx->b = ctx->e;
    /* POP BC */
    /* 3b:7a67 */     ctx->bc = gb_pop16(ctx);
    /* INC HL */
    /* 3b:7a68 */     ctx->hl++;
    /* POP HL */
    /* 3b:7a69 */     ctx->hl = gb_pop16(ctx);
    /* DAA */
    /* 3b:7a6a */     gb_daa(ctx);
    /* POP HL */
    /* 3b:7a6b */     ctx->hl = gb_pop16(ctx);
    /* DAA */
    /* 3b:7a6c */     gb_daa(ctx);
    /* POP HL */
    /* 3b:7a6d */     ctx->hl = gb_pop16(ctx);
    /* DAA */
    /* 3b:7a6e */     gb_daa(ctx);
    ctx->pc = 0x7a6f;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7a6f in bank 59 */
    return;
}

/* Function at 3b:794d */
void func_3b_794d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7944: goto loc_7944;
        case 0x7945: goto loc_7945;
        case 0x7949: goto loc_7949;
        case 0x794b: goto loc_794b;
        case 0x794d: goto loc_794d;
        case 0x794f: goto loc_794f;
        case 0x7951: goto loc_7951;
        default: break;
    }

loc_7944:
    /* RST $38 */
    /* 3b:7944 */     gb_push16(ctx, 0x7945);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7945:
    /* LD BC,$02ff */
    /* 3b:7945 */     ctx->bc = 0x02ff;
    /* RST $38 */
    /* 3b:7948 */     gb_push16(ctx, 0x7949);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7949:
    /* INC B */
    /* 3b:7949 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 3b:794a */     gb_push16(ctx, 0x794b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_794b:
    /* LD ($10ff),SP */
    /* 3b:794b */     gb_write16(ctx, 0x10ff, ctx->sp);
    /* RST $38 */
    /* 3b:794e */     gb_push16(ctx, 0x794f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_794f; /* fallthrough */
loc_794d:
    /* STOP */
    /* 3b:794d */     gb_stop(ctx);
loc_794f:
    /* JR NZ,-13 */
    /* 3b:794f */     if (!ctx->f_z) {
        ctx->pc = 0x7944;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7951;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7951:
    /* LD D,B */
    /* 3b:7951 */     ctx->d = ctx->b;
    /* JP HL */
    /* 3b:7952 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 3b:7a70 */
void func_3b_7a70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a70: goto loc_7a70;
        case 0x7a78: goto loc_7a78;
        case 0x7a80: goto loc_7a80;
        case 0x7aa4: goto loc_7aa4;
        default: break;
    }

loc_7a70:
    /* ADD A,B */
    /* 3b:7a70 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:7a71 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:7a72 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:7a73 */     gb_add8(ctx, ctx->b);
    /* LD D,D */
    /* 3b:7a74 */     ctx->d = ctx->d;
    /* JP NC,$c040 */
    /* 3b:7a75 */     if (!ctx->f_c) {
        ctx->pc = 0xc040;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a78;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a78:
    /* OR B */
    /* 3b:7a78 */     gb_or8(ctx, ctx->b);
    /* LD H,B */
    /* 3b:7a79 */     ctx->h = ctx->b;
    /* SBC A,B */
    /* 3b:7a7a */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 3b:7a7b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,(HL) */
    /* 3b:7a7c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,H */
    /* 3b:7a7d */     ctx->a = ctx->h;
    /* EI */
    /* 3b:7a7e */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 3b:7a7f */     gb_push16(ctx, 0x7a80);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a80:
    /* NOP */
    /* 3b:7a80 */     /* NOP */
    /* NOP */
    /* 3b:7a81 */     /* NOP */
    /* ADD A,B */
    /* 3b:7a82 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3b:7a83 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 3b:7a84 */     /* NOP */
    /* NOP */
    /* 3b:7a85 */     /* NOP */
    /* RRCA */
    /* 3b:7a86 */     gb_rrca(ctx);
    /* RRCA */
    /* 3b:7a87 */     gb_rrca(ctx);
    /* STOP */
    /* 3b:7a88 */     gb_stop(ctx);
    /* JR 24 */
    /* 3b:7a8a */     gb_tick(ctx, 12);
    ctx->pc = 0x7aa4; return;
loc_7aa4:
    /* NOP */
    /* 3b:7aa4 */     /* NOP */
    /* NOP */
    /* 3b:7aa5 */     /* NOP */
    /* LD BC,$0500 */
    /* 3b:7aa6 */     ctx->bc = 0x0500;
    /* INC BC */
    /* 3b:7aa9 */     ctx->bc++;
    /* LD B,$07 */
    /* 3b:7aaa */     ctx->b = 0x07;
    /* CPL */
    /* 3b:7aac */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 3b:7aad */     gb_rra(ctx);
    /* LDH A,($FF00+$7f) */
    /* 3b:7aae */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LD H,B */
    /* 3b:7ab0 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3b:7ab1 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3b:7ab2 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3b:7ab3 */     ctx->h = ctx->b;
    /* LDH ($FF00+$a0),A */
    /* 3b:7ab4 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* LDH ($FF00+$a0),A */
    /* 3b:7ab6 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* LD (HL),B */
    /* 3b:7ab8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 3b:7ab9 */     gb_and8(ctx, ctx->b);
    /* LD (HL),B */
    /* 3b:7aba */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 3b:7abb */     gb_and8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 3b:7abc */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JP HL */
    /* 3b:7abe */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
}

/* Function at 3b:7aa0 */
void func_3b_7aa0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aa0: goto loc_7aa0;
        case 0x7aa4: goto loc_7aa4;
        default: break;
    }

loc_7aa0:
    /* LD C,B */
    /* 3b:7aa0 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 3b:7aa1 */     ctx->c = ctx->b;
    /* NOP */
    /* 3b:7aa2 */     /* NOP */
    /* NOP */
    /* 3b:7aa3 */     /* NOP */
    ctx->pc = 0x7aa4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7aa4:
    /* NOP */
    /* 3b:7aa4 */     /* NOP */
    /* NOP */
    /* 3b:7aa5 */     /* NOP */
    /* LD BC,$0500 */
    /* 3b:7aa6 */     ctx->bc = 0x0500;
    /* INC BC */
    /* 3b:7aa9 */     ctx->bc++;
    /* LD B,$07 */
    /* 3b:7aaa */     ctx->b = 0x07;
    /* CPL */
    /* 3b:7aac */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 3b:7aad */     gb_rra(ctx);
    /* LDH A,($FF00+$7f) */
    /* 3b:7aae */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LD H,B */
    /* 3b:7ab0 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3b:7ab1 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3b:7ab2 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3b:7ab3 */     ctx->h = ctx->b;
    /* LDH ($FF00+$a0),A */
    /* 3b:7ab4 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* LDH ($FF00+$a0),A */
    /* 3b:7ab6 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* LD (HL),B */
    /* 3b:7ab8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 3b:7ab9 */     gb_and8(ctx, ctx->b);
    /* LD (HL),B */
    /* 3b:7aba */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 3b:7abb */     gb_and8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 3b:7abc */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JP HL */
    /* 3b:7abe */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
}

/* Function at 3b:7d6c */
void func_3b_7d6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d6c: goto loc_7d6c;
        case 0x7d70: goto loc_7d70;
        case 0x7d80: goto loc_7d80;
        case 0x7d82: goto loc_7d82;
        case 0x7d84: goto loc_7d84;
        case 0x7d85: goto loc_7d85;
        case 0x7d87: goto loc_7d87;
        default: break;
    }

loc_7d6c:
    /* LD BC,$c300 */
    /* 3b:7d6c */     ctx->bc = 0xc300;
    /* RET NZ */
    /* 3b:7d6f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d70;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7d70:
    /* DEC C */
    /* 3b:7d70 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR 13 */
    /* 3b:7d71 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d80; return;
loc_7d80:
    /* CP A */
    /* 3b:7d80 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:7d81 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d82;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d82:
    /* CP A */
    /* 3b:7d82 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3b:7d83 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d84;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d84:
    /* RST $08 */
    /* 3b:7d84 */     gb_push16(ctx, 0x7d85);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d85:
    /* LD (HL),B */
    /* 3b:7d85 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 3b:7d86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d87;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d87:
    /* LD A,A */
    /* 3b:7d87 */     ctx->a = ctx->a;
    ctx->pc = 0x7d88;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7d88 in bank 59 */
    return;
}

/* Function at 3b:7dd6 */
void func_3b_7dd6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dd6: goto loc_7dd6;
        case 0x7dd7: goto loc_7dd7;
        case 0x7dda: goto loc_7dda;
        case 0x7ddc: goto loc_7ddc;
        case 0x7de6: goto loc_7de6;
        case 0x7e06: goto loc_7e06;
        default: break;
    }

loc_7dd6:
    /* RET NZ */
    /* 3b:7dd6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7dd7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7dd7:
    /* NOP */
    /* 3b:7dd7 */     /* NOP */
    /* NOP */
    /* 3b:7dd8 */     /* NOP */
    /* RST $38 */
    /* 3b:7dd9 */     gb_push16(ctx, 0x7dda);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dda:
    /* JR 0 */
    /* 3b:7dda */     gb_tick(ctx, 12);
    ctx->pc = 0x7ddc; return;
loc_7ddc:
    /* NOP */
    /* 3b:7ddc */     /* NOP */
    /* NOP */
    /* 3b:7ddd */     /* NOP */
    /* NOP */
    /* 3b:7dde */     /* NOP */
    /* NOP */
    /* 3b:7ddf */     /* NOP */
    /* INC C */
    /* 3b:7de0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 3b:7de1 */     /* NOP */
    /* NOP */
    /* 3b:7de2 */     /* NOP */
    /* NOP */
    /* 3b:7de3 */     /* NOP */
    /* NOP */
    /* 3b:7de4 */     /* NOP */
    /* RST $38 */
    /* 3b:7de5 */     gb_push16(ctx, 0x7de6);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7de6:
    /* NOP */
    /* 3b:7de6 */     /* NOP */
    /* NOP */
    /* 3b:7de7 */     /* NOP */
    /* NOP */
    /* 3b:7de8 */     /* NOP */
    /* NOP */
    /* 3b:7de9 */     /* NOP */
    /* INC BC */
    /* 3b:7dea */     ctx->bc++;
    /* NOP */
    /* 3b:7deb */     /* NOP */
    /* NOP */
    /* 3b:7dec */     /* NOP */
    /* NOP */
    /* 3b:7ded */     /* NOP */
    /* LD H,B */
    /* 3b:7dee */     ctx->h = ctx->b;
    /* NOP */
    /* 3b:7def */     /* NOP */
    /* RLCA */
    /* 3b:7df0 */     gb_rlca(ctx);
    /* LD BC,$0107 */
    /* 3b:7df1 */     ctx->bc = 0x0107;
    /* RLCA */
    /* 3b:7df4 */     gb_rlca(ctx);
    /* LD BC,$0107 */
    /* 3b:7df5 */     ctx->bc = 0x0107;
    /* RLCA */
    /* 3b:7df8 */     gb_rlca(ctx);
    /* LD BC,$010f */
    /* 3b:7df9 */     ctx->bc = 0x010f;
    /* RRCA */
    /* 3b:7dfc */     gb_rrca(ctx);
    /* LD BC,$010f */
    /* 3b:7dfd */     ctx->bc = 0x010f;
    /* NOP */
    /* 3b:7e00 */     /* NOP */
    /* NOP */
    /* 3b:7e01 */     /* NOP */
    /* LD H,B */
    /* 3b:7e02 */     ctx->h = ctx->b;
    /* NOP */
    /* 3b:7e03 */     /* NOP */
    /* NOP */
    /* 3b:7e04 */     /* NOP */
    /* RST $38 */
    /* 3b:7e05 */     gb_push16(ctx, 0x7e06);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e06:
    /* NOP */
    /* 3b:7e06 */     /* NOP */
    /* NOP */
    /* 3b:7e07 */     /* NOP */
    /* INC B */
    /* 3b:7e08 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 3b:7e09 */     /* NOP */
    /* NOP */
    /* 3b:7e0a */     /* NOP */
    /* NOP */
    /* 3b:7e0b */     /* NOP */
    /* NOP */
    /* 3b:7e0c */     /* NOP */
    /* NOP */
    /* 3b:7e0d */     /* NOP */
    /* LD BC,$0201 */
    /* 3b:7e0e */     ctx->bc = 0x0201;
    /* INC BC */
    /* 3b:7e11 */     ctx->bc++;
    /* LD B,L */
    /* 3b:7e12 */     ctx->b = ctx->l;
    /* LD B,$0a */
    /* 3b:7e13 */     ctx->b = 0x0a;
    ctx->pc = 0x7e15;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7e15 in bank 59 */
    return;
}

/* Function at 3b:7f06 */
void func_3b_7f06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x609f: goto loc_609f;
        case 0x60c1: goto loc_60c1;
        case 0x60d0: goto loc_60d0;
        case 0x60e5: goto loc_60e5;
        case 0x60e7: goto loc_60e7;
        case 0x60e8: goto loc_60e8;
        case 0x60e9: goto loc_60e9;
        case 0x60ee: goto loc_60ee;
        case 0x60ef: goto loc_60ef;
        case 0x60f1: goto loc_60f1;
        case 0x60f9: goto loc_60f9;
        case 0x7f06: goto loc_7f06;
        case 0x7f11: goto loc_7f11;
        default: break;
    }

loc_609f:
    /* NOP */
    /* 3b:609f */     /* NOP */
    /* NOP */
    /* 3b:60a0 */     /* NOP */
    /* NOP */
    /* 3b:60a1 */     /* NOP */
    /* NOP */
    /* 3b:60a2 */     /* NOP */
    /* NOP */
    /* 3b:60a3 */     /* NOP */
    /* NOP */
    /* 3b:60a4 */     /* NOP */
    /* NOP */
    /* 3b:60a5 */     /* NOP */
    /* RRCA */
    /* 3b:60a6 */     gb_rrca(ctx);
    /* NOP */
    /* 3b:60a7 */     /* NOP */
    /* LD ($0407),SP */
    /* 3b:60a8 */     gb_write16(ctx, 0x0407, ctx->sp);
    /* INC BC */
    /* 3b:60ab */     ctx->bc++;
    /* LD ($1007),SP */
    /* 3b:60ac */     gb_write16(ctx, 0x1007, ctx->sp);
    /* RRCA */
    /* 3b:60af */     gb_rrca(ctx);
    /* INC D */
    /* 3b:60b0 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 3b:60b1 */     ctx->bc--;
    /* INC C */
    /* 3b:60b2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3b:60b3 */     ctx->bc++;
    /* LD ($0b07),SP */
    /* 3b:60b4 */     gb_write16(ctx, 0x0b07, ctx->sp);
    /* INC B */
    /* 3b:60b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 3b:60b8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 3b:60b9 */     /* NOP */
    /* LD BC,$0100 */
    /* 3b:60ba */     ctx->bc = 0x0100;
    /* NOP */
    /* 3b:60bd */     /* NOP */
    /* NOP */
    /* 3b:60be */     /* NOP */
    /* NOP */
    /* 3b:60bf */     /* NOP */
    /* RST $38 */
    /* 3b:60c0 */     gb_push16(ctx, 0x60c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60c1:
    /* LD A,A */
    /* 3b:60c1 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 3b:60c2 */     ctx->a = ctx->a;
    /* CCF */
    /* 3b:60c3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 3b:60c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 3b:60c5 */     gb_rrca(ctx);
    /* CPL */
    /* 3b:60c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 3b:60c7 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 3b:60c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3b:60c9 */     ctx->hl--;
    /* LD (HL),D */
    /* 3b:60ca */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC C */
    /* 3b:60cb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 3b:60cc */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 3b:60ce */     if (!ctx->f_z) {
        ctx->pc = 0x60ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60d0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_60d0:
    /* NOP */
    /* 3b:60d0 */     /* NOP */
    /* NOP */
    /* 3b:60d1 */     /* NOP */
    /* NOP */
    /* 3b:60d2 */     /* NOP */
    /* NOP */
    /* 3b:60d3 */     /* NOP */
    /* NOP */
    /* 3b:60d4 */     /* NOP */
    /* NOP */
    /* 3b:60d5 */     /* NOP */
    /* NOP */
    /* 3b:60d6 */     /* NOP */
    /* NOP */
    /* 3b:60d7 */     /* NOP */
    /* NOP */
    /* 3b:60d8 */     /* NOP */
    /* NOP */
    /* 3b:60d9 */     /* NOP */
    /* NOP */
    /* 3b:60da */     /* NOP */
    /* NOP */
    /* 3b:60db */     /* NOP */
    /* NOP */
    /* 3b:60dc */     /* NOP */
    /* NOP */
    /* 3b:60dd */     /* NOP */
    /* NOP */
    /* 3b:60de */     /* NOP */
    /* NOP */
    /* 3b:60df */     /* NOP */
    /* SBC A,A */
    /* 3b:60e0 */     gb_sbc8(ctx, ctx->a);
    /* LD H,H */
    /* 3b:60e1 */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 3b:60e2 */     gb_sbc8(ctx, ctx->a);
    /* LD L,E */
    /* 3b:60e3 */     ctx->l = ctx->e;
    /* RST $18 */
    /* 3b:60e4 */     gb_push16(ctx, 0x60e5);
    ctx->pc = 0x18;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e5:
    /* XOR E */
    /* 3b:60e5 */     gb_xor8(ctx, ctx->e);
    /* RST $28 */
    /* 3b:60e6 */     gb_push16(ctx, 0x60e7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e7:
    /* RST $10 */
    /* 3b:60e7 */     gb_push16(ctx, 0x60e8);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e8:
    /* RST $28 */
    /* 3b:60e8 */     gb_push16(ctx, 0x60e9);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e9:
    /* SUB $ef */
    /* 3b:60e9 */     gb_sub8(ctx, 0xef);
    /* CALL NC,$d0ee */
    /* 3b:60eb */     if (!ctx->f_c) {
        gb_push16(ctx, 0x60ee);
        ctx->pc = 0xd0ee;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_60ee:
    /* JP Z,$c9b4 */
    /* 3b:60ee */     if (ctx->f_z) {
        ctx->pc = 0xc9b4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_60f1; /* fallthrough */
loc_60ef:
    /* OR H */
    /* 3b:60ef */     gb_or8(ctx, ctx->h);
    /* RET */
    /* 3b:60f0 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_60f1:
    /* OR (HL) */
    /* 3b:60f1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3b:60f2 */     gb_sub8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 3b:60f3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 3b:60f4 */     gb_sbc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 3b:60f5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,A */
    /* 3b:60f6 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 3b:60f7 */     ctx->h = ctx->b;
    /* CP H */
    /* 3b:60f8 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x60f9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_60f9:
    /* LD E,B */
    /* 3b:60f9 */     ctx->e = ctx->b;
    ctx->pc = 0x60fa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60fa in bank 59 */
    return;
loc_7f06:
    /* DEC D */
    /* 3b:7f06 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,(DE) */
    /* 3b:7f07 */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,HL */
    /* 3b:7f08 */     gb_add16(ctx, ctx->hl);
    /* LD (HL),$40 */
    /* 3b:7f09 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD H,B */
    /* 3b:7f0b */     ctx->h = ctx->b;
    /* LD B,B */
    /* 3b:7f0c */     ctx->b = ctx->b;
    /* LD A,A */
    /* 3b:7f0d */     ctx->a = ctx->a;
    /* LD A,A */
    /* 3b:7f0e */     ctx->a = ctx->a;
    /* LD A,A */
    /* 3b:7f0f */     ctx->a = ctx->a;
    /* RST $28 */
    /* 3b:7f10 */     gb_push16(ctx, 0x7f11);
    ctx->pc = 0x28;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f11:
    /* STOP */
    /* 3b:7f11 */     gb_stop(ctx);
    /* JP $609f */
    /* 3b:7f13 */     gb_tick(ctx, 16);
    ctx->pc = 0x609f; return;
}

/* Function at 3ba1 */
void func_3ba1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3ba1: goto loc_3ba1;
        case 0x3ba9: goto loc_3ba9;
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
loc_3ba1:
    /* LD HL,$2100 */
    /* 3ba1 */     ctx->hl = 0x2100;
    /* LD (HL),$03 */
    /* 3ba4 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $7ec0 */
    /* 3ba6 */     gb_push16(ctx, 0x3ba9);
    ctx->pc = 0x7ec0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3ba9:
    /* JP $0818 */
    /* 3ba9 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3bac */
void func_3bac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3bac: goto loc_3bac;
        case 0x3bb4: goto loc_3bb4;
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
loc_3bac:
    /* LD HL,$2100 */
    /* 3bac */     ctx->hl = 0x2100;
    /* LD (HL),$03 */
    /* 3baf */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $7e3e */
    /* 3bb1 */     gb_push16(ctx, 0x3bb4);
    ctx->pc = 0x7e3e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3bb4:
    /* JP $0818 */
    /* 3bb4 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3bb7 */
void func_3bb7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3bb7: goto loc_3bb7;
        case 0x3bbb: goto loc_3bbb;
        case 0x3bbe: goto loc_3bbe;
        case 0x3bfa: goto loc_3bfa;
        case 0x3bff: goto loc_3bff;
        case 0x3c00: goto loc_3c00;
        case 0x3c07: goto loc_3c07;
        case 0x3c0c: goto loc_3c0c;
        case 0x3c12: goto loc_3c12;
        case 0x3c18: goto loc_3c18;
        case 0x3c20: goto loc_3c20;
        case 0x3c21: goto loc_3c21;
        case 0x3c2f: goto loc_3c2f;
        case 0x3c3d: goto loc_3c3d;
        case 0x3c3e: goto loc_3c3e;
        case 0x3c42: goto loc_3c42;
        case 0x3c4e: goto loc_3c4e;
        case 0x3c50: goto loc_3c50;
        case 0x3c54: goto loc_3c54;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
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
loc_3bb7:
    /* LDH A,($FF00+$f1) */
    /* 3bb7 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* INC A */
    /* 3bb9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 3bba */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3bbb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3bbb:
    /* CALL $3d4e */
    /* 3bbb */     gb_push16(ctx, 0x3bbe);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3bbe:
    /* PUSH DE */
    /* 3bbe */     gb_push16(ctx, ctx->de);
    /* LD A,($c3c0) */
    /* 3bbf */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 3bc2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3bc3 */     ctx->d = ctx->b;
    /* LD HL,$c030 */
    /* 3bc4 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 3bc7 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 3bc8 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3bc9 */     ctx->d = ctx->h;
    /* LDH A,($FF00+$ec) */
    /* 3bca */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 3bcc */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3bcd */     ctx->de++;
    /* LD A,($c155) */
    /* 3bce */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 3bd1 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$ed) */
    /* 3bd2 */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $20 */
    /* 3bd4 */     gb_and8(ctx, 0x20);
    /* RRA */
    /* 3bd6 */     gb_rra(ctx);
    /* RRA */
    /* 3bd7 */     gb_rra(ctx);
    /* LD HL,$ffee */
    /* 3bd8 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 3bdb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3bdc */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3bdd */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3bde */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 3bdf */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 3be1 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3be2 */     ctx->b = 0x00;
    /* SLA r */
    /* 3be4 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3be6 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 3be8 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3bea */     ctx->b = gb_rl(ctx, ctx->b);
    /* POP HL */
    /* 3bec */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 3bed */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f5) */
    /* 3bee */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3bf0 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3bf1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3bf1 */     ctx->hl++;
    /* ADD A,C */
    /* 3bf2 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3bf3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND $0f */
    /* 3bf4 */     gb_and8(ctx, 0x0f);
    /* CP $0f */
    /* 3bf6 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 3bf8 */     if (!ctx->f_z) {
        ctx->pc = 0x3bff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3bfa;
    gb_tick(ctx, 320);
    if (ctx->stopped) return;
loc_3bfa:
    /* DEC DE */
    /* 3bfa */     ctx->de--;
    /* LD A,$f0 */
    /* 3bfb */     ctx->a = 0xf0;
    /* LD (DE),A */
    /* 3bfd */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3bfe */     ctx->de++;
    ctx->pc = 0x3bff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3bff:
    /* INC DE */
    /* 3bff */     ctx->de++;
    ctx->pc = 0x3c00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3c00:
    /* LD A,(HL+) */
    /* 3c00 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c00 */     ctx->hl++;
    /* PUSH HL */
    /* 3c01 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 3c02 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3c05 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c06 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c07;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3c07:
    /* LDH A,($FF00+$fe) */
    /* 3c07 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3c09 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 3c0a */     if (ctx->f_z) {
        ctx->pc = 0x3c18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c0c:
    /* LDH A,($FF00+$ed) */
    /* 3c0c */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $10 */
    /* 3c0e */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c10 */     if (ctx->f_z) {
        ctx->pc = 0x3c18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c12;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3c12:
    /* LD A,(DE) */
    /* 3c12 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c13 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c15 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c17 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3c18:
    /* INC DE */
    /* 3c18 */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 3c19 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 3c1b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c1c */     ctx->de++;
    /* LD A,($c155) */
    /* 3c1d */     ctx->a = gb_read8(ctx, 0xc155);
    ctx->pc = 0x3c20;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3c20:
    /* LD C,A */
    /* 3c20 */     ctx->c = ctx->a;
    ctx->pc = 0x3c21;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3c21:
    /* LDH A,($FF00+$ed) */
    /* 3c21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $20 */
    /* 3c23 */     gb_and8(ctx, 0x20);
    /* XOR $20 */
    /* 3c25 */     gb_xor8(ctx, 0x20);
    /* RRA */
    /* 3c27 */     gb_rra(ctx);
    /* RRA */
    /* 3c28 */     gb_rra(ctx);
    /* LD HL,$ffee */
    /* 3c29 */     ctx->hl = 0xffee;
    /* SUB C */
    /* 3c2c */     gb_sub8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 3c2d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c2e */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c2f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c2f:
    /* INC DE */
    /* 3c2f */     ctx->de++;
    /* POP HL */
    /* 3c30 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f5) */
    /* 3c31 */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3c33 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3c34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c34 */     ctx->hl++;
    /* ADD A,C */
    /* 3c35 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3c36 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND $0f */
    /* 3c37 */     gb_and8(ctx, 0x0f);
    /* CP $0f */
    /* 3c39 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 3c3b */     if (!ctx->f_z) {
        ctx->pc = 0x3c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3c3d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c3d:
    /* DEC DE */
    /* 3c3d */     ctx->de--;
    ctx->pc = 0x3c3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3c3e:
    /* LD A,$f0 */
    /* 3c3e */     ctx->a = 0xf0;
    /* LD (DE),A */
    /* 3c40 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c41 */     ctx->de++;
    ctx->pc = 0x3c42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c42:
    /* INC DE */
    /* 3c42 */     ctx->de++;
    /* LD A,(HL) */
    /* 3c43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 3c44 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3c47 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c48 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 3c49 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3c4b */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 3c4c */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c4e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c4e:
    /* LDH A,($FF00+$ed) */
    /* 3c4e */     ctx->a = gb_read8(ctx, 0xffed);
    ctx->pc = 0x3c50;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3c50:
    /* AND $10 */
    /* 3c50 */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c52 */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c54;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c54:
    /* LD A,(DE) */
    /* 3c54 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c55 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c57 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c59 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c5a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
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
}

/* Function at 3c08 */
void func_3c08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c08: goto loc_3c08;
        case 0x3c0c: goto loc_3c0c;
        case 0x3c12: goto loc_3c12;
        case 0x3c18: goto loc_3c18;
        case 0x3c20: goto loc_3c20;
        case 0x3c21: goto loc_3c21;
        case 0x3c2f: goto loc_3c2f;
        case 0x3c3d: goto loc_3c3d;
        case 0x3c3e: goto loc_3c3e;
        case 0x3c42: goto loc_3c42;
        case 0x3c4e: goto loc_3c4e;
        case 0x3c50: goto loc_3c50;
        case 0x3c54: goto loc_3c54;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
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
loc_3c08:
    /* CP $a7 */
    /* 3c08 */     gb_cp8(ctx, 0xa7);
    /* JR Z,12 */
    /* 3c0a */     if (ctx->f_z) {
        ctx->pc = 0x3c18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c0c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c0c:
    /* LDH A,($FF00+$ed) */
    /* 3c0c */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $10 */
    /* 3c0e */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c10 */     if (ctx->f_z) {
        ctx->pc = 0x3c18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c12;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3c12:
    /* LD A,(DE) */
    /* 3c12 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c13 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c15 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c17 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3c18:
    /* INC DE */
    /* 3c18 */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 3c19 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 3c1b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c1c */     ctx->de++;
    /* LD A,($c155) */
    /* 3c1d */     ctx->a = gb_read8(ctx, 0xc155);
    ctx->pc = 0x3c20;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3c20:
    /* LD C,A */
    /* 3c20 */     ctx->c = ctx->a;
    ctx->pc = 0x3c21;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3c21:
    /* LDH A,($FF00+$ed) */
    /* 3c21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $20 */
    /* 3c23 */     gb_and8(ctx, 0x20);
    /* XOR $20 */
    /* 3c25 */     gb_xor8(ctx, 0x20);
    /* RRA */
    /* 3c27 */     gb_rra(ctx);
    /* RRA */
    /* 3c28 */     gb_rra(ctx);
    /* LD HL,$ffee */
    /* 3c29 */     ctx->hl = 0xffee;
    /* SUB C */
    /* 3c2c */     gb_sub8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 3c2d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c2e */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c2f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c2f:
    /* INC DE */
    /* 3c2f */     ctx->de++;
    /* POP HL */
    /* 3c30 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f5) */
    /* 3c31 */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3c33 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3c34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c34 */     ctx->hl++;
    /* ADD A,C */
    /* 3c35 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3c36 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND $0f */
    /* 3c37 */     gb_and8(ctx, 0x0f);
    /* CP $0f */
    /* 3c39 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 3c3b */     if (!ctx->f_z) {
        ctx->pc = 0x3c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3c3d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c3d:
    /* DEC DE */
    /* 3c3d */     ctx->de--;
    ctx->pc = 0x3c3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3c3e:
    /* LD A,$f0 */
    /* 3c3e */     ctx->a = 0xf0;
    /* LD (DE),A */
    /* 3c40 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c41 */     ctx->de++;
    ctx->pc = 0x3c42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c42:
    /* INC DE */
    /* 3c42 */     ctx->de++;
    /* LD A,(HL) */
    /* 3c43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 3c44 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3c47 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c48 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 3c49 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3c4b */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 3c4c */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c4e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c4e:
    /* LDH A,($FF00+$ed) */
    /* 3c4e */     ctx->a = gb_read8(ctx, 0xffed);
    ctx->pc = 0x3c50;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3c50:
    /* AND $10 */
    /* 3c50 */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c52 */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c54;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c54:
    /* LD A,(DE) */
    /* 3c54 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c55 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c57 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c59 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c5a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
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
}

/* Function at 3c0b */
void func_3c0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c0b: goto loc_3c0b;
        case 0x3c0c: goto loc_3c0c;
        case 0x3c12: goto loc_3c12;
        case 0x3c18: goto loc_3c18;
        case 0x3c20: goto loc_3c20;
        case 0x3c21: goto loc_3c21;
        case 0x3c2f: goto loc_3c2f;
        case 0x3c3d: goto loc_3c3d;
        case 0x3c3e: goto loc_3c3e;
        case 0x3c42: goto loc_3c42;
        case 0x3c4e: goto loc_3c4e;
        case 0x3c50: goto loc_3c50;
        case 0x3c54: goto loc_3c54;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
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
loc_3c0b:
    /* INC C */
    /* 3c0b */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x3c0c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3c0c:
    /* LDH A,($FF00+$ed) */
    /* 3c0c */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $10 */
    /* 3c0e */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c10 */     if (ctx->f_z) {
        ctx->pc = 0x3c18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c12;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3c12:
    /* LD A,(DE) */
    /* 3c12 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c13 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c15 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c17 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3c18:
    /* INC DE */
    /* 3c18 */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 3c19 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 3c1b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c1c */     ctx->de++;
    /* LD A,($c155) */
    /* 3c1d */     ctx->a = gb_read8(ctx, 0xc155);
    ctx->pc = 0x3c20;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3c20:
    /* LD C,A */
    /* 3c20 */     ctx->c = ctx->a;
    ctx->pc = 0x3c21;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3c21:
    /* LDH A,($FF00+$ed) */
    /* 3c21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $20 */
    /* 3c23 */     gb_and8(ctx, 0x20);
    /* XOR $20 */
    /* 3c25 */     gb_xor8(ctx, 0x20);
    /* RRA */
    /* 3c27 */     gb_rra(ctx);
    /* RRA */
    /* 3c28 */     gb_rra(ctx);
    /* LD HL,$ffee */
    /* 3c29 */     ctx->hl = 0xffee;
    /* SUB C */
    /* 3c2c */     gb_sub8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 3c2d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c2e */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c2f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c2f:
    /* INC DE */
    /* 3c2f */     ctx->de++;
    /* POP HL */
    /* 3c30 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f5) */
    /* 3c31 */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3c33 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3c34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c34 */     ctx->hl++;
    /* ADD A,C */
    /* 3c35 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3c36 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND $0f */
    /* 3c37 */     gb_and8(ctx, 0x0f);
    /* CP $0f */
    /* 3c39 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 3c3b */     if (!ctx->f_z) {
        ctx->pc = 0x3c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3c3d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c3d:
    /* DEC DE */
    /* 3c3d */     ctx->de--;
    ctx->pc = 0x3c3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3c3e:
    /* LD A,$f0 */
    /* 3c3e */     ctx->a = 0xf0;
    /* LD (DE),A */
    /* 3c40 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c41 */     ctx->de++;
    ctx->pc = 0x3c42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c42:
    /* INC DE */
    /* 3c42 */     ctx->de++;
    /* LD A,(HL) */
    /* 3c43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 3c44 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3c47 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c48 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 3c49 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3c4b */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 3c4c */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c4e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c4e:
    /* LDH A,($FF00+$ed) */
    /* 3c4e */     ctx->a = gb_read8(ctx, 0xffed);
    ctx->pc = 0x3c50;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3c50:
    /* AND $10 */
    /* 3c50 */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c52 */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c54;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c54:
    /* LD A,(DE) */
    /* 3c54 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c55 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c57 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c59 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c5a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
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
}

/* Function at 3c0f */
void func_3c0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c0f: goto loc_3c0f;
        case 0x3c18: goto loc_3c18;
        case 0x3c20: goto loc_3c20;
        case 0x3c21: goto loc_3c21;
        case 0x3c2f: goto loc_3c2f;
        case 0x3c3d: goto loc_3c3d;
        case 0x3c3e: goto loc_3c3e;
        case 0x3c42: goto loc_3c42;
        case 0x3c4e: goto loc_3c4e;
        case 0x3c50: goto loc_3c50;
        case 0x3c54: goto loc_3c54;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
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
loc_3c0f:
    /* STOP */
    /* 3c0f */     gb_stop(ctx);
    /* LD B,$1a */
    /* 3c11 */     ctx->b = 0x1a;
    /* AND $f8 */
    /* 3c13 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c15 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c17 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3c18:
    /* INC DE */
    /* 3c18 */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 3c19 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 3c1b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c1c */     ctx->de++;
    /* LD A,($c155) */
    /* 3c1d */     ctx->a = gb_read8(ctx, 0xc155);
    ctx->pc = 0x3c20;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3c20:
    /* LD C,A */
    /* 3c20 */     ctx->c = ctx->a;
    ctx->pc = 0x3c21;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3c21:
    /* LDH A,($FF00+$ed) */
    /* 3c21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $20 */
    /* 3c23 */     gb_and8(ctx, 0x20);
    /* XOR $20 */
    /* 3c25 */     gb_xor8(ctx, 0x20);
    /* RRA */
    /* 3c27 */     gb_rra(ctx);
    /* RRA */
    /* 3c28 */     gb_rra(ctx);
    /* LD HL,$ffee */
    /* 3c29 */     ctx->hl = 0xffee;
    /* SUB C */
    /* 3c2c */     gb_sub8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 3c2d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c2e */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c2f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c2f:
    /* INC DE */
    /* 3c2f */     ctx->de++;
    /* POP HL */
    /* 3c30 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f5) */
    /* 3c31 */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3c33 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3c34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c34 */     ctx->hl++;
    /* ADD A,C */
    /* 3c35 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3c36 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND $0f */
    /* 3c37 */     gb_and8(ctx, 0x0f);
    /* CP $0f */
    /* 3c39 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 3c3b */     if (!ctx->f_z) {
        ctx->pc = 0x3c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3c3d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c3d:
    /* DEC DE */
    /* 3c3d */     ctx->de--;
    ctx->pc = 0x3c3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3c3e:
    /* LD A,$f0 */
    /* 3c3e */     ctx->a = 0xf0;
    /* LD (DE),A */
    /* 3c40 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c41 */     ctx->de++;
    ctx->pc = 0x3c42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c42:
    /* INC DE */
    /* 3c42 */     ctx->de++;
    /* LD A,(HL) */
    /* 3c43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 3c44 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3c47 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c48 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 3c49 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3c4b */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 3c4c */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c4e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c4e:
    /* LDH A,($FF00+$ed) */
    /* 3c4e */     ctx->a = gb_read8(ctx, 0xffed);
    ctx->pc = 0x3c50;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3c50:
    /* AND $10 */
    /* 3c50 */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c52 */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c54;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c54:
    /* LD A,(DE) */
    /* 3c54 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c55 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c57 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c59 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c5a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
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
}

/* Function at 3c3a */
void func_3c3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c3a: goto loc_3c3a;
        case 0x3c3d: goto loc_3c3d;
        case 0x3c3e: goto loc_3c3e;
        case 0x3c42: goto loc_3c42;
        case 0x3c4e: goto loc_3c4e;
        case 0x3c50: goto loc_3c50;
        case 0x3c54: goto loc_3c54;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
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
loc_3c3a:
    /* RRCA */
    /* 3c3a */     gb_rrca(ctx);
    /* JR NZ,5 */
    /* 3c3b */     if (!ctx->f_z) {
        ctx->pc = 0x3c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3c3d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3c3d:
    /* DEC DE */
    /* 3c3d */     ctx->de--;
    ctx->pc = 0x3c3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3c3e:
    /* LD A,$f0 */
    /* 3c3e */     ctx->a = 0xf0;
    /* LD (DE),A */
    /* 3c40 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c41 */     ctx->de++;
    ctx->pc = 0x3c42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c42:
    /* INC DE */
    /* 3c42 */     ctx->de++;
    /* LD A,(HL) */
    /* 3c43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 3c44 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3c47 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3c48 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 3c49 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3c4b */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 3c4c */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c4e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3c4e:
    /* LDH A,($FF00+$ed) */
    /* 3c4e */     ctx->a = gb_read8(ctx, 0xffed);
    ctx->pc = 0x3c50;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3c50:
    /* AND $10 */
    /* 3c50 */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 3c52 */     if (ctx->f_z) {
        ctx->pc = 0x3c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c54;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c54:
    /* LD A,(DE) */
    /* 3c54 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3c55 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3c57 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3c59 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3c5a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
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
}

/* Function at 3c5f */
void func_3c5f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5f: goto loc_3c5f;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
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
loc_3c5f:
    /* NOP */
    /* 3c5f */     /* NOP */
    /* LD A,$15 */
    /* 3c60 */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3c62 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3c65 */     gb_push16(ctx, 0x3c68);
    ctx->pc = 0x795f;
    gb_tick(ctx, 52);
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
}

/* Function at 3c6e */
void func_3c6e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3c6e: goto loc_3c6e;
        case 0x3c72: goto loc_3c72;
        case 0x3c75: goto loc_3c75;
        case 0x3c7f: goto loc_3c7f;
        case 0x3c8f: goto loc_3c8f;
        case 0x3c93: goto loc_3c93;
        case 0x3c9d: goto loc_3c9d;
        case 0x3ca2: goto loc_3ca2;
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
loc_3c6e:
    /* LDH A,($FF00+$f1) */
    /* 3c6e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* INC A */
    /* 3c70 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 3c71 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3c72;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c72:
    /* CALL $3d4e */
    /* 3c72 */     gb_push16(ctx, 0x3c75);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3c75:
    /* PUSH DE */
    /* 3c75 */     gb_push16(ctx, ctx->de);
    /* LD A,($c3c0) */
    /* 3c76 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 3c79 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 3c7a */     ctx->h = 0x00;
    /* LD BC,$c030 */
    /* 3c7c */     ctx->bc = 0xc030;
    ctx->pc = 0x3c7f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3c7f:
    /* ADD HL,BC */
    /* 3c7f */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 3c80 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3c81 */     ctx->d = ctx->h;
    /* LD A,($c123) */
    /* 3c82 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3c85 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3c86 */     ctx->b = 0x00;
    /* LDH A,($FF00+$f9) */
    /* 3c88 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 3c8a */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 3c8b */     ctx->a = gb_read8(ctx, 0xffec);
    /* JR Z,4 */
    /* 3c8d */     if (ctx->f_z) {
        ctx->pc = 0x3c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c8f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c8f:
    /* SUB $04 */
    /* 3c8f */     gb_sub8(ctx, 0x04);
    /* LDH ($FF00+$ec),A */
    /* 3c91 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x3c93;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3c93:
    /* LD (DE),A */
    /* 3c93 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c94 */     ctx->de++;
    /* LD A,($c155) */
    /* 3c95 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD H,A */
    /* 3c98 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$ee) */
    /* 3c99 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 3c9b */     gb_add8(ctx, 0x04);
    ctx->pc = 0x3c9d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3c9d:
    /* SUB H */
    /* 3c9d */     gb_sub8(ctx, ctx->h);
    /* LD (DE),A */
    /* 3c9e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c9f */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 3ca0 */     ctx->a = gb_read8(ctx, 0xfff1);
    ctx->pc = 0x3ca2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3ca2:
    /* LD C,A */
    /* 3ca2 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3ca3 */     ctx->b = 0x00;
    /* SLA r */
    /* 3ca5 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3ca7 */     ctx->b = gb_rl(ctx, ctx->b);
    /* POP HL */
    /* 3ca9 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 3caa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 3cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cab */     ctx->hl++;
    ctx->pc = 0x3cac;
    gb_tick(ctx, 56);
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

/* Function at 3c6f */
void func_3c6f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3c6f: goto loc_3c6f;
        case 0x3c72: goto loc_3c72;
        case 0x3c75: goto loc_3c75;
        case 0x3c7f: goto loc_3c7f;
        case 0x3c8f: goto loc_3c8f;
        case 0x3c93: goto loc_3c93;
        case 0x3c9d: goto loc_3c9d;
        case 0x3ca2: goto loc_3ca2;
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
loc_3c6f:
    /* POP AF */
    /* 3c6f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC A */
    /* 3c70 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 3c71 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3c72;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3c72:
    /* CALL $3d4e */
    /* 3c72 */     gb_push16(ctx, 0x3c75);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3c75:
    /* PUSH DE */
    /* 3c75 */     gb_push16(ctx, ctx->de);
    /* LD A,($c3c0) */
    /* 3c76 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 3c79 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 3c7a */     ctx->h = 0x00;
    /* LD BC,$c030 */
    /* 3c7c */     ctx->bc = 0xc030;
    ctx->pc = 0x3c7f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3c7f:
    /* ADD HL,BC */
    /* 3c7f */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 3c80 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3c81 */     ctx->d = ctx->h;
    /* LD A,($c123) */
    /* 3c82 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3c85 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3c86 */     ctx->b = 0x00;
    /* LDH A,($FF00+$f9) */
    /* 3c88 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 3c8a */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 3c8b */     ctx->a = gb_read8(ctx, 0xffec);
    /* JR Z,4 */
    /* 3c8d */     if (ctx->f_z) {
        ctx->pc = 0x3c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c8f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c8f:
    /* SUB $04 */
    /* 3c8f */     gb_sub8(ctx, 0x04);
    /* LDH ($FF00+$ec),A */
    /* 3c91 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x3c93;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3c93:
    /* LD (DE),A */
    /* 3c93 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c94 */     ctx->de++;
    /* LD A,($c155) */
    /* 3c95 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD H,A */
    /* 3c98 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$ee) */
    /* 3c99 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 3c9b */     gb_add8(ctx, 0x04);
    ctx->pc = 0x3c9d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3c9d:
    /* SUB H */
    /* 3c9d */     gb_sub8(ctx, ctx->h);
    /* LD (DE),A */
    /* 3c9e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c9f */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 3ca0 */     ctx->a = gb_read8(ctx, 0xfff1);
    ctx->pc = 0x3ca2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3ca2:
    /* LD C,A */
    /* 3ca2 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3ca3 */     ctx->b = 0x00;
    /* SLA r */
    /* 3ca5 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3ca7 */     ctx->b = gb_rl(ctx, ctx->b);
    /* POP HL */
    /* 3ca9 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 3caa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 3cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cab */     ctx->hl++;
    ctx->pc = 0x3cac;
    gb_tick(ctx, 56);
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

/* Function at 3c7b */
void func_3c7b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3c7b: goto loc_3c7b;
        case 0x3c7f: goto loc_3c7f;
        case 0x3c8f: goto loc_3c8f;
        case 0x3c93: goto loc_3c93;
        case 0x3c9d: goto loc_3c9d;
        case 0x3ca2: goto loc_3ca2;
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
loc_3c7b:
    /* NOP */
    /* 3c7b */     /* NOP */
    /* LD BC,$c030 */
    /* 3c7c */     ctx->bc = 0xc030;
    ctx->pc = 0x3c7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c7f:
    /* ADD HL,BC */
    /* 3c7f */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 3c80 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3c81 */     ctx->d = ctx->h;
    /* LD A,($c123) */
    /* 3c82 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3c85 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3c86 */     ctx->b = 0x00;
    /* LDH A,($FF00+$f9) */
    /* 3c88 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 3c8a */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 3c8b */     ctx->a = gb_read8(ctx, 0xffec);
    /* JR Z,4 */
    /* 3c8d */     if (ctx->f_z) {
        ctx->pc = 0x3c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c8f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c8f:
    /* SUB $04 */
    /* 3c8f */     gb_sub8(ctx, 0x04);
    /* LDH ($FF00+$ec),A */
    /* 3c91 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x3c93;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3c93:
    /* LD (DE),A */
    /* 3c93 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c94 */     ctx->de++;
    /* LD A,($c155) */
    /* 3c95 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD H,A */
    /* 3c98 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$ee) */
    /* 3c99 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 3c9b */     gb_add8(ctx, 0x04);
    ctx->pc = 0x3c9d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3c9d:
    /* SUB H */
    /* 3c9d */     gb_sub8(ctx, ctx->h);
    /* LD (DE),A */
    /* 3c9e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c9f */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 3ca0 */     ctx->a = gb_read8(ctx, 0xfff1);
    ctx->pc = 0x3ca2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3ca2:
    /* LD C,A */
    /* 3ca2 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3ca3 */     ctx->b = 0x00;
    /* SLA r */
    /* 3ca5 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3ca7 */     ctx->b = gb_rl(ctx, ctx->b);
    /* POP HL */
    /* 3ca9 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 3caa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 3cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cab */     ctx->hl++;
    ctx->pc = 0x3cac;
    gb_tick(ctx, 56);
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

/* Function at 3c7e */
void func_3c7e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3c7e: goto loc_3c7e;
        case 0x3c7f: goto loc_3c7f;
        case 0x3c8f: goto loc_3c8f;
        case 0x3c93: goto loc_3c93;
        case 0x3c9d: goto loc_3c9d;
        case 0x3ca2: goto loc_3ca2;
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
loc_3c7e:
    /* RET NZ */
    /* 3c7e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3c7f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3c7f:
    /* ADD HL,BC */
    /* 3c7f */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 3c80 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3c81 */     ctx->d = ctx->h;
    /* LD A,($c123) */
    /* 3c82 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3c85 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3c86 */     ctx->b = 0x00;
    /* LDH A,($FF00+$f9) */
    /* 3c88 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 3c8a */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 3c8b */     ctx->a = gb_read8(ctx, 0xffec);
    /* JR Z,4 */
    /* 3c8d */     if (ctx->f_z) {
        ctx->pc = 0x3c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3c8f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_3c8f:
    /* SUB $04 */
    /* 3c8f */     gb_sub8(ctx, 0x04);
    /* LDH ($FF00+$ec),A */
    /* 3c91 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x3c93;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3c93:
    /* LD (DE),A */
    /* 3c93 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c94 */     ctx->de++;
    /* LD A,($c155) */
    /* 3c95 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD H,A */
    /* 3c98 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$ee) */
    /* 3c99 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 3c9b */     gb_add8(ctx, 0x04);
    ctx->pc = 0x3c9d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3c9d:
    /* SUB H */
    /* 3c9d */     gb_sub8(ctx, ctx->h);
    /* LD (DE),A */
    /* 3c9e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c9f */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 3ca0 */     ctx->a = gb_read8(ctx, 0xfff1);
    ctx->pc = 0x3ca2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3ca2:
    /* LD C,A */
    /* 3ca2 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3ca3 */     ctx->b = 0x00;
    /* SLA r */
    /* 3ca5 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3ca7 */     ctx->b = gb_rl(ctx, ctx->b);
    /* POP HL */
    /* 3ca9 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 3caa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 3cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cab */     ctx->hl++;
    ctx->pc = 0x3cac;
    gb_tick(ctx, 56);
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

/* Function at 3c90 */
void func_3c90(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3c90: goto loc_3c90;
        case 0x3c93: goto loc_3c93;
        case 0x3c9d: goto loc_3c9d;
        case 0x3ca2: goto loc_3ca2;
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
loc_3c90:
    /* INC B */
    /* 3c90 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LDH ($FF00+$ec),A */
    /* 3c91 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x3c93;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3c93:
    /* LD (DE),A */
    /* 3c93 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c94 */     ctx->de++;
    /* LD A,($c155) */
    /* 3c95 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD H,A */
    /* 3c98 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$ee) */
    /* 3c99 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 3c9b */     gb_add8(ctx, 0x04);
    ctx->pc = 0x3c9d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3c9d:
    /* SUB H */
    /* 3c9d */     gb_sub8(ctx, ctx->h);
    /* LD (DE),A */
    /* 3c9e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3c9f */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 3ca0 */     ctx->a = gb_read8(ctx, 0xfff1);
    ctx->pc = 0x3ca2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3ca2:
    /* LD C,A */
    /* 3ca2 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3ca3 */     ctx->b = 0x00;
    /* SLA r */
    /* 3ca5 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3ca7 */     ctx->b = gb_rl(ctx, ctx->b);
    /* POP HL */
    /* 3ca9 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 3caa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 3cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cab */     ctx->hl++;
    ctx->pc = 0x3cac;
    gb_tick(ctx, 56);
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

/* Function at 3c:4402 */
void func_3c_4402(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4402: goto loc_4402;
        case 0x4404: goto loc_4404;
        case 0x4406: goto loc_4406;
        case 0x4408: goto loc_4408;
        case 0x440a: goto loc_440a;
        case 0x440d: goto loc_440d;
        case 0x440e: goto loc_440e;
        case 0x440f: goto loc_440f;
        case 0x4410: goto loc_4410;
        case 0x4412: goto loc_4412;
        case 0x4416: goto loc_4416;
        case 0x4418: goto loc_4418;
        case 0x441a: goto loc_441a;
        case 0x441c: goto loc_441c;
        case 0x441e: goto loc_441e;
        case 0x441f: goto loc_441f;
        case 0x4420: goto loc_4420;
        case 0x4423: goto loc_4423;
        case 0x4424: goto loc_4424;
        case 0x4425: goto loc_4425;
        case 0x4426: goto loc_4426;
        case 0x4427: goto loc_4427;
        case 0x4428: goto loc_4428;
        case 0x4429: goto loc_4429;
        case 0x442a: goto loc_442a;
        case 0x442b: goto loc_442b;
        case 0x442c: goto loc_442c;
        case 0x442d: goto loc_442d;
        case 0x442e: goto loc_442e;
        case 0x442f: goto loc_442f;
        case 0x4430: goto loc_4430;
        default: break;
    }

loc_4402:
    /* RLCA */
    /* 3c:4402 */     gb_rlca(ctx);
    /* RST $38 */
    /* 3c:4403 */     gb_push16(ctx, 0x4404);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4404:
    /* RRCA */
    /* 3c:4404 */     gb_rrca(ctx);
    /* RST $38 */
    /* 3c:4405 */     gb_push16(ctx, 0x4406);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4406:
    /* RRA */
    /* 3c:4406 */     gb_rra(ctx);
    /* RST $38 */
    /* 3c:4407 */     gb_push16(ctx, 0x4408);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4408:
    /* RRA */
    /* 3c:4408 */     gb_rra(ctx);
    /* RST $18 */
    /* 3c:4409 */     gb_push16(ctx, 0x440a);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440a:
    /* CCF */
    /* 3c:440a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 3c:440b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 3c:440c */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440d:
    /* RST $38 */
    /* 3c:440d */     gb_push16(ctx, 0x440e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440e:
    /* RST $38 */
    /* 3c:440e */     gb_push16(ctx, 0x440f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440f:
    /* RST $38 */
    /* 3c:440f */     gb_push16(ctx, 0x4410);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4410:
    /* NOP */
    /* 3c:4410 */     /* NOP */
    /* RST $38 */
    /* 3c:4411 */     gb_push16(ctx, 0x4412);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4412:
    /* LD BC,$0fff */
    /* 3c:4412 */     ctx->bc = 0x0fff;
    /* RST $38 */
    /* 3c:4415 */     gb_push16(ctx, 0x4416);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4416:
    /* RRCA */
    /* 3c:4416 */     gb_rrca(ctx);
    /* RST $38 */
    /* 3c:4417 */     gb_push16(ctx, 0x4418);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4418:
    /* RRCA */
    /* 3c:4418 */     gb_rrca(ctx);
    /* RST $38 */
    /* 3c:4419 */     gb_push16(ctx, 0x441a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441a:
    /* RRA */
    /* 3c:441a */     gb_rra(ctx);
    /* RST $38 */
    /* 3c:441b */     gb_push16(ctx, 0x441c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441c:
    /* CP A */
    /* 3c:441c */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 3c:441d */     gb_push16(ctx, 0x441e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441e:
    /* RST $38 */
    /* 3c:441e */     gb_push16(ctx, 0x441f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441f:
    /* RST $38 */
    /* 3c:441f */     gb_push16(ctx, 0x4420);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4420:
    /* LD A,A */
    /* 3c:4420 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 3c:4421 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:4422 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4423:
    /* RST $38 */
    /* 3c:4423 */     gb_push16(ctx, 0x4424);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4424:
    /* RST $38 */
    /* 3c:4424 */     gb_push16(ctx, 0x4425);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4425:
    /* RST $38 */
    /* 3c:4425 */     gb_push16(ctx, 0x4426);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4426:
    /* RST $38 */
    /* 3c:4426 */     gb_push16(ctx, 0x4427);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4427:
    /* RST $38 */
    /* 3c:4427 */     gb_push16(ctx, 0x4428);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4428:
    /* RST $38 */
    /* 3c:4428 */     gb_push16(ctx, 0x4429);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4429:
    /* RST $38 */
    /* 3c:4429 */     gb_push16(ctx, 0x442a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442a:
    /* RST $38 */
    /* 3c:442a */     gb_push16(ctx, 0x442b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442b:
    /* RST $38 */
    /* 3c:442b */     gb_push16(ctx, 0x442c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442c:
    /* RST $38 */
    /* 3c:442c */     gb_push16(ctx, 0x442d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442d:
    /* RST $38 */
    /* 3c:442d */     gb_push16(ctx, 0x442e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442e:
    /* RST $38 */
    /* 3c:442e */     gb_push16(ctx, 0x442f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442f:
    /* RST $38 */
    /* 3c:442f */     gb_push16(ctx, 0x4430);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4430:
    /* RRA */
    /* 3c:4430 */     gb_rra(ctx);
    ctx->pc = 0x4431;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4431 in bank 60 */
    return;
}

/* Function at 3c:4f28 */
void func_3c_4f28(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f28: goto loc_4f28;
        case 0x4f2f: goto loc_4f2f;
        default: break;
    }

loc_4f28:
    /* LD (DE),A */
    /* 3c:4f28 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD SP,HL */
    /* 3c:4f29 */     ctx->sp = ctx->hl;
    /* INC SP */
    /* 3c:4f2a */     ctx->sp++;
    /* LD SP,HL */
    /* 3c:4f2b */     ctx->sp = ctx->hl;
    /* JP NZ,$12f2 */
    /* 3c:4f2c */     if (!ctx->f_z) {
        ctx->pc = 0x12f2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f2f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f2f:
    /* LDH A,(C) */
    /* 3c:4f2f */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* JP $d302 */
    /* 3c:4f30 */     gb_tick(ctx, 16);
    ctx->pc = 0xd302; return;
}

/* Function at 3c:4f6d */
void func_3c_4f6d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f6d: goto loc_4f6d;
        default: break;
    }

loc_4f6d:
    /* LD A,$2e */
    /* 3c:4f6d */     ctx->a = 0x2e;
    /* RRCA */
    /* 3c:4f6f */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 3c:4f70 */     ctx->sp = ctx->hl;
    /* CP $a4 */
    /* 3c:4f71 */     gb_cp8(ctx, 0xa4);
    /* AND B */
    /* 3c:4f73 */     gb_and8(ctx, ctx->b);
    /* SBC A,C */
    /* 3c:4f74 */     gb_sbc8(ctx, ctx->c);
    /* RETI */
    /* 3c:4f75 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4f76 in bank 60 */
    return;
}

/* Function at 3c:520d */
void func_3c_520d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51d7: goto loc_51d7;
        case 0x520d: goto loc_520d;
        case 0x5210: goto loc_5210;
        case 0x5215: goto loc_5215;
        case 0x5217: goto loc_5217;
        case 0x5249: goto loc_5249;
        case 0x524d: goto loc_524d;
        case 0x525b: goto loc_525b;
        case 0x5261: goto loc_5261;
        case 0x5263: goto loc_5263;
        case 0x5285: goto loc_5285;
        case 0x5288: goto loc_5288;
        case 0x529d: goto loc_529d;
        case 0x52d0: goto loc_52d0;
        case 0x52e0: goto loc_52e0;
        case 0x52e4: goto loc_52e4;
        case 0x52eb: goto loc_52eb;
        case 0x52ee: goto loc_52ee;
        case 0x52fd: goto loc_52fd;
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

loc_51d7:
    /* LD (HL),E */
    /* 3c:51d7 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* EI */
    /* 3c:51d8 */     ctx->ime_pending = 1;
    ctx->pc = 0x51d9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51d9 in bank 60 */
    return;
loc_520d:
    /* AND D */
    /* 3c:520d */     gb_and8(ctx, ctx->d);
    /* OR C */
    /* 3c:520e */     gb_or8(ctx, ctx->c);
    /* RET Z */
    /* 3c:520f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5210;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5210:
    /* LD H,(HL) */
    /* 3c:5210 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 3c:5211 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 3c:5212 */     ctx->h = ctx->b;
    /* JR NZ,112 */
    /* 3c:5213 */     if (!ctx->f_z) {
        ctx->pc = 0x5285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5215;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5215:
    /* JR NZ,50 */
    /* 3c:5215 */     if (!ctx->f_z) {
        ctx->pc = 0x5249;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5217;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5217:
    /* STOP */
    /* 3c:5217 */     gb_stop(ctx);
    /* STOP */
    /* 3c:5219 */     gb_stop(ctx);
    /* JR -70 */
    /* 3c:521b */     gb_tick(ctx, 12);
    ctx->pc = 0x51d7; return;
loc_5249:
    /* LD B,C */
    /* 3c:5249 */     ctx->b = ctx->c;
    /* JP Z,$ba8b */
    /* 3c:524a */     if (ctx->f_z) {
        ctx->pc = 0xba8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x524d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_524d:
    /* LD A,(HL-) */
    /* 3c:524d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c:524d */     ctx->hl--;
    /* CP D */
    /* 3c:524e */     gb_cp8(ctx, ctx->d);
    /* NOP */
    /* 3c:524f */     /* NOP */
    /* INC H */
    /* 3c:5250 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* AND H */
    /* 3c:5251 */     gb_and8(ctx, ctx->h);
    /* LD HL,SP+-6 */
    /* 3c:5252 */     gb_ld_hl_sp_n(ctx, -6);
    /* LD C,L */
    /* 3c:5254 */     ctx->c = ctx->l;
    /* DEC C */
    /* 3c:5255 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* AND $06 */
    /* 3c:5256 */     gb_and8(ctx, 0x06);
    /* ADC A,(HL) */
    /* 3c:5258 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,117 */
    /* 3c:5259 */     if (ctx->f_c) {
        ctx->pc = 0x52d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x525b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_525b:
    /* LD BC,$8145 */
    /* 3c:525b */     ctx->bc = 0x8145;
    /* CALL $f232 */
    /* 3c:525e */     gb_push16(ctx, 0x5261);
    ctx->pc = 0xf232;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5261:
    /* ADC A,$a6 */
    /* 3c:5261 */     gb_adc8(ctx, 0xa6);
    ctx->pc = 0x5263;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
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
loc_5285:
    /* CALL C,$5c58 */
    /* 3c:5285 */     if (ctx->f_c) {
        gb_push16(ctx, 0x5288);
        ctx->pc = 0x5c58;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5288:
    /* XOR L */
    /* 3c:5288 */     gb_xor8(ctx, ctx->l);
    /* CP C */
    /* 3c:5289 */     gb_cp8(ctx, ctx->c);
    /* LD H,L */
    /* 3c:528a */     ctx->h = ctx->l;
    /* LD L,A */
    /* 3c:528b */     ctx->l = ctx->a;
    /* DEC DE */
    /* 3c:528c */     ctx->de--;
    /* INC DE */
    /* 3c:528d */     ctx->de++;
    /* LD (HL),H */
    /* 3c:528e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),B */
    /* 3c:528f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP E */
    /* 3c:5290 */     gb_cp8(ctx, ctx->e);
    /* OR E */
    /* 3c:5291 */     gb_or8(ctx, ctx->e);
    /* LD A,E */
    /* 3c:5292 */     ctx->a = ctx->e;
    /* INC SP */
    /* 3c:5293 */     ctx->sp++;
    /* LD A,E */
    /* 3c:5294 */     ctx->a = ctx->e;
    /* INC HL */
    /* 3c:5295 */     ctx->hl++;
    /* LD A,E */
    /* 3c:5296 */     ctx->a = ctx->e;
    /* AND E */
    /* 3c:5297 */     gb_and8(ctx, ctx->e);
    /* XOR E */
    /* 3c:5298 */     gb_xor8(ctx, ctx->e);
    /* LD B,D */
    /* 3c:5299 */     ctx->b = ctx->d;
    /* PUSH AF */
    /* 3c:529a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* OR B */
    /* 3c:529b */     gb_or8(ctx, ctx->b);
    /* RST $38 */
    /* 3c:529c */     gb_push16(ctx, 0x529d);
    ctx->pc = 0x38;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_529d:
    /* SBC A,L */
    /* 3c:529d */     gb_sbc8(ctx, ctx->l);
    /* ADC A,A */
    /* 3c:529e */     gb_adc8(ctx, ctx->a);
    /* ADC A,A */
    /* 3c:529f */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 3c:52a0 */     /* NOP */
    /* INC HL */
    /* 3c:52a1 */     ctx->hl++;
    /* NOP */
    /* 3c:52a2 */     /* NOP */
    /* INC HL */
    /* 3c:52a3 */     ctx->hl++;
    /* NOP */
    /* 3c:52a4 */     /* NOP */
    /* INC HL */
    /* 3c:52a5 */     ctx->hl++;
    /* LD D,C */
    /* 3c:52a6 */     ctx->d = ctx->c;
    /* LD (HL),E */
    /* 3c:52a7 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 3c:52a8 */     ctx->hl = gb_pop16(ctx);
    /* DI */
    /* 3c:52a9 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DEC HL */
    /* 3c:52aa */     ctx->hl--;
    /* DEC SP */
    /* 3c:52ab */     ctx->sp--;
    ctx->pc = 0x52ac;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x52ac in bank 60 */
    return;
loc_52d0:
    /* SBC A,(HL) */
    /* 3c:52d0 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,D */
    /* 3c:52d1 */     gb_add8(ctx, ctx->d);
    /* XOR $82 */
    /* 3c:52d2 */     gb_xor8(ctx, 0x82);
    /* ADD SP,-128 */
    /* 3c:52d4 */     gb_add_sp(ctx, -128);
    /* ADD A,$40 */
    /* 3c:52d6 */     gb_add8(ctx, 0x40);
    /* AND $20 */
    /* 3c:52d8 */     gb_and8(ctx, 0x20);
    /* SBC A,$00 */
    /* 3c:52da */     gb_sbc8(ctx, 0x00);
    /* CP (HL) */
    /* 3c:52dc */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 3c:52dd */     /* NOP */
    /* CP $00 */
    /* 3c:52de */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x52e0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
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

/* Function at 3c:521d */
