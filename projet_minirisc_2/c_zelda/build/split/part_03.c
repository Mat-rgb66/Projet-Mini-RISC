#include "prototypes.h"
#include "fast_wait.h"
void func_01_6df5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6df5: goto loc_6df5;
        case 0x6df7: goto loc_6df7;
        case 0x6dfc: goto loc_6dfc;
        case 0x6e02: goto loc_6e02;
        default: break;
    }

loc_6df5:
    /* LD C,$c0 */
    /* 01:6df5 */     ctx->c = 0xc0;
    ctx->pc = 0x6df7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df7:
    /* LD B,$0a */
    /* 01:6df7 */     ctx->b = 0x0a;
    /* LD HL,$6e03 */
    /* 01:6df9 */     ctx->hl = 0x6e03;
    ctx->pc = 0x6dfc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6dfc:
    /* LD A,(HL+) */
    /* 01:6dfc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6dfc */     ctx->hl++;
    /* LDH (C),A */
    /* 01:6dfd */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 01:6dfe */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 01:6dff */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 01:6e00 */     if (!ctx->f_z) {
        ctx->pc = 0x6dfc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e02;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6e02:
    /* RET */
    /* 01:6e02 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6df6 */
void func_01_6df6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6df6: goto loc_6df6;
        case 0x6df7: goto loc_6df7;
        case 0x6dfc: goto loc_6dfc;
        case 0x6e02: goto loc_6e02;
        default: break;
    }

loc_6df6:
    /* RET NZ */
    /* 01:6df6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6df7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df7:
    /* LD B,$0a */
    /* 01:6df7 */     ctx->b = 0x0a;
    /* LD HL,$6e03 */
    /* 01:6df9 */     ctx->hl = 0x6e03;
    ctx->pc = 0x6dfc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6dfc:
    /* LD A,(HL+) */
    /* 01:6dfc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6dfc */     ctx->hl++;
    /* LDH (C),A */
    /* 01:6dfd */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 01:6dfe */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 01:6dff */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 01:6e00 */     if (!ctx->f_z) {
        ctx->pc = 0x6dfc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e02;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6e02:
    /* RET */
    /* 01:6e02 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6dfa */
void func_01_6dfa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dfa: goto loc_6dfa;
        case 0x6dfc: goto loc_6dfc;
        case 0x6e02: goto loc_6e02;
        default: break;
    }

loc_6dfa:
    /* INC BC */
    /* 01:6dfa */     ctx->bc++;
    /* LD L,(HL) */
    /* 01:6dfb */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6dfc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6dfc:
    /* LD A,(HL+) */
    /* 01:6dfc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6dfc */     ctx->hl++;
    /* LDH (C),A */
    /* 01:6dfd */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 01:6dfe */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 01:6dff */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 01:6e00 */     if (!ctx->f_z) {
        ctx->pc = 0x6dfc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e02;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6e02:
    /* RET */
    /* 01:6e02 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6e03 */
void func_01_6e03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e03: goto loc_6e03;
        case 0x6e09: goto loc_6e09;
        case 0x6e0c: goto loc_6e0c;
        default: break;
    }

loc_6e03:
    /* LD A,$c0 */
    /* 01:6e03 */     ctx->a = 0xc0;
    /* LDH ($FF00+$46),A */
    /* 01:6e05 */     gb_write8(ctx, 0xff46, ctx->a);
    /* LD A,$28 */
    /* 01:6e07 */     ctx->a = 0x28;
    ctx->pc = 0x6e09;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e09:
    /* DEC A */
    /* 01:6e09 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-3 */
    /* 01:6e0a */     if (!ctx->f_z) {
        ctx->pc = 0x6e09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e0c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e0c:
    /* RET */
    /* 01:6e0c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6eab */
void func_01_6eab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6eab: goto loc_6eab;
        case 0x6ead: goto loc_6ead;
        case 0x6eb2: goto loc_6eb2;
        case 0x6eb8: goto loc_6eb8;
        case 0x6ebe: goto loc_6ebe;
        case 0x6ec2: goto loc_6ec2;
        case 0x6ec6: goto loc_6ec6;
        case 0x6ed9: goto loc_6ed9;
        case 0x6edb: goto loc_6edb;
        default: break;
    }

loc_6eab:
    /* DEC C */
    /* 01:6eab */     ctx->c = gb_dec8(ctx, ctx->c);
    /* SBC A,(HL) */
    /* 01:6eac */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x6ead;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ead:
    /* LD A,($0004) */
    /* 01:6ead */     ctx->a = gb_read8(ctx, 0x0004);
    /* AND A */
    /* 01:6eb0 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 01:6eb1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6eb2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6eb2:
    /* LD A,($dba5) */
    /* 01:6eb2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:6eb5 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 01:6eb6 */     if (ctx->f_z) {
        ctx->pc = 0x6edb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6eb8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6eb8:
    /* LDH A,($FF00+$f7) */
    /* 01:6eb8 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:6eba */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 01:6ebc */     if (!ctx->f_z) {
        ctx->pc = 0x6ec2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ebe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ebe:
    /* LD A,$0f */
    /* 01:6ebe */     ctx->a = 0x0f;
    /* JR 4 */
    /* 01:6ec0 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ec6; return;
loc_6ec2:
    /* CP $08 */
    /* 01:6ec2 */     gb_cp8(ctx, 0x08);
    /* JR NC,21 */
    /* 01:6ec4 */     if (!ctx->f_c) {
        ctx->pc = 0x6edb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ec6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ec6:
    /* SLA r */
    /* 01:6ec6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:6ec8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6ec9 */     ctx->d = 0x00;
    /* LD HL,$6e8d */
    /* 01:6ecb */     ctx->hl = 0x6e8d;
    /* ADD HL,DE */
    /* 01:6ece */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6ecf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6ecf */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:6ed0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6ed1 */     ctx->l = ctx->a;
    /* LD (HL),$a3 */
    /* 01:6ed2 */     gb_write8(ctx, ctx->hl, 0xa3);
    /* LDH A,($FF00+$f9) */
    /* 01:6ed4 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 01:6ed6 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 01:6ed7 */     if (ctx->f_z) {
        ctx->pc = 0x6edb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ed9;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6ed9:
    /* LD (HL),$7f */
    /* 01:6ed9 */     gb_write8(ctx, ctx->hl, 0x7f);
    ctx->pc = 0x6edb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6edb:
    /* RET */
    /* 01:6edb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6ec3 */
void func_01_6ec3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ec3: goto loc_6ec3;
        case 0x6ec6: goto loc_6ec6;
        case 0x6ed9: goto loc_6ed9;
        case 0x6edb: goto loc_6edb;
        default: break;
    }

loc_6ec3:
    /* LD ($1530),SP */
    /* 01:6ec3 */     gb_write16(ctx, 0x1530, ctx->sp);
    ctx->pc = 0x6ec6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ec6:
    /* SLA r */
    /* 01:6ec6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:6ec8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6ec9 */     ctx->d = 0x00;
    /* LD HL,$6e8d */
    /* 01:6ecb */     ctx->hl = 0x6e8d;
    /* ADD HL,DE */
    /* 01:6ece */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6ecf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6ecf */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:6ed0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6ed1 */     ctx->l = ctx->a;
    /* LD (HL),$a3 */
    /* 01:6ed2 */     gb_write8(ctx, ctx->hl, 0xa3);
    /* LDH A,($FF00+$f9) */
    /* 01:6ed4 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 01:6ed6 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 01:6ed7 */     if (ctx->f_z) {
        ctx->pc = 0x6edb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ed9;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6ed9:
    /* LD (HL),$7f */
    /* 01:6ed9 */     gb_write8(ctx, ctx->hl, 0x7f);
    ctx->pc = 0x6edb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6edb:
    /* RET */
    /* 01:6edb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6ec5 */
void func_01_6ec5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ec5: goto loc_6ec5;
        case 0x6ec6: goto loc_6ec6;
        case 0x6ed9: goto loc_6ed9;
        case 0x6edb: goto loc_6edb;
        default: break;
    }

loc_6ec5:
    /* DEC D */
    /* 01:6ec5 */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x6ec6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ec6:
    /* SLA r */
    /* 01:6ec6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:6ec8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6ec9 */     ctx->d = 0x00;
    /* LD HL,$6e8d */
    /* 01:6ecb */     ctx->hl = 0x6e8d;
    /* ADD HL,DE */
    /* 01:6ece */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6ecf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6ecf */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:6ed0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6ed1 */     ctx->l = ctx->a;
    /* LD (HL),$a3 */
    /* 01:6ed2 */     gb_write8(ctx, ctx->hl, 0xa3);
    /* LDH A,($FF00+$f9) */
    /* 01:6ed4 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 01:6ed6 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 01:6ed7 */     if (ctx->f_z) {
        ctx->pc = 0x6edb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ed9;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6ed9:
    /* LD (HL),$7f */
    /* 01:6ed9 */     gb_write8(ctx, ctx->hl, 0x7f);
    ctx->pc = 0x6edb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6edb:
    /* RET */
    /* 01:6edb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6ecd */
void func_01_6ecd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ecd: goto loc_6ecd;
        case 0x6ed9: goto loc_6ed9;
        case 0x6edb: goto loc_6edb;
        default: break;
    }

loc_6ecd:
    /* LD L,(HL) */
    /* 01:6ecd */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD HL,DE */
    /* 01:6ece */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6ecf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6ecf */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:6ed0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6ed1 */     ctx->l = ctx->a;
    /* LD (HL),$a3 */
    /* 01:6ed2 */     gb_write8(ctx, ctx->hl, 0xa3);
    /* LDH A,($FF00+$f9) */
    /* 01:6ed4 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 01:6ed6 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 01:6ed7 */     if (ctx->f_z) {
        ctx->pc = 0x6edb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ed9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6ed9:
    /* LD (HL),$7f */
    /* 01:6ed9 */     gb_write8(ctx, ctx->hl, 0x7f);
    ctx->pc = 0x6edb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6edb:
    /* RET */
    /* 01:6edb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6edc */
void func_01_6edc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4555: goto loc_4555;
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        case 0x6edc: goto loc_6edc;
        case 0x6edf: goto loc_6edf;
        case 0x6ee2: goto loc_6ee2;
        case 0x6ee5: goto loc_6ee5;
        case 0x6eeb: goto loc_6eeb;
        case 0x6eef: goto loc_6eef;
        case 0x6ef2: goto loc_6ef2;
        case 0x6ef5: goto loc_6ef5;
        case 0x6efa: goto loc_6efa;
        case 0x6efc: goto loc_6efc;
        case 0x6f08: goto loc_6f08;
        case 0x6f0a: goto loc_6f0a;
        case 0x6f1a: goto loc_6f1a;
        case 0x6f1f: goto loc_6f1f;
        case 0x6f20: goto loc_6f20;
        case 0x6f25: goto loc_6f25;
        case 0x6f28: goto loc_6f28;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f55: goto loc_6f55;
        case 0x6f57: goto loc_6f57;
        case 0x6f6b: goto loc_6f6b;
        case 0x6f74: goto loc_6f74;
        case 0x6f7b: goto loc_6f7b;
        case 0x6f7f: goto loc_6f7f;
        case 0x6f85: goto loc_6f85;
        case 0x6f89: goto loc_6f89;
        case 0x6f9b: goto loc_6f9b;
        case 0x6f9f: goto loc_6f9f;
        default: break;
    }

loc_4555:
    /* LD ($d47b),A */
    /* 01:4555 */     gb_write8(ctx, 0xd47b, ctx->a);
    ctx->pc = 0x4558;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6edc:
    /* ADD A,$c2 */
    /* 01:6edc */     gb_add8(ctx, 0xc2);
    /* RET NZ */
    /* 01:6ede */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6edf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6edf:
    /* JP NZ,$b5f0 */
    /* 01:6edf */     if (!ctx->f_z) {
        ctx->pc = 0xb5f0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ee2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ee2:
    /* AND A */
    /* 01:6ee2 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 01:6ee3 */     if (ctx->f_z) {
        ctx->pc = 0x6eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ee5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ee5:
    /* DEC A */
    /* 01:6ee5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$b5),A */
    /* 01:6ee6 */     gb_write8(ctx, 0xffb5, ctx->a);
    /* JP $6f74 */
    /* 01:6ee8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6f74; return;
loc_6eeb:
    /* LDH A,($FF00+$cc) */
    /* 01:6eeb */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $80 */
    /* 01:6eed */     gb_and8(ctx, 0x80);
    ctx->pc = 0x6eef;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6eef:
    /* JP Z,$6f74 */
    /* 01:6eef */     if (ctx->f_z) {
        ctx->pc = 0x6f74;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ef2:
    /* CALL $27e9 */
    /* 01:6ef2 */     gb_push16(ctx, 0x6ef5);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ef5:
    /* LD A,($db96) */
    /* 01:6ef5 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $0b */
    /* 01:6ef8 */     gb_cp8(ctx, 0x0b);
    ctx->pc = 0x6efa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6efa:
    /* JR Z,91 */
    /* 01:6efa */     if (ctx->f_z) {
        ctx->pc = 0x6f57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6efc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6efc:
    /* LD A,$28 */
    /* 01:6efc */     ctx->a = 0x28;
    /* LDH ($FF00+$b5),A */
    /* 01:6efe */     gb_write8(ctx, 0xffb5, ctx->a);
    /* LD A,$11 */
    /* 01:6f00 */     ctx->a = 0x11;
    /* LD ($d6ff),A */
    /* 01:6f02 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:6f05 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6f07 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6f08;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6f08:
    /* JR NZ,16 */
    /* 01:6f08 */     if (!ctx->f_z) {
        ctx->pc = 0x6f1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f0a:
    /* LD A,($795e) */
    /* 01:6f0a */     ctx->a = gb_read8(ctx, 0x795e);
    /* LD ($db98),A */
    /* 01:6f0d */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($7962) */
    /* 01:6f10 */     ctx->a = gb_read8(ctx, 0x7962);
    /* LD ($db99),A */
    /* 01:6f13 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$04 */
    /* 01:6f16 */     ctx->a = 0x04;
    /* JR 11 */
    /* 01:6f18 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f25; return;
loc_6f1a:
    /* LD A,$01 */
    /* 01:6f1a */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:6f1c */     gb_push16(ctx, 0x6f1f);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6f1f:
    /* XOR A */
    /* 01:6f1f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6f20;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6f20:
    /* LD ($ddd5),A */
    /* 01:6f20 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* LD A,$08 */
    /* 01:6f23 */     ctx->a = 0x08;
    ctx->pc = 0x6f25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f25:
    /* LD ($d013),A */
    /* 01:6f25 */     gb_write8(ctx, 0xd013, ctx->a);
    ctx->pc = 0x6f28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f28:
    /* LD A,$0d */
    /* 01:6f28 */     ctx->a = 0x0d;
    /* LD ($db96),A */
    /* 01:6f2a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:6f2d */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:6f2e */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:6f31 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:6f34 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c283),A */
    /* 01:6f37 */     gb_write8(ctx, 0xc283, ctx->a);
    /* LD ($c284),A */
    /* 01:6f3a */     gb_write8(ctx, 0xc284, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f3d */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f3f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$10 */
    /* 01:6f42 */     ctx->a = 0x10;
    /* LD ($c17e),A */
    /* 01:6f44 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* CALL $7460 */
    /* 01:6f47 */     gb_push16(ctx, 0x6f4a);
    ctx->pc = 0x7460;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_6f4a:
    /* LD A,$0d */
    /* 01:6f4a */     ctx->a = 0x0d;
    /* LD ($d368),A */
    /* 01:6f4c */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d00f),A */
    /* 01:6f4f */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* JR 20 */
    /* 01:6f55 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f6b; return;
loc_6f57:
    /* JP $4555 */
    /* 01:6f57 */     gb_tick(ctx, 16);
    ctx->pc = 0x4555; return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_6f74:
    /* LD A,($db96) */
    /* 01:6f74 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $03 */
    /* 01:6f77 */     gb_cp8(ctx, 0x03);
    /* JR C,32 */
    /* 01:6f79 */     if (ctx->f_c) {
        ctx->pc = 0x6f9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f7b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f7b:
    /* CP $05 */
    /* 01:6f7b */     gb_cp8(ctx, 0x05);
    /* JR NC,28 */
    /* 01:6f7d */     if (!ctx->f_c) {
        ctx->pc = 0x6f9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f7f:
    /* LD A,($d000) */
    /* 01:6f7f */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:6f82 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:6f83 */     if (ctx->f_z) {
        ctx->pc = 0x6f89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f85;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f85:
    /* DEC A */
    /* 01:6f85 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:6f86 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x6f89;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f89:
    /* RRA */
    /* 01:6f89 */     gb_rra(ctx);
    /* NOP */
    /* 01:6f8a */     /* NOP */
    /* AND $03 */
    /* 01:6f8b */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:6f8d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6f8e */     ctx->d = 0x00;
    /* LD HL,$6edc */
    /* 01:6f90 */     ctx->hl = 0x6edc;
    /* ADD HL,DE */
    /* 01:6f93 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6f94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:6f95 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* CALL $08eb */
    /* 01:6f98 */     gb_push16(ctx, 0x6f9b);
    ctx->pc = 0x8eb;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6f9b:
    /* LD A,($db96) */
    /* 01:6f9b */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 01:6f9e */     gb_push16(ctx, 0x6f9f);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f9f:
    /* CP E */
    /* 01:6f9f */     gb_cp8(ctx, ctx->e);
    /* LD L,A */
    /* 01:6fa0 */     ctx->l = ctx->a;
    ctx->pc = 0x6fa1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6fa1 in bank 1 */
    return;
}

/* Function at 01:6ee0 */
void func_01_6ee0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4555: goto loc_4555;
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        case 0x6ee0: goto loc_6ee0;
        case 0x6ee2: goto loc_6ee2;
        case 0x6ee5: goto loc_6ee5;
        case 0x6eeb: goto loc_6eeb;
        case 0x6eef: goto loc_6eef;
        case 0x6ef2: goto loc_6ef2;
        case 0x6ef5: goto loc_6ef5;
        case 0x6efa: goto loc_6efa;
        case 0x6efc: goto loc_6efc;
        case 0x6f08: goto loc_6f08;
        case 0x6f0a: goto loc_6f0a;
        case 0x6f1a: goto loc_6f1a;
        case 0x6f1f: goto loc_6f1f;
        case 0x6f20: goto loc_6f20;
        case 0x6f25: goto loc_6f25;
        case 0x6f28: goto loc_6f28;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f55: goto loc_6f55;
        case 0x6f57: goto loc_6f57;
        case 0x6f6b: goto loc_6f6b;
        case 0x6f74: goto loc_6f74;
        case 0x6f7b: goto loc_6f7b;
        case 0x6f7f: goto loc_6f7f;
        case 0x6f85: goto loc_6f85;
        case 0x6f89: goto loc_6f89;
        case 0x6f9b: goto loc_6f9b;
        case 0x6f9f: goto loc_6f9f;
        default: break;
    }

loc_4555:
    /* LD ($d47b),A */
    /* 01:4555 */     gb_write8(ctx, 0xd47b, ctx->a);
    ctx->pc = 0x4558;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6ee0:
    /* LDH A,($FF00+$b5) */
    /* 01:6ee0 */     ctx->a = gb_read8(ctx, 0xffb5);
    ctx->pc = 0x6ee2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ee2:
    /* AND A */
    /* 01:6ee2 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 01:6ee3 */     if (ctx->f_z) {
        ctx->pc = 0x6eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ee5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ee5:
    /* DEC A */
    /* 01:6ee5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$b5),A */
    /* 01:6ee6 */     gb_write8(ctx, 0xffb5, ctx->a);
    /* JP $6f74 */
    /* 01:6ee8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6f74; return;
loc_6eeb:
    /* LDH A,($FF00+$cc) */
    /* 01:6eeb */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $80 */
    /* 01:6eed */     gb_and8(ctx, 0x80);
    ctx->pc = 0x6eef;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6eef:
    /* JP Z,$6f74 */
    /* 01:6eef */     if (ctx->f_z) {
        ctx->pc = 0x6f74;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ef2:
    /* CALL $27e9 */
    /* 01:6ef2 */     gb_push16(ctx, 0x6ef5);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ef5:
    /* LD A,($db96) */
    /* 01:6ef5 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $0b */
    /* 01:6ef8 */     gb_cp8(ctx, 0x0b);
    ctx->pc = 0x6efa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6efa:
    /* JR Z,91 */
    /* 01:6efa */     if (ctx->f_z) {
        ctx->pc = 0x6f57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6efc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6efc:
    /* LD A,$28 */
    /* 01:6efc */     ctx->a = 0x28;
    /* LDH ($FF00+$b5),A */
    /* 01:6efe */     gb_write8(ctx, 0xffb5, ctx->a);
    /* LD A,$11 */
    /* 01:6f00 */     ctx->a = 0x11;
    /* LD ($d6ff),A */
    /* 01:6f02 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:6f05 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6f07 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6f08;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6f08:
    /* JR NZ,16 */
    /* 01:6f08 */     if (!ctx->f_z) {
        ctx->pc = 0x6f1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f0a:
    /* LD A,($795e) */
    /* 01:6f0a */     ctx->a = gb_read8(ctx, 0x795e);
    /* LD ($db98),A */
    /* 01:6f0d */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($7962) */
    /* 01:6f10 */     ctx->a = gb_read8(ctx, 0x7962);
    /* LD ($db99),A */
    /* 01:6f13 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$04 */
    /* 01:6f16 */     ctx->a = 0x04;
    /* JR 11 */
    /* 01:6f18 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f25; return;
loc_6f1a:
    /* LD A,$01 */
    /* 01:6f1a */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:6f1c */     gb_push16(ctx, 0x6f1f);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6f1f:
    /* XOR A */
    /* 01:6f1f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6f20;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6f20:
    /* LD ($ddd5),A */
    /* 01:6f20 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* LD A,$08 */
    /* 01:6f23 */     ctx->a = 0x08;
    ctx->pc = 0x6f25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f25:
    /* LD ($d013),A */
    /* 01:6f25 */     gb_write8(ctx, 0xd013, ctx->a);
    ctx->pc = 0x6f28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f28:
    /* LD A,$0d */
    /* 01:6f28 */     ctx->a = 0x0d;
    /* LD ($db96),A */
    /* 01:6f2a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:6f2d */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:6f2e */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:6f31 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:6f34 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c283),A */
    /* 01:6f37 */     gb_write8(ctx, 0xc283, ctx->a);
    /* LD ($c284),A */
    /* 01:6f3a */     gb_write8(ctx, 0xc284, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f3d */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f3f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$10 */
    /* 01:6f42 */     ctx->a = 0x10;
    /* LD ($c17e),A */
    /* 01:6f44 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* CALL $7460 */
    /* 01:6f47 */     gb_push16(ctx, 0x6f4a);
    ctx->pc = 0x7460;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_6f4a:
    /* LD A,$0d */
    /* 01:6f4a */     ctx->a = 0x0d;
    /* LD ($d368),A */
    /* 01:6f4c */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d00f),A */
    /* 01:6f4f */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* JR 20 */
    /* 01:6f55 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f6b; return;
loc_6f57:
    /* JP $4555 */
    /* 01:6f57 */     gb_tick(ctx, 16);
    ctx->pc = 0x4555; return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_6f74:
    /* LD A,($db96) */
    /* 01:6f74 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $03 */
    /* 01:6f77 */     gb_cp8(ctx, 0x03);
    /* JR C,32 */
    /* 01:6f79 */     if (ctx->f_c) {
        ctx->pc = 0x6f9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f7b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f7b:
    /* CP $05 */
    /* 01:6f7b */     gb_cp8(ctx, 0x05);
    /* JR NC,28 */
    /* 01:6f7d */     if (!ctx->f_c) {
        ctx->pc = 0x6f9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f7f:
    /* LD A,($d000) */
    /* 01:6f7f */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:6f82 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:6f83 */     if (ctx->f_z) {
        ctx->pc = 0x6f89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f85;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f85:
    /* DEC A */
    /* 01:6f85 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:6f86 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x6f89;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f89:
    /* RRA */
    /* 01:6f89 */     gb_rra(ctx);
    /* NOP */
    /* 01:6f8a */     /* NOP */
    /* AND $03 */
    /* 01:6f8b */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:6f8d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6f8e */     ctx->d = 0x00;
    /* LD HL,$6edc */
    /* 01:6f90 */     ctx->hl = 0x6edc;
    /* ADD HL,DE */
    /* 01:6f93 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6f94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:6f95 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* CALL $08eb */
    /* 01:6f98 */     gb_push16(ctx, 0x6f9b);
    ctx->pc = 0x8eb;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6f9b:
    /* LD A,($db96) */
    /* 01:6f9b */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 01:6f9e */     gb_push16(ctx, 0x6f9f);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f9f:
    /* CP E */
    /* 01:6f9f */     gb_cp8(ctx, ctx->e);
    /* LD L,A */
    /* 01:6fa0 */     ctx->l = ctx->a;
    ctx->pc = 0x6fa1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6fa1 in bank 1 */
    return;
}

/* Function at 01:6eec */
void func_01_6eec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4555: goto loc_4555;
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        case 0x6eec: goto loc_6eec;
        case 0x6eef: goto loc_6eef;
        case 0x6ef2: goto loc_6ef2;
        case 0x6ef5: goto loc_6ef5;
        case 0x6efa: goto loc_6efa;
        case 0x6efc: goto loc_6efc;
        case 0x6f08: goto loc_6f08;
        case 0x6f0a: goto loc_6f0a;
        case 0x6f1a: goto loc_6f1a;
        case 0x6f1f: goto loc_6f1f;
        case 0x6f20: goto loc_6f20;
        case 0x6f25: goto loc_6f25;
        case 0x6f28: goto loc_6f28;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f55: goto loc_6f55;
        case 0x6f57: goto loc_6f57;
        case 0x6f6b: goto loc_6f6b;
        case 0x6f74: goto loc_6f74;
        case 0x6f7b: goto loc_6f7b;
        case 0x6f7f: goto loc_6f7f;
        case 0x6f85: goto loc_6f85;
        case 0x6f89: goto loc_6f89;
        case 0x6f9b: goto loc_6f9b;
        case 0x6f9f: goto loc_6f9f;
        default: break;
    }

loc_4555:
    /* LD ($d47b),A */
    /* 01:4555 */     gb_write8(ctx, 0xd47b, ctx->a);
    ctx->pc = 0x4558;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6eec:
    /* CALL Z,$80e6 */
    /* 01:6eec */     if (ctx->f_z) {
        gb_push16(ctx, 0x6eef);
        ctx->pc = 0x80e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6eef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6eef:
    /* JP Z,$6f74 */
    /* 01:6eef */     if (ctx->f_z) {
        ctx->pc = 0x6f74;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ef2:
    /* CALL $27e9 */
    /* 01:6ef2 */     gb_push16(ctx, 0x6ef5);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ef5:
    /* LD A,($db96) */
    /* 01:6ef5 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $0b */
    /* 01:6ef8 */     gb_cp8(ctx, 0x0b);
    ctx->pc = 0x6efa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6efa:
    /* JR Z,91 */
    /* 01:6efa */     if (ctx->f_z) {
        ctx->pc = 0x6f57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6efc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6efc:
    /* LD A,$28 */
    /* 01:6efc */     ctx->a = 0x28;
    /* LDH ($FF00+$b5),A */
    /* 01:6efe */     gb_write8(ctx, 0xffb5, ctx->a);
    /* LD A,$11 */
    /* 01:6f00 */     ctx->a = 0x11;
    /* LD ($d6ff),A */
    /* 01:6f02 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:6f05 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6f07 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6f08;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6f08:
    /* JR NZ,16 */
    /* 01:6f08 */     if (!ctx->f_z) {
        ctx->pc = 0x6f1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f0a:
    /* LD A,($795e) */
    /* 01:6f0a */     ctx->a = gb_read8(ctx, 0x795e);
    /* LD ($db98),A */
    /* 01:6f0d */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($7962) */
    /* 01:6f10 */     ctx->a = gb_read8(ctx, 0x7962);
    /* LD ($db99),A */
    /* 01:6f13 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$04 */
    /* 01:6f16 */     ctx->a = 0x04;
    /* JR 11 */
    /* 01:6f18 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f25; return;
loc_6f1a:
    /* LD A,$01 */
    /* 01:6f1a */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:6f1c */     gb_push16(ctx, 0x6f1f);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6f1f:
    /* XOR A */
    /* 01:6f1f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6f20;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6f20:
    /* LD ($ddd5),A */
    /* 01:6f20 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* LD A,$08 */
    /* 01:6f23 */     ctx->a = 0x08;
    ctx->pc = 0x6f25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f25:
    /* LD ($d013),A */
    /* 01:6f25 */     gb_write8(ctx, 0xd013, ctx->a);
    ctx->pc = 0x6f28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f28:
    /* LD A,$0d */
    /* 01:6f28 */     ctx->a = 0x0d;
    /* LD ($db96),A */
    /* 01:6f2a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:6f2d */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:6f2e */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:6f31 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:6f34 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c283),A */
    /* 01:6f37 */     gb_write8(ctx, 0xc283, ctx->a);
    /* LD ($c284),A */
    /* 01:6f3a */     gb_write8(ctx, 0xc284, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f3d */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f3f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$10 */
    /* 01:6f42 */     ctx->a = 0x10;
    /* LD ($c17e),A */
    /* 01:6f44 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* CALL $7460 */
    /* 01:6f47 */     gb_push16(ctx, 0x6f4a);
    ctx->pc = 0x7460;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_6f4a:
    /* LD A,$0d */
    /* 01:6f4a */     ctx->a = 0x0d;
    /* LD ($d368),A */
    /* 01:6f4c */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d00f),A */
    /* 01:6f4f */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* JR 20 */
    /* 01:6f55 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f6b; return;
loc_6f57:
    /* JP $4555 */
    /* 01:6f57 */     gb_tick(ctx, 16);
    ctx->pc = 0x4555; return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_6f74:
    /* LD A,($db96) */
    /* 01:6f74 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $03 */
    /* 01:6f77 */     gb_cp8(ctx, 0x03);
    /* JR C,32 */
    /* 01:6f79 */     if (ctx->f_c) {
        ctx->pc = 0x6f9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f7b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f7b:
    /* CP $05 */
    /* 01:6f7b */     gb_cp8(ctx, 0x05);
    /* JR NC,28 */
    /* 01:6f7d */     if (!ctx->f_c) {
        ctx->pc = 0x6f9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f7f:
    /* LD A,($d000) */
    /* 01:6f7f */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:6f82 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:6f83 */     if (ctx->f_z) {
        ctx->pc = 0x6f89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f85;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f85:
    /* DEC A */
    /* 01:6f85 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:6f86 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x6f89;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f89:
    /* RRA */
    /* 01:6f89 */     gb_rra(ctx);
    /* NOP */
    /* 01:6f8a */     /* NOP */
    /* AND $03 */
    /* 01:6f8b */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:6f8d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6f8e */     ctx->d = 0x00;
    /* LD HL,$6edc */
    /* 01:6f90 */     ctx->hl = 0x6edc;
    /* ADD HL,DE */
    /* 01:6f93 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6f94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:6f95 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* CALL $08eb */
    /* 01:6f98 */     gb_push16(ctx, 0x6f9b);
    ctx->pc = 0x8eb;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6f9b:
    /* LD A,($db96) */
    /* 01:6f9b */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 01:6f9e */     gb_push16(ctx, 0x6f9f);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f9f:
    /* CP E */
    /* 01:6f9f */     gb_cp8(ctx, ctx->e);
    /* LD L,A */
    /* 01:6fa0 */     ctx->l = ctx->a;
    ctx->pc = 0x6fa1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6fa1 in bank 1 */
    return;
}

/* Function at 01:6f11 */
void func_01_6f11(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f11: goto loc_6f11;
        case 0x6f25: goto loc_6f25;
        case 0x6f28: goto loc_6f28;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f55: goto loc_6f55;
        case 0x6f6b: goto loc_6f6b;
        default: break;
    }

loc_6f11:
    /* LD H,D */
    /* 01:6f11 */     ctx->h = ctx->d;
    /* LD A,C */
    /* 01:6f12 */     ctx->a = ctx->c;
    /* LD ($db99),A */
    /* 01:6f13 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$04 */
    /* 01:6f16 */     ctx->a = 0x04;
    /* JR 11 */
    /* 01:6f18 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f25; return;
loc_6f25:
    /* LD ($d013),A */
    /* 01:6f25 */     gb_write8(ctx, 0xd013, ctx->a);
    ctx->pc = 0x6f28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f28:
    /* LD A,$0d */
    /* 01:6f28 */     ctx->a = 0x0d;
    /* LD ($db96),A */
    /* 01:6f2a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:6f2d */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:6f2e */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:6f31 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:6f34 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c283),A */
    /* 01:6f37 */     gb_write8(ctx, 0xc283, ctx->a);
    /* LD ($c284),A */
    /* 01:6f3a */     gb_write8(ctx, 0xc284, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f3d */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f3f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$10 */
    /* 01:6f42 */     ctx->a = 0x10;
    /* LD ($c17e),A */
    /* 01:6f44 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* CALL $7460 */
    /* 01:6f47 */     gb_push16(ctx, 0x6f4a);
    ctx->pc = 0x7460;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_6f4a:
    /* LD A,$0d */
    /* 01:6f4a */     ctx->a = 0x0d;
    /* LD ($d368),A */
    /* 01:6f4c */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d00f),A */
    /* 01:6f4f */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* JR 20 */
    /* 01:6f55 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f6b; return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:6f24 */
void func_01_6f24(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f24: goto loc_6f24;
        case 0x6f28: goto loc_6f28;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f55: goto loc_6f55;
        case 0x6f6b: goto loc_6f6b;
        default: break;
    }

loc_6f24:
    /* LD ($13ea),SP */
    /* 01:6f24 */     gb_write16(ctx, 0x13ea, ctx->sp);
    /* RET NC */
    /* 01:6f27 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6f28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f28:
    /* LD A,$0d */
    /* 01:6f28 */     ctx->a = 0x0d;
    /* LD ($db96),A */
    /* 01:6f2a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:6f2d */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:6f2e */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:6f31 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:6f34 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c283),A */
    /* 01:6f37 */     gb_write8(ctx, 0xc283, ctx->a);
    /* LD ($c284),A */
    /* 01:6f3a */     gb_write8(ctx, 0xc284, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f3d */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f3f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$10 */
    /* 01:6f42 */     ctx->a = 0x10;
    /* LD ($c17e),A */
    /* 01:6f44 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* CALL $7460 */
    /* 01:6f47 */     gb_push16(ctx, 0x6f4a);
    ctx->pc = 0x7460;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_6f4a:
    /* LD A,$0d */
    /* 01:6f4a */     ctx->a = 0x0d;
    /* LD ($d368),A */
    /* 01:6f4c */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d00f),A */
    /* 01:6f4f */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* JR 20 */
    /* 01:6f55 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f6b; return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:6f26 */
void func_01_6f26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f26: goto loc_6f26;
        case 0x6f28: goto loc_6f28;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f55: goto loc_6f55;
        case 0x6f6b: goto loc_6f6b;
        default: break;
    }

loc_6f26:
    /* INC DE */
    /* 01:6f26 */     ctx->de++;
    /* RET NC */
    /* 01:6f27 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6f28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f28:
    /* LD A,$0d */
    /* 01:6f28 */     ctx->a = 0x0d;
    /* LD ($db96),A */
    /* 01:6f2a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:6f2d */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:6f2e */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:6f31 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:6f34 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c283),A */
    /* 01:6f37 */     gb_write8(ctx, 0xc283, ctx->a);
    /* LD ($c284),A */
    /* 01:6f3a */     gb_write8(ctx, 0xc284, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f3d */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f3f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$10 */
    /* 01:6f42 */     ctx->a = 0x10;
    /* LD ($c17e),A */
    /* 01:6f44 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* CALL $7460 */
    /* 01:6f47 */     gb_push16(ctx, 0x6f4a);
    ctx->pc = 0x7460;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_6f4a:
    /* LD A,$0d */
    /* 01:6f4a */     ctx->a = 0x0d;
    /* LD ($d368),A */
    /* 01:6f4c */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d00f),A */
    /* 01:6f4f */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* JR 20 */
    /* 01:6f55 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f6b; return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:6f29 */
void func_01_6f29(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f29: goto loc_6f29;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f55: goto loc_6f55;
        case 0x6f6b: goto loc_6f6b;
        default: break;
    }

loc_6f29:
    /* DEC C */
    /* 01:6f29 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD ($db96),A */
    /* 01:6f2a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:6f2d */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:6f2e */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:6f31 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:6f34 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c283),A */
    /* 01:6f37 */     gb_write8(ctx, 0xc283, ctx->a);
    /* LD ($c284),A */
    /* 01:6f3a */     gb_write8(ctx, 0xc284, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f3d */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f3f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$10 */
    /* 01:6f42 */     ctx->a = 0x10;
    /* LD ($c17e),A */
    /* 01:6f44 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* CALL $7460 */
    /* 01:6f47 */     gb_push16(ctx, 0x6f4a);
    ctx->pc = 0x7460;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
    return;
loc_6f4a:
    /* LD A,$0d */
    /* 01:6f4a */     ctx->a = 0x0d;
    /* LD ($d368),A */
    /* 01:6f4c */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d00f),A */
    /* 01:6f4f */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* JR 20 */
    /* 01:6f55 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f6b; return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:6f58 */
void func_01_6f58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f58: goto loc_6f58;
        case 0x6f6b: goto loc_6f6b;
        default: break;
    }

loc_6f58:
    /* LD D,L */
    /* 01:6f58 */     ctx->d = ctx->l;
    /* LD B,L */
    /* 01:6f59 */     ctx->b = ctx->l;
    /* XOR A */
    /* 01:6f5a */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:6f5b */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:6f5e */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:6f60 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6f62 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD ($db97),A */
    /* 01:6f64 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD HL,$db95 */
    /* 01:6f67 */     ctx->hl = 0xdb95;
    /* INC (HL) */
    /* 01:6f6a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6f6b;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6f6b:
    /* LD A,$01 */
    /* 01:6f6b */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:6f6d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$4f */
    /* 01:6f6f */     ctx->a = 0x4f;
    /* LDH ($FF00+$45),A */
    /* 01:6f71 */     gb_write8(ctx, 0xff45, ctx->a);
    /* RET */
    /* 01:6f73 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:6faa */
void func_01_6faa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6faa: goto loc_6faa;
        case 0x7027: goto loc_7027;
        case 0x702b: goto loc_702b;
        case 0x702e: goto loc_702e;
        default: break;
    }

loc_6faa:
    /* LD (HL),C */
    /* 01:6faa */     gb_write8(ctx, ctx->hl, ctx->c);
    /* DEC DE */
    /* 01:6fab */     ctx->de--;
    /* LD (HL),D */
    /* 01:6fac */     gb_write8(ctx, ctx->hl, ctx->d);
    /* ADD A,(HL) */
    /* 01:6fad */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),D */
    /* 01:6fae */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC (HL) */
    /* 01:6faf */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),E */
    /* 01:6fb0 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR 116 */
    /* 01:6fb1 */     gb_tick(ctx, 12);
    ctx->pc = 0x7027; return;
loc_7027:
    /* ADD A,B */
    /* 01:7027 */     gb_add8(ctx, ctx->b);
    /* JP NZ,$81ea */
    /* 01:7028 */     if (!ctx->f_z) {
        ctx->pc = 0x81ea;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x702b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_702b:
    /* JP NZ,$b0ea */
    /* 01:702b */     if (!ctx->f_z) {
        ctx->pc = 0xb0ea;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x702e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_702e:
    /* JP $b1ea */
    /* 01:702e */     gb_tick(ctx, 16);
    ctx->pc = 0xb1ea; return;
}

/* Function at 01:6fb8 */
void func_01_6fb8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6fb8: goto loc_6fb8;
        case 0x6fbe: goto loc_6fbe;
        case 0x6fc1: goto loc_6fc1;
        case 0x6fc3: goto loc_6fc3;
        case 0x6fc6: goto loc_6fc6;
        case 0x6fcb: goto loc_6fcb;
        case 0x6fd0: goto loc_6fd0;
        case 0x6fe1: goto loc_6fe1;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6fb8:
    /* LD (HL),H */
    /* 01:6fb8 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* DEC BC */
    /* 01:6fb9 */     ctx->bc--;
    /* LD (HL),L */
    /* 01:6fba */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CALL $29b8 */
    /* 01:6fbb */     gb_push16(ctx, 0x6fbe);
    ctx->pc = 0x29b8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6fbe:
    /* CALL $27e9 */
    /* 01:6fbe */     gb_push16(ctx, 0x6fc1);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fc1:
    /* LD A,$01 */
    /* 01:6fc1 */     ctx->a = 0x01;
    ctx->pc = 0x6fc3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fc3:
    /* CALL $08f5 */
    /* 01:6fc3 */     gb_push16(ctx, 0x6fc6);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fc6:
    /* LD A,$1a */
    /* 01:6fc6 */     ctx->a = 0x1a;
    /* CALL $27ba */
    /* 01:6fc8 */     gb_push16(ctx, 0x6fcb);
    ctx->pc = 0x27ba;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6fcb:
    /* LD A,$02 */
    /* 01:6fcb */     ctx->a = 0x02;
    /* LD ($d6fe),A */
    /* 01:6fcd */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6fd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6fd0:
    /* XOR A */
    /* 01:6fd0 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e7),A */
    /* 01:6fd1 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* LD A,$a2 */
    /* 01:6fd3 */     ctx->a = 0xa2;
    /* LD ($c13d),A */
    /* 01:6fd5 */     gb_write8(ctx, 0xc13d, ctx->a);
    /* LDH A,($FF00+$40) */
    /* 01:6fd8 */     ctx->a = gb_read8(ctx, 0xff40);
    /* AND $df */
    /* 01:6fda */     gb_and8(ctx, 0xdf);
    /* LD ($d6fd),A */
    /* 01:6fdc */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 01:6fdf */     gb_write8(ctx, 0xff40, ctx->a);
    ctx->pc = 0x6fe1;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6fe1:
    /* LD A,$b4 */
    /* 01:6fe1 */     ctx->a = 0xb4;
    /* LD ($d016),A */
    /* 01:6fe3 */     gb_write8(ctx, 0xd016, ctx->a);
    /* XOR A */
    /* 01:6fe6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d017),A */
    /* 01:6fe7 */     gb_write8(ctx, 0xd017, ctx->a);
    /* JP $44d9 */
    /* 01:6fea */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6fd7 */
void func_01_6fd7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6fd7: goto loc_6fd7;
        case 0x6fe1: goto loc_6fe1;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6fd7:
    /* POP BC */
    /* 01:6fd7 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$40) */
    /* 01:6fd8 */     ctx->a = gb_read8(ctx, 0xff40);
    /* AND $df */
    /* 01:6fda */     gb_and8(ctx, 0xdf);
    /* LD ($d6fd),A */
    /* 01:6fdc */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 01:6fdf */     gb_write8(ctx, 0xff40, ctx->a);
    ctx->pc = 0x6fe1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6fe1:
    /* LD A,$b4 */
    /* 01:6fe1 */     ctx->a = 0xb4;
    /* LD ($d016),A */
    /* 01:6fe3 */     gb_write8(ctx, 0xd016, ctx->a);
    /* XOR A */
    /* 01:6fe6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d017),A */
    /* 01:6fe7 */     gb_write8(ctx, 0xd017, ctx->a);
    /* JP $44d9 */
    /* 01:6fea */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6fde */
void func_01_6fde(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6fde: goto loc_6fde;
        case 0x6fe0: goto loc_6fe0;
        case 0x6fe1: goto loc_6fe1;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6fde:
    /* SUB $e0 */
    /* 01:6fde */     gb_sub8(ctx, 0xe0);
    ctx->pc = 0x6fe0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fe0:
    /* LD B,B */
    /* 01:6fe0 */     ctx->b = ctx->b;
    ctx->pc = 0x6fe1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6fe1:
    /* LD A,$b4 */
    /* 01:6fe1 */     ctx->a = 0xb4;
    /* LD ($d016),A */
    /* 01:6fe3 */     gb_write8(ctx, 0xd016, ctx->a);
    /* XOR A */
    /* 01:6fe6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d017),A */
    /* 01:6fe7 */     gb_write8(ctx, 0xd017, ctx->a);
    /* JP $44d9 */
    /* 01:6fea */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6fed */
void func_01_6fed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6fed: goto loc_6fed;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6fed:
    /* LD A,$10 */
    /* 01:6fed */     ctx->a = 0x10;
    /* LD ($d6fe),A */
    /* 01:6fef */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:6ff2 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd5),A */
    /* 01:6ff3 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* JP $44d9 */
    /* 01:6ff6 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6ff9 */
void func_01_6ff9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6ff9: goto loc_6ff9;
        case 0x6ffc: goto loc_6ffc;
        case 0x6ffe: goto loc_6ffe;
        case 0x7001: goto loc_7001;
        case 0x7005: goto loc_7005;
        case 0x7007: goto loc_7007;
        case 0x7022: goto loc_7022;
        case 0x7026: goto loc_7026;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6ff9:
    /* CALL $7dc4 */
    /* 01:6ff9 */     gb_push16(ctx, 0x6ffc);
    ctx->pc = 0x7dc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffc:
    /* LDH A,($FF00+$fe) */
    /* 01:6ffc */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x6ffe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ffe:
    /* AND A */
    /* 01:6ffe */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:6fff */     if (ctx->f_z) {
        ctx->pc = 0x7005;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7001;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7001:
    /* LD A,$25 */
    /* 01:7001 */     ctx->a = 0x25;
    /* JR 2 */
    /* 01:7003 */     gb_tick(ctx, 12);
    ctx->pc = 0x7007; return;
loc_7005:
    /* LD A,$0e */
    /* 01:7005 */     ctx->a = 0x0e;
    ctx->pc = 0x7007;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7007:
    /* LD ($d6ff),A */
    /* 01:7007 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$1c */
    /* 01:700a */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:700c */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e0 */
    /* 01:700f */     ctx->a = 0xe0;
    /* LD ($db99),A */
    /* 01:7011 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$03 */
    /* 01:7014 */     ctx->a = 0x03;
    /* LDH ($FF00+$ff),A */
    /* 01:7016 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$00 */
    /* 01:7018 */     ctx->a = 0x00;
    /* LDH ($FF00+$45),A */
    /* 01:701a */     gb_write8(ctx, 0xff45, ctx->a);
    /* LD E,$11 */
    /* 01:701c */     ctx->e = 0x11;
    /* LD HL,$d000 */
    /* 01:701e */     ctx->hl = 0xd000;
    /* XOR A */
    /* 01:7021 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7022;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_7022:
    /* LD (HL+),A */
    /* 01:7022 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7022 */     ctx->hl++;
    /* DEC E */
    /* 01:7023 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:7024 */     if (!ctx->f_z) {
        ctx->pc = 0x7022;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7026;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7026:
    /* LD ($c280),A */
    /* 01:7026 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:7029 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c3b0),A */
    /* 01:702c */     gb_write8(ctx, 0xc3b0, ctx->a);
    /* LD ($c3b1),A */
    /* 01:702f */     gb_write8(ctx, 0xc3b1, ctx->a);
    /* LD ($c3b2),A */
    /* 01:7032 */     gb_write8(ctx, 0xc3b2, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:7035 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD A,$05 */
    /* 01:7037 */     ctx->a = 0x05;
    /* LD ($c282),A */
    /* 01:7039 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD A,$c0 */
    /* 01:703c */     ctx->a = 0xc0;
    /* LD ($c202),A */
    /* 01:703e */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$4e */
    /* 01:7041 */     ctx->a = 0x4e;
    /* LD ($c212),A */
    /* 01:7043 */     gb_write8(ctx, 0xc212, ctx->a);
    /* XOR A */
    /* 01:7046 */     gb_xor8(ctx, ctx->a);
    /* LD ($c340),A */
    /* 01:7047 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD ($c341),A */
    /* 01:704a */     gb_write8(ctx, 0xc341, ctx->a);
    /* LD ($c342),A */
    /* 01:704d */     gb_write8(ctx, 0xc342, ctx->a);
    /* LD ($c343),A */
    /* 01:7050 */     gb_write8(ctx, 0xc343, ctx->a);
    /* JP $44d9 */
    /* 01:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:7009 */
void func_01_7009(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x7009: goto loc_7009;
        case 0x7022: goto loc_7022;
        case 0x7026: goto loc_7026;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7009:
    /* SUB $3e */
    /* 01:7009 */     gb_sub8(ctx, 0x3e);
    /* INC E */
    /* 01:700b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($db98),A */
    /* 01:700c */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e0 */
    /* 01:700f */     ctx->a = 0xe0;
    /* LD ($db99),A */
    /* 01:7011 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$03 */
    /* 01:7014 */     ctx->a = 0x03;
    /* LDH ($FF00+$ff),A */
    /* 01:7016 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$00 */
    /* 01:7018 */     ctx->a = 0x00;
    /* LDH ($FF00+$45),A */
    /* 01:701a */     gb_write8(ctx, 0xff45, ctx->a);
    /* LD E,$11 */
    /* 01:701c */     ctx->e = 0x11;
    /* LD HL,$d000 */
    /* 01:701e */     ctx->hl = 0xd000;
    /* XOR A */
    /* 01:7021 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7022;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7022:
    /* LD (HL+),A */
    /* 01:7022 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7022 */     ctx->hl++;
    /* DEC E */
    /* 01:7023 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:7024 */     if (!ctx->f_z) {
        ctx->pc = 0x7022;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7026;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7026:
    /* LD ($c280),A */
    /* 01:7026 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:7029 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c3b0),A */
    /* 01:702c */     gb_write8(ctx, 0xc3b0, ctx->a);
    /* LD ($c3b1),A */
    /* 01:702f */     gb_write8(ctx, 0xc3b1, ctx->a);
    /* LD ($c3b2),A */
    /* 01:7032 */     gb_write8(ctx, 0xc3b2, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:7035 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD A,$05 */
    /* 01:7037 */     ctx->a = 0x05;
    /* LD ($c282),A */
    /* 01:7039 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD A,$c0 */
    /* 01:703c */     ctx->a = 0xc0;
    /* LD ($c202),A */
    /* 01:703e */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$4e */
    /* 01:7041 */     ctx->a = 0x4e;
    /* LD ($c212),A */
    /* 01:7043 */     gb_write8(ctx, 0xc212, ctx->a);
    /* XOR A */
    /* 01:7046 */     gb_xor8(ctx, ctx->a);
    /* LD ($c340),A */
    /* 01:7047 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD ($c341),A */
    /* 01:704a */     gb_write8(ctx, 0xc341, ctx->a);
    /* LD ($c342),A */
    /* 01:704d */     gb_write8(ctx, 0xc342, ctx->a);
    /* LD ($c343),A */
    /* 01:7050 */     gb_write8(ctx, 0xc343, ctx->a);
    /* JP $44d9 */
    /* 01:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:7015 */
void func_01_7015(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x7015: goto loc_7015;
        case 0x7022: goto loc_7022;
        case 0x7026: goto loc_7026;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7015:
    /* INC BC */
    /* 01:7015 */     ctx->bc++;
    /* LDH ($FF00+$ff),A */
    /* 01:7016 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,$00 */
    /* 01:7018 */     ctx->a = 0x00;
    /* LDH ($FF00+$45),A */
    /* 01:701a */     gb_write8(ctx, 0xff45, ctx->a);
    /* LD E,$11 */
    /* 01:701c */     ctx->e = 0x11;
    /* LD HL,$d000 */
    /* 01:701e */     ctx->hl = 0xd000;
    /* XOR A */
    /* 01:7021 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7022;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7022:
    /* LD (HL+),A */
    /* 01:7022 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7022 */     ctx->hl++;
    /* DEC E */
    /* 01:7023 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:7024 */     if (!ctx->f_z) {
        ctx->pc = 0x7022;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7026;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7026:
    /* LD ($c280),A */
    /* 01:7026 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:7029 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c3b0),A */
    /* 01:702c */     gb_write8(ctx, 0xc3b0, ctx->a);
    /* LD ($c3b1),A */
    /* 01:702f */     gb_write8(ctx, 0xc3b1, ctx->a);
    /* LD ($c3b2),A */
    /* 01:7032 */     gb_write8(ctx, 0xc3b2, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:7035 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD A,$05 */
    /* 01:7037 */     ctx->a = 0x05;
    /* LD ($c282),A */
    /* 01:7039 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD A,$c0 */
    /* 01:703c */     ctx->a = 0xc0;
    /* LD ($c202),A */
    /* 01:703e */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$4e */
    /* 01:7041 */     ctx->a = 0x4e;
    /* LD ($c212),A */
    /* 01:7043 */     gb_write8(ctx, 0xc212, ctx->a);
    /* XOR A */
    /* 01:7046 */     gb_xor8(ctx, ctx->a);
    /* LD ($c340),A */
    /* 01:7047 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD ($c341),A */
    /* 01:704a */     gb_write8(ctx, 0xc341, ctx->a);
    /* LD ($c342),A */
    /* 01:704d */     gb_write8(ctx, 0xc342, ctx->a);
    /* LD ($c343),A */
    /* 01:7050 */     gb_write8(ctx, 0xc343, ctx->a);
    /* JP $44d9 */
    /* 01:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:7061 */
void func_01_7061(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7061: goto loc_7061;
        case 0x706b: goto loc_706b;
        case 0x706e: goto loc_706e;
        case 0x7071: goto loc_7071;
        case 0x7074: goto loc_7074;
        case 0x707c: goto loc_707c;
        case 0x7099: goto loc_7099;
        case 0x709f: goto loc_709f;
        case 0x70b7: goto loc_70b7;
        case 0x70d6: goto loc_70d6;
        case 0x70d7: goto loc_70d7;
        case 0x70dc: goto loc_70dc;
        case 0x70de: goto loc_70de;
        case 0x70e0: goto loc_70e0;
        case 0x70f0: goto loc_70f0;
        case 0x70f4: goto loc_70f4;
        case 0x70f7: goto loc_70f7;
        case 0x70fe: goto loc_70fe;
        case 0x7112: goto loc_7112;
        case 0x7117: goto loc_7117;
        case 0x711c: goto loc_711c;
        case 0x7121: goto loc_7121;
        case 0x7126: goto loc_7126;
        case 0x712b: goto loc_712b;
        case 0x712f: goto loc_712f;
        case 0x7137: goto loc_7137;
        case 0x7138: goto loc_7138;
        case 0x713d: goto loc_713d;
        case 0x714a: goto loc_714a;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        default: break;
    }

loc_7061:
    /* LD ($0004),SP */
    /* 01:7061 */     gb_write16(ctx, 0x0004, ctx->sp);
    /* NOP */
    /* 01:7064 */     /* NOP */
    /* NOP */
    /* 01:7065 */     /* NOP */
    /* NOP */
    /* 01:7066 */     /* NOP */
    /* NOP */
    /* 01:7067 */     /* NOP */
    /* CALL $7529 */
    /* 01:7068 */     gb_push16(ctx, 0x706b);
    ctx->pc = 0x7529;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_706b:
    /* CALL $7599 */
    /* 01:706b */     gb_push16(ctx, 0x706e);
    ctx->pc = 0x7599;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_706e:
    /* LD A,($d002) */
    /* 01:706e */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x7071;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7071:
    /* AND A */
    /* 01:7071 */     gb_and8(ctx, ctx->a);
    /* JR Z,99 */
    /* 01:7072 */     if (ctx->f_z) {
        ctx->pc = 0x70d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7074;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7074:
    /* INC A */
    /* 01:7074 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:7075 */     gb_write8(ctx, 0xd002, ctx->a);
    /* CP $18 */
    /* 01:7078 */     gb_cp8(ctx, 0x18);
    /* JR C,90 */
    /* 01:707a */     if (ctx->f_c) {
        ctx->pc = 0x70d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x707c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_707c:
    /* SUB $18 */
    /* 01:707c */     gb_sub8(ctx, 0x18);
    /* RRA */
    /* 01:707e */     gb_rra(ctx);
    /* RRA */
    /* 01:707f */     gb_rra(ctx);
    /* RRA */
    /* 01:7080 */     gb_rra(ctx);
    /* AND $0f */
    /* 01:7081 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:7083 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7084 */     ctx->d = 0x00;
    /* LD HL,$7056 */
    /* 01:7086 */     ctx->hl = 0x7056;
    /* ADD HL,DE */
    /* 01:7089 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:708a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:708b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD HL,$705f */
    /* 01:708e */     ctx->hl = 0x705f;
    /* ADD HL,DE */
    /* 01:7091 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7092 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:7093 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* CALL $08d2 */
    /* 01:7096 */     gb_push16(ctx, 0x7099);
    ctx->pc = 0x8d2;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_7099:
    /* LD A,E */
    /* 01:7099 */     ctx->a = ctx->e;
    /* CP $08 */
    /* 01:709a */     gb_cp8(ctx, 0x08);
    /* JP NZ,$70d6 */
    /* 01:709c */     if (!ctx->f_z) {
        ctx->pc = 0x70d6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x709f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_709f:
    /* XOR A */
    /* 01:709f */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:70a0 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:70a3 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:70a6 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c290),A */
    /* 01:70a9 */     gb_write8(ctx, 0xc290, ctx->a);
    /* LD A,$05 */
    /* 01:70ac */     ctx->a = 0x05;
    /* LD ($db96),A */
    /* 01:70ae */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($d00f),A */
    /* 01:70b1 */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:70b4 */     gb_push16(ctx, 0x70b7);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_70b7:
    /* LD A,$11 */
    /* 01:70b7 */     ctx->a = 0x11;
    /* LD ($d6fe),A */
    /* 01:70b9 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$ff */
    /* 01:70bc */     ctx->a = 0xff;
    /* LD ($d001),A */
    /* 01:70be */     gb_write8(ctx, 0xd001, ctx->a);
    /* XOR A */
    /* 01:70c1 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:70c2 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD ($c100),A */
    /* 01:70c4 */     gb_write8(ctx, 0xc100, ctx->a);
    /* LD ($c102),A */
    /* 01:70c7 */     gb_write8(ctx, 0xc102, ctx->a);
    /* LD ($c103),A */
    /* 01:70ca */     gb_write8(ctx, 0xc103, ctx->a);
    /* LD A,$92 */
    /* 01:70cd */     ctx->a = 0x92;
    /* LD ($c101),A */
    /* 01:70cf */     gb_write8(ctx, 0xc101, ctx->a);
    /* LD A,$03 */
    /* 01:70d2 */     ctx->a = 0x03;
    /* LDH ($FF00+$ff),A */
    /* 01:70d4 */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x70d6;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_70d6:
    /* RET */
    /* 01:70d6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_70d7:
    /* LD A,($c202) */
    /* 01:70d7 */     ctx->a = gb_read8(ctx, 0xc202);
    /* CP $50 */
    /* 01:70da */     gb_cp8(ctx, 0x50);
    ctx->pc = 0x70dc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70dc:
    /* JR NZ,22 */
    /* 01:70dc */     if (!ctx->f_z) {
        ctx->pc = 0x70f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70de:
    /* LD A,$ff */
    /* 01:70de */     ctx->a = 0xff;
    ctx->pc = 0x70e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e0:
    /* LDH ($FF00+$47),A */
    /* 01:70e0 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD A,$04 */
    /* 01:70e2 */     ctx->a = 0x04;
    /* LD ($db96),A */
    /* 01:70e4 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$0f */
    /* 01:70e7 */     ctx->a = 0x0f;
    /* LD ($d6ff),A */
    /* 01:70e9 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$01 */
    /* 01:70ec */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:70ee */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x70f0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_70f0:
    /* XOR A */
    /* 01:70f0 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:70f1 */     gb_write8(ctx, 0xff96, ctx->a);
    /* RET */
    /* 01:70f3 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_70f4:
    /* CALL $7dc4 */
    /* 01:70f4 */     gb_push16(ctx, 0x70f7);
    ctx->pc = 0x7dc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70f7:
    /* LDH A,($FF00+$e7) */
    /* 01:70f7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:70f9 */     gb_and8(ctx, 0x07);
    /* JP NZ,$7174 */
    /* 01:70fb */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_70fe:
    /* LD HL,$ff96 */
    /* 01:70fe */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:7101 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 01:7102 */     ctx->hl = 0xc200;
    /* DEC (HL) */
    /* 01:7105 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7106 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7107 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7108 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7109 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$00 */
    /* 01:710a */     ctx->c = 0x00;
    /* LDH A,($FF00+$96) */
    /* 01:710c */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $10 */
    /* 01:710e */     gb_cp8(ctx, 0x10);
    /* JR Z,25 */
    /* 01:7110 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7112;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7112:
    /* INC C */
    /* 01:7112 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $30 */
    /* 01:7113 */     gb_cp8(ctx, 0x30);
    /* JR Z,20 */
    /* 01:7115 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7117;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7117:
    /* INC C */
    /* 01:7117 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $38 */
    /* 01:7118 */     gb_cp8(ctx, 0x38);
    /* JR Z,15 */
    /* 01:711a */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_711c:
    /* INC C */
    /* 01:711c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $58 */
    /* 01:711d */     gb_cp8(ctx, 0x58);
    /* JR Z,10 */
    /* 01:711f */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7121;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7121:
    /* INC C */
    /* 01:7121 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $5a */
    /* 01:7122 */     gb_cp8(ctx, 0x5a);
    /* JR Z,5 */
    /* 01:7124 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7126:
    /* INC C */
    /* 01:7126 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $69 */
    /* 01:7127 */     gb_cp8(ctx, 0x69);
    /* JR NZ,73 */
    /* 01:7129 */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD E,$01 */
    /* 01:712b */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:712d */     ctx->d = 0x00;
    ctx->pc = 0x712f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_712f:
    /* LD HL,$c280 */
    /* 01:712f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7132 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7133 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:7134 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 01:7135 */     if (ctx->f_z) {
        ctx->pc = 0x714a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7137;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7137:
    /* DEC E */
    /* 01:7137 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x7138;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7138:
    /* LD A,E */
    /* 01:7138 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:7139 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:713b */     if (!ctx->f_z) {
        ctx->pc = 0x712f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x713d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_713d:
    /* RET */
    /* 01:713d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_714a:
    /* LD B,$00 */
    /* 01:714a */     ctx->b = 0x00;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7070 */
void func_01_7070(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7070: goto loc_7070;
        case 0x7071: goto loc_7071;
        case 0x7074: goto loc_7074;
        case 0x707c: goto loc_707c;
        case 0x7099: goto loc_7099;
        case 0x709f: goto loc_709f;
        case 0x70b7: goto loc_70b7;
        case 0x70d6: goto loc_70d6;
        case 0x70d7: goto loc_70d7;
        case 0x70dc: goto loc_70dc;
        case 0x70de: goto loc_70de;
        case 0x70e0: goto loc_70e0;
        case 0x70f0: goto loc_70f0;
        case 0x70f4: goto loc_70f4;
        case 0x70f7: goto loc_70f7;
        case 0x70fe: goto loc_70fe;
        case 0x7112: goto loc_7112;
        case 0x7117: goto loc_7117;
        case 0x711c: goto loc_711c;
        case 0x7121: goto loc_7121;
        case 0x7126: goto loc_7126;
        case 0x712b: goto loc_712b;
        case 0x712f: goto loc_712f;
        case 0x7137: goto loc_7137;
        case 0x7138: goto loc_7138;
        case 0x713d: goto loc_713d;
        case 0x714a: goto loc_714a;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        default: break;
    }

loc_7070:
    /* RET NC */
    /* 01:7070 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7071;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7071:
    /* AND A */
    /* 01:7071 */     gb_and8(ctx, ctx->a);
    /* JR Z,99 */
    /* 01:7072 */     if (ctx->f_z) {
        ctx->pc = 0x70d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7074;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7074:
    /* INC A */
    /* 01:7074 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:7075 */     gb_write8(ctx, 0xd002, ctx->a);
    /* CP $18 */
    /* 01:7078 */     gb_cp8(ctx, 0x18);
    /* JR C,90 */
    /* 01:707a */     if (ctx->f_c) {
        ctx->pc = 0x70d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x707c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_707c:
    /* SUB $18 */
    /* 01:707c */     gb_sub8(ctx, 0x18);
    /* RRA */
    /* 01:707e */     gb_rra(ctx);
    /* RRA */
    /* 01:707f */     gb_rra(ctx);
    /* RRA */
    /* 01:7080 */     gb_rra(ctx);
    /* AND $0f */
    /* 01:7081 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:7083 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7084 */     ctx->d = 0x00;
    /* LD HL,$7056 */
    /* 01:7086 */     ctx->hl = 0x7056;
    /* ADD HL,DE */
    /* 01:7089 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:708a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:708b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD HL,$705f */
    /* 01:708e */     ctx->hl = 0x705f;
    /* ADD HL,DE */
    /* 01:7091 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7092 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:7093 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* CALL $08d2 */
    /* 01:7096 */     gb_push16(ctx, 0x7099);
    ctx->pc = 0x8d2;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_7099:
    /* LD A,E */
    /* 01:7099 */     ctx->a = ctx->e;
    /* CP $08 */
    /* 01:709a */     gb_cp8(ctx, 0x08);
    /* JP NZ,$70d6 */
    /* 01:709c */     if (!ctx->f_z) {
        ctx->pc = 0x70d6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x709f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_709f:
    /* XOR A */
    /* 01:709f */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:70a0 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:70a3 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD ($c282),A */
    /* 01:70a6 */     gb_write8(ctx, 0xc282, ctx->a);
    /* LD ($c290),A */
    /* 01:70a9 */     gb_write8(ctx, 0xc290, ctx->a);
    /* LD A,$05 */
    /* 01:70ac */     ctx->a = 0x05;
    /* LD ($db96),A */
    /* 01:70ae */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($d00f),A */
    /* 01:70b1 */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $7e11 */
    /* 01:70b4 */     gb_push16(ctx, 0x70b7);
    ctx->pc = 0x7e11;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_70b7:
    /* LD A,$11 */
    /* 01:70b7 */     ctx->a = 0x11;
    /* LD ($d6fe),A */
    /* 01:70b9 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$ff */
    /* 01:70bc */     ctx->a = 0xff;
    /* LD ($d001),A */
    /* 01:70be */     gb_write8(ctx, 0xd001, ctx->a);
    /* XOR A */
    /* 01:70c1 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:70c2 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD ($c100),A */
    /* 01:70c4 */     gb_write8(ctx, 0xc100, ctx->a);
    /* LD ($c102),A */
    /* 01:70c7 */     gb_write8(ctx, 0xc102, ctx->a);
    /* LD ($c103),A */
    /* 01:70ca */     gb_write8(ctx, 0xc103, ctx->a);
    /* LD A,$92 */
    /* 01:70cd */     ctx->a = 0x92;
    /* LD ($c101),A */
    /* 01:70cf */     gb_write8(ctx, 0xc101, ctx->a);
    /* LD A,$03 */
    /* 01:70d2 */     ctx->a = 0x03;
    /* LDH ($FF00+$ff),A */
    /* 01:70d4 */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x70d6;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_70d6:
    /* RET */
    /* 01:70d6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_70d7:
    /* LD A,($c202) */
    /* 01:70d7 */     ctx->a = gb_read8(ctx, 0xc202);
    /* CP $50 */
    /* 01:70da */     gb_cp8(ctx, 0x50);
    ctx->pc = 0x70dc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70dc:
    /* JR NZ,22 */
    /* 01:70dc */     if (!ctx->f_z) {
        ctx->pc = 0x70f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70de:
    /* LD A,$ff */
    /* 01:70de */     ctx->a = 0xff;
    ctx->pc = 0x70e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e0:
    /* LDH ($FF00+$47),A */
    /* 01:70e0 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD A,$04 */
    /* 01:70e2 */     ctx->a = 0x04;
    /* LD ($db96),A */
    /* 01:70e4 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$0f */
    /* 01:70e7 */     ctx->a = 0x0f;
    /* LD ($d6ff),A */
    /* 01:70e9 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$01 */
    /* 01:70ec */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:70ee */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x70f0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_70f0:
    /* XOR A */
    /* 01:70f0 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:70f1 */     gb_write8(ctx, 0xff96, ctx->a);
    /* RET */
    /* 01:70f3 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_70f4:
    /* CALL $7dc4 */
    /* 01:70f4 */     gb_push16(ctx, 0x70f7);
    ctx->pc = 0x7dc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70f7:
    /* LDH A,($FF00+$e7) */
    /* 01:70f7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:70f9 */     gb_and8(ctx, 0x07);
    /* JP NZ,$7174 */
    /* 01:70fb */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_70fe:
    /* LD HL,$ff96 */
    /* 01:70fe */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:7101 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 01:7102 */     ctx->hl = 0xc200;
    /* DEC (HL) */
    /* 01:7105 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7106 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7107 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7108 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7109 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$00 */
    /* 01:710a */     ctx->c = 0x00;
    /* LDH A,($FF00+$96) */
    /* 01:710c */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $10 */
    /* 01:710e */     gb_cp8(ctx, 0x10);
    /* JR Z,25 */
    /* 01:7110 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7112;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7112:
    /* INC C */
    /* 01:7112 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $30 */
    /* 01:7113 */     gb_cp8(ctx, 0x30);
    /* JR Z,20 */
    /* 01:7115 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7117;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7117:
    /* INC C */
    /* 01:7117 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $38 */
    /* 01:7118 */     gb_cp8(ctx, 0x38);
    /* JR Z,15 */
    /* 01:711a */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_711c:
    /* INC C */
    /* 01:711c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $58 */
    /* 01:711d */     gb_cp8(ctx, 0x58);
    /* JR Z,10 */
    /* 01:711f */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7121;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7121:
    /* INC C */
    /* 01:7121 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $5a */
    /* 01:7122 */     gb_cp8(ctx, 0x5a);
    /* JR Z,5 */
    /* 01:7124 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7126:
    /* INC C */
    /* 01:7126 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $69 */
    /* 01:7127 */     gb_cp8(ctx, 0x69);
    /* JR NZ,73 */
    /* 01:7129 */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD E,$01 */
    /* 01:712b */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:712d */     ctx->d = 0x00;
    ctx->pc = 0x712f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_712f:
    /* LD HL,$c280 */
    /* 01:712f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7132 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7133 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:7134 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 01:7135 */     if (ctx->f_z) {
        ctx->pc = 0x714a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7137;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7137:
    /* DEC E */
    /* 01:7137 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x7138;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7138:
    /* LD A,E */
    /* 01:7138 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:7139 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:713b */     if (!ctx->f_z) {
        ctx->pc = 0x712f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x713d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_713d:
    /* RET */
    /* 01:713d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_714a:
    /* LD B,$00 */
    /* 01:714a */     ctx->b = 0x00;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:70d8 */
void func_01_70d8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        case 0x4855: goto loc_4855;
        case 0x4870: goto loc_4870;
        case 0x4874: goto loc_4874;
        case 0x4878: goto loc_4878;
        case 0x4882: goto loc_4882;
        case 0x4884: goto loc_4884;
        case 0x488b: goto loc_488b;
        case 0x4897: goto loc_4897;
        case 0x48a0: goto loc_48a0;
        case 0x48ac: goto loc_48ac;
        case 0x48b3: goto loc_48b3;
        case 0x4e60: goto loc_4e60;
        case 0x4e68: goto loc_4e68;
        case 0x4e71: goto loc_4e71;
        case 0x50fe: goto loc_50fe;
        case 0x5102: goto loc_5102;
        case 0x510a: goto loc_510a;
        case 0x510c: goto loc_510c;
        case 0x510f: goto loc_510f;
        case 0x5112: goto loc_5112;
        case 0x5118: goto loc_5118;
        case 0x511f: goto loc_511f;
        case 0x5123: goto loc_5123;
        case 0x5128: goto loc_5128;
        case 0x512b: goto loc_512b;
        case 0x512e: goto loc_512e;
        case 0x5131: goto loc_5131;
        case 0x5134: goto loc_5134;
        case 0x5137: goto loc_5137;
        case 0x5139: goto loc_5139;
        case 0x513d: goto loc_513d;
        case 0x5151: goto loc_5151;
        case 0x5152: goto loc_5152;
        case 0x5157: goto loc_5157;
        case 0x515a: goto loc_515a;
        case 0x515d: goto loc_515d;
        case 0x5161: goto loc_5161;
        case 0x5165: goto loc_5165;
        case 0x516e: goto loc_516e;
        case 0x5177: goto loc_5177;
        case 0x70d8: goto loc_70d8;
        case 0x70dc: goto loc_70dc;
        case 0x70de: goto loc_70de;
        case 0x70e0: goto loc_70e0;
        case 0x70f0: goto loc_70f0;
        case 0x70f4: goto loc_70f4;
        case 0x70f7: goto loc_70f7;
        case 0x70fe: goto loc_70fe;
        case 0x7112: goto loc_7112;
        case 0x7117: goto loc_7117;
        case 0x711c: goto loc_711c;
        case 0x7121: goto loc_7121;
        case 0x7126: goto loc_7126;
        case 0x712b: goto loc_712b;
        case 0x712f: goto loc_712f;
        case 0x7137: goto loc_7137;
        case 0x7138: goto loc_7138;
        case 0x713d: goto loc_713d;
        case 0x714a: goto loc_714a;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        default: break;
    }

loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4855:
    /* PUSH DE */
    /* 01:4855 */     gb_push16(ctx, ctx->de);
    /* LD A,($d600) */
    /* 01:4856 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:4859 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:485a */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 01:485c */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:485f */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:4860 */     gb_add8(ctx, 0x10);
    /* LD ($d600),A */
    /* 01:4862 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD A,B */
    /* 01:4865 */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 01:4866 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4866 */     ctx->hl++;
    /* LD A,C */
    /* 01:4867 */     ctx->a = ctx->c;
    /* LD (HL+),A */
    /* 01:4868 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4868 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:4869 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:486b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:486b */     ctx->hl++;
    /* POP DE */
    /* 01:486c */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 01:486d */     gb_push16(ctx, ctx->de);
    /* LD A,$05 */
    /* 01:486e */     ctx->a = 0x05;
    ctx->pc = 0x4870;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_4870:
    /* LDH ($FF00+$d7),A */
    /* 01:4870 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4872 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:4873 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4874;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4874:
    /* LD A,$7e */
    /* 01:4874 */     ctx->a = 0x7e;
    /* JR Z,12 */
    /* 01:4876 */     if (ctx->f_z) {
        ctx->pc = 0x4884;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4878;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4878:
    /* LD A,(DE) */
    /* 01:4878 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC A */
    /* 01:4879 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* PUSH BC */
    /* 01:487a */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 01:487b */     gb_push16(ctx, ctx->hl);
    /* LD C,A */
    /* 01:487c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:487d */     ctx->b = 0x00;
    /* CALL $0c21 */
    /* 01:487f */     gb_push16(ctx, 0x4882);
    ctx->pc = 0xc21;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4882:
    /* POP HL */
    /* 01:4882 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 01:4883 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4884;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4884:
    /* LD (HL+),A */
    /* 01:4884 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4884 */     ctx->hl++;
    /* INC DE */
    /* 01:4885 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:4886 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:4888 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-27 */
    /* 01:4889 */     if (!ctx->f_z) {
        ctx->pc = 0x4870;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x488b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_488b:
    /* LD A,B */
    /* 01:488b */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 01:488c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:488c */     ctx->hl++;
    /* LD A,C */
    /* 01:488d */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 01:488e */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 01:4890 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4890 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:4891 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:4893 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4893 */     ctx->hl++;
    /* POP DE */
    /* 01:4894 */     ctx->de = gb_pop16(ctx);
    /* LD A,$05 */
    /* 01:4895 */     ctx->a = 0x05;
    ctx->pc = 0x4897;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4897:
    /* LDH ($FF00+$d7),A */
    /* 01:4897 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4899 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:489a */     gb_and8(ctx, ctx->a);
    /* JR 3 */
    /* 01:489b */     gb_tick(ctx, 12);
    ctx->pc = 0x48a0; return;
loc_48a0:
    /* LD A,$7e */
    /* 01:48a0 */     ctx->a = 0x7e;
    /* JR 8 */
    /* 01:48a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x48ac; return;
loc_48ac:
    /* LD (HL+),A */
    /* 01:48ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:48ac */     ctx->hl++;
    /* INC DE */
    /* 01:48ad */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:48ae */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:48b0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-28 */
    /* 01:48b1 */     if (!ctx->f_z) {
        ctx->pc = 0x4897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48b3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48b3:
    /* XOR A */
    /* 01:48b3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:48b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:48b5 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4e60:
    /* LD HL,$d601 */
    /* 01:4e60 */     ctx->hl = 0xd601;
    /* LD DE,$4e4e */
    /* 01:4e63 */     ctx->de = 0x4e4e;
    /* LD C,$11 */
    /* 01:4e66 */     ctx->c = 0x11;
    ctx->pc = 0x4e68;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e68:
    /* LD A,(DE) */
    /* 01:4e68 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:4e69 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:4e6a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4e6a */     ctx->hl++;
    /* DEC C */
    /* 01:4e6b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:4e6c */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:4e6d */     gb_cp8(ctx, 0xff);
    /* JR NZ,-9 */
    /* 01:4e6f */     if (!ctx->f_z) {
        ctx->pc = 0x4e68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e71;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4e71:
    /* RET */
    /* 01:4e71 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_50fe:
    /* AND $04 */
    /* 01:50fe */     gb_and8(ctx, 0x04);
    /* JR Z,13 */
    /* 01:5100 */     if (ctx->f_z) {
        ctx->pc = 0x510f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5102;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5102:
    /* LD A,($d002) */
    /* 01:5102 */     ctx->a = gb_read8(ctx, 0xd002);
    /* DEC A */
    /* 01:5105 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 01:5106 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 01:5108 */     if (!ctx->f_z) {
        ctx->pc = 0x510c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x510a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_510a:
    /* LD A,$03 */
    /* 01:510a */     ctx->a = 0x03;
    ctx->pc = 0x510c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_510c:
    /* LD ($d002),A */
    /* 01:510c */     gb_write8(ctx, 0xd002, ctx->a);
    ctx->pc = 0x510f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_510f:
    /* CALL $509f */
    /* 01:510f */     gb_push16(ctx, 0x5112);
    ctx->pc = 0x509f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5112:
    /* LDH A,($FF00+$cc) */
    /* 01:5112 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 5,A */
    /* 01:5114 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,7 */
    /* 01:5116 */     if (ctx->f_z) {
        ctx->pc = 0x511f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5118;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5118:
    /* LD HL,$db96 */
    /* 01:5118 */     ctx->hl = 0xdb96;
    /* DEC (HL) */
    /* 01:511b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $515a */
    /* 01:511c */     gb_tick(ctx, 16);
    ctx->pc = 0x515a; return;
loc_511f:
    /* AND $90 */
    /* 01:511f */     gb_and8(ctx, 0x90);
    /* JR Z,17 */
    /* 01:5121 */     if (ctx->f_z) {
        ctx->pc = 0x5134;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5123;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5123:
    /* LD A,($d002) */
    /* 01:5123 */     ctx->a = gb_read8(ctx, 0xd002);
    /* CP $03 */
    /* 01:5126 */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x5128;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5128:
    /* JP Z,$4558 */
    /* 01:5128 */     if (ctx->f_z) {
        ctx->pc = 0x4558;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x512b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_512b:
    /* CALL $49c1 */
    /* 01:512b */     gb_push16(ctx, 0x512e);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_512e:
    /* CALL $44d9 */
    /* 01:512e */     gb_push16(ctx, 0x5131);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5131:
    /* JP $4e60 */
    /* 01:5131 */     gb_tick(ctx, 16);
    ctx->pc = 0x4e60; return;
loc_5134:
    /* CALL $5180 */
    /* 01:5134 */     gb_push16(ctx, 0x5137);
    ctx->pc = 0x5180;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5137:
    /* LDH A,($FF00+$e7) */
    /* 01:5137 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x5139;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5139:
    /* AND $10 */
    /* 01:5139 */     gb_and8(ctx, 0x10);
    /* JR Z,29 */
    /* 01:513b */     if (ctx->f_z) {
        ctx->pc = 0x515a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x513d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_513d:
    /* LD A,($d001) */
    /* 01:513d */     ctx->a = gb_read8(ctx, 0xd001);
    /* RLA */
    /* 01:5140 */     gb_rla(ctx);
    /* RLA */
    /* 01:5141 */     gb_rla(ctx);
    /* RLA */
    /* 01:5142 */     gb_rla(ctx);
    /* AND $f8 */
    /* 01:5143 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 01:5145 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5146 */     ctx->d = 0x00;
    /* LD HL,$50ba */
    /* 01:5148 */     ctx->hl = 0x50ba;
    /* ADD HL,DE */
    /* 01:514b */     gb_add16(ctx, ctx->de);
    /* LD DE,$d601 */
    /* 01:514c */     ctx->de = 0xd601;
    /* LD C,$08 */
    /* 01:514f */     ctx->c = 0x08;
    ctx->pc = 0x5151;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5151:
    /* LD A,(HL+) */
    /* 01:5151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5151 */     ctx->hl++;
    ctx->pc = 0x5152;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5152:
    /* LD (DE),A */
    /* 01:5152 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5153 */     ctx->de++;
    /* DEC C */
    /* 01:5154 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5155 */     if (!ctx->f_z) {
        ctx->pc = 0x5151;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5157;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5157:
    /* XOR A */
    /* 01:5157 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:5158 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:5159 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_515a:
    /* LD A,($d001) */
    /* 01:515a */     ctx->a = gb_read8(ctx, 0xd001);
    ctx->pc = 0x515d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_515d:
    /* CP $01 */
    /* 01:515d */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 01:515f */     if (ctx->f_z) {
        ctx->pc = 0x516e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5161;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5161:
    /* CP $02 */
    /* 01:5161 */     gb_cp8(ctx, 0x02);
    /* JR Z,18 */
    /* 01:5163 */     if (ctx->f_z) {
        ctx->pc = 0x5177;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5165;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5165:
    /* LD BC,$98c4 */
    /* 01:5165 */     ctx->bc = 0x98c4;
    /* LD DE,$db80 */
    /* 01:5168 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:516b */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_516e:
    /* LD BC,$9924 */
    /* 01:516e */     ctx->bc = 0x9924;
    /* LD DE,$db85 */
    /* 01:5171 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5174 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_5177:
    /* LD BC,$9984 */
    /* 01:5177 */     ctx->bc = 0x9984;
    /* LD DE,$db8a */
    /* 01:517a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:517d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_70d8:
    /* LD (BC),A */
    /* 01:70d8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP NZ,$50fe */
    /* 01:70d9 */     if (!ctx->f_z) {
        ctx->pc = 0x50fe;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70dc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_70dc:
    /* JR NZ,22 */
    /* 01:70dc */     if (!ctx->f_z) {
        ctx->pc = 0x70f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70de:
    /* LD A,$ff */
    /* 01:70de */     ctx->a = 0xff;
    ctx->pc = 0x70e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e0:
    /* LDH ($FF00+$47),A */
    /* 01:70e0 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD A,$04 */
    /* 01:70e2 */     ctx->a = 0x04;
    /* LD ($db96),A */
    /* 01:70e4 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$0f */
    /* 01:70e7 */     ctx->a = 0x0f;
    /* LD ($d6ff),A */
    /* 01:70e9 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$01 */
    /* 01:70ec */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:70ee */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x70f0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_70f0:
    /* XOR A */
    /* 01:70f0 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:70f1 */     gb_write8(ctx, 0xff96, ctx->a);
    /* RET */
    /* 01:70f3 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_70f4:
    /* CALL $7dc4 */
    /* 01:70f4 */     gb_push16(ctx, 0x70f7);
    ctx->pc = 0x7dc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70f7:
    /* LDH A,($FF00+$e7) */
    /* 01:70f7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:70f9 */     gb_and8(ctx, 0x07);
    /* JP NZ,$7174 */
    /* 01:70fb */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_70fe:
    /* LD HL,$ff96 */
    /* 01:70fe */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:7101 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 01:7102 */     ctx->hl = 0xc200;
    /* DEC (HL) */
    /* 01:7105 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7106 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7107 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7108 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7109 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$00 */
    /* 01:710a */     ctx->c = 0x00;
    /* LDH A,($FF00+$96) */
    /* 01:710c */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $10 */
    /* 01:710e */     gb_cp8(ctx, 0x10);
    /* JR Z,25 */
    /* 01:7110 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7112;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7112:
    /* INC C */
    /* 01:7112 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $30 */
    /* 01:7113 */     gb_cp8(ctx, 0x30);
    /* JR Z,20 */
    /* 01:7115 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7117;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7117:
    /* INC C */
    /* 01:7117 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $38 */
    /* 01:7118 */     gb_cp8(ctx, 0x38);
    /* JR Z,15 */
    /* 01:711a */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_711c:
    /* INC C */
    /* 01:711c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $58 */
    /* 01:711d */     gb_cp8(ctx, 0x58);
    /* JR Z,10 */
    /* 01:711f */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7121;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7121:
    /* INC C */
    /* 01:7121 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $5a */
    /* 01:7122 */     gb_cp8(ctx, 0x5a);
    /* JR Z,5 */
    /* 01:7124 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7126:
    /* INC C */
    /* 01:7126 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $69 */
    /* 01:7127 */     gb_cp8(ctx, 0x69);
    /* JR NZ,73 */
    /* 01:7129 */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD E,$01 */
    /* 01:712b */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:712d */     ctx->d = 0x00;
    ctx->pc = 0x712f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_712f:
    /* LD HL,$c280 */
    /* 01:712f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7132 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7133 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:7134 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 01:7135 */     if (ctx->f_z) {
        ctx->pc = 0x714a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7137;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7137:
    /* DEC E */
    /* 01:7137 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x7138;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7138:
    /* LD A,E */
    /* 01:7138 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:7139 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:713b */     if (!ctx->f_z) {
        ctx->pc = 0x712f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x713d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_713d:
    /* RET */
    /* 01:713d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_714a:
    /* LD B,$00 */
    /* 01:714a */     ctx->b = 0x00;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:70db */
void func_01_70db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70db: goto loc_70db;
        case 0x70dc: goto loc_70dc;
        case 0x70de: goto loc_70de;
        case 0x70e0: goto loc_70e0;
        case 0x70f0: goto loc_70f0;
        case 0x70f4: goto loc_70f4;
        case 0x70f7: goto loc_70f7;
        case 0x70fe: goto loc_70fe;
        case 0x7112: goto loc_7112;
        case 0x7117: goto loc_7117;
        case 0x711c: goto loc_711c;
        case 0x7121: goto loc_7121;
        case 0x7126: goto loc_7126;
        case 0x712b: goto loc_712b;
        case 0x712f: goto loc_712f;
        case 0x7137: goto loc_7137;
        case 0x7138: goto loc_7138;
        case 0x713d: goto loc_713d;
        case 0x714a: goto loc_714a;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        default: break;
    }

loc_70db:
    /* LD D,B */
    /* 01:70db */     ctx->d = ctx->b;
    ctx->pc = 0x70dc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_70dc:
    /* JR NZ,22 */
    /* 01:70dc */     if (!ctx->f_z) {
        ctx->pc = 0x70f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70de:
    /* LD A,$ff */
    /* 01:70de */     ctx->a = 0xff;
    ctx->pc = 0x70e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e0:
    /* LDH ($FF00+$47),A */
    /* 01:70e0 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD A,$04 */
    /* 01:70e2 */     ctx->a = 0x04;
    /* LD ($db96),A */
    /* 01:70e4 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$0f */
    /* 01:70e7 */     ctx->a = 0x0f;
    /* LD ($d6ff),A */
    /* 01:70e9 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$01 */
    /* 01:70ec */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:70ee */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x70f0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_70f0:
    /* XOR A */
    /* 01:70f0 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:70f1 */     gb_write8(ctx, 0xff96, ctx->a);
    /* RET */
    /* 01:70f3 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_70f4:
    /* CALL $7dc4 */
    /* 01:70f4 */     gb_push16(ctx, 0x70f7);
    ctx->pc = 0x7dc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70f7:
    /* LDH A,($FF00+$e7) */
    /* 01:70f7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:70f9 */     gb_and8(ctx, 0x07);
    /* JP NZ,$7174 */
    /* 01:70fb */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_70fe:
    /* LD HL,$ff96 */
    /* 01:70fe */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:7101 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 01:7102 */     ctx->hl = 0xc200;
    /* DEC (HL) */
    /* 01:7105 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7106 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7107 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7108 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7109 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$00 */
    /* 01:710a */     ctx->c = 0x00;
    /* LDH A,($FF00+$96) */
    /* 01:710c */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $10 */
    /* 01:710e */     gb_cp8(ctx, 0x10);
    /* JR Z,25 */
    /* 01:7110 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7112;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7112:
    /* INC C */
    /* 01:7112 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $30 */
    /* 01:7113 */     gb_cp8(ctx, 0x30);
    /* JR Z,20 */
    /* 01:7115 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7117;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7117:
    /* INC C */
    /* 01:7117 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $38 */
    /* 01:7118 */     gb_cp8(ctx, 0x38);
    /* JR Z,15 */
    /* 01:711a */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_711c:
    /* INC C */
    /* 01:711c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $58 */
    /* 01:711d */     gb_cp8(ctx, 0x58);
    /* JR Z,10 */
    /* 01:711f */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7121;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7121:
    /* INC C */
    /* 01:7121 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $5a */
    /* 01:7122 */     gb_cp8(ctx, 0x5a);
    /* JR Z,5 */
    /* 01:7124 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7126:
    /* INC C */
    /* 01:7126 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $69 */
    /* 01:7127 */     gb_cp8(ctx, 0x69);
    /* JR NZ,73 */
    /* 01:7129 */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD E,$01 */
    /* 01:712b */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:712d */     ctx->d = 0x00;
    ctx->pc = 0x712f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_712f:
    /* LD HL,$c280 */
    /* 01:712f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7132 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7133 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:7134 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 01:7135 */     if (ctx->f_z) {
        ctx->pc = 0x714a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7137;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7137:
    /* DEC E */
    /* 01:7137 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x7138;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7138:
    /* LD A,E */
    /* 01:7138 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:7139 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:713b */     if (!ctx->f_z) {
        ctx->pc = 0x712f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x713d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_713d:
    /* RET */
    /* 01:713d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_714a:
    /* LD B,$00 */
    /* 01:714a */     ctx->b = 0x00;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:70ed */
void func_01_70ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70ed: goto loc_70ed;
        case 0x70f0: goto loc_70f0;
        default: break;
    }

loc_70ed:
    /* LD BC,$ffe0 */
    /* 01:70ed */     ctx->bc = 0xffe0;
    ctx->pc = 0x70f0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_70f0:
    /* XOR A */
    /* 01:70f0 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:70f1 */     gb_write8(ctx, 0xff96, ctx->a);
    /* RET */
    /* 01:70f3 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:70f6 */
void func_01_70f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70f6: goto loc_70f6;
        case 0x70f7: goto loc_70f7;
        case 0x70fe: goto loc_70fe;
        case 0x7112: goto loc_7112;
        case 0x7117: goto loc_7117;
        case 0x711c: goto loc_711c;
        case 0x7121: goto loc_7121;
        case 0x7126: goto loc_7126;
        case 0x712b: goto loc_712b;
        case 0x712f: goto loc_712f;
        case 0x7137: goto loc_7137;
        case 0x7138: goto loc_7138;
        case 0x713d: goto loc_713d;
        case 0x714a: goto loc_714a;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        default: break;
    }

loc_70f6:
    /* LD A,L */
    /* 01:70f6 */     ctx->a = ctx->l;
    ctx->pc = 0x70f7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_70f7:
    /* LDH A,($FF00+$e7) */
    /* 01:70f7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:70f9 */     gb_and8(ctx, 0x07);
    /* JP NZ,$7174 */
    /* 01:70fb */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_70fe:
    /* LD HL,$ff96 */
    /* 01:70fe */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:7101 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 01:7102 */     ctx->hl = 0xc200;
    /* DEC (HL) */
    /* 01:7105 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7106 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7107 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7108 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7109 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$00 */
    /* 01:710a */     ctx->c = 0x00;
    /* LDH A,($FF00+$96) */
    /* 01:710c */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $10 */
    /* 01:710e */     gb_cp8(ctx, 0x10);
    /* JR Z,25 */
    /* 01:7110 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7112;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7112:
    /* INC C */
    /* 01:7112 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $30 */
    /* 01:7113 */     gb_cp8(ctx, 0x30);
    /* JR Z,20 */
    /* 01:7115 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7117;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7117:
    /* INC C */
    /* 01:7117 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $38 */
    /* 01:7118 */     gb_cp8(ctx, 0x38);
    /* JR Z,15 */
    /* 01:711a */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_711c:
    /* INC C */
    /* 01:711c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $58 */
    /* 01:711d */     gb_cp8(ctx, 0x58);
    /* JR Z,10 */
    /* 01:711f */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7121;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7121:
    /* INC C */
    /* 01:7121 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $5a */
    /* 01:7122 */     gb_cp8(ctx, 0x5a);
    /* JR Z,5 */
    /* 01:7124 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7126:
    /* INC C */
    /* 01:7126 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $69 */
    /* 01:7127 */     gb_cp8(ctx, 0x69);
    /* JR NZ,73 */
    /* 01:7129 */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD E,$01 */
    /* 01:712b */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:712d */     ctx->d = 0x00;
    ctx->pc = 0x712f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_712f:
    /* LD HL,$c280 */
    /* 01:712f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7132 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7133 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:7134 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 01:7135 */     if (ctx->f_z) {
        ctx->pc = 0x714a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7137;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7137:
    /* DEC E */
    /* 01:7137 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x7138;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7138:
    /* LD A,E */
    /* 01:7138 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:7139 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:713b */     if (!ctx->f_z) {
        ctx->pc = 0x712f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x713d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_713d:
    /* RET */
    /* 01:713d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_714a:
    /* LD B,$00 */
    /* 01:714a */     ctx->b = 0x00;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:70fa */
void func_01_70fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70fa: goto loc_70fa;
        case 0x70fe: goto loc_70fe;
        case 0x7112: goto loc_7112;
        case 0x7117: goto loc_7117;
        case 0x711c: goto loc_711c;
        case 0x7121: goto loc_7121;
        case 0x7126: goto loc_7126;
        case 0x712b: goto loc_712b;
        case 0x712f: goto loc_712f;
        case 0x7137: goto loc_7137;
        case 0x7138: goto loc_7138;
        case 0x713d: goto loc_713d;
        case 0x714a: goto loc_714a;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        default: break;
    }

loc_70fa:
    /* RLCA */
    /* 01:70fa */     gb_rlca(ctx);
    /* JP NZ,$7174 */
    /* 01:70fb */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_70fe:
    /* LD HL,$ff96 */
    /* 01:70fe */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:7101 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 01:7102 */     ctx->hl = 0xc200;
    /* DEC (HL) */
    /* 01:7105 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7106 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7107 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 01:7108 */     ctx->hl++;
    /* DEC (HL) */
    /* 01:7109 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$00 */
    /* 01:710a */     ctx->c = 0x00;
    /* LDH A,($FF00+$96) */
    /* 01:710c */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $10 */
    /* 01:710e */     gb_cp8(ctx, 0x10);
    /* JR Z,25 */
    /* 01:7110 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7112;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7112:
    /* INC C */
    /* 01:7112 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $30 */
    /* 01:7113 */     gb_cp8(ctx, 0x30);
    /* JR Z,20 */
    /* 01:7115 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7117;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7117:
    /* INC C */
    /* 01:7117 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $38 */
    /* 01:7118 */     gb_cp8(ctx, 0x38);
    /* JR Z,15 */
    /* 01:711a */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_711c:
    /* INC C */
    /* 01:711c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $58 */
    /* 01:711d */     gb_cp8(ctx, 0x58);
    /* JR Z,10 */
    /* 01:711f */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7121;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7121:
    /* INC C */
    /* 01:7121 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $5a */
    /* 01:7122 */     gb_cp8(ctx, 0x5a);
    /* JR Z,5 */
    /* 01:7124 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7126:
    /* INC C */
    /* 01:7126 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $69 */
    /* 01:7127 */     gb_cp8(ctx, 0x69);
    /* JR NZ,73 */
    /* 01:7129 */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD E,$01 */
    /* 01:712b */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:712d */     ctx->d = 0x00;
    ctx->pc = 0x712f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_712f:
    /* LD HL,$c280 */
    /* 01:712f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7132 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7133 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:7134 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 01:7135 */     if (ctx->f_z) {
        ctx->pc = 0x714a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7137;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7137:
    /* DEC E */
    /* 01:7137 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x7138;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7138:
    /* LD A,E */
    /* 01:7138 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:7139 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:713b */     if (!ctx->f_z) {
        ctx->pc = 0x712f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x713d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_713d:
    /* RET */
    /* 01:713d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_714a:
    /* LD B,$00 */
    /* 01:714a */     ctx->b = 0x00;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7111 */
void func_01_7111(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7111: goto loc_7111;
        case 0x7112: goto loc_7112;
        case 0x7117: goto loc_7117;
        case 0x711c: goto loc_711c;
        case 0x7121: goto loc_7121;
        case 0x7126: goto loc_7126;
        case 0x712b: goto loc_712b;
        case 0x712f: goto loc_712f;
        case 0x7137: goto loc_7137;
        case 0x7138: goto loc_7138;
        case 0x713d: goto loc_713d;
        case 0x714a: goto loc_714a;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        default: break;
    }

loc_7111:
    /* ADD HL,DE */
    /* 01:7111 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x7112;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7112:
    /* INC C */
    /* 01:7112 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $30 */
    /* 01:7113 */     gb_cp8(ctx, 0x30);
    /* JR Z,20 */
    /* 01:7115 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7117;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7117:
    /* INC C */
    /* 01:7117 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $38 */
    /* 01:7118 */     gb_cp8(ctx, 0x38);
    /* JR Z,15 */
    /* 01:711a */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_711c:
    /* INC C */
    /* 01:711c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $58 */
    /* 01:711d */     gb_cp8(ctx, 0x58);
    /* JR Z,10 */
    /* 01:711f */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7121;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7121:
    /* INC C */
    /* 01:7121 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $5a */
    /* 01:7122 */     gb_cp8(ctx, 0x5a);
    /* JR Z,5 */
    /* 01:7124 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7126:
    /* INC C */
    /* 01:7126 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $69 */
    /* 01:7127 */     gb_cp8(ctx, 0x69);
    /* JR NZ,73 */
    /* 01:7129 */     if (!ctx->f_z) {
        ctx->pc = 0x7174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD E,$01 */
    /* 01:712b */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:712d */     ctx->d = 0x00;
    ctx->pc = 0x712f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_712f:
    /* LD HL,$c280 */
    /* 01:712f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7132 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7133 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:7134 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 01:7135 */     if (ctx->f_z) {
        ctx->pc = 0x714a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7137;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7137:
    /* DEC E */
    /* 01:7137 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x7138;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7138:
    /* LD A,E */
    /* 01:7138 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:7139 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:713b */     if (!ctx->f_z) {
        ctx->pc = 0x712f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x713d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_713d:
    /* RET */
    /* 01:713d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_714a:
    /* LD B,$00 */
    /* 01:714a */     ctx->b = 0x00;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:713e */
void func_01_713e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x713e: goto loc_713e;
        case 0x7140: goto loc_7140;
        case 0x7143: goto loc_7143;
        case 0x716c: goto loc_716c;
        case 0x7174: goto loc_7174;
        case 0x71ab: goto loc_71ab;
        case 0x71b8: goto loc_71b8;
        case 0x71b9: goto loc_71b9;
        default: break;
    }

loc_713e:
    /* JR Z,120 */
    /* 01:713e */     if (ctx->f_z) {
        ctx->pc = 0x71b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7140;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7140:
    /* LD H,B */
    /* 01:7140 */     ctx->h = ctx->b;
    /* JR C,104 */
    /* 01:7141 */     if (ctx->f_c) {
        ctx->pc = 0x71ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7143:
    /* LD E,B */
    /* 01:7143 */     ctx->e = ctx->b;
    /* INC B */
    /* 01:7144 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 01:7145 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0304 */
    /* 01:7146 */     ctx->bc = 0x0304;
    /* LD BC,$0006 */
    /* 01:7149 */     ctx->bc = 0x0006;
    /* LD HL,$7144 */
    /* 01:714c */     ctx->hl = 0x7144;
    /* ADD HL,BC */
    /* 01:714f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:7150 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c280 */
    /* 01:7151 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:7154 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:7155 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$713e */
    /* 01:7156 */     ctx->hl = 0x713e;
    /* ADD HL,BC */
    /* 01:7159 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:715a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:715b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:715e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:715f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 01:7160 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:7163 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 01:7164 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2e0 */
    /* 01:7166 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:7169 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 01:716a */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x716c;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_716c:
    /* LD A,$1c */
    /* 01:716c */     ctx->a = 0x1c;
    /* LD ($d000),A */
    /* 01:716e */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $0c47 */
    /* 01:7171 */     gb_push16(ctx, 0x7174);
    ctx->pc = 0xc47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7174:
    /* RET */
    /* 01:7174 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_71ab:
    /* LDH ($FF00+$ff),A */
    /* 01:71ab */     gb_write8(ctx, 0xffff, ctx->a);
    /* XOR A */
    /* 01:71ad */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:71ae */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:71b1 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD A,$01 */
    /* 01:71b4 */     ctx->a = 0x01;
    /* LD ($d002),A */
    /* 01:71b6 */     gb_write8(ctx, 0xd002, ctx->a);
    ctx->pc = 0x71b9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    goto loc_71b9; /* fallthrough */
loc_71b8:
    /* RET NC */
    /* 01:71b8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x71b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71b9:
    /* RET */
    /* 01:71b9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7175 */
void func_01_7175(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7175: goto loc_7175;
        case 0x7178: goto loc_7178;
        case 0x717c: goto loc_717c;
        case 0x7183: goto loc_7183;
        case 0x7187: goto loc_7187;
        case 0x7188: goto loc_7188;
        case 0x718c: goto loc_718c;
        case 0x718f: goto loc_718f;
        case 0x7193: goto loc_7193;
        case 0x719d: goto loc_719d;
        case 0x71a1: goto loc_71a1;
        case 0x71a3: goto loc_71a3;
        case 0x71a9: goto loc_71a9;
        case 0x71ab: goto loc_71ab;
        case 0x71b9: goto loc_71b9;
        case 0x71ba: goto loc_71ba;
        case 0x71bc: goto loc_71bc;
        case 0x71c0: goto loc_71c0;
        case 0x71c3: goto loc_71c3;
        case 0x71c7: goto loc_71c7;
        case 0x71ca: goto loc_71ca;
        default: break;
    }

loc_7175:
    /* CALL $7529 */
    /* 01:7175 */     gb_push16(ctx, 0x7178);
    ctx->pc = 0x7529;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7178:
    /* LD A,($d001) */
    /* 01:7178 */     ctx->a = gb_read8(ctx, 0xd001);
    /* INC A */
    /* 01:717b */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x717c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_717c:
    /* LD ($d001),A */
    /* 01:717c */     gb_write8(ctx, 0xd001, ctx->a);
    /* CP $80 */
    /* 01:717f */     gb_cp8(ctx, 0x80);
    /* JR NZ,5 */
    /* 01:7181 */     if (!ctx->f_z) {
        ctx->pc = 0x7188;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7183;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7183:
    /* PUSH AF */
    /* 01:7183 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $758a */
    /* 01:7184 */     gb_push16(ctx, 0x7187);
    ctx->pc = 0x758a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7187:
    /* POP AF */
    /* 01:7187 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7188;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7188:
    /* CP $90 */
    /* 01:7188 */     gb_cp8(ctx, 0x90);
    /* JR NZ,3 */
    /* 01:718a */     if (!ctx->f_z) {
        ctx->pc = 0x718f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x718c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_718c:
    /* CALL $716c */
    /* 01:718c */     gb_push16(ctx, 0x718f);
    ctx->pc = 0x716c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_718f:
    /* CP $a0 */
    /* 01:718f */     gb_cp8(ctx, 0xa0);
    /* JR NZ,39 */
    /* 01:7191 */     if (!ctx->f_z) {
        ctx->pc = 0x71ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7193;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7193:
    /* LD A,$03 */
    /* 01:7193 */     ctx->a = 0x03;
    /* LD ($db96),A */
    /* 01:7195 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:7198 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:719a */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:719b */     if (ctx->f_z) {
        ctx->pc = 0x71a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x719d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_719d:
    /* LD A,$25 */
    /* 01:719d */     ctx->a = 0x25;
    /* JR 2 */
    /* 01:719f */     gb_tick(ctx, 12);
    ctx->pc = 0x71a3; return;
loc_71a1:
    /* LD A,$0e */
    /* 01:71a1 */     ctx->a = 0x0e;
    ctx->pc = 0x71a3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71a3:
    /* LD ($d6ff),A */
    /* 01:71a3 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* CALL $71cb */
    /* 01:71a6 */     gb_push16(ctx, 0x71a9);
    ctx->pc = 0x71cb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_71a9:
    /* LD A,$03 */
    /* 01:71a9 */     ctx->a = 0x03;
    ctx->pc = 0x71ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71ab:
    /* LDH ($FF00+$ff),A */
    /* 01:71ab */     gb_write8(ctx, 0xffff, ctx->a);
    /* XOR A */
    /* 01:71ad */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:71ae */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:71b1 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD A,$01 */
    /* 01:71b4 */     ctx->a = 0x01;
    /* LD ($d002),A */
    /* 01:71b6 */     gb_write8(ctx, 0xd002, ctx->a);
    ctx->pc = 0x71b9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_71b9:
    /* RET */
    /* 01:71b9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_71ba:
    /* LDH A,($FF00+$e7) */
    /* 01:71ba */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x71bc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_71bc:
    /* AND $7f */
    /* 01:71bc */     gb_and8(ctx, 0x7f);
    /* JR NZ,10 */
    /* 01:71be */     if (!ctx->f_z) {
        ctx->pc = 0x71ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71c0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71c0:
    /* CALL $2804 */
    /* 01:71c0 */     gb_push16(ctx, 0x71c3);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71c3:
    /* AND $00 */
    /* 01:71c3 */     gb_and8(ctx, 0x00);
    /* JR NZ,3 */
    /* 01:71c5 */     if (!ctx->f_z) {
        ctx->pc = 0x71ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71c7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71c7:
    /* CALL $716c */
    /* 01:71c7 */     gb_push16(ctx, 0x71ca);
    ctx->pc = 0x716c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71ca:
    /* RET */
    /* 01:71ca */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:71a5 */
void func_01_71a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71a5: goto loc_71a5;
        case 0x71a9: goto loc_71a9;
        case 0x71ab: goto loc_71ab;
        case 0x71b9: goto loc_71b9;
        default: break;
    }

loc_71a5:
    /* SUB $cd */
    /* 01:71a5 */     gb_sub8(ctx, 0xcd);
    /* BIT 6,C */
    /* 01:71a7 */     gb_bit(ctx, 6, ctx->c);
    ctx->pc = 0x71a9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71a9:
    /* LD A,$03 */
    /* 01:71a9 */     ctx->a = 0x03;
    ctx->pc = 0x71ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71ab:
    /* LDH ($FF00+$ff),A */
    /* 01:71ab */     gb_write8(ctx, 0xffff, ctx->a);
    /* XOR A */
    /* 01:71ad */     gb_xor8(ctx, ctx->a);
    /* LD ($c280),A */
    /* 01:71ae */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:71b1 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD A,$01 */
    /* 01:71b4 */     ctx->a = 0x01;
    /* LD ($d002),A */
    /* 01:71b6 */     gb_write8(ctx, 0xd002, ctx->a);
    ctx->pc = 0x71b9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_71b9:
    /* RET */
    /* 01:71b9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:71bb */
void func_01_71bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71bb: goto loc_71bb;
        case 0x71bc: goto loc_71bc;
        case 0x71c0: goto loc_71c0;
        case 0x71c3: goto loc_71c3;
        case 0x71c7: goto loc_71c7;
        case 0x71ca: goto loc_71ca;
        default: break;
    }

loc_71bb:
    /* RST $20 */
    /* 01:71bb */     gb_push16(ctx, 0x71bc);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71bc:
    /* AND $7f */
    /* 01:71bc */     gb_and8(ctx, 0x7f);
    /* JR NZ,10 */
    /* 01:71be */     if (!ctx->f_z) {
        ctx->pc = 0x71ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71c0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71c0:
    /* CALL $2804 */
    /* 01:71c0 */     gb_push16(ctx, 0x71c3);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71c3:
    /* AND $00 */
    /* 01:71c3 */     gb_and8(ctx, 0x00);
    /* JR NZ,3 */
    /* 01:71c5 */     if (!ctx->f_z) {
        ctx->pc = 0x71ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71c7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71c7:
    /* CALL $716c */
    /* 01:71c7 */     gb_push16(ctx, 0x71ca);
    ctx->pc = 0x716c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71ca:
    /* RET */
    /* 01:71ca */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:71cb */
void func_01_71cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71cb: goto loc_71cb;
        default: break;
    }

loc_71cb:
    /* LD HL,$de01 */
    /* 01:71cb */     ctx->hl = 0xde01;
    /* LD A,$00 */
    /* 01:71ce */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:71d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d0 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:71d1 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:71d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d3 */     ctx->hl++;
    /* LD A,$37 */
    /* 01:71d4 */     ctx->a = 0x37;
    /* LD (HL+),A */
    /* 01:71d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d6 */     ctx->hl++;
    /* LD A,$01 */
    /* 01:71d7 */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 01:71d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 01:71da */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 01:71cc */
void func_01_71cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71cc: goto loc_71cc;
        default: break;
    }

loc_71cc:
    /* LD BC,$3ede */
    /* 01:71cc */     ctx->bc = 0x3ede;
    /* NOP */
    /* 01:71cf */     /* NOP */
    /* LD (HL+),A */
    /* 01:71d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d0 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:71d1 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:71d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d3 */     ctx->hl++;
    /* LD A,$37 */
    /* 01:71d4 */     ctx->a = 0x37;
    /* LD (HL+),A */
    /* 01:71d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d6 */     ctx->hl++;
    /* LD A,$01 */
    /* 01:71d7 */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 01:71d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 01:71da */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 01:71cd */
void func_01_71cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71cd: goto loc_71cd;
        default: break;
    }

loc_71cd:
    /* SBC A,$3e */
    /* 01:71cd */     gb_sbc8(ctx, 0x3e);
    /* NOP */
    /* 01:71cf */     /* NOP */
    /* LD (HL+),A */
    /* 01:71d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d0 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:71d1 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:71d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d3 */     ctx->hl++;
    /* LD A,$37 */
    /* 01:71d4 */     ctx->a = 0x37;
    /* LD (HL+),A */
    /* 01:71d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:71d6 */     ctx->hl++;
    /* LD A,$01 */
    /* 01:71d7 */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 01:71d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 01:71da */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 01:71dd */
void func_01_71dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71dd: goto loc_71dd;
        case 0x71ea: goto loc_71ea;
        default: break;
    }

loc_71dd:
    /* LD A,$10 */
    /* 01:71dd */     ctx->a = 0x10;
    /* LD ($d6ff),A */
    /* 01:71df */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$01 */
    /* 01:71e2 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:71e4 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:71e7 */     gb_push16(ctx, 0x71ea);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_71ea:
    /* RET */
    /* 01:71ea */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:71ff */
void func_01_71ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71ff: goto loc_71ff;
        case 0x721d: goto loc_721d;
        case 0x721e: goto loc_721e;
        case 0x7221: goto loc_7221;
        case 0x7225: goto loc_7225;
        case 0x7226: goto loc_7226;
        case 0x722b: goto loc_722b;
        case 0x7231: goto loc_7231;
        case 0x724b: goto loc_724b;
        case 0x724f: goto loc_724f;
        case 0x7253: goto loc_7253;
        case 0x725a: goto loc_725a;
        case 0x725e: goto loc_725e;
        case 0x7275: goto loc_7275;
        case 0x7285: goto loc_7285;
        default: break;
    }

loc_71ff:
    /* INC B */
    /* 01:71ff */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 01:7200 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 01:7201 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 01:7202 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 24 */
    /* 01:7203 */     gb_tick(ctx, 12);
    ctx->pc = 0x721d; return;
loc_721d:
    /* LD (HL),D */
    /* 01:721d */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x721e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_721e:
    /* LD A,($d001) */
    /* 01:721e */     ctx->a = gb_read8(ctx, 0xd001);
    ctx->pc = 0x7221;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7221:
    /* CP $a0 */
    /* 01:7221 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,6 */
    /* 01:7223 */     if (!ctx->f_z) {
        ctx->pc = 0x722b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7225;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7225:
    /* PUSH AF */
    /* 01:7225 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x7226;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7226:
    /* LD A,$02 */
    /* 01:7226 */     ctx->a = 0x02;
    /* LDH ($FF00+$45),A */
    /* 01:7228 */     gb_write8(ctx, 0xff45, ctx->a);
    /* POP AF */
    /* 01:722a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x722b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_722b:
    /* DEC A */
    /* 01:722b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d001),A */
    /* 01:722c */     gb_write8(ctx, 0xd001, ctx->a);
    /* JR NZ,26 */
    /* 01:722f */     if (!ctx->f_z) {
        ctx->pc = 0x724b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7231;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7231:
    /* LD A,$07 */
    /* 01:7231 */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:7233 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$06 */
    /* 01:7236 */     ctx->a = 0x06;
    /* LD ($c280),A */
    /* 01:7238 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD A,$b0 */
    /* 01:723b */     ctx->a = 0xb0;
    /* LD ($c200),A */
    /* 01:723d */     gb_write8(ctx, 0xc200, ctx->a);
    /* LD A,$68 */
    /* 01:7240 */     ctx->a = 0x68;
    /* LD ($c210),A */
    /* 01:7242 */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD A,$01 */
    /* 01:7245 */     ctx->a = 0x01;
    /* LD ($c3d0),A */
    /* 01:7247 */     gb_write8(ctx, 0xc3d0, ctx->a);
    /* RET */
    /* 01:724a */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_724b:
    /* CP $34 */
    /* 01:724b */     gb_cp8(ctx, 0x34);
    /* JR NC,54 */
    /* 01:724d */     if (!ctx->f_c) {
        ctx->pc = 0x7285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x724f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_724f:
    /* AND $03 */
    /* 01:724f */     gb_and8(ctx, 0x03);
    /* JR NZ,11 */
    /* 01:7251 */     if (!ctx->f_z) {
        ctx->pc = 0x725e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7253;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7253:
    /* LD A,($d010) */
    /* 01:7253 */     ctx->a = gb_read8(ctx, 0xd010);
    /* CP $0c */
    /* 01:7256 */     gb_cp8(ctx, 0x0c);
    /* JR Z,4 */
    /* 01:7258 */     if (ctx->f_z) {
        ctx->pc = 0x725e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x725a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_725a:
    /* INC A */
    /* 01:725a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d010),A */
    /* 01:725b */     gb_write8(ctx, 0xd010, ctx->a);
    ctx->pc = 0x725e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_725e:
    /* LDH A,($FF00+$e7) */
    /* 01:725e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:7260 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:7262 */     ctx->e = ctx->a;
    /* LD A,($d010) */
    /* 01:7263 */     ctx->a = gb_read8(ctx, 0xd010);
    /* ADD A,E */
    /* 01:7266 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:7267 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7268 */     ctx->d = 0x00;
    /* LD HL,$71eb */
    /* 01:726a */     ctx->hl = 0x71eb;
    /* ADD HL,DE */
    /* 01:726d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:726e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:726f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD HL,$71fb */
    /* 01:7272 */     ctx->hl = 0x71fb;
    ctx->pc = 0x7275;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7275:
    /* ADD HL,DE */
    /* 01:7275 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7276 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:7277 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD HL,$720b */
    /* 01:727a */     ctx->hl = 0x720b;
    /* ADD HL,DE */
    /* 01:727d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:727e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db99),A */
    /* 01:727f */     gb_write8(ctx, 0xdb99, ctx->a);
    /* CALL $08e1 */
    /* 01:7282 */     gb_push16(ctx, 0x7285);
    ctx->pc = 0x8e1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_7285:
    /* RET */
    /* 01:7285 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7207 */
void func_01_7207(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7207: goto loc_7207;
        case 0x721e: goto loc_721e;
        case 0x7221: goto loc_7221;
        case 0x7225: goto loc_7225;
        case 0x7226: goto loc_7226;
        case 0x722b: goto loc_722b;
        case 0x7231: goto loc_7231;
        case 0x724b: goto loc_724b;
        case 0x724f: goto loc_724f;
        case 0x7253: goto loc_7253;
        case 0x725a: goto loc_725a;
        case 0x725e: goto loc_725e;
        case 0x7275: goto loc_7275;
        case 0x7285: goto loc_7285;
        default: break;
    }

loc_7207:
    /* INC E */
    /* 01:7207 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:7208 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:7209 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:720a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:720b */     /* NOP */
    /* NOP */
    /* 01:720c */     /* NOP */
    /* NOP */
    /* 01:720d */     /* NOP */
    /* NOP */
    /* 01:720e */     /* NOP */
    /* LD B,B */
    /* 01:720f */     ctx->b = ctx->b;
    /* LD B,B */
    /* 01:7210 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 01:7211 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 01:7212 */     ctx->b = ctx->b;
    /* SUB B */
    /* 01:7213 */     gb_sub8(ctx, ctx->b);
    /* SUB B */
    /* 01:7214 */     gb_sub8(ctx, ctx->b);
    /* SUB B */
    /* 01:7215 */     gb_sub8(ctx, ctx->b);
    /* SUB B */
    /* 01:7216 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 01:7217 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH ($FF00+$e0),A */
    /* 01:7219 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* CALL $728a */
    /* 01:721b */     gb_push16(ctx, 0x721e);
    ctx->pc = 0x728a;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_721e:
    /* LD A,($d001) */
    /* 01:721e */     ctx->a = gb_read8(ctx, 0xd001);
    ctx->pc = 0x7221;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7221:
    /* CP $a0 */
    /* 01:7221 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,6 */
    /* 01:7223 */     if (!ctx->f_z) {
        ctx->pc = 0x722b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7225;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7225:
    /* PUSH AF */
    /* 01:7225 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x7226;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7226:
    /* LD A,$02 */
    /* 01:7226 */     ctx->a = 0x02;
    /* LDH ($FF00+$45),A */
    /* 01:7228 */     gb_write8(ctx, 0xff45, ctx->a);
    /* POP AF */
    /* 01:722a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x722b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_722b:
    /* DEC A */
    /* 01:722b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d001),A */
    /* 01:722c */     gb_write8(ctx, 0xd001, ctx->a);
    /* JR NZ,26 */
    /* 01:722f */     if (!ctx->f_z) {
        ctx->pc = 0x724b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7231;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7231:
    /* LD A,$07 */
    /* 01:7231 */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:7233 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$06 */
    /* 01:7236 */     ctx->a = 0x06;
    /* LD ($c280),A */
    /* 01:7238 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD A,$b0 */
    /* 01:723b */     ctx->a = 0xb0;
    /* LD ($c200),A */
    /* 01:723d */     gb_write8(ctx, 0xc200, ctx->a);
    /* LD A,$68 */
    /* 01:7240 */     ctx->a = 0x68;
    /* LD ($c210),A */
    /* 01:7242 */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD A,$01 */
    /* 01:7245 */     ctx->a = 0x01;
    /* LD ($c3d0),A */
    /* 01:7247 */     gb_write8(ctx, 0xc3d0, ctx->a);
    /* RET */
    /* 01:724a */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_724b:
    /* CP $34 */
    /* 01:724b */     gb_cp8(ctx, 0x34);
    /* JR NC,54 */
    /* 01:724d */     if (!ctx->f_c) {
        ctx->pc = 0x7285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x724f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_724f:
    /* AND $03 */
    /* 01:724f */     gb_and8(ctx, 0x03);
    /* JR NZ,11 */
    /* 01:7251 */     if (!ctx->f_z) {
        ctx->pc = 0x725e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7253;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7253:
    /* LD A,($d010) */
    /* 01:7253 */     ctx->a = gb_read8(ctx, 0xd010);
    /* CP $0c */
    /* 01:7256 */     gb_cp8(ctx, 0x0c);
    /* JR Z,4 */
    /* 01:7258 */     if (ctx->f_z) {
        ctx->pc = 0x725e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x725a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_725a:
    /* INC A */
    /* 01:725a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d010),A */
    /* 01:725b */     gb_write8(ctx, 0xd010, ctx->a);
    ctx->pc = 0x725e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_725e:
    /* LDH A,($FF00+$e7) */
    /* 01:725e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:7260 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:7262 */     ctx->e = ctx->a;
    /* LD A,($d010) */
    /* 01:7263 */     ctx->a = gb_read8(ctx, 0xd010);
    /* ADD A,E */
    /* 01:7266 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:7267 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7268 */     ctx->d = 0x00;
    /* LD HL,$71eb */
    /* 01:726a */     ctx->hl = 0x71eb;
    /* ADD HL,DE */
    /* 01:726d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:726e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:726f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD HL,$71fb */
    /* 01:7272 */     ctx->hl = 0x71fb;
    ctx->pc = 0x7275;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7275:
    /* ADD HL,DE */
    /* 01:7275 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7276 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:7277 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD HL,$720b */
    /* 01:727a */     ctx->hl = 0x720b;
    /* ADD HL,DE */
    /* 01:727d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:727e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db99),A */
    /* 01:727f */     gb_write8(ctx, 0xdb99, ctx->a);
    /* CALL $08e1 */
    /* 01:7282 */     gb_push16(ctx, 0x7285);
    ctx->pc = 0x8e1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_7285:
    /* RET */
    /* 01:7285 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:724c */
void func_01_724c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x724c: goto loc_724c;
        case 0x724f: goto loc_724f;
        case 0x7253: goto loc_7253;
        case 0x725a: goto loc_725a;
        case 0x725e: goto loc_725e;
        case 0x7275: goto loc_7275;
        case 0x7285: goto loc_7285;
        default: break;
    }

loc_724c:
    /* INC (HL) */
    /* 01:724c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,54 */
    /* 01:724d */     if (!ctx->f_c) {
        ctx->pc = 0x7285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x724f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_724f:
    /* AND $03 */
    /* 01:724f */     gb_and8(ctx, 0x03);
    /* JR NZ,11 */
    /* 01:7251 */     if (!ctx->f_z) {
        ctx->pc = 0x725e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7253;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7253:
    /* LD A,($d010) */
    /* 01:7253 */     ctx->a = gb_read8(ctx, 0xd010);
    /* CP $0c */
    /* 01:7256 */     gb_cp8(ctx, 0x0c);
    /* JR Z,4 */
    /* 01:7258 */     if (ctx->f_z) {
        ctx->pc = 0x725e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x725a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_725a:
    /* INC A */
    /* 01:725a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d010),A */
    /* 01:725b */     gb_write8(ctx, 0xd010, ctx->a);
    ctx->pc = 0x725e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_725e:
    /* LDH A,($FF00+$e7) */
    /* 01:725e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:7260 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:7262 */     ctx->e = ctx->a;
    /* LD A,($d010) */
    /* 01:7263 */     ctx->a = gb_read8(ctx, 0xd010);
    /* ADD A,E */
    /* 01:7266 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:7267 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7268 */     ctx->d = 0x00;
    /* LD HL,$71eb */
    /* 01:726a */     ctx->hl = 0x71eb;
    /* ADD HL,DE */
    /* 01:726d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:726e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:726f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD HL,$71fb */
    /* 01:7272 */     ctx->hl = 0x71fb;
    ctx->pc = 0x7275;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7275:
    /* ADD HL,DE */
    /* 01:7275 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7276 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:7277 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD HL,$720b */
    /* 01:727a */     ctx->hl = 0x720b;
    /* ADD HL,DE */
    /* 01:727d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:727e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db99),A */
    /* 01:727f */     gb_write8(ctx, 0xdb99, ctx->a);
    /* CALL $08e1 */
    /* 01:7282 */     gb_push16(ctx, 0x7285);
    ctx->pc = 0x8e1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_7285:
    /* RET */
    /* 01:7285 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:728a */
void func_01_728a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x728a: goto loc_728a;
        case 0x728f: goto loc_728f;
        case 0x7291: goto loc_7291;
        case 0x7299: goto loc_7299;
        case 0x729e: goto loc_729e;
        case 0x72a1: goto loc_72a1;
        default: break;
    }

loc_728a:
    /* LD A,($c291) */
    /* 01:728a */     ctx->a = gb_read8(ctx, 0xc291);
    /* CP $02 */
    /* 01:728d */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x728f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_728f:
    /* JR NC,16 */
    /* 01:728f */     if (!ctx->f_c) {
        ctx->pc = 0x72a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7291;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7291:
    /* LD A,($c114) */
    /* 01:7291 */     ctx->a = gb_read8(ctx, 0xc114);
    /* INC A */
    /* 01:7294 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $a0 */
    /* 01:7295 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,5 */
    /* 01:7297 */     if (!ctx->f_z) {
        ctx->pc = 0x729e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7299;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7299:
    /* LD A,$0f */
    /* 01:7299 */     ctx->a = 0x0f;
    /* LDH ($FF00+$f4),A */
    /* 01:729b */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 01:729d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x729e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_729e:
    /* LD ($c114),A */
    /* 01:729e */     gb_write8(ctx, 0xc114, ctx->a);
    ctx->pc = 0x72a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72a1:
    /* RET */
    /* 01:72a1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:728b */
void func_01_728b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x728b: goto loc_728b;
        case 0x728f: goto loc_728f;
        case 0x7291: goto loc_7291;
        case 0x7299: goto loc_7299;
        case 0x729e: goto loc_729e;
        case 0x72a1: goto loc_72a1;
        default: break;
    }

loc_728b:
    /* SUB C */
    /* 01:728b */     gb_sub8(ctx, ctx->c);
    /* JP NZ,$02fe */
    /* 01:728c */     if (!ctx->f_z) {
        ctx->pc = 0x2fe;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x728f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_728f:
    /* JR NC,16 */
    /* 01:728f */     if (!ctx->f_c) {
        ctx->pc = 0x72a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7291;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7291:
    /* LD A,($c114) */
    /* 01:7291 */     ctx->a = gb_read8(ctx, 0xc114);
    /* INC A */
    /* 01:7294 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $a0 */
    /* 01:7295 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,5 */
    /* 01:7297 */     if (!ctx->f_z) {
        ctx->pc = 0x729e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7299;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7299:
    /* LD A,$0f */
    /* 01:7299 */     ctx->a = 0x0f;
    /* LDH ($FF00+$f4),A */
    /* 01:729b */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 01:729d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x729e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_729e:
    /* LD ($c114),A */
    /* 01:729e */     gb_write8(ctx, 0xc114, ctx->a);
    ctx->pc = 0x72a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72a1:
    /* RET */
    /* 01:72a1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:72b8 */
void func_01_72b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72b8: goto loc_72b8;
        case 0x72c6: goto loc_72c6;
        case 0x72ca: goto loc_72ca;
        case 0x72cd: goto loc_72cd;
        case 0x72d5: goto loc_72d5;
        case 0x72ea: goto loc_72ea;
        case 0x72f2: goto loc_72f2;
        case 0x72f6: goto loc_72f6;
        case 0x72fa: goto loc_72fa;
        default: break;
    }

loc_72b8:
    /* SUB B */
    /* 01:72b8 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 01:72b9 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 01:72ba */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 01:72bb */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 01:72bc */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 01:72bd */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 01:72be */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 01:72bf */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 01:72c0 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 01:72c1 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 01:72c2 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 01:72c3 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 01:72c4 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 01:72c5 */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x72c6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_72c6:
    /* SBC A,(HL) */
    /* 01:72c6 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 01:72c7 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,D */
    /* 01:72c8 */     gb_sbc8(ctx, ctx->d);
    /* LD D,(HL) */
    /* 01:72c9 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x72ca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72ca:
    /* RRCA */
    /* 01:72ca */     gb_rrca(ctx);
    /* AND B */
    /* 01:72cb */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 01:72cc */     gb_and8(ctx, ctx->c);
    ctx->pc = 0x72cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72cd:
    /* AND D */
    /* 01:72cd */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 01:72ce */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 01:72cf */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 01:72d0 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 01:72d1 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 01:72d2 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 01:72d3 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 01:72d4 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x72d5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_72d5:
    /* XOR D */
    /* 01:72d5 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 01:72d6 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 01:72d7 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 01:72d8 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 01:72d9 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 01:72da */     gb_xor8(ctx, ctx->a);
    /* SBC A,D */
    /* 01:72db */     gb_sbc8(ctx, ctx->d);
    /* HALT */
    /* 01:72dc */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x72dd;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x72dd;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RRCA */
    /* 01:72dd */     gb_rrca(ctx);
    /* OR B */
    /* 01:72de */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 01:72df */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 01:72e0 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 01:72e1 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 01:72e2 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 01:72e3 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 01:72e4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 01:72e5 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 01:72e6 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 01:72e7 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 01:72e8 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 01:72e9 */     gb_cp8(ctx, ctx->e);
    ctx->pc = 0x72ea;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_72ea:
    /* CP H */
    /* 01:72ea */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 01:72eb */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 01:72ec */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 01:72ed */     gb_cp8(ctx, ctx->a);
    /* SBC A,D */
    /* 01:72ee */     gb_sbc8(ctx, ctx->d);
    /* SUB (HL) */
    /* 01:72ef */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* RRCA */
    /* 01:72f0 */     gb_rrca(ctx);
    /* RET NZ */
    /* 01:72f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72f2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72f2:
    /* POP BC */
    /* 01:72f2 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 01:72f3 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72f6:
    /* PUSH BC */
    /* 01:72f6 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 01:72f7 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 01:72f9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x72fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_72fa:
    /* RET */
    /* 01:72fa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:72fb */
void func_01_72fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72fb: goto loc_72fb;
        case 0x72fe: goto loc_72fe;
        case 0x7301: goto loc_7301;
        case 0x7305: goto loc_7305;
        case 0x7309: goto loc_7309;
        case 0x730d: goto loc_730d;
        default: break;
    }

loc_72fb:
    /* JP Z,$cccb */
    /* 01:72fb */     if (ctx->f_z) {
        ctx->pc = 0xcccb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72fe:
    /* CALL $cfce */
    /* 01:72fe */     gb_push16(ctx, 0x7301);
    ctx->pc = 0xcfce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7301:
    /* SBC A,D */
    /* 01:7301 */     gb_sbc8(ctx, ctx->d);
    /* OR (HL) */
    /* 01:7302 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RRCA */
    /* 01:7303 */     gb_rrca(ctx);
    /* RET NC */
    /* 01:7304 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7305;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7305:
    /* POP DE */
    /* 01:7305 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 01:7306 */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7309;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7309:
    /* PUSH DE */
    /* 01:7309 */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 01:730a */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 01:730c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x730d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_730d:
    /* RETI */
    /* 01:730d */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x730e in bank 1 */
    return;
}

/* Function at 01:7328 */
void func_01_7328(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7328: goto loc_7328;
        case 0x732a: goto loc_732a;
        case 0x7338: goto loc_7338;
        case 0x7349: goto loc_7349;
        case 0x734f: goto loc_734f;
        case 0x7356: goto loc_7356;
        case 0x7359: goto loc_7359;
        case 0x7364: goto loc_7364;
        case 0x7367: goto loc_7367;
        default: break;
    }

loc_7328:
    /* LD (HL),D */
    /* 01:7328 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RET Z */
    /* 01:7329 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x732a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_732a:
    /* LD (HL),D */
    /* 01:732a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* XOR $72 */
    /* 01:732b */     gb_xor8(ctx, 0x72);
    /* OR L */
    /* 01:732d */     gb_or8(ctx, ctx->l);
    /* LD (HL),D */
    /* 01:732e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$a273 */
    /* 01:732f */     ctx->bc = 0xa273;
    /* LD (HL),D */
    /* 01:7332 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC D */
    /* 01:7333 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL),E */
    /* 01:7334 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,($d002) */
    /* 01:7335 */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x7338;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7338:
    /* SLA r */
    /* 01:7338 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:733a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:733b */     ctx->d = 0x00;
    /* LD HL,$7327 */
    /* 01:733d */     ctx->hl = 0x7327;
    /* ADD HL,DE */
    /* 01:7340 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:7341 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7341 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:7342 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:7343 */     ctx->e = ctx->a;
    /* LD HL,$d601 */
    /* 01:7344 */     ctx->hl = 0xd601;
    /* LD C,$13 */
    /* 01:7347 */     ctx->c = 0x13;
    ctx->pc = 0x7349;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7349:
    /* LD A,(DE) */
    /* 01:7349 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:734a */     ctx->de++;
    /* LD (HL+),A */
    /* 01:734b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:734b */     ctx->hl++;
    /* DEC C */
    /* 01:734c */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:734d */     if (!ctx->f_z) {
        ctx->pc = 0x7349;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x734f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_734f:
    /* LD (HL),$00 */
    /* 01:734f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LDH A,($FF00+$fe) */
    /* 01:7351 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7353 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:7354 */     if (ctx->f_z) {
        ctx->pc = 0x7359;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7356;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7356:
    /* CALL $73fb */
    /* 01:7356 */     gb_push16(ctx, 0x7359);
    ctx->pc = 0x73fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7359:
    /* LD A,($d002) */
    /* 01:7359 */     ctx->a = gb_read8(ctx, 0xd002);
    /* INC A */
    /* 01:735c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:735d */     gb_write8(ctx, 0xd002, ctx->a);
    /* CP $07 */
    /* 01:7360 */     gb_cp8(ctx, 0x07);
    /* JR NZ,3 */
    /* 01:7362 */     if (!ctx->f_z) {
        ctx->pc = 0x7367;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7364;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7364:
    /* CALL $44d9 */
    /* 01:7364 */     gb_push16(ctx, 0x7367);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7367:
    /* RET */
    /* 01:7367 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7337 */
void func_01_7337(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7337: goto loc_7337;
        case 0x7338: goto loc_7338;
        case 0x7349: goto loc_7349;
        case 0x734f: goto loc_734f;
        case 0x7356: goto loc_7356;
        case 0x7359: goto loc_7359;
        case 0x7364: goto loc_7364;
        case 0x7367: goto loc_7367;
        default: break;
    }

loc_7337:
    /* RET NC */
    /* 01:7337 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7338;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7338:
    /* SLA r */
    /* 01:7338 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:733a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:733b */     ctx->d = 0x00;
    /* LD HL,$7327 */
    /* 01:733d */     ctx->hl = 0x7327;
    /* ADD HL,DE */
    /* 01:7340 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:7341 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7341 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:7342 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:7343 */     ctx->e = ctx->a;
    /* LD HL,$d601 */
    /* 01:7344 */     ctx->hl = 0xd601;
    /* LD C,$13 */
    /* 01:7347 */     ctx->c = 0x13;
    ctx->pc = 0x7349;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7349:
    /* LD A,(DE) */
    /* 01:7349 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:734a */     ctx->de++;
    /* LD (HL+),A */
    /* 01:734b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:734b */     ctx->hl++;
    /* DEC C */
    /* 01:734c */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:734d */     if (!ctx->f_z) {
        ctx->pc = 0x7349;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x734f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_734f:
    /* LD (HL),$00 */
    /* 01:734f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LDH A,($FF00+$fe) */
    /* 01:7351 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7353 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:7354 */     if (ctx->f_z) {
        ctx->pc = 0x7359;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7356;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7356:
    /* CALL $73fb */
    /* 01:7356 */     gb_push16(ctx, 0x7359);
    ctx->pc = 0x73fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7359:
    /* LD A,($d002) */
    /* 01:7359 */     ctx->a = gb_read8(ctx, 0xd002);
    /* INC A */
    /* 01:735c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:735d */     gb_write8(ctx, 0xd002, ctx->a);
    /* CP $07 */
    /* 01:7360 */     gb_cp8(ctx, 0x07);
    /* JR NZ,3 */
    /* 01:7362 */     if (!ctx->f_z) {
        ctx->pc = 0x7367;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7364;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7364:
    /* CALL $44d9 */
    /* 01:7364 */     gb_push16(ctx, 0x7367);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7367:
    /* RET */
    /* 01:7367 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:73fa */
void func_01_73fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73fa: goto loc_73fa;
        case 0x73fb: goto loc_73fb;
        case 0x73fe: goto loc_73fe;
        case 0x740f: goto loc_740f;
        case 0x7415: goto loc_7415;
        default: break;
    }

loc_73fa:
    /* LD (HL),E */
    /* 01:73fa */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x73fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73fb:
    /* LD A,($d002) */
    /* 01:73fb */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x73fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73fe:
    /* SLA r */
    /* 01:73fe */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:7400 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7401 */     ctx->d = 0x00;
    /* LD HL,$73ed */
    /* 01:7403 */     ctx->hl = 0x73ed;
    /* ADD HL,DE */
    /* 01:7406 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:7407 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7407 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:7408 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:7409 */     ctx->e = ctx->a;
    /* LD HL,$dc91 */
    /* 01:740a */     ctx->hl = 0xdc91;
    /* LD C,$13 */
    /* 01:740d */     ctx->c = 0x13;
    ctx->pc = 0x740f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_740f:
    /* LD A,(DE) */
    /* 01:740f */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:7410 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:7411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7411 */     ctx->hl++;
    /* DEC C */
    /* 01:7412 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7413 */     if (!ctx->f_z) {
        ctx->pc = 0x740f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7415;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7415:
    /* LD (HL),$00 */
    /* 01:7415 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 01:7417 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:73fc */
void func_01_73fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73fc: goto loc_73fc;
        case 0x73fe: goto loc_73fe;
        case 0x740f: goto loc_740f;
        case 0x7415: goto loc_7415;
        default: break;
    }

loc_73fc:
    /* LD (BC),A */
    /* 01:73fc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NC */
    /* 01:73fd */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x73fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73fe:
    /* SLA r */
    /* 01:73fe */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:7400 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7401 */     ctx->d = 0x00;
    /* LD HL,$73ed */
    /* 01:7403 */     ctx->hl = 0x73ed;
    /* ADD HL,DE */
    /* 01:7406 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:7407 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7407 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:7408 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:7409 */     ctx->e = ctx->a;
    /* LD HL,$dc91 */
    /* 01:740a */     ctx->hl = 0xdc91;
    /* LD C,$13 */
    /* 01:740d */     ctx->c = 0x13;
    ctx->pc = 0x740f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_740f:
    /* LD A,(DE) */
    /* 01:740f */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:7410 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:7411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7411 */     ctx->hl++;
    /* DEC C */
    /* 01:7412 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7413 */     if (!ctx->f_z) {
        ctx->pc = 0x740f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7415;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7415:
    /* LD (HL),$00 */
    /* 01:7415 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 01:7417 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:7405 */
void func_01_7405(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7405: goto loc_7405;
        case 0x740f: goto loc_740f;
        case 0x7415: goto loc_7415;
        default: break;
    }

loc_7405:
    /* LD (HL),E */
    /* 01:7405 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD HL,DE */
    /* 01:7406 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:7407 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7407 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:7408 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:7409 */     ctx->e = ctx->a;
    /* LD HL,$dc91 */
    /* 01:740a */     ctx->hl = 0xdc91;
    /* LD C,$13 */
    /* 01:740d */     ctx->c = 0x13;
    ctx->pc = 0x740f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_740f:
    /* LD A,(DE) */
    /* 01:740f */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:7410 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:7411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7411 */     ctx->hl++;
    /* DEC C */
    /* 01:7412 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7413 */     if (!ctx->f_z) {
        ctx->pc = 0x740f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7415;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7415:
    /* LD (HL),$00 */
    /* 01:7415 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 01:7417 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:7418 */
void func_01_7418(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7418: goto loc_7418;
        case 0x741f: goto loc_741f;
        case 0x7426: goto loc_7426;
        default: break;
    }

loc_7418:
    /* LD A,($c17e) */
    /* 01:7418 */     ctx->a = gb_read8(ctx, 0xc17e);
    /* CP $10 */
    /* 01:741b */     gb_cp8(ctx, 0x10);
    /* JR C,7 */
    /* 01:741d */     if (ctx->f_c) {
        ctx->pc = 0x7426;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x741f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_741f:
    /* LD A,$19 */
    /* 01:741f */     ctx->a = 0x19;
    /* LDH ($FF00+$f4),A */
    /* 01:7421 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $44d9 */
    /* 01:7423 */     gb_push16(ctx, 0x7426);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7426:
    /* RET */
    /* 01:7426 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7419 */
void func_01_7419(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7419: goto loc_7419;
        case 0x741f: goto loc_741f;
        case 0x7426: goto loc_7426;
        default: break;
    }

loc_7419:
    /* LD A,(HL) */
    /* 01:7419 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 01:741a */     ctx->bc = gb_pop16(ctx);
    /* CP $10 */
    /* 01:741b */     gb_cp8(ctx, 0x10);
    /* JR C,7 */
    /* 01:741d */     if (ctx->f_c) {
        ctx->pc = 0x7426;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x741f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_741f:
    /* LD A,$19 */
    /* 01:741f */     ctx->a = 0x19;
    /* LDH ($FF00+$f4),A */
    /* 01:7421 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $44d9 */
    /* 01:7423 */     gb_push16(ctx, 0x7426);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7426:
    /* RET */
    /* 01:7426 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7427 */
void func_01_7427(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7427: goto loc_7427;
        case 0x7441: goto loc_7441;
        case 0x7447: goto loc_7447;
        case 0x744c: goto loc_744c;
        case 0x744f: goto loc_744f;
        case 0x7451: goto loc_7451;
        case 0x7455: goto loc_7455;
        case 0x7458: goto loc_7458;
        case 0x7460: goto loc_7460;
        default: break;
    }

loc_7427:
    /* SBC A,E */
    /* 01:7427 */     gb_sbc8(ctx, ctx->e);
    /* OR A */
    /* 01:7428 */     gb_or8(ctx, ctx->a);
    /* DEC C */
    /* 01:7429 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD H,L */
    /* 01:742a */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 01:742b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 01:742c */     ctx->h = ctx->a;
    /* LD L,B */
    /* 01:742d */     ctx->l = ctx->b;
    /* LD L,C */
    /* 01:742e */     ctx->l = ctx->c;
    /* LD L,D */
    /* 01:742f */     ctx->l = ctx->d;
    /* LD L,E */
    /* 01:7430 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 01:7431 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 01:7432 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 01:7433 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:7434 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 01:7435 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 01:7436 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 01:7437 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 01:7438 */     /* NOP */
    /* LD DE,$7427 */
    /* 01:7439 */     ctx->de = 0x7427;
    /* LD HL,$d601 */
    /* 01:743c */     ctx->hl = 0xd601;
    /* LD C,$12 */
    /* 01:743f */     ctx->c = 0x12;
    ctx->pc = 0x7441;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7441:
    /* LD A,(DE) */
    /* 01:7441 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:7442 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:7443 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7443 */     ctx->hl++;
    /* DEC C */
    /* 01:7444 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7445 */     if (!ctx->f_z) {
        ctx->pc = 0x7441;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7447;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7447:
    /* LDH A,($FF00+$fe) */
    /* 01:7447 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7449 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:744a */     if (!ctx->f_z) {
        ctx->pc = 0x7451;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x744c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_744c:
    /* CALL $7a71 */
    /* 01:744c */     gb_push16(ctx, 0x744f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_744f:
    /* JR 7 */
    /* 01:744f */     gb_tick(ctx, 12);
    ctx->pc = 0x7458; return;
loc_7451:
    /* XOR A */
    /* 01:7451 */     gb_xor8(ctx, ctx->a);
    /* CALL $7a85 */
    /* 01:7452 */     gb_push16(ctx, 0x7455);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7455:
    /* CALL $7474 */
    /* 01:7455 */     gb_push16(ctx, 0x7458);
    ctx->pc = 0x7474;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7458:
    /* LD A,$3c */
    /* 01:7458 */     ctx->a = 0x3c;
    /* LD ($d015),A */
    /* 01:745a */     gb_write8(ctx, 0xd015, ctx->a);
    /* CALL $44d9 */
    /* 01:745d */     gb_push16(ctx, 0x7460);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7460:
    /* LD A,$a0 */
    /* 01:7460 */     ctx->a = 0xa0;
    /* LD ($d001),A */
    /* 01:7462 */     gb_write8(ctx, 0xd001, ctx->a);
    /* XOR A */
    /* 01:7465 */     gb_xor8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:7466 */     gb_write8(ctx, 0xd002, ctx->a);
    /* LD A,$ff */
    /* 01:7469 */     ctx->a = 0xff;
    /* LD ($d003),A */
    /* 01:746b */     gb_write8(ctx, 0xd003, ctx->a);
    /* RET */
    /* 01:746e */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 01:746f */
void func_01_746f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x746f: goto loc_746f;
        case 0x7474: goto loc_7474;
        case 0x747c: goto loc_747c;
        case 0x7482: goto loc_7482;
        default: break;
    }

loc_746f:
    /* SBC A,E */
    /* 01:746f */     gb_sbc8(ctx, ctx->e);
    /* OR A */
    /* 01:7470 */     gb_or8(ctx, ctx->a);
    /* LD C,L */
    /* 01:7471 */     ctx->c = ctx->l;
    /* RLCA */
    /* 01:7472 */     gb_rlca(ctx);
    /* NOP */
    /* 01:7473 */     /* NOP */
    ctx->pc = 0x7474;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7474:
    /* LD DE,$746f */
    /* 01:7474 */     ctx->de = 0x746f;
    /* LD HL,$dc91 */
    /* 01:7477 */     ctx->hl = 0xdc91;
    /* LD C,$12 */
    /* 01:747a */     ctx->c = 0x12;
    ctx->pc = 0x747c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_747c:
    /* LD A,(DE) */
    /* 01:747c */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:747d */     ctx->de++;
    /* LD (HL+),A */
    /* 01:747e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:747e */     ctx->hl++;
    /* DEC C */
    /* 01:747f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7480 */     if (!ctx->f_z) {
        ctx->pc = 0x747c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7482;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7482:
    /* RET */
    /* 01:7482 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7485 */
void func_01_7485(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7485: goto loc_7485;
        case 0x7487: goto loc_7487;
        case 0x748d: goto loc_748d;
        case 0x7490: goto loc_7490;
        case 0x7492: goto loc_7492;
        case 0x7496: goto loc_7496;
        case 0x7499: goto loc_7499;
        case 0x749f: goto loc_749f;
        case 0x74a3: goto loc_74a3;
        case 0x74ab: goto loc_74ab;
        case 0x74b1: goto loc_74b1;
        case 0x74b3: goto loc_74b3;
        case 0x74ba: goto loc_74ba;
        case 0x74c7: goto loc_74c7;
        case 0x74ca: goto loc_74ca;
        case 0x74d1: goto loc_74d1;
        case 0x74d4: goto loc_74d4;
        case 0x74d5: goto loc_74d5;
        case 0x74da: goto loc_74da;
        case 0x74db: goto loc_74db;
        case 0x74e6: goto loc_74e6;
        case 0x74ea: goto loc_74ea;
        case 0x74ef: goto loc_74ef;
        case 0x74f2: goto loc_74f2;
        case 0x74fc: goto loc_74fc;
        default: break;
    }

loc_7485:
    /* JR C,64 */
    /* 01:7485 */     if (ctx->f_c) {
        ctx->pc = 0x74c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7487;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7487:
    /* LD E,B */
    /* 01:7487 */     ctx->e = ctx->b;
    /* LD H,B */
    /* 01:7488 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 01:7489 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 01:748a */     gb_adc8(ctx, ctx->b);
    /* JR NZ,72 */
    /* 01:748b */     if (!ctx->f_z) {
        ctx->pc = 0x74d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x748d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_748d:
    /* LD B,H */
    /* 01:748d */     ctx->b = ctx->h;
    /* JR Z,68 */
    /* 01:748e */     if (ctx->f_z) {
        ctx->pc = 0x74d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7490;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7490:
    /* JR Z,40 */
    /* 01:7490 */     if (ctx->f_z) {
        ctx->pc = 0x74ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7492;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7492:
    /* LD B,B */
    /* 01:7492 */     ctx->b = ctx->b;
    /* CALL $7599 */
    /* 01:7493 */     gb_push16(ctx, 0x7496);
    ctx->pc = 0x7599;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7496:
    /* CALL $79e3 */
    /* 01:7496 */     gb_push16(ctx, 0x7499);
    ctx->pc = 0x79e3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7499:
    /* LDH A,($FF00+$e7) */
    /* 01:7499 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 01:749b */     gb_and8(ctx, 0x3f);
    /* JR NZ,60 */
    /* 01:749d */     if (!ctx->f_z) {
        ctx->pc = 0x74db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x749f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_749f:
    /* LD E,$01 */
    /* 01:749f */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 01:74a1 */     ctx->d = 0x00;
    ctx->pc = 0x74a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74a3:
    /* LD HL,$c280 */
    /* 01:74a3 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:74a6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:74a7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:74a8 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 01:74a9 */     if (ctx->f_z) {
        ctx->pc = 0x74b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ab;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_74ab:
    /* DEC E */
    /* 01:74ab */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:74ac */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:74ad */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 01:74af */     if (!ctx->f_z) {
        ctx->pc = 0x74a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74b1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_74b1:
    /* JR 40 */
    /* 01:74b1 */     gb_tick(ctx, 12);
    ctx->pc = 0x74db; return;
loc_74b3:
    /* LD (HL),$08 */
    /* 01:74b3 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c2e0 */
    /* 01:74b5 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 01:74b8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$3f */
    /* 01:74b9 */     gb_write8(ctx, ctx->hl, 0x3f);
    /* LD A,($d003) */
    /* 01:74bb */     ctx->a = gb_read8(ctx, 0xd003);
    /* INC A */
    /* 01:74be */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d003),A */
    /* 01:74bf */     gb_write8(ctx, 0xd003, ctx->a);
    /* AND $07 */
    /* 01:74c2 */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 01:74c4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:74c5 */     ctx->b = 0x00;
    ctx->pc = 0x74c7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    goto loc_74c7; /* fallthrough */
loc_74ba:
    /* CCF */
    /* 01:74ba */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,($d003) */
    /* 01:74bb */     ctx->a = gb_read8(ctx, 0xd003);
    /* INC A */
    /* 01:74be */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d003),A */
    /* 01:74bf */     gb_write8(ctx, 0xd003, ctx->a);
    /* AND $07 */
    /* 01:74c2 */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 01:74c4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:74c5 */     ctx->b = 0x00;
    ctx->pc = 0x74c7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_74c7:
    /* LD HL,$7483 */
    /* 01:74c7 */     ctx->hl = 0x7483;
    ctx->pc = 0x74ca;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74ca:
    /* ADD HL,BC */
    /* 01:74ca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:74cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:74cc */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:74cf */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:74d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x74d1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_74d1:
    /* LD HL,$748b */
    /* 01:74d1 */     ctx->hl = 0x748b;
    ctx->pc = 0x74d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74d4:
    /* ADD HL,BC */
    /* 01:74d4 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x74d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74d5:
    /* LD A,(HL) */
    /* 01:74d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 01:74d6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:74d9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x74da;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74da:
    /* LD (HL),A */
    /* 01:74da */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x74db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74db:
    /* LD A,($d002) */
    /* 01:74db */     ctx->a = gb_read8(ctx, 0xd002);
    /* INC A */
    /* 01:74de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:74df */     gb_write8(ctx, 0xd002, ctx->a);
    /* AND $0f */
    /* 01:74e2 */     gb_and8(ctx, 0x0f);
    /* JR NZ,22 */
    /* 01:74e4 */     if (!ctx->f_z) {
        ctx->pc = 0x74fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74e6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_74e6:
    /* LD A,($d001) */
    /* 01:74e6 */     ctx->a = gb_read8(ctx, 0xd001);
    /* DEC A */
    /* 01:74e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x74ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_74ea:
    /* LD ($d001),A */
    /* 01:74ea */     gb_write8(ctx, 0xd001, ctx->a);
    /* JR NZ,13 */
    /* 01:74ed */     if (!ctx->f_z) {
        ctx->pc = 0x74fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_74ef:
    /* CALL $44d9 */
    /* 01:74ef */     gb_push16(ctx, 0x74f2);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74f2:
    /* XOR A */
    /* 01:74f2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:74f3 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:74f6 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* CALL $27e1 */
    /* 01:74f9 */     gb_push16(ctx, 0x74fc);
    ctx->pc = 0x27e1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_74fc:
    /* RET */
    /* 01:74fc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:74c3 */
void func_01_74c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74c3: goto loc_74c3;
        case 0x74c7: goto loc_74c7;
        case 0x74ca: goto loc_74ca;
        case 0x74d1: goto loc_74d1;
        case 0x74d4: goto loc_74d4;
        case 0x74d5: goto loc_74d5;
        case 0x74da: goto loc_74da;
        case 0x74db: goto loc_74db;
        case 0x74e6: goto loc_74e6;
        case 0x74ea: goto loc_74ea;
        case 0x74ef: goto loc_74ef;
        case 0x74f2: goto loc_74f2;
        case 0x74fc: goto loc_74fc;
        default: break;
    }

loc_74c3:
    /* RLCA */
    /* 01:74c3 */     gb_rlca(ctx);
    /* LD C,A */
    /* 01:74c4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:74c5 */     ctx->b = 0x00;
    ctx->pc = 0x74c7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c7:
    /* LD HL,$7483 */
    /* 01:74c7 */     ctx->hl = 0x7483;
    ctx->pc = 0x74ca;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74ca:
    /* ADD HL,BC */
    /* 01:74ca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:74cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 01:74cc */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:74cf */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:74d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x74d1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_74d1:
    /* LD HL,$748b */
    /* 01:74d1 */     ctx->hl = 0x748b;
    ctx->pc = 0x74d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74d4:
    /* ADD HL,BC */
    /* 01:74d4 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x74d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74d5:
    /* LD A,(HL) */
    /* 01:74d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 01:74d6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:74d9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x74da;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74da:
    /* LD (HL),A */
    /* 01:74da */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x74db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74db:
    /* LD A,($d002) */
    /* 01:74db */     ctx->a = gb_read8(ctx, 0xd002);
    /* INC A */
    /* 01:74de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:74df */     gb_write8(ctx, 0xd002, ctx->a);
    /* AND $0f */
    /* 01:74e2 */     gb_and8(ctx, 0x0f);
    /* JR NZ,22 */
    /* 01:74e4 */     if (!ctx->f_z) {
        ctx->pc = 0x74fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74e6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_74e6:
    /* LD A,($d001) */
    /* 01:74e6 */     ctx->a = gb_read8(ctx, 0xd001);
    /* DEC A */
    /* 01:74e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x74ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_74ea:
    /* LD ($d001),A */
    /* 01:74ea */     gb_write8(ctx, 0xd001, ctx->a);
    /* JR NZ,13 */
    /* 01:74ed */     if (!ctx->f_z) {
        ctx->pc = 0x74fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_74ef:
    /* CALL $44d9 */
    /* 01:74ef */     gb_push16(ctx, 0x74f2);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74f2:
    /* XOR A */
    /* 01:74f2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:74f3 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:74f6 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* CALL $27e1 */
    /* 01:74f9 */     gb_push16(ctx, 0x74fc);
    ctx->pc = 0x27e1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_74fc:
    /* RET */
    /* 01:74fc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:74cd */
void func_01_74cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74cd: goto loc_74cd;
        case 0x74d1: goto loc_74d1;
        case 0x74d4: goto loc_74d4;
        case 0x74d5: goto loc_74d5;
        case 0x74da: goto loc_74da;
        case 0x74db: goto loc_74db;
        case 0x74e6: goto loc_74e6;
        case 0x74ea: goto loc_74ea;
        case 0x74ef: goto loc_74ef;
        case 0x74f2: goto loc_74f2;
        case 0x74fc: goto loc_74fc;
        case 0x7719: goto loc_7719;
        case 0x771a: goto loc_771a;
        case 0x7722: goto loc_7722;
        case 0x7725: goto loc_7725;
        case 0x7726: goto loc_7726;
        case 0x772f: goto loc_772f;
        case 0x773a: goto loc_773a;
        case 0x7743: goto loc_7743;
        case 0x7747: goto loc_7747;
        case 0x7751: goto loc_7751;
        case 0x7757: goto loc_7757;
        case 0x775a: goto loc_775a;
        case 0x775f: goto loc_775f;
        case 0x7766: goto loc_7766;
        case 0x776d: goto loc_776d;
        default: break;
    }

loc_74cd:
    /* NOP */
    /* 01:74cd */     /* NOP */
    /* JP NZ,$7719 */
    /* 01:74ce */     if (!ctx->f_z) {
        ctx->pc = 0x7719;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74d1:
    /* LD HL,$748b */
    /* 01:74d1 */     ctx->hl = 0x748b;
    ctx->pc = 0x74d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74d4:
    /* ADD HL,BC */
    /* 01:74d4 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x74d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74d5:
    /* LD A,(HL) */
    /* 01:74d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 01:74d6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:74d9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x74da;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74da:
    /* LD (HL),A */
    /* 01:74da */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x74db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74db:
    /* LD A,($d002) */
    /* 01:74db */     ctx->a = gb_read8(ctx, 0xd002);
    /* INC A */
    /* 01:74de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:74df */     gb_write8(ctx, 0xd002, ctx->a);
    /* AND $0f */
    /* 01:74e2 */     gb_and8(ctx, 0x0f);
    /* JR NZ,22 */
    /* 01:74e4 */     if (!ctx->f_z) {
        ctx->pc = 0x74fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74e6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_74e6:
    /* LD A,($d001) */
    /* 01:74e6 */     ctx->a = gb_read8(ctx, 0xd001);
    /* DEC A */
    /* 01:74e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x74ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_74ea:
    /* LD ($d001),A */
    /* 01:74ea */     gb_write8(ctx, 0xd001, ctx->a);
    /* JR NZ,13 */
    /* 01:74ed */     if (!ctx->f_z) {
        ctx->pc = 0x74fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_74ef:
    /* CALL $44d9 */
    /* 01:74ef */     gb_push16(ctx, 0x74f2);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74f2:
    /* XOR A */
    /* 01:74f2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:74f3 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:74f6 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* CALL $27e1 */
    /* 01:74f9 */     gb_push16(ctx, 0x74fc);
    ctx->pc = 0x27e1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_74fc:
    /* RET */
    /* 01:74fc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7719:
    /* INC BC */
    /* 01:7719 */     ctx->bc++;
    ctx->pc = 0x771a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_771a:
    /* LD ($0a03),SP */
    /* 01:771a */     gb_write16(ctx, 0x0a03, ctx->sp);
    /* INC BC */
    /* 01:771d */     ctx->bc++;
    /* INC C */
    /* 01:771e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 01:771f */     ctx->bc++;
    /* LD C,$03 */
    /* 01:7720 */     ctx->c = 0x03;
    ctx->pc = 0x7722;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7722:
    /* CALL $728a */
    /* 01:7722 */     gb_push16(ctx, 0x7725);
    ctx->pc = 0x728a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7725:
    /* XOR A */
    /* 01:7725 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7726;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7726:
    /* LD ($c340),A */
    /* 01:7726 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7712 */
    /* 01:7729 */     ctx->de = 0x7712;
    /* CALL $3bb7 */
    /* 01:772c */     gb_push16(ctx, 0x772f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_772f:
    /* LD A,($c3c0) */
    /* 01:772f */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7732 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7734 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 01:7737 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7739 */     gb_push16(ctx, 0x773a);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_773a:
    /* LD B,H */
    /* 01:773a */     ctx->b = ctx->h;
    /* LD (HL),A */
    /* 01:773b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,(HL) */
    /* 01:773c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),A */
    /* 01:773d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 01:773e */     gb_sbc8(ctx, ctx->c);
    /* LD (HL),A */
    /* 01:773f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL NC,$4477 */
    /* 01:7740 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7743);
        ctx->pc = 0x4477;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7743;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7743:
    /* LD A,B */
    /* 01:7743 */     ctx->a = ctx->b;
    /* CALL $7e5f */
    /* 01:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0x7e5f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* LDH A,($FF00+$e7) */
    /* 01:7747 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 01:7749 */     gb_rra(ctx);
    /* RRA */
    /* 01:774a */     gb_rra(ctx);
    /* RRA */
    /* 01:774b */     gb_rra(ctx);
    /* AND $01 */
    /* 01:774c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:774e */     gb_push16(ctx, 0x7751);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7751:
    /* LDH A,($FF00+$ee) */
    /* 01:7751 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $48 */
    /* 01:7753 */     gb_cp8(ctx, 0x48);
    /* JR NC,8 */
    /* 01:7755 */     if (!ctx->f_c) {
        ctx->pc = 0x775f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7757;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7757:
    /* CALL $0c01 */
    /* 01:7757 */     gb_push16(ctx, 0x775a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_775a:
    /* LD (HL),$40 */
    /* 01:775a */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 01:775c */     gb_push16(ctx, 0x775f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_775f:
    /* LD HL,$c3d0 */
    /* 01:775f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 01:7762 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:7763 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,7 */
    /* 01:7764 */     if (!ctx->f_z) {
        ctx->pc = 0x776d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7766;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7766:
    /* LD (HL),$04 */
    /* 01:7766 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c200 */
    /* 01:7768 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:776b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:776c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x776d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_776d:
    /* RET */
    /* 01:776d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:74fd */
void func_01_74fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6225: goto loc_6225;
        case 0x6228: goto loc_6228;
        case 0x6242: goto loc_6242;
        case 0x74fd: goto loc_74fd;
        case 0x7500: goto loc_7500;
        case 0x7507: goto loc_7507;
        case 0x750a: goto loc_750a;
        default: break;
    }

loc_6225:
    /* CALL $27e9 */
    /* 01:6225 */     gb_push16(ctx, 0x6228);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6228:
    /* XOR A */
    /* 01:6228 */     gb_xor8(ctx, ctx->a);
    /* LD ($db95),A */
    /* 01:6229 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* LD ($db96),A */
    /* 01:622c */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($db98),A */
    /* 01:622f */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:6232 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD ($db97),A */
    /* 01:6235 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6238 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:623a */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:623c */     gb_write8(ctx, 0xff49, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:623e */     gb_write8(ctx, 0xff97, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:6240 */     gb_write8(ctx, 0xff96, ctx->a);
    ctx->pc = 0x6242;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6242:
    /* LD ($d6fb),A */
    /* 01:6242 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d6f8),A */
    /* 01:6245 */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* LD A,$18 */
    /* 01:6248 */     ctx->a = 0x18;
    /* LDH ($FF00+$b5),A */
    /* 01:624a */     gb_write8(ctx, 0xffb5, ctx->a);
    /* RET */
    /* 01:624c */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
loc_74fd:
    /* CALL $1a1d */
    /* 01:74fd */     gb_push16(ctx, 0x7500);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7500:
    /* LD A,($c16b) */
    /* 01:7500 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:7503 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 01:7505 */     if (!ctx->f_z) {
        ctx->pc = 0x750a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7507;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7507:
    /* JP $6225 */
    /* 01:7507 */     gb_tick(ctx, 16);
    ctx->pc = 0x6225; return;
loc_750a:
    /* RET */
    /* 01:750a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:750b */
void func_01_750b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x750b: goto loc_750b;
        default: break;
    }

loc_750b:
    /* LD A,$11 */
    /* 01:750b */     ctx->a = 0x11;
    /* LD ($d6fe),A */
    /* 01:750d */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$0b */
    /* 01:7510 */     ctx->a = 0x0b;
    /* LD ($db96),A */
    /* 01:7512 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$c9 */
    /* 01:7515 */     ctx->a = 0xc9;
    /* LD ($db97),A */
    /* 01:7517 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$1c */
    /* 01:751a */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:751c */     gb_write8(ctx, 0xdb98, ctx->a);
    /* XOR A */
    /* 01:751f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:7520 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:7522 */     gb_write8(ctx, 0xff97, ctx->a);
    /* DEC A */
    /* 01:7524 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d018),A */
    /* 01:7525 */     gb_write8(ctx, 0xd018, ctx->a);
    /* RET */
    /* 01:7528 */     gb_ret(ctx);
    gb_tick(ctx, 160);
    return;
}

/* Function at 01:7529 */
void func_01_7529(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7529: goto loc_7529;
        case 0x752c: goto loc_752c;
        case 0x7530: goto loc_7530;
        case 0x7535: goto loc_7535;
        case 0x7547: goto loc_7547;
        case 0x7549: goto loc_7549;
        case 0x7552: goto loc_7552;
        case 0x7558: goto loc_7558;
        case 0x755b: goto loc_755b;
        case 0x755f: goto loc_755f;
        case 0x756d: goto loc_756d;
        case 0x7577: goto loc_7577;
        case 0x757a: goto loc_757a;
        default: break;
    }

loc_7529:
    /* CALL $2804 */
    /* 01:7529 */     gb_push16(ctx, 0x752c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_752c:
    /* AND $18 */
    /* 01:752c */     gb_and8(ctx, 0x18);
    /* ADD A,$10 */
    /* 01:752e */     gb_add8(ctx, 0x10);
    ctx->pc = 0x7530;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7530:
    /* LDH ($FF00+$d8),A */
    /* 01:7530 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $2804 */
    /* 01:7532 */     gb_push16(ctx, 0x7535);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7535:
    /* AND $18 */
    /* 01:7535 */     gb_and8(ctx, 0x18);
    /* ADD A,$10 */
    /* 01:7537 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d7),A */
    /* 01:7539 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$c04c */
    /* 01:753b */     ctx->hl = 0xc04c;
    /* LD C,$10 */
    /* 01:753e */     ctx->c = 0x10;
    /* LD A,($db96) */
    /* 01:7540 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $04 */
    /* 01:7543 */     gb_cp8(ctx, 0x04);
    /* JR NZ,2 */
    /* 01:7545 */     if (!ctx->f_z) {
        ctx->pc = 0x7549;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7547;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7547:
    /* LD C,$15 */
    /* 01:7547 */     ctx->c = 0x15;
    ctx->pc = 0x7549;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7549:
    /* LDH A,($FF00+$d8) */
    /* 01:7549 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL+),A */
    /* 01:754b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:754b */     ctx->hl++;
    /* LDH A,($FF00+$d7) */
    /* 01:754c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL+),A */
    /* 01:754e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:754e */     ctx->hl++;
    /* CALL $2804 */
    /* 01:754f */     gb_push16(ctx, 0x7552);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7552:
    /* AND $01 */
    /* 01:7552 */     gb_and8(ctx, 0x01);
    /* LD A,$28 */
    /* 01:7554 */     ctx->a = 0x28;
    /* JR Z,7 */
    /* 01:7556 */     if (ctx->f_z) {
        ctx->pc = 0x755f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7558;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7558:
    /* CALL $2804 */
    /* 01:7558 */     gb_push16(ctx, 0x755b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_755b:
    /* AND $06 */
    /* 01:755b */     gb_and8(ctx, 0x06);
    /* ADD A,$70 */
    /* 01:755d */     gb_add8(ctx, 0x70);
    ctx->pc = 0x755f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_755f:
    /* LD (HL+),A */
    /* 01:755f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:755f */     ctx->hl++;
    /* LD A,$00 */
    /* 01:7560 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:7562 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7562 */     ctx->hl++;
    /* LDH A,($FF00+$d7) */
    /* 01:7563 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$1c */
    /* 01:7565 */     gb_add8(ctx, 0x1c);
    /* LDH ($FF00+$d7),A */
    /* 01:7567 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CP $a0 */
    /* 01:7569 */     gb_cp8(ctx, 0xa0);
    /* JR C,10 */
    /* 01:756b */     if (ctx->f_c) {
        ctx->pc = 0x7577;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x756d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_756d:
    /* SUB $98 */
    /* 01:756d */     gb_sub8(ctx, 0x98);
    /* LDH ($FF00+$d7),A */
    /* 01:756f */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 01:7571 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,$25 */
    /* 01:7573 */     gb_add8(ctx, 0x25);
    /* LDH ($FF00+$d8),A */
    /* 01:7575 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x7577;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7577:
    /* DEC C */
    /* 01:7577 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-49 */
    /* 01:7578 */     if (!ctx->f_z) {
        ctx->pc = 0x7549;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_757a:
    /* RET */
    /* 01:757a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:757b */
void func_01_757b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x757b: goto loc_757b;
        case 0x7581: goto loc_7581;
        case 0x758a: goto loc_758a;
        case 0x7592: goto loc_7592;
        case 0x7594: goto loc_7594;
        case 0x7598: goto loc_7598;
        default: break;
    }

loc_757b:
    /* SBC A,C */
    /* 01:757b */     gb_sbc8(ctx, ctx->c);
    /* DEC HL */
    /* 01:757c */     ctx->hl--;
    /* ADD A,E */
    /* 01:757d */     gb_add8(ctx, ctx->e);
    /* LD E,$20 */
    /* 01:757e */     ctx->e = 0x20;
    /* LD (HL+),A */
    /* 01:7580 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7580 */     ctx->hl++;
    ctx->pc = 0x7581;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7581:
    /* INC H */
    /* 01:7581 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* SBC A,C */
    /* 01:7582 */     gb_sbc8(ctx, ctx->c);
    /* INC L */
    /* 01:7583 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* ADD A,E */
    /* 01:7584 */     gb_add8(ctx, ctx->e);
    /* RRA */
    /* 01:7585 */     gb_rra(ctx);
    /* LD HL,$2523 */
    /* 01:7586 */     ctx->hl = 0x2523;
    /* NOP */
    /* 01:7589 */     /* NOP */
    ctx->pc = 0x758a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_758a:
    /* LD DE,$d601 */
    /* 01:758a */     ctx->de = 0xd601;
    /* LD HL,$757b */
    /* 01:758d */     ctx->hl = 0x757b;
    /* LD C,$0f */
    /* 01:7590 */     ctx->c = 0x0f;
    ctx->pc = 0x7592;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7592:
    /* LD A,(HL+) */
    /* 01:7592 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7592 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7593 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7594;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7594:
    /* INC DE */
    /* 01:7594 */     ctx->de++;
    /* DEC C */
    /* 01:7595 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7596 */     if (!ctx->f_z) {
        ctx->pc = 0x7592;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7598;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7598:
    /* RET */
    /* 01:7598 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:757f */
void func_01_757f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x757f: goto loc_757f;
        case 0x7581: goto loc_7581;
        case 0x758a: goto loc_758a;
        case 0x7592: goto loc_7592;
        case 0x7594: goto loc_7594;
        case 0x7598: goto loc_7598;
        case 0x75a1: goto loc_75a1;
        case 0x75a3: goto loc_75a3;
        case 0x75ad: goto loc_75ad;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cd: goto loc_75cd;
        case 0x75d2: goto loc_75d2;
        default: break;
    }

loc_757f:
    /* JR NZ,34 */
    /* 01:757f */     if (!ctx->f_z) {
        ctx->pc = 0x75a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7581;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7581:
    /* INC H */
    /* 01:7581 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* SBC A,C */
    /* 01:7582 */     gb_sbc8(ctx, ctx->c);
    /* INC L */
    /* 01:7583 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* ADD A,E */
    /* 01:7584 */     gb_add8(ctx, ctx->e);
    /* RRA */
    /* 01:7585 */     gb_rra(ctx);
    /* LD HL,$2523 */
    /* 01:7586 */     ctx->hl = 0x2523;
    /* NOP */
    /* 01:7589 */     /* NOP */
    ctx->pc = 0x758a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_758a:
    /* LD DE,$d601 */
    /* 01:758a */     ctx->de = 0xd601;
    /* LD HL,$757b */
    /* 01:758d */     ctx->hl = 0x757b;
    /* LD C,$0f */
    /* 01:7590 */     ctx->c = 0x0f;
    ctx->pc = 0x7592;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7592:
    /* LD A,(HL+) */
    /* 01:7592 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7592 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7593 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7594;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7594:
    /* INC DE */
    /* 01:7594 */     ctx->de++;
    /* DEC C */
    /* 01:7595 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7596 */     if (!ctx->f_z) {
        ctx->pc = 0x7592;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7598;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7598:
    /* RET */
    /* 01:7598 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_75a1:
    /* LD A,C */
    /* 01:75a1 */     ctx->a = ctx->c;
    /* LD ($c123),A */
    /* 01:75a2 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LD HL,$c280 */
    /* 01:75a5 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75a8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:75aa */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 01:75ab */     if (ctx->f_z) {
        ctx->pc = 0x75cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75ad;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    goto loc_75ad; /* fallthrough */
loc_75a3:
    /* INC HL */
    /* 01:75a3 */     ctx->hl++;
    /* POP BC */
    /* 01:75a4 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c280 */
    /* 01:75a5 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75a8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:75aa */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 01:75ab */     if (ctx->f_z) {
        ctx->pc = 0x75cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75ad;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_75ad:
    /* LD HL,$c200 */
    /* 01:75ad */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:75b0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:75b2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c210 */
    /* 01:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 01:75b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:75b9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c3b0 */
    /* 01:75bb */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 01:75be */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 01:75c0 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c290 */
    /* 01:75c2 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 01:75c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x75c7;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_75c7:
    /* LDH ($FF00+$f0),A */
    /* 01:75c7 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $75d3 */
    /* 01:75c9 */     gb_push16(ctx, 0x75cc);
    ctx->pc = 0x75d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75cc:
    /* DEC C */
    /* 01:75cc */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x75cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75cd:
    /* LD A,C */
    /* 01:75cd */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:75ce */     gb_cp8(ctx, 0xff);
    /* JR NZ,-49 */
    /* 01:75d0 */     if (!ctx->f_z) {
        ctx->pc = 0x75a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75d2:
    /* RET */
    /* 01:75d2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7599 */
void func_01_7599(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7599: goto loc_7599;
        case 0x75a1: goto loc_75a1;
        case 0x75ad: goto loc_75ad;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cd: goto loc_75cd;
        case 0x75d2: goto loc_75d2;
        default: break;
    }

loc_7599:
    /* XOR A */
    /* 01:7599 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c0),A */
    /* 01:759a */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD C,$02 */
    /* 01:759d */     ctx->c = 0x02;
    /* LD B,$00 */
    /* 01:759f */     ctx->b = 0x00;
    ctx->pc = 0x75a1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_75a1:
    /* LD A,C */
    /* 01:75a1 */     ctx->a = ctx->c;
    /* LD ($c123),A */
    /* 01:75a2 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LD HL,$c280 */
    /* 01:75a5 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75a8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:75aa */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 01:75ab */     if (ctx->f_z) {
        ctx->pc = 0x75cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75ad;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_75ad:
    /* LD HL,$c200 */
    /* 01:75ad */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:75b0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:75b2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c210 */
    /* 01:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 01:75b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:75b9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c3b0 */
    /* 01:75bb */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 01:75be */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 01:75c0 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c290 */
    /* 01:75c2 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 01:75c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x75c7;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_75c7:
    /* LDH ($FF00+$f0),A */
    /* 01:75c7 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $75d3 */
    /* 01:75c9 */     gb_push16(ctx, 0x75cc);
    ctx->pc = 0x75d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75cc:
    /* DEC C */
    /* 01:75cc */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x75cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75cd:
    /* LD A,C */
    /* 01:75cd */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:75ce */     gb_cp8(ctx, 0xff);
    /* JR NZ,-49 */
    /* 01:75d0 */     if (!ctx->f_z) {
        ctx->pc = 0x75a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75d2:
    /* RET */
    /* 01:75d2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:75a0 */
void func_01_75a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75a0: goto loc_75a0;
        case 0x75a1: goto loc_75a1;
        case 0x75ad: goto loc_75ad;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cd: goto loc_75cd;
        case 0x75d2: goto loc_75d2;
        default: break;
    }

loc_75a0:
    /* NOP */
    /* 01:75a0 */     /* NOP */
    ctx->pc = 0x75a1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75a1:
    /* LD A,C */
    /* 01:75a1 */     ctx->a = ctx->c;
    /* LD ($c123),A */
    /* 01:75a2 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LD HL,$c280 */
    /* 01:75a5 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75a8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:75aa */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 01:75ab */     if (ctx->f_z) {
        ctx->pc = 0x75cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75ad;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_75ad:
    /* LD HL,$c200 */
    /* 01:75ad */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:75b0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:75b2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c210 */
    /* 01:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 01:75b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:75b9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c3b0 */
    /* 01:75bb */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 01:75be */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 01:75c0 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c290 */
    /* 01:75c2 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 01:75c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x75c7;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_75c7:
    /* LDH ($FF00+$f0),A */
    /* 01:75c7 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $75d3 */
    /* 01:75c9 */     gb_push16(ctx, 0x75cc);
    ctx->pc = 0x75d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75cc:
    /* DEC C */
    /* 01:75cc */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x75cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75cd:
    /* LD A,C */
    /* 01:75cd */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:75ce */     gb_cp8(ctx, 0xff);
    /* JR NZ,-49 */
    /* 01:75d0 */     if (!ctx->f_z) {
        ctx->pc = 0x75a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75d2:
    /* RET */
    /* 01:75d2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:75c3 */
void func_01_75c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75a1: goto loc_75a1;
        case 0x75ad: goto loc_75ad;
        case 0x75c3: goto loc_75c3;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cd: goto loc_75cd;
        case 0x75d2: goto loc_75d2;
        case 0x7e09: goto loc_7e09;
        case 0x7e11: goto loc_7e11;
        case 0x7e13: goto loc_7e13;
        case 0x7e19: goto loc_7e19;
        case 0x7e21: goto loc_7e21;
        case 0x7e2a: goto loc_7e2a;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e34: goto loc_7e34;
        case 0x7e37: goto loc_7e37;
        case 0x7e3a: goto loc_7e3a;
        case 0x7e3d: goto loc_7e3d;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e4f: goto loc_7e4f;
        case 0x7e5e: goto loc_7e5e;
        default: break;
    }

loc_75a1:
    /* LD A,C */
    /* 01:75a1 */     ctx->a = ctx->c;
    /* LD ($c123),A */
    /* 01:75a2 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LD HL,$c280 */
    /* 01:75a5 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75a8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:75aa */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 01:75ab */     if (ctx->f_z) {
        ctx->pc = 0x75cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75ad;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_75ad:
    /* LD HL,$c200 */
    /* 01:75ad */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:75b0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:75b2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c210 */
    /* 01:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 01:75b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:75b9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c3b0 */
    /* 01:75bb */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 01:75be */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 01:75c0 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c290 */
    /* 01:75c2 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 01:75c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x75c7;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    goto loc_75c7; /* fallthrough */
loc_75c3:
    /* SUB B */
    /* 01:75c3 */     gb_sub8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 01:75c4 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75c7:
    /* LDH ($FF00+$f0),A */
    /* 01:75c7 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $75d3 */
    /* 01:75c9 */     gb_push16(ctx, 0x75cc);
    ctx->pc = 0x75d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75cc:
    /* DEC C */
    /* 01:75cc */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x75cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75cd:
    /* LD A,C */
    /* 01:75cd */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:75ce */     gb_cp8(ctx, 0xff);
    /* JR NZ,-49 */
    /* 01:75d0 */     if (!ctx->f_z) {
        ctx->pc = 0x75a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75d2:
    /* RET */
    /* 01:75d2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e09:
    /* LDH A,($FF00+$e7) */
    /* 01:7e09 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 01:7e0b */     gb_and8(ctx, 0x0f);
    /* CP $04 */
    /* 01:7e0d */     gb_cp8(ctx, 0x04);
    /* JR C,77 */
    /* 01:7e0f */     if (ctx->f_c) {
        ctx->pc = 0x7e5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e11;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7e11:
    /* LDH A,($FF00+$e7) */
    /* 01:7e11 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e13:
    /* RRA */
    /* 01:7e13 */     gb_rra(ctx);
    /* RRA */
    /* 01:7e14 */     gb_rra(ctx);
    /* RRA */
    /* 01:7e15 */     gb_rra(ctx);
    /* RRA */
    /* 01:7e16 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:7e17 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x7e19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e19:
    /* LD E,A */
    /* 01:7e19 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7e1a */     ctx->d = 0x00;
    /* LD HL,$7db4 */
    /* 01:7e1c */     ctx->hl = 0x7db4;
    /* ADD HL,DE */
    /* 01:7e1f */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 01:7e20 */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7e21;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e21:
    /* LD HL,$7da4 */
    /* 01:7e21 */     ctx->hl = 0x7da4;
    /* LD A,($d00f) */
    /* 01:7e24 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* AND A */
    /* 01:7e27 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:7e28 */     if (ctx->f_z) {
        ctx->pc = 0x7e2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e2a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e2a:
    /* LD HL,$7dac */
    /* 01:7e2a */     ctx->hl = 0x7dac;
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e2d:
    /* ADD HL,DE */
    /* 01:7e2d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:7e2e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7e2e */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:7e2f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:7e30 */     ctx->l = ctx->a;
    /* LD DE,$8900 */
    /* 01:7e31 */     ctx->de = 0x8900;
    ctx->pc = 0x7e34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e34:
    /* LD A,($d00f) */
    /* 01:7e34 */     ctx->a = gb_read8(ctx, 0xd00f);
    ctx->pc = 0x7e37;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e37:
    /* AND A */
    /* 01:7e37 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:7e38 */     if (ctx->f_z) {
        ctx->pc = 0x7e3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e3a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e3a:
    /* LD DE,$9300 */
    /* 01:7e3a */     ctx->de = 0x9300;
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e3d:
    /* LDH A,($FF00+$e7) */
    /* 01:7e3d */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e3f:
    /* AND $03 */
    /* 01:7e3f */     gb_and8(ctx, 0x03);
    /* SLA r */
    /* 01:7e41 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e43 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e45 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e47 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e49 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:7e4b */     ctx->e = ctx->a;
    /* ADD A,L */
    /* 01:7e4c */     gb_add8(ctx, ctx->l);
    /* LD L,A */
    /* 01:7e4d */     ctx->l = ctx->a;
    /* LD A,L */
    /* 01:7e4e */     ctx->a = ctx->l;
    ctx->pc = 0x7e4f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7e4f:
    /* LD ($d006),A */
    /* 01:7e4f */     gb_write8(ctx, 0xd006, ctx->a);
    /* LD A,H */
    /* 01:7e52 */     ctx->a = ctx->h;
    /* LD ($d007),A */
    /* 01:7e53 */     gb_write8(ctx, 0xd007, ctx->a);
    /* LD A,E */
    /* 01:7e56 */     ctx->a = ctx->e;
    /* LD ($d008),A */
    /* 01:7e57 */     gb_write8(ctx, 0xd008, ctx->a);
    /* LD A,D */
    /* 01:7e5a */     ctx->a = ctx->d;
    /* LD ($d009),A */
    /* 01:7e5b */     gb_write8(ctx, 0xd009, ctx->a);
    ctx->pc = 0x7e5e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7e5e:
    /* RET */
    /* 01:7e5e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:75d3 */
void func_01_75d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75d3: goto loc_75d3;
        case 0x75d8: goto loc_75d8;
        case 0x75dc: goto loc_75dc;
        case 0x75e1: goto loc_75e1;
        case 0x75e6: goto loc_75e6;
        case 0x75eb: goto loc_75eb;
        case 0x75ee: goto loc_75ee;
        case 0x75f0: goto loc_75f0;
        case 0x75f6: goto loc_75f6;
        case 0x75fa: goto loc_75fa;
        case 0x762b: goto loc_762b;
        case 0x7633: goto loc_7633;
        case 0x763a: goto loc_763a;
        case 0x763d: goto loc_763d;
        case 0x7643: goto loc_7643;
        case 0x7653: goto loc_7653;
        case 0x7668: goto loc_7668;
        case 0x766f: goto loc_766f;
        case 0x7677: goto loc_7677;
        case 0x768c: goto loc_768c;
        case 0x7722: goto loc_7722;
        case 0x7725: goto loc_7725;
        case 0x7726: goto loc_7726;
        case 0x772f: goto loc_772f;
        case 0x773a: goto loc_773a;
        case 0x7743: goto loc_7743;
        case 0x7747: goto loc_7747;
        case 0x7751: goto loc_7751;
        case 0x7757: goto loc_7757;
        case 0x775a: goto loc_775a;
        case 0x775f: goto loc_775f;
        case 0x7766: goto loc_7766;
        case 0x776d: goto loc_776d;
        case 0x78a0: goto loc_78a0;
        case 0x78a7: goto loc_78a7;
        case 0x78aa: goto loc_78aa;
        case 0x78b0: goto loc_78b0;
        case 0x78c2: goto loc_78c2;
        case 0x7af2: goto loc_7af2;
        case 0x7af8: goto loc_7af8;
        case 0x7af9: goto loc_7af9;
        case 0x7b02: goto loc_7b02;
        case 0x7b0a: goto loc_7b0a;
        case 0x7b0d: goto loc_7b0d;
        case 0x7b12: goto loc_7b12;
        case 0x7b18: goto loc_7b18;
        case 0x7b1b: goto loc_7b1b;
        case 0x7b20: goto loc_7b20;
        default: break;
    }

loc_75d3:
    /* LD HL,$c280 */
    /* 01:75d3 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75d6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:75d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x75d8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75d8:
    /* CP $05 */
    /* 01:75d8 */     gb_cp8(ctx, 0x05);
    /* JR Z,79 */
    /* 01:75da */     if (ctx->f_z) {
        ctx->pc = 0x762b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75dc:
    /* CP $06 */
    /* 01:75dc */     gb_cp8(ctx, 0x06);
    /* JP Z,$7722 */
    /* 01:75de */     if (ctx->f_z) {
        ctx->pc = 0x7722;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75e1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75e1:
    /* CP $07 */
    /* 01:75e1 */     gb_cp8(ctx, 0x07);
    /* JP Z,$7af2 */
    /* 01:75e3 */     if (ctx->f_z) {
        ctx->pc = 0x7af2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75e6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75e6:
    /* CP $08 */
    /* 01:75e6 */     gb_cp8(ctx, 0x08);
    /* JP Z,$78a0 */
    /* 01:75e8 */     if (ctx->f_z) {
        ctx->pc = 0x78a0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75eb:
    /* CALL $0c01 */
    /* 01:75eb */     gb_push16(ctx, 0x75ee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75ee:
    /* JR NZ,6 */
    /* 01:75ee */     if (!ctx->f_z) {
        ctx->pc = 0x75f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75f0:
    /* LD HL,$c280 */
    /* 01:75f0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75f3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:75f4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 01:75f5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_75f6:
    /* DEC (HL) */
    /* 01:75f6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $76ee */
    /* 01:75f7 */     gb_push16(ctx, 0x75fa);
    ctx->pc = 0x76ee;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75fa:
    /* RET */
    /* 01:75fa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_762b:
    /* LD A,($d002) */
    /* 01:762b */     ctx->a = gb_read8(ctx, 0xd002);
    /* AND A */
    /* 01:762e */     gb_and8(ctx, ctx->a);
    /* LD A,$00 */
    /* 01:762f */     ctx->a = 0x00;
    /* JR NZ,10 */
    /* 01:7631 */     if (!ctx->f_z) {
        ctx->pc = 0x763d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7633;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7633:
    /* LDH A,($FF00+$e7) */
    /* 01:7633 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* ADD A,$d0 */
    /* 01:7635 */     gb_add8(ctx, 0xd0);
    /* RRA */
    /* 01:7637 */     gb_rra(ctx);
    /* RRA */
    /* 01:7638 */     gb_rra(ctx);
    /* RRA */
    /* 01:7639 */     gb_rra(ctx);
    ctx->pc = 0x763a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_763a:
    /* RRA */
    /* 01:763a */     gb_rra(ctx);
    /* AND $07 */
    /* 01:763b */     gb_and8(ctx, 0x07);
    ctx->pc = 0x763d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_763d:
    /* LD E,A */
    /* 01:763d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:763e */     ctx->d = 0x00;
    /* LD HL,$7623 */
    /* 01:7640 */     ctx->hl = 0x7623;
    ctx->pc = 0x7643;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7643:
    /* ADD HL,DE */
    /* 01:7643 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7644 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffec */
    /* 01:7645 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 01:7648 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:7649 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$75fb */
    /* 01:764a */     ctx->hl = 0x75fb;
    /* LD DE,$c000 */
    /* 01:764d */     ctx->de = 0xc000;
    /* PUSH BC */
    /* 01:7650 */     gb_push16(ctx, ctx->bc);
    /* LD C,$06 */
    /* 01:7651 */     ctx->c = 0x06;
    ctx->pc = 0x7653;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7653:
    /* LDH A,($FF00+$ec) */
    /* 01:7653 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 01:7655 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:7656 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7657 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7658 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:7659 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 01:765b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:765c */     ctx->hl++;
    /* LD (DE),A */
    /* 01:765d */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:765e */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:765f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:765f */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7660 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7661 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7662 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7662 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7663 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7664 */     ctx->de++;
    /* DEC C */
    /* 01:7665 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 01:7666 */     if (!ctx->f_z) {
        ctx->pc = 0x7653;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7668;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_7668:
    /* LD A,($d002) */
    /* 01:7668 */     ctx->a = gb_read8(ctx, 0xd002);
    /* CP $10 */
    /* 01:766b */     gb_cp8(ctx, 0x10);
    /* JR C,29 */
    /* 01:766d */     if (ctx->f_c) {
        ctx->pc = 0x768c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x766f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_766f:
    /* LD HL,$7613 */
    /* 01:766f */     ctx->hl = 0x7613;
    /* LD DE,$c018 */
    /* 01:7672 */     ctx->de = 0xc018;
    /* LD C,$04 */
    /* 01:7675 */     ctx->c = 0x04;
    ctx->pc = 0x7677;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7677:
    /* LDH A,($FF00+$ec) */
    /* 01:7677 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 01:7679 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:767a */     ctx->hl++;
    /* LD (DE),A */
    /* 01:767b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:767c */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:767d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 01:767f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:7680 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7681 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7682 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7683 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7683 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7684 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7685 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7686 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7686 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7687 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7688 */     ctx->de++;
    /* DEC C */
    /* 01:7689 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 01:768a */     if (!ctx->f_z) {
        ctx->pc = 0x7677;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x768c;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_768c:
    /* POP BC */
    /* 01:768c */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:768d */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7722:
    /* CALL $728a */
    /* 01:7722 */     gb_push16(ctx, 0x7725);
    ctx->pc = 0x728a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7725:
    /* XOR A */
    /* 01:7725 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7726;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7726:
    /* LD ($c340),A */
    /* 01:7726 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7712 */
    /* 01:7729 */     ctx->de = 0x7712;
    /* CALL $3bb7 */
    /* 01:772c */     gb_push16(ctx, 0x772f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_772f:
    /* LD A,($c3c0) */
    /* 01:772f */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7732 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7734 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 01:7737 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7739 */     gb_push16(ctx, 0x773a);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_773a:
    /* LD B,H */
    /* 01:773a */     ctx->b = ctx->h;
    /* LD (HL),A */
    /* 01:773b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,(HL) */
    /* 01:773c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),A */
    /* 01:773d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 01:773e */     gb_sbc8(ctx, ctx->c);
    /* LD (HL),A */
    /* 01:773f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL NC,$4477 */
    /* 01:7740 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7743);
        ctx->pc = 0x4477;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7743;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7743:
    /* LD A,B */
    /* 01:7743 */     ctx->a = ctx->b;
    /* CALL $7e5f */
    /* 01:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0x7e5f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* LDH A,($FF00+$e7) */
    /* 01:7747 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 01:7749 */     gb_rra(ctx);
    /* RRA */
    /* 01:774a */     gb_rra(ctx);
    /* RRA */
    /* 01:774b */     gb_rra(ctx);
    /* AND $01 */
    /* 01:774c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:774e */     gb_push16(ctx, 0x7751);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7751:
    /* LDH A,($FF00+$ee) */
    /* 01:7751 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $48 */
    /* 01:7753 */     gb_cp8(ctx, 0x48);
    /* JR NC,8 */
    /* 01:7755 */     if (!ctx->f_c) {
        ctx->pc = 0x775f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7757;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7757:
    /* CALL $0c01 */
    /* 01:7757 */     gb_push16(ctx, 0x775a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_775a:
    /* LD (HL),$40 */
    /* 01:775a */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 01:775c */     gb_push16(ctx, 0x775f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_775f:
    /* LD HL,$c3d0 */
    /* 01:775f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 01:7762 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:7763 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,7 */
    /* 01:7764 */     if (!ctx->f_z) {
        ctx->pc = 0x776d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7766;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7766:
    /* LD (HL),$04 */
    /* 01:7766 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c200 */
    /* 01:7768 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:776b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:776c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x776d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_776d:
    /* RET */
    /* 01:776d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_78a0:
    /* XOR A */
    /* 01:78a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c1),A */
    /* 01:78a1 */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CALL $0c01 */
    /* 01:78a4 */     gb_push16(ctx, 0x78a7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_78a7:
    /* DEC (HL) */
    /* 01:78a7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,6 */
    /* 01:78a8 */     if (!ctx->f_z) {
        ctx->pc = 0x78b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78aa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_78aa:
    /* LD HL,$c280 */
    /* 01:78aa */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:78ad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:78ae */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 01:78af */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_78b0:
    /* LD A,(HL) */
    /* 01:78b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 01:78b1 */     gb_rra(ctx);
    /* RRA */
    /* 01:78b2 */     gb_rra(ctx);
    /* RRA */
    /* 01:78b3 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:78b4 */     gb_and8(ctx, 0x07);
    /* LDH ($FF00+$f1),A */
    /* 01:78b6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* XOR A */
    /* 01:78b8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c340),A */
    /* 01:78b9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7880 */
    /* 01:78bc */     ctx->de = 0x7880;
    /* CALL $3bb7 */
    /* 01:78bf */     gb_push16(ctx, 0x78c2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_78c2:
    /* LD A,($c3c0) */
    /* 01:78c2 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:78c5 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:78c7 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:78ca */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7af2:
    /* LDH A,($FF00+$ee) */
    /* 01:7af2 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $f0 */
    /* 01:7af4 */     gb_cp8(ctx, 0xf0);
    /* JR NC,18 */
    /* 01:7af6 */     if (!ctx->f_c) {
        ctx->pc = 0x7b0a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7af8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7af8:
    /* XOR A */
    /* 01:7af8 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7af9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7af9:
    /* LD ($c340),A */
    /* 01:7af9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7aea */
    /* 01:7afc */     ctx->de = 0x7aea;
    /* CALL $3bb7 */
    /* 01:7aff */     gb_push16(ctx, 0x7b02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7b02:
    /* LD A,($c3c0) */
    /* 01:7b02 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7b05 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7b07 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7b0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b0a:
    /* LDH A,($FF00+$f0) */
    /* 01:7b0a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7b0c */     gb_push16(ctx, 0x7b0d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b0d:
    /* DEC D */
    /* 01:7b0d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,E */
    /* 01:7b0e */     ctx->a = ctx->e;
    /* LD HL,$317b */
    /* 01:7b0f */     ctx->hl = 0x317b;
    ctx->pc = 0x7b12;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b12:
    /* LD A,E */
    /* 01:7b12 */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 01:7b13 */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 01:7b14 */     ctx->a = ctx->e;
    /* CALL $0c01 */
    /* 01:7b15 */     gb_push16(ctx, 0x7b18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b18:
    /* DEC (HL) */
    /* 01:7b18 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,5 */
    /* 01:7b19 */     if (!ctx->f_z) {
        ctx->pc = 0x7b20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b1b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b1b:
    /* LD (HL),$90 */
    /* 01:7b1b */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b09 */
    /* 01:7b1d */     gb_push16(ctx, 0x7b20);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b20:
    /* RET */
    /* 01:7b20 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:75d4 */
void func_01_75d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75d4: goto loc_75d4;
        case 0x75d8: goto loc_75d8;
        case 0x75dc: goto loc_75dc;
        case 0x75e1: goto loc_75e1;
        case 0x75e6: goto loc_75e6;
        case 0x75eb: goto loc_75eb;
        case 0x75ee: goto loc_75ee;
        case 0x75f0: goto loc_75f0;
        case 0x75f6: goto loc_75f6;
        case 0x75fa: goto loc_75fa;
        case 0x762b: goto loc_762b;
        case 0x7633: goto loc_7633;
        case 0x763a: goto loc_763a;
        case 0x763d: goto loc_763d;
        case 0x7643: goto loc_7643;
        case 0x7653: goto loc_7653;
        case 0x7668: goto loc_7668;
        case 0x766f: goto loc_766f;
        case 0x7677: goto loc_7677;
        case 0x768c: goto loc_768c;
        case 0x7722: goto loc_7722;
        case 0x7725: goto loc_7725;
        case 0x7726: goto loc_7726;
        case 0x772f: goto loc_772f;
        case 0x773a: goto loc_773a;
        case 0x7743: goto loc_7743;
        case 0x7747: goto loc_7747;
        case 0x7751: goto loc_7751;
        case 0x7757: goto loc_7757;
        case 0x775a: goto loc_775a;
        case 0x775f: goto loc_775f;
        case 0x7766: goto loc_7766;
        case 0x776d: goto loc_776d;
        case 0x78a0: goto loc_78a0;
        case 0x78a7: goto loc_78a7;
        case 0x78aa: goto loc_78aa;
        case 0x78b0: goto loc_78b0;
        case 0x78c2: goto loc_78c2;
        case 0x7af2: goto loc_7af2;
        case 0x7af8: goto loc_7af8;
        case 0x7af9: goto loc_7af9;
        case 0x7b02: goto loc_7b02;
        case 0x7b0a: goto loc_7b0a;
        case 0x7b0d: goto loc_7b0d;
        case 0x7b12: goto loc_7b12;
        case 0x7b18: goto loc_7b18;
        case 0x7b1b: goto loc_7b1b;
        case 0x7b20: goto loc_7b20;
        case 0x7e09: goto loc_7e09;
        case 0x7e11: goto loc_7e11;
        case 0x7e13: goto loc_7e13;
        case 0x7e19: goto loc_7e19;
        case 0x7e21: goto loc_7e21;
        case 0x7e2a: goto loc_7e2a;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e34: goto loc_7e34;
        case 0x7e37: goto loc_7e37;
        case 0x7e3a: goto loc_7e3a;
        case 0x7e3d: goto loc_7e3d;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e4f: goto loc_7e4f;
        case 0x7e5e: goto loc_7e5e;
        default: break;
    }

loc_75d4:
    /* ADD A,B */
    /* 01:75d4 */     gb_add8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 01:75d5 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75d8:
    /* CP $05 */
    /* 01:75d8 */     gb_cp8(ctx, 0x05);
    /* JR Z,79 */
    /* 01:75da */     if (ctx->f_z) {
        ctx->pc = 0x762b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75dc:
    /* CP $06 */
    /* 01:75dc */     gb_cp8(ctx, 0x06);
    /* JP Z,$7722 */
    /* 01:75de */     if (ctx->f_z) {
        ctx->pc = 0x7722;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75e1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75e1:
    /* CP $07 */
    /* 01:75e1 */     gb_cp8(ctx, 0x07);
    /* JP Z,$7af2 */
    /* 01:75e3 */     if (ctx->f_z) {
        ctx->pc = 0x7af2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75e6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75e6:
    /* CP $08 */
    /* 01:75e6 */     gb_cp8(ctx, 0x08);
    /* JP Z,$78a0 */
    /* 01:75e8 */     if (ctx->f_z) {
        ctx->pc = 0x78a0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75eb:
    /* CALL $0c01 */
    /* 01:75eb */     gb_push16(ctx, 0x75ee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75ee:
    /* JR NZ,6 */
    /* 01:75ee */     if (!ctx->f_z) {
        ctx->pc = 0x75f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75f0:
    /* LD HL,$c280 */
    /* 01:75f0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75f3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:75f4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 01:75f5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_75f6:
    /* DEC (HL) */
    /* 01:75f6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $76ee */
    /* 01:75f7 */     gb_push16(ctx, 0x75fa);
    ctx->pc = 0x76ee;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75fa:
    /* RET */
    /* 01:75fa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_762b:
    /* LD A,($d002) */
    /* 01:762b */     ctx->a = gb_read8(ctx, 0xd002);
    /* AND A */
    /* 01:762e */     gb_and8(ctx, ctx->a);
    /* LD A,$00 */
    /* 01:762f */     ctx->a = 0x00;
    /* JR NZ,10 */
    /* 01:7631 */     if (!ctx->f_z) {
        ctx->pc = 0x763d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7633;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7633:
    /* LDH A,($FF00+$e7) */
    /* 01:7633 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* ADD A,$d0 */
    /* 01:7635 */     gb_add8(ctx, 0xd0);
    /* RRA */
    /* 01:7637 */     gb_rra(ctx);
    /* RRA */
    /* 01:7638 */     gb_rra(ctx);
    /* RRA */
    /* 01:7639 */     gb_rra(ctx);
    ctx->pc = 0x763a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_763a:
    /* RRA */
    /* 01:763a */     gb_rra(ctx);
    /* AND $07 */
    /* 01:763b */     gb_and8(ctx, 0x07);
    ctx->pc = 0x763d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_763d:
    /* LD E,A */
    /* 01:763d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:763e */     ctx->d = 0x00;
    /* LD HL,$7623 */
    /* 01:7640 */     ctx->hl = 0x7623;
    ctx->pc = 0x7643;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7643:
    /* ADD HL,DE */
    /* 01:7643 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7644 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffec */
    /* 01:7645 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 01:7648 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:7649 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$75fb */
    /* 01:764a */     ctx->hl = 0x75fb;
    /* LD DE,$c000 */
    /* 01:764d */     ctx->de = 0xc000;
    /* PUSH BC */
    /* 01:7650 */     gb_push16(ctx, ctx->bc);
    /* LD C,$06 */
    /* 01:7651 */     ctx->c = 0x06;
    ctx->pc = 0x7653;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7653:
    /* LDH A,($FF00+$ec) */
    /* 01:7653 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 01:7655 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:7656 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7657 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7658 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:7659 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 01:765b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:765c */     ctx->hl++;
    /* LD (DE),A */
    /* 01:765d */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:765e */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:765f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:765f */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7660 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7661 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7662 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7662 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7663 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7664 */     ctx->de++;
    /* DEC C */
    /* 01:7665 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 01:7666 */     if (!ctx->f_z) {
        ctx->pc = 0x7653;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7668;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_7668:
    /* LD A,($d002) */
    /* 01:7668 */     ctx->a = gb_read8(ctx, 0xd002);
    /* CP $10 */
    /* 01:766b */     gb_cp8(ctx, 0x10);
    /* JR C,29 */
    /* 01:766d */     if (ctx->f_c) {
        ctx->pc = 0x768c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x766f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_766f:
    /* LD HL,$7613 */
    /* 01:766f */     ctx->hl = 0x7613;
    /* LD DE,$c018 */
    /* 01:7672 */     ctx->de = 0xc018;
    /* LD C,$04 */
    /* 01:7675 */     ctx->c = 0x04;
    ctx->pc = 0x7677;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7677:
    /* LDH A,($FF00+$ec) */
    /* 01:7677 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 01:7679 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:767a */     ctx->hl++;
    /* LD (DE),A */
    /* 01:767b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:767c */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:767d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 01:767f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:7680 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7681 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7682 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7683 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7683 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7684 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7685 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7686 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7686 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7687 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7688 */     ctx->de++;
    /* DEC C */
    /* 01:7689 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 01:768a */     if (!ctx->f_z) {
        ctx->pc = 0x7677;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x768c;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_768c:
    /* POP BC */
    /* 01:768c */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:768d */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7722:
    /* CALL $728a */
    /* 01:7722 */     gb_push16(ctx, 0x7725);
    ctx->pc = 0x728a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7725:
    /* XOR A */
    /* 01:7725 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7726;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7726:
    /* LD ($c340),A */
    /* 01:7726 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7712 */
    /* 01:7729 */     ctx->de = 0x7712;
    /* CALL $3bb7 */
    /* 01:772c */     gb_push16(ctx, 0x772f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_772f:
    /* LD A,($c3c0) */
    /* 01:772f */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7732 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7734 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 01:7737 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7739 */     gb_push16(ctx, 0x773a);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_773a:
    /* LD B,H */
    /* 01:773a */     ctx->b = ctx->h;
    /* LD (HL),A */
    /* 01:773b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,(HL) */
    /* 01:773c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),A */
    /* 01:773d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 01:773e */     gb_sbc8(ctx, ctx->c);
    /* LD (HL),A */
    /* 01:773f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL NC,$4477 */
    /* 01:7740 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7743);
        ctx->pc = 0x4477;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7743;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7743:
    /* LD A,B */
    /* 01:7743 */     ctx->a = ctx->b;
    /* CALL $7e5f */
    /* 01:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0x7e5f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* LDH A,($FF00+$e7) */
    /* 01:7747 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 01:7749 */     gb_rra(ctx);
    /* RRA */
    /* 01:774a */     gb_rra(ctx);
    /* RRA */
    /* 01:774b */     gb_rra(ctx);
    /* AND $01 */
    /* 01:774c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:774e */     gb_push16(ctx, 0x7751);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7751:
    /* LDH A,($FF00+$ee) */
    /* 01:7751 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $48 */
    /* 01:7753 */     gb_cp8(ctx, 0x48);
    /* JR NC,8 */
    /* 01:7755 */     if (!ctx->f_c) {
        ctx->pc = 0x775f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7757;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7757:
    /* CALL $0c01 */
    /* 01:7757 */     gb_push16(ctx, 0x775a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_775a:
    /* LD (HL),$40 */
    /* 01:775a */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 01:775c */     gb_push16(ctx, 0x775f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_775f:
    /* LD HL,$c3d0 */
    /* 01:775f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 01:7762 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:7763 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,7 */
    /* 01:7764 */     if (!ctx->f_z) {
        ctx->pc = 0x776d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7766;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7766:
    /* LD (HL),$04 */
    /* 01:7766 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c200 */
    /* 01:7768 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:776b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:776c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x776d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_776d:
    /* RET */
    /* 01:776d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_78a0:
    /* XOR A */
    /* 01:78a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c1),A */
    /* 01:78a1 */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CALL $0c01 */
    /* 01:78a4 */     gb_push16(ctx, 0x78a7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_78a7:
    /* DEC (HL) */
    /* 01:78a7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,6 */
    /* 01:78a8 */     if (!ctx->f_z) {
        ctx->pc = 0x78b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78aa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_78aa:
    /* LD HL,$c280 */
    /* 01:78aa */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:78ad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:78ae */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 01:78af */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_78b0:
    /* LD A,(HL) */
    /* 01:78b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 01:78b1 */     gb_rra(ctx);
    /* RRA */
    /* 01:78b2 */     gb_rra(ctx);
    /* RRA */
    /* 01:78b3 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:78b4 */     gb_and8(ctx, 0x07);
    /* LDH ($FF00+$f1),A */
    /* 01:78b6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* XOR A */
    /* 01:78b8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c340),A */
    /* 01:78b9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7880 */
    /* 01:78bc */     ctx->de = 0x7880;
    /* CALL $3bb7 */
    /* 01:78bf */     gb_push16(ctx, 0x78c2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_78c2:
    /* LD A,($c3c0) */
    /* 01:78c2 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:78c5 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:78c7 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:78ca */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7af2:
    /* LDH A,($FF00+$ee) */
    /* 01:7af2 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $f0 */
    /* 01:7af4 */     gb_cp8(ctx, 0xf0);
    /* JR NC,18 */
    /* 01:7af6 */     if (!ctx->f_c) {
        ctx->pc = 0x7b0a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7af8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7af8:
    /* XOR A */
    /* 01:7af8 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7af9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7af9:
    /* LD ($c340),A */
    /* 01:7af9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7aea */
    /* 01:7afc */     ctx->de = 0x7aea;
    /* CALL $3bb7 */
    /* 01:7aff */     gb_push16(ctx, 0x7b02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7b02:
    /* LD A,($c3c0) */
    /* 01:7b02 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7b05 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7b07 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7b0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b0a:
    /* LDH A,($FF00+$f0) */
    /* 01:7b0a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7b0c */     gb_push16(ctx, 0x7b0d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b0d:
    /* DEC D */
    /* 01:7b0d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,E */
    /* 01:7b0e */     ctx->a = ctx->e;
    /* LD HL,$317b */
    /* 01:7b0f */     ctx->hl = 0x317b;
    ctx->pc = 0x7b12;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b12:
    /* LD A,E */
    /* 01:7b12 */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 01:7b13 */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 01:7b14 */     ctx->a = ctx->e;
    /* CALL $0c01 */
    /* 01:7b15 */     gb_push16(ctx, 0x7b18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b18:
    /* DEC (HL) */
    /* 01:7b18 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,5 */
    /* 01:7b19 */     if (!ctx->f_z) {
        ctx->pc = 0x7b20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b1b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b1b:
    /* LD (HL),$90 */
    /* 01:7b1b */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b09 */
    /* 01:7b1d */     gb_push16(ctx, 0x7b20);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b20:
    /* RET */
    /* 01:7b20 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e09:
    /* LDH A,($FF00+$e7) */
    /* 01:7e09 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 01:7e0b */     gb_and8(ctx, 0x0f);
    /* CP $04 */
    /* 01:7e0d */     gb_cp8(ctx, 0x04);
    /* JR C,77 */
    /* 01:7e0f */     if (ctx->f_c) {
        ctx->pc = 0x7e5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e11;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7e11:
    /* LDH A,($FF00+$e7) */
    /* 01:7e11 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e13:
    /* RRA */
    /* 01:7e13 */     gb_rra(ctx);
    /* RRA */
    /* 01:7e14 */     gb_rra(ctx);
    /* RRA */
    /* 01:7e15 */     gb_rra(ctx);
    /* RRA */
    /* 01:7e16 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:7e17 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x7e19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e19:
    /* LD E,A */
    /* 01:7e19 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7e1a */     ctx->d = 0x00;
    /* LD HL,$7db4 */
    /* 01:7e1c */     ctx->hl = 0x7db4;
    /* ADD HL,DE */
    /* 01:7e1f */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 01:7e20 */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7e21;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e21:
    /* LD HL,$7da4 */
    /* 01:7e21 */     ctx->hl = 0x7da4;
    /* LD A,($d00f) */
    /* 01:7e24 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* AND A */
    /* 01:7e27 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:7e28 */     if (ctx->f_z) {
        ctx->pc = 0x7e2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e2a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e2a:
    /* LD HL,$7dac */
    /* 01:7e2a */     ctx->hl = 0x7dac;
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e2d:
    /* ADD HL,DE */
    /* 01:7e2d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:7e2e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7e2e */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:7e2f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:7e30 */     ctx->l = ctx->a;
    /* LD DE,$8900 */
    /* 01:7e31 */     ctx->de = 0x8900;
    ctx->pc = 0x7e34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e34:
    /* LD A,($d00f) */
    /* 01:7e34 */     ctx->a = gb_read8(ctx, 0xd00f);
    ctx->pc = 0x7e37;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e37:
    /* AND A */
    /* 01:7e37 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:7e38 */     if (ctx->f_z) {
        ctx->pc = 0x7e3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e3a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e3a:
    /* LD DE,$9300 */
    /* 01:7e3a */     ctx->de = 0x9300;
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e3d:
    /* LDH A,($FF00+$e7) */
    /* 01:7e3d */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e3f:
    /* AND $03 */
    /* 01:7e3f */     gb_and8(ctx, 0x03);
    /* SLA r */
    /* 01:7e41 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e43 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e45 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e47 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7e49 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:7e4b */     ctx->e = ctx->a;
    /* ADD A,L */
    /* 01:7e4c */     gb_add8(ctx, ctx->l);
    /* LD L,A */
    /* 01:7e4d */     ctx->l = ctx->a;
    /* LD A,L */
    /* 01:7e4e */     ctx->a = ctx->l;
    ctx->pc = 0x7e4f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7e4f:
    /* LD ($d006),A */
    /* 01:7e4f */     gb_write8(ctx, 0xd006, ctx->a);
    /* LD A,H */
    /* 01:7e52 */     ctx->a = ctx->h;
    /* LD ($d007),A */
    /* 01:7e53 */     gb_write8(ctx, 0xd007, ctx->a);
    /* LD A,E */
    /* 01:7e56 */     ctx->a = ctx->e;
    /* LD ($d008),A */
    /* 01:7e57 */     gb_write8(ctx, 0xd008, ctx->a);
    /* LD A,D */
    /* 01:7e5a */     ctx->a = ctx->d;
    /* LD ($d009),A */
    /* 01:7e5b */     gb_write8(ctx, 0xd009, ctx->a);
    ctx->pc = 0x7e5e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7e5e:
    /* RET */
    /* 01:7e5e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:75ea */
void func_01_75ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75ea: goto loc_75ea;
        case 0x75eb: goto loc_75eb;
        case 0x75ee: goto loc_75ee;
        case 0x75f0: goto loc_75f0;
        case 0x75f6: goto loc_75f6;
        case 0x75fa: goto loc_75fa;
        default: break;
    }

loc_75ea:
    /* LD A,B */
    /* 01:75ea */     ctx->a = ctx->b;
    ctx->pc = 0x75eb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75eb:
    /* CALL $0c01 */
    /* 01:75eb */     gb_push16(ctx, 0x75ee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75ee:
    /* JR NZ,6 */
    /* 01:75ee */     if (!ctx->f_z) {
        ctx->pc = 0x75f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75f0:
    /* LD HL,$c280 */
    /* 01:75f0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:75f3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:75f4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 01:75f5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_75f6:
    /* DEC (HL) */
    /* 01:75f6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $76ee */
    /* 01:75f7 */     gb_push16(ctx, 0x75fa);
    ctx->pc = 0x76ee;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75fa:
    /* RET */
    /* 01:75fa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7632 */
void func_01_7632(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7632: goto loc_7632;
        case 0x7633: goto loc_7633;
        case 0x763a: goto loc_763a;
        case 0x763d: goto loc_763d;
        case 0x7643: goto loc_7643;
        case 0x7653: goto loc_7653;
        case 0x7668: goto loc_7668;
        case 0x766f: goto loc_766f;
        case 0x7677: goto loc_7677;
        case 0x768c: goto loc_768c;
        default: break;
    }

loc_7632:
    /* LD A,(BC) */
    /* 01:7632 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x7633;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7633:
    /* LDH A,($FF00+$e7) */
    /* 01:7633 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* ADD A,$d0 */
    /* 01:7635 */     gb_add8(ctx, 0xd0);
    /* RRA */
    /* 01:7637 */     gb_rra(ctx);
    /* RRA */
    /* 01:7638 */     gb_rra(ctx);
    /* RRA */
    /* 01:7639 */     gb_rra(ctx);
    ctx->pc = 0x763a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_763a:
    /* RRA */
    /* 01:763a */     gb_rra(ctx);
    /* AND $07 */
    /* 01:763b */     gb_and8(ctx, 0x07);
    ctx->pc = 0x763d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_763d:
    /* LD E,A */
    /* 01:763d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:763e */     ctx->d = 0x00;
    /* LD HL,$7623 */
    /* 01:7640 */     ctx->hl = 0x7623;
    ctx->pc = 0x7643;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7643:
    /* ADD HL,DE */
    /* 01:7643 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7644 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffec */
    /* 01:7645 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 01:7648 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:7649 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$75fb */
    /* 01:764a */     ctx->hl = 0x75fb;
    /* LD DE,$c000 */
    /* 01:764d */     ctx->de = 0xc000;
    /* PUSH BC */
    /* 01:7650 */     gb_push16(ctx, ctx->bc);
    /* LD C,$06 */
    /* 01:7651 */     ctx->c = 0x06;
    ctx->pc = 0x7653;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7653:
    /* LDH A,($FF00+$ec) */
    /* 01:7653 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 01:7655 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:7656 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7657 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7658 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:7659 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 01:765b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:765c */     ctx->hl++;
    /* LD (DE),A */
    /* 01:765d */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:765e */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:765f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:765f */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7660 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7661 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7662 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7662 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7663 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7664 */     ctx->de++;
    /* DEC C */
    /* 01:7665 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 01:7666 */     if (!ctx->f_z) {
        ctx->pc = 0x7653;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7668;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_7668:
    /* LD A,($d002) */
    /* 01:7668 */     ctx->a = gb_read8(ctx, 0xd002);
    /* CP $10 */
    /* 01:766b */     gb_cp8(ctx, 0x10);
    /* JR C,29 */
    /* 01:766d */     if (ctx->f_c) {
        ctx->pc = 0x768c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x766f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_766f:
    /* LD HL,$7613 */
    /* 01:766f */     ctx->hl = 0x7613;
    /* LD DE,$c018 */
    /* 01:7672 */     ctx->de = 0xc018;
    /* LD C,$04 */
    /* 01:7675 */     ctx->c = 0x04;
    ctx->pc = 0x7677;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7677:
    /* LDH A,($FF00+$ec) */
    /* 01:7677 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 01:7679 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:767a */     ctx->hl++;
    /* LD (DE),A */
    /* 01:767b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:767c */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:767d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 01:767f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:7680 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7681 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7682 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7683 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7683 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7684 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7685 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:7686 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7686 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:7687 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7688 */     ctx->de++;
    /* DEC C */
    /* 01:7689 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 01:768a */     if (!ctx->f_z) {
        ctx->pc = 0x7677;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x768c;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_768c:
    /* POP BC */
    /* 01:768c */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:768d */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:769a */
void func_01_769a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7694: goto loc_7694;
        case 0x769a: goto loc_769a;
        case 0x769c: goto loc_769c;
        case 0x76a4: goto loc_76a4;
        case 0x76b2: goto loc_76b2;
        case 0x76b3: goto loc_76b3;
        case 0x76b8: goto loc_76b8;
        case 0x76bc: goto loc_76bc;
        case 0x76c8: goto loc_76c8;
        case 0x76cc: goto loc_76cc;
        case 0x76cd: goto loc_76cd;
        case 0x76d4: goto loc_76d4;
        case 0x76e0: goto loc_76e0;
        case 0x76e2: goto loc_76e2;
        case 0x76e4: goto loc_76e4;
        case 0x76e8: goto loc_76e8;
        case 0x76ea: goto loc_76ea;
        case 0x76ec: goto loc_76ec;
        case 0x76ee: goto loc_76ee;
        case 0x76fa: goto loc_76fa;
        case 0x76fd: goto loc_76fd;
        case 0x7703: goto loc_7703;
        case 0x7709: goto loc_7709;
        default: break;
    }

loc_7694:
    /* LD (HL),$01 */
    /* 01:7694 */     gb_write8(ctx, ctx->hl, 0x01);
    /* STOP */
    /* 01:7696 */     gb_stop(ctx);
    /* INC L */
    /* 01:7698 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD BC,$f820 */
    /* 01:7699 */     ctx->bc = 0xf820;
    ctx->pc = 0x769c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_769c; /* fallthrough */
loc_769a:
    /* JR NZ,-8 */
    /* 01:769a */     if (!ctx->f_z) {
        ctx->pc = 0x7694;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x769c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_769c:
    /* INC L */
    /* 01:769c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD BC,$0028 */
    /* 01:769d */     ctx->bc = 0x0028;
    /* LD L,$21 */
    /* 01:76a0 */     ctx->l = 0x21;
    /* JR NC,-16 */
    /* 01:76a2 */     if (!ctx->f_c) {
        ctx->pc = 0x7694;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_76a4:
    /* LD L,$01 */
    /* 01:76a4 */     ctx->l = 0x01;
    /* LD ($3600),SP */
    /* 01:76a6 */     gb_write16(ctx, 0x3600, ctx->sp);
    /* LD HL,$0808 */
    /* 01:76a9 */     ctx->hl = 0x0808;
    /* INC (HL) */
    /* 01:76ac */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$0018 */
    /* 01:76ad */     ctx->hl = 0x0018;
    /* JR NC,1 */
    /* 01:76b0 */     if (!ctx->f_c) {
        ctx->pc = 0x76b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76b2;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_76b2:
    /* JR 8 */
    /* 01:76b2 */     gb_tick(ctx, 12);
    ctx->pc = 0x76bc; return;
loc_76b3:
    /* LD ($212c),SP */
    /* 01:76b3 */     gb_write16(ctx, 0x212c, ctx->sp);
    /* JR Z,16 */
    /* 01:76b6 */     if (ctx->f_z) {
        ctx->pc = 0x76c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76b8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76b8:
    /* LD L,$21 */
    /* 01:76b8 */     ctx->l = 0x21;
    /* JR Z,16 */
    /* 01:76ba */     if (ctx->f_z) {
        ctx->pc = 0x76cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76bc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76bc:
    /* LD L,$21 */
    /* 01:76bc */     ctx->l = 0x21;
    /* NOP */
    /* 01:76be */     /* NOP */
    /* LD ($2134),SP */
    /* 01:76bf */     gb_write16(ctx, 0x2134, ctx->sp);
    /* NOP */
    /* 01:76c2 */     /* NOP */
    /* NOP */
    /* 01:76c3 */     /* NOP */
    /* LD (HL),$21 */
    /* 01:76c4 */     gb_write8(ctx, ctx->hl, 0x21);
    /* STOP */
    /* 01:76c6 */     gb_stop(ctx);
loc_76c8:
    /* INC L */
    /* 01:76c8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD HL,$1020 */
    /* 01:76c9 */     ctx->hl = 0x1020;
    ctx->pc = 0x76cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76cc:
    /* INC L */
    /* 01:76cc */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x76cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_76cd:
    /* LD HL,$0828 */
    /* 01:76cd */     ctx->hl = 0x0828;
    /* LD L,$01 */
    /* 01:76d0 */     ctx->l = 0x01;
    /* JR NC,24 */
    /* 01:76d2 */     if (!ctx->f_c) {
        ctx->pc = 0x76ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76d4:
    /* LD L,$21 */
    /* 01:76d4 */     ctx->l = 0x21;
    /* LD ($3608),SP */
    /* 01:76d6 */     gb_write16(ctx, 0x3608, ctx->sp);
    /* LD BC,$0008 */
    /* 01:76d9 */     ctx->bc = 0x0008;
    /* INC (HL) */
    /* 01:76dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0818 */
    /* 01:76dd */     ctx->bc = 0x0818;
    ctx->pc = 0x76e0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_76e0:
    /* JR NC,33 */
    /* 01:76e0 */     if (!ctx->f_c) {
        ctx->pc = 0x7703;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76e2:
    /* JR 0 */
    /* 01:76e2 */     gb_tick(ctx, 12);
    ctx->pc = 0x76e4; return;
loc_76e4:
    /* INC L */
    /* 01:76e4 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD BC,$f828 */
    /* 01:76e5 */     ctx->bc = 0xf828;
    ctx->pc = 0x76e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76e8:
    /* LD L,$01 */
    /* 01:76e8 */     ctx->l = 0x01;
    ctx->pc = 0x76ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ea:
    /* JR Z,-8 */
    /* 01:76ea */     if (ctx->f_z) {
        ctx->pc = 0x76e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ec:
    /* LD L,$01 */
    /* 01:76ec */     ctx->l = 0x01;
    ctx->pc = 0x76ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ee:
    /* LD HL,$c280 */
    /* 01:76ee */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:76f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:76f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 01:76f3 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 01:76f4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:76f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:76f8 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x76fa;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_76fa:
    /* LD E,A */
    /* 01:76fa */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:76fb */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x76fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76fd:
    /* ADD A,E */
    /* 01:76fd */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:76fe */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:76ff */     ctx->d = ctx->b;
    /* LD HL,$768e */
    /* 01:7700 */     ctx->hl = 0x768e;
    ctx->pc = 0x7703;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7703:
    /* ADD HL,DE */
    /* 01:7703 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 01:7704 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 01:7706 */     gb_push16(ctx, 0x7709);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7709:
    /* LD A,($c3c0) */
    /* 01:7709 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$18 */
    /* 01:770c */     gb_add8(ctx, 0x18);
    /* LD ($c3c0),A */
    /* 01:770e */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:7711 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:76b4 */
void func_01_76b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76b4: goto loc_76b4;
        case 0x76b8: goto loc_76b8;
        case 0x76bc: goto loc_76bc;
        case 0x76c8: goto loc_76c8;
        case 0x76cc: goto loc_76cc;
        case 0x76cd: goto loc_76cd;
        case 0x76d4: goto loc_76d4;
        case 0x76e0: goto loc_76e0;
        case 0x76e2: goto loc_76e2;
        case 0x76e4: goto loc_76e4;
        case 0x76e8: goto loc_76e8;
        case 0x76ea: goto loc_76ea;
        case 0x76ec: goto loc_76ec;
        case 0x76ee: goto loc_76ee;
        case 0x76fa: goto loc_76fa;
        case 0x76fd: goto loc_76fd;
        case 0x7703: goto loc_7703;
        case 0x7709: goto loc_7709;
        default: break;
    }

loc_76b4:
    /* INC L */
    /* 01:76b4 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD HL,$1028 */
    /* 01:76b5 */     ctx->hl = 0x1028;
    ctx->pc = 0x76b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76b8:
    /* LD L,$21 */
    /* 01:76b8 */     ctx->l = 0x21;
    /* JR Z,16 */
    /* 01:76ba */     if (ctx->f_z) {
        ctx->pc = 0x76cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76bc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76bc:
    /* LD L,$21 */
    /* 01:76bc */     ctx->l = 0x21;
    /* NOP */
    /* 01:76be */     /* NOP */
    /* LD ($2134),SP */
    /* 01:76bf */     gb_write16(ctx, 0x2134, ctx->sp);
    /* NOP */
    /* 01:76c2 */     /* NOP */
    /* NOP */
    /* 01:76c3 */     /* NOP */
    /* LD (HL),$21 */
    /* 01:76c4 */     gb_write8(ctx, ctx->hl, 0x21);
    /* STOP */
    /* 01:76c6 */     gb_stop(ctx);
loc_76c8:
    /* INC L */
    /* 01:76c8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD HL,$1020 */
    /* 01:76c9 */     ctx->hl = 0x1020;
    ctx->pc = 0x76cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76cc:
    /* INC L */
    /* 01:76cc */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x76cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_76cd:
    /* LD HL,$0828 */
    /* 01:76cd */     ctx->hl = 0x0828;
    /* LD L,$01 */
    /* 01:76d0 */     ctx->l = 0x01;
    /* JR NC,24 */
    /* 01:76d2 */     if (!ctx->f_c) {
        ctx->pc = 0x76ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76d4:
    /* LD L,$21 */
    /* 01:76d4 */     ctx->l = 0x21;
    /* LD ($3608),SP */
    /* 01:76d6 */     gb_write16(ctx, 0x3608, ctx->sp);
    /* LD BC,$0008 */
    /* 01:76d9 */     ctx->bc = 0x0008;
    /* INC (HL) */
    /* 01:76dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0818 */
    /* 01:76dd */     ctx->bc = 0x0818;
    ctx->pc = 0x76e0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_76e0:
    /* JR NC,33 */
    /* 01:76e0 */     if (!ctx->f_c) {
        ctx->pc = 0x7703;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76e2:
    /* JR 0 */
    /* 01:76e2 */     gb_tick(ctx, 12);
    ctx->pc = 0x76e4; return;
loc_76e4:
    /* INC L */
    /* 01:76e4 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD BC,$f828 */
    /* 01:76e5 */     ctx->bc = 0xf828;
    ctx->pc = 0x76e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76e8:
    /* LD L,$01 */
    /* 01:76e8 */     ctx->l = 0x01;
    ctx->pc = 0x76ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ea:
    /* JR Z,-8 */
    /* 01:76ea */     if (ctx->f_z) {
        ctx->pc = 0x76e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ec:
    /* LD L,$01 */
    /* 01:76ec */     ctx->l = 0x01;
    ctx->pc = 0x76ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ee:
    /* LD HL,$c280 */
    /* 01:76ee */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:76f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:76f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 01:76f3 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 01:76f4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:76f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:76f8 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x76fa;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_76fa:
    /* LD E,A */
    /* 01:76fa */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:76fb */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x76fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76fd:
    /* ADD A,E */
    /* 01:76fd */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:76fe */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:76ff */     ctx->d = ctx->b;
    /* LD HL,$768e */
    /* 01:7700 */     ctx->hl = 0x768e;
    ctx->pc = 0x7703;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7703:
    /* ADD HL,DE */
    /* 01:7703 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 01:7704 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 01:7706 */     gb_push16(ctx, 0x7709);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7709:
    /* LD A,($c3c0) */
    /* 01:7709 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$18 */
    /* 01:770c */     gb_add8(ctx, 0x18);
    /* LD ($c3c0),A */
    /* 01:770e */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:7711 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:76e6 */
void func_01_76e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76e0: goto loc_76e0;
        case 0x76e2: goto loc_76e2;
        case 0x76e4: goto loc_76e4;
        case 0x76e6: goto loc_76e6;
        case 0x76e8: goto loc_76e8;
        case 0x76ea: goto loc_76ea;
        case 0x76ec: goto loc_76ec;
        case 0x76ee: goto loc_76ee;
        case 0x76fa: goto loc_76fa;
        case 0x76fd: goto loc_76fd;
        case 0x7703: goto loc_7703;
        case 0x7709: goto loc_7709;
        default: break;
    }

loc_76e0:
    /* JR NC,33 */
    /* 01:76e0 */     if (!ctx->f_c) {
        ctx->pc = 0x7703;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76e2:
    /* JR 0 */
    /* 01:76e2 */     gb_tick(ctx, 12);
    ctx->pc = 0x76e4; return;
loc_76e4:
    /* INC L */
    /* 01:76e4 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD BC,$f828 */
    /* 01:76e5 */     ctx->bc = 0xf828;
    ctx->pc = 0x76e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_76e8; /* fallthrough */
loc_76e6:
    /* JR Z,-8 */
    /* 01:76e6 */     if (ctx->f_z) {
        ctx->pc = 0x76e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76e8:
    /* LD L,$01 */
    /* 01:76e8 */     ctx->l = 0x01;
    ctx->pc = 0x76ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ea:
    /* JR Z,-8 */
    /* 01:76ea */     if (ctx->f_z) {
        ctx->pc = 0x76e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ec:
    /* LD L,$01 */
    /* 01:76ec */     ctx->l = 0x01;
    ctx->pc = 0x76ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ee:
    /* LD HL,$c280 */
    /* 01:76ee */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:76f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:76f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 01:76f3 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 01:76f4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:76f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:76f8 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x76fa;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_76fa:
    /* LD E,A */
    /* 01:76fa */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:76fb */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x76fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76fd:
    /* ADD A,E */
    /* 01:76fd */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:76fe */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:76ff */     ctx->d = ctx->b;
    /* LD HL,$768e */
    /* 01:7700 */     ctx->hl = 0x768e;
    ctx->pc = 0x7703;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7703:
    /* ADD HL,DE */
    /* 01:7703 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 01:7704 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 01:7706 */     gb_push16(ctx, 0x7709);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7709:
    /* LD A,($c3c0) */
    /* 01:7709 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$18 */
    /* 01:770c */     gb_add8(ctx, 0x18);
    /* LD ($c3c0),A */
    /* 01:770e */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:7711 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:7701 */
void func_01_7701(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7701: goto loc_7701;
        case 0x7703: goto loc_7703;
        case 0x7709: goto loc_7709;
        default: break;
    }

loc_7701:
    /* ADC A,(HL) */
    /* 01:7701 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* HALT */
    /* 01:7702 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7703;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7703;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
loc_7703:
    /* ADD HL,DE */
    /* 01:7703 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 01:7704 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 01:7706 */     gb_push16(ctx, 0x7709);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7709:
    /* LD A,($c3c0) */
    /* 01:7709 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$18 */
    /* 01:770c */     gb_add8(ctx, 0x18);
    /* LD ($c3c0),A */
    /* 01:770e */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:7711 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:7708 */
void func_01_7708(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7708: goto loc_7708;
        case 0x7709: goto loc_7709;
        default: break;
    }

loc_7708:
    /* INC A */
    /* 01:7708 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7709;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7709:
    /* LD A,($c3c0) */
    /* 01:7709 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$18 */
    /* 01:770c */     gb_add8(ctx, 0x18);
    /* LD ($c3c0),A */
    /* 01:770e */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:7711 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:7713 */
void func_01_7713(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7713: goto loc_7713;
        case 0x771a: goto loc_771a;
        case 0x7722: goto loc_7722;
        case 0x7725: goto loc_7725;
        case 0x7726: goto loc_7726;
        case 0x772f: goto loc_772f;
        case 0x773a: goto loc_773a;
        case 0x7743: goto loc_7743;
        case 0x7747: goto loc_7747;
        case 0x7751: goto loc_7751;
        case 0x7757: goto loc_7757;
        case 0x775a: goto loc_775a;
        case 0x775f: goto loc_775f;
        case 0x7766: goto loc_7766;
        case 0x776d: goto loc_776d;
        default: break;
    }

loc_7713:
    /* INC BC */
    /* 01:7713 */     ctx->bc++;
    /* LD (BC),A */
    /* 01:7714 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 01:7715 */     ctx->bc++;
    /* INC B */
    /* 01:7716 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 01:7717 */     ctx->bc++;
    /* LD B,$03 */
    /* 01:7718 */     ctx->b = 0x03;
    ctx->pc = 0x771a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_771a:
    /* LD ($0a03),SP */
    /* 01:771a */     gb_write16(ctx, 0x0a03, ctx->sp);
    /* INC BC */
    /* 01:771d */     ctx->bc++;
    /* INC C */
    /* 01:771e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 01:771f */     ctx->bc++;
    /* LD C,$03 */
    /* 01:7720 */     ctx->c = 0x03;
    ctx->pc = 0x7722;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7722:
    /* CALL $728a */
    /* 01:7722 */     gb_push16(ctx, 0x7725);
    ctx->pc = 0x728a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7725:
    /* XOR A */
    /* 01:7725 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7726;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7726:
    /* LD ($c340),A */
    /* 01:7726 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7712 */
    /* 01:7729 */     ctx->de = 0x7712;
    /* CALL $3bb7 */
    /* 01:772c */     gb_push16(ctx, 0x772f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_772f:
    /* LD A,($c3c0) */
    /* 01:772f */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7732 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7734 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 01:7737 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7739 */     gb_push16(ctx, 0x773a);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_773a:
    /* LD B,H */
    /* 01:773a */     ctx->b = ctx->h;
    /* LD (HL),A */
    /* 01:773b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,(HL) */
    /* 01:773c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),A */
    /* 01:773d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 01:773e */     gb_sbc8(ctx, ctx->c);
    /* LD (HL),A */
    /* 01:773f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL NC,$4477 */
    /* 01:7740 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7743);
        ctx->pc = 0x4477;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7743;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7743:
    /* LD A,B */
    /* 01:7743 */     ctx->a = ctx->b;
    /* CALL $7e5f */
    /* 01:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0x7e5f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* LDH A,($FF00+$e7) */
    /* 01:7747 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 01:7749 */     gb_rra(ctx);
    /* RRA */
    /* 01:774a */     gb_rra(ctx);
    /* RRA */
    /* 01:774b */     gb_rra(ctx);
    /* AND $01 */
    /* 01:774c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:774e */     gb_push16(ctx, 0x7751);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7751:
    /* LDH A,($FF00+$ee) */
    /* 01:7751 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $48 */
    /* 01:7753 */     gb_cp8(ctx, 0x48);
    /* JR NC,8 */
    /* 01:7755 */     if (!ctx->f_c) {
        ctx->pc = 0x775f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7757;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7757:
    /* CALL $0c01 */
    /* 01:7757 */     gb_push16(ctx, 0x775a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_775a:
    /* LD (HL),$40 */
    /* 01:775a */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 01:775c */     gb_push16(ctx, 0x775f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_775f:
    /* LD HL,$c3d0 */
    /* 01:775f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 01:7762 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:7763 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,7 */
    /* 01:7764 */     if (!ctx->f_z) {
        ctx->pc = 0x776d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7766;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7766:
    /* LD (HL),$04 */
    /* 01:7766 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c200 */
    /* 01:7768 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:776b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:776c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x776d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_776d:
    /* RET */
    /* 01:776d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7721 */
void func_01_7721(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7721: goto loc_7721;
        case 0x7722: goto loc_7722;
        case 0x7725: goto loc_7725;
        case 0x7726: goto loc_7726;
        case 0x772f: goto loc_772f;
        case 0x773a: goto loc_773a;
        case 0x7743: goto loc_7743;
        case 0x7747: goto loc_7747;
        case 0x7751: goto loc_7751;
        case 0x7757: goto loc_7757;
        case 0x775a: goto loc_775a;
        case 0x775f: goto loc_775f;
        case 0x7766: goto loc_7766;
        case 0x776d: goto loc_776d;
        default: break;
    }

loc_7721:
    /* INC BC */
    /* 01:7721 */     ctx->bc++;
    ctx->pc = 0x7722;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7722:
    /* CALL $728a */
    /* 01:7722 */     gb_push16(ctx, 0x7725);
    ctx->pc = 0x728a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7725:
    /* XOR A */
    /* 01:7725 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7726;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7726:
    /* LD ($c340),A */
    /* 01:7726 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7712 */
    /* 01:7729 */     ctx->de = 0x7712;
    /* CALL $3bb7 */
    /* 01:772c */     gb_push16(ctx, 0x772f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_772f:
    /* LD A,($c3c0) */
    /* 01:772f */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7732 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7734 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 01:7737 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7739 */     gb_push16(ctx, 0x773a);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_773a:
    /* LD B,H */
    /* 01:773a */     ctx->b = ctx->h;
    /* LD (HL),A */
    /* 01:773b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,(HL) */
    /* 01:773c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),A */
    /* 01:773d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 01:773e */     gb_sbc8(ctx, ctx->c);
    /* LD (HL),A */
    /* 01:773f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL NC,$4477 */
    /* 01:7740 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7743);
        ctx->pc = 0x4477;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7743;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7743:
    /* LD A,B */
    /* 01:7743 */     ctx->a = ctx->b;
    /* CALL $7e5f */
    /* 01:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0x7e5f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* LDH A,($FF00+$e7) */
    /* 01:7747 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 01:7749 */     gb_rra(ctx);
    /* RRA */
    /* 01:774a */     gb_rra(ctx);
    /* RRA */
    /* 01:774b */     gb_rra(ctx);
    /* AND $01 */
    /* 01:774c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:774e */     gb_push16(ctx, 0x7751);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7751:
    /* LDH A,($FF00+$ee) */
    /* 01:7751 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $48 */
    /* 01:7753 */     gb_cp8(ctx, 0x48);
    /* JR NC,8 */
    /* 01:7755 */     if (!ctx->f_c) {
        ctx->pc = 0x775f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7757;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7757:
    /* CALL $0c01 */
    /* 01:7757 */     gb_push16(ctx, 0x775a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_775a:
    /* LD (HL),$40 */
    /* 01:775a */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 01:775c */     gb_push16(ctx, 0x775f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_775f:
    /* LD HL,$c3d0 */
    /* 01:775f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 01:7762 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:7763 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,7 */
    /* 01:7764 */     if (!ctx->f_z) {
        ctx->pc = 0x776d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7766;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7766:
    /* LD (HL),$04 */
    /* 01:7766 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c200 */
    /* 01:7768 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 01:776b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 01:776c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x776d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_776d:
    /* RET */
    /* 01:776d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:776e */
void func_01_776e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x776e: goto loc_776e;
        case 0x7771: goto loc_7771;
        case 0x7776: goto loc_7776;
        case 0x7779: goto loc_7779;
        case 0x777b: goto loc_777b;
        case 0x777e: goto loc_777e;
        case 0x7780: goto loc_7780;
        case 0x778e: goto loc_778e;
        case 0x7797: goto loc_7797;
        default: break;
    }

loc_776e:
    /* CALL $7e09 */
    /* 01:776e */     gb_push16(ctx, 0x7771);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7771:
    /* LD A,$01 */
    /* 01:7771 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 01:7773 */     gb_push16(ctx, 0x7776);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7776:
    /* CALL $0c01 */
    /* 01:7776 */     gb_push16(ctx, 0x7779);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7779:
    /* JR NZ,28 */
    /* 01:7779 */     if (!ctx->f_z) {
        ctx->pc = 0x7797;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x777b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_777b:
    /* CALL $3b09 */
    /* 01:777b */     gb_push16(ctx, 0x777e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_777e:
    /* LD A,$07 */
    /* 01:777e */     ctx->a = 0x07;
    ctx->pc = 0x7780;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7780:
    /* LD ($c281),A */
    /* 01:7780 */     gb_write8(ctx, 0xc281, ctx->a);
    /* LD A,$fe */
    /* 01:7783 */     ctx->a = 0xfe;
    /* LD ($c201),A */
    /* 01:7785 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,$6e */
    /* 01:7788 */     ctx->a = 0x6e;
    /* LD ($c211),A */
    /* 01:778a */     gb_write8(ctx, 0xc211, ctx->a);
    /* XOR A */
    /* 01:778d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x778e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_778e:
    /* LD ($c291),A */
    /* 01:778e */     gb_write8(ctx, 0xc291, ctx->a);
    /* LD ($c2e1),A */
    /* 01:7791 */     gb_write8(ctx, 0xc2e1, ctx->a);
    /* LDH ($FF00+$e7),A */
    /* 01:7794 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* RET */
    /* 01:7796 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_7797:
    /* DEC (HL) */
    /* 01:7797 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:7798 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:7786 */
void func_01_7786(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7786: goto loc_7786;
        case 0x778e: goto loc_778e;
        default: break;
    }

loc_7786:
    /* LD BC,$3ec2 */
    /* 01:7786 */     ctx->bc = 0x3ec2;
    /* LD L,(HL) */
    /* 01:7789 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD ($c211),A */
    /* 01:778a */     gb_write8(ctx, 0xc211, ctx->a);
    /* XOR A */
    /* 01:778d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x778e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_778e:
    /* LD ($c291),A */
    /* 01:778e */     gb_write8(ctx, 0xc291, ctx->a);
    /* LD ($c2e1),A */
    /* 01:7791 */     gb_write8(ctx, 0xc2e1, ctx->a);
    /* LDH ($FF00+$e7),A */
    /* 01:7794 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* RET */
    /* 01:7796 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 01:7799 */
void func_01_7799(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7799: goto loc_7799;
        case 0x779c: goto loc_779c;
        case 0x77a9: goto loc_77a9;
        case 0x77b2: goto loc_77b2;
        case 0x77b5: goto loc_77b5;
        case 0x77ba: goto loc_77ba;
        case 0x77be: goto loc_77be;
        case 0x77c1: goto loc_77c1;
        case 0x77c2: goto loc_77c2;
        case 0x77c6: goto loc_77c6;
        case 0x77c9: goto loc_77c9;
        case 0x77ca: goto loc_77ca;
        case 0x77cd: goto loc_77cd;
        case 0x77d3: goto loc_77d3;
        default: break;
    }

loc_7799:
    /* CALL $7e5f */
    /* 01:7799 */     gb_push16(ctx, 0x779c);
    ctx->pc = 0x7e5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_779c:
    /* LD A,($c201) */
    /* 01:779c */     ctx->a = gb_read8(ctx, 0xc201);
    /* DEC A */
    /* 01:779f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c201),A */
    /* 01:77a0 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 01:77a3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 01:77a5 */     gb_and8(ctx, 0x01);
    /* JR NZ,33 */
    /* 01:77a7 */     if (!ctx->f_z) {
        ctx->pc = 0x77ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77a9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_77a9:
    /* LD HL,$ff96 */
    /* 01:77a9 */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:77ac */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:77ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $30 */
    /* 01:77ae */     gb_cp8(ctx, 0x30);
    /* JR NZ,8 */
    /* 01:77b0 */     if (!ctx->f_z) {
        ctx->pc = 0x77ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77b2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_77b2:
    /* CALL $0c01 */
    /* 01:77b2 */     gb_push16(ctx, 0x77b5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77b5:
    /* LD (HL),$40 */
    /* 01:77b5 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 01:77b7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_77ba:
    /* CP $20 */
    /* 01:77ba */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:77bc */     if (!ctx->f_z) {
        ctx->pc = 0x77c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77be:
    /* CALL $7ad9 */
    /* 01:77be */     gb_push16(ctx, 0x77c1);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77c1:
    /* XOR A */
    /* 01:77c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x77c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_77c2:
    /* CP $22 */
    /* 01:77c2 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:77c4 */     if (!ctx->f_z) {
        ctx->pc = 0x77ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77c6:
    /* CALL $7ad4 */
    /* 01:77c6 */     gb_push16(ctx, 0x77c9);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77c9:
    /* XOR A */
    /* 01:77c9 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x77ca;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_77ca:
    /* LDH A,($FF00+$e7) */
    /* 01:77ca */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 01:77cc */     gb_rra(ctx);
    ctx->pc = 0x77cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77cd:
    /* RRA */
    /* 01:77cd */     gb_rra(ctx);
    /* AND $01 */
    /* 01:77ce */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:77d0 */     gb_push16(ctx, 0x77d3);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_77d3:
    /* RET */
    /* 01:77d3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:77d4 */
void func_01_77d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77d4: goto loc_77d4;
        case 0x77d7: goto loc_77d7;
        case 0x77d9: goto loc_77d9;
        case 0x77dc: goto loc_77dc;
        case 0x77e2: goto loc_77e2;
        case 0x77e5: goto loc_77e5;
        case 0x77eb: goto loc_77eb;
        case 0x77ef: goto loc_77ef;
        case 0x77f8: goto loc_77f8;
        case 0x77fc: goto loc_77fc;
        case 0x77ff: goto loc_77ff;
        case 0x7803: goto loc_7803;
        case 0x7806: goto loc_7806;
        case 0x7808: goto loc_7808;
        case 0x780e: goto loc_780e;
        case 0x7813: goto loc_7813;
        case 0x781a: goto loc_781a;
        case 0x781f: goto loc_781f;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        case 0x783b: goto loc_783b;
        case 0x783f: goto loc_783f;
        default: break;
    }

loc_77d4:
    /* CALL $0c01 */
    /* 01:77d4 */     gb_push16(ctx, 0x77d7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77d7:
    /* JR NZ,98 */
    /* 01:77d7 */     if (!ctx->f_z) {
        ctx->pc = 0x783b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77d9:
    /* CALL $7e92 */
    /* 01:77d9 */     gb_push16(ctx, 0x77dc);
    ctx->pc = 0x7e92;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77dc:
    /* LDH A,($FF00+$e7) */
    /* 01:77dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 01:77de */     gb_and8(ctx, 0x01);
    /* JR NZ,77 */
    /* 01:77e0 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_77e2:
    /* LD A,($c201) */
    /* 01:77e2 */     ctx->a = gb_read8(ctx, 0xc201);
    ctx->pc = 0x77e5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77e5:
    /* DEC A */
    /* 01:77e5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c201),A */
    /* 01:77e6 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 01:77e9 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x77eb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_77eb:
    /* AND $03 */
    /* 01:77eb */     gb_and8(ctx, 0x03);
    /* JR NZ,64 */
    /* 01:77ed */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77ef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77ef:
    /* LD HL,$ff96 */
    /* 01:77ef */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:77f2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:77f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 01:77f4 */     gb_cp8(ctx, 0x40);
    /* JR Z,11 */
    /* 01:77f6 */     if (ctx->f_z) {
        ctx->pc = 0x7803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77f8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_77f8:
    /* CP $3a */
    /* 01:77f8 */     gb_cp8(ctx, 0x3a);
    /* JR NZ,12 */
    /* 01:77fa */     if (!ctx->f_z) {
        ctx->pc = 0x7808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77fc:
    /* CALL $0c01 */
    /* 01:77fc */     gb_push16(ctx, 0x77ff);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77ff:
    /* LD (HL),$30 */
    /* 01:77ff */     gb_write8(ctx, ctx->hl, 0x30);
    /* JR 5 */
    /* 01:7801 */     gb_tick(ctx, 12);
    ctx->pc = 0x7808; return;
loc_7803:
    /* CALL $0c01 */
    /* 01:7803 */     gb_push16(ctx, 0x7806);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7806:
    /* LD (HL),$50 */
    /* 01:7806 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x7808;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7808:
    /* LDH A,($FF00+$96) */
    /* 01:7808 */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $56 */
    /* 01:780a */     gb_cp8(ctx, 0x56);
    /* JR NZ,17 */
    /* 01:780c */     if (!ctx->f_z) {
        ctx->pc = 0x781f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x780e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_780e:
    /* LD A,$a0 */
    /* 01:780e */     ctx->a = 0xa0;
    /* LD (HL),A */
    /* 01:7810 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$43),A */
    /* 01:7811 */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x7813;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7813:
    /* LD A,$01 */
    /* 01:7813 */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:7815 */     gb_write8(ctx, 0xffff, ctx->a);
    /* CALL $0c01 */
    /* 01:7817 */     gb_push16(ctx, 0x781a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_781a:
    /* LD (HL),$e0 */
    /* 01:781a */     gb_write8(ctx, ctx->hl, 0xe0);
    /* JP $3b09 */
    /* 01:781c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_781f:
    /* CP $20 */
    /* 01:781f */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:7821 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7823;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_783b:
    /* DEC (HL) */
    /* 01:783b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $7e09 */
    /* 01:783c */     gb_push16(ctx, 0x783f);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_783f:
    /* LD A,$01 */
    /* 01:783f */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 01:7841 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 01:77ea */
void func_01_77ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77ea: goto loc_77ea;
        case 0x77eb: goto loc_77eb;
        case 0x77ef: goto loc_77ef;
        case 0x77f8: goto loc_77f8;
        case 0x77fc: goto loc_77fc;
        case 0x77ff: goto loc_77ff;
        case 0x7803: goto loc_7803;
        case 0x7806: goto loc_7806;
        case 0x7808: goto loc_7808;
        case 0x780e: goto loc_780e;
        case 0x7813: goto loc_7813;
        case 0x781a: goto loc_781a;
        case 0x781f: goto loc_781f;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_77ea:
    /* RST $20 */
    /* 01:77ea */     gb_push16(ctx, 0x77eb);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77eb:
    /* AND $03 */
    /* 01:77eb */     gb_and8(ctx, 0x03);
    /* JR NZ,64 */
    /* 01:77ed */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77ef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77ef:
    /* LD HL,$ff96 */
    /* 01:77ef */     ctx->hl = 0xff96;
    /* INC (HL) */
    /* 01:77f2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:77f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 01:77f4 */     gb_cp8(ctx, 0x40);
    /* JR Z,11 */
    /* 01:77f6 */     if (ctx->f_z) {
        ctx->pc = 0x7803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77f8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_77f8:
    /* CP $3a */
    /* 01:77f8 */     gb_cp8(ctx, 0x3a);
    /* JR NZ,12 */
    /* 01:77fa */     if (!ctx->f_z) {
        ctx->pc = 0x7808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77fc:
    /* CALL $0c01 */
    /* 01:77fc */     gb_push16(ctx, 0x77ff);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77ff:
    /* LD (HL),$30 */
    /* 01:77ff */     gb_write8(ctx, ctx->hl, 0x30);
    /* JR 5 */
    /* 01:7801 */     gb_tick(ctx, 12);
    ctx->pc = 0x7808; return;
loc_7803:
    /* CALL $0c01 */
    /* 01:7803 */     gb_push16(ctx, 0x7806);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7806:
    /* LD (HL),$50 */
    /* 01:7806 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x7808;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7808:
    /* LDH A,($FF00+$96) */
    /* 01:7808 */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $56 */
    /* 01:780a */     gb_cp8(ctx, 0x56);
    /* JR NZ,17 */
    /* 01:780c */     if (!ctx->f_z) {
        ctx->pc = 0x781f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x780e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_780e:
    /* LD A,$a0 */
    /* 01:780e */     ctx->a = 0xa0;
    /* LD (HL),A */
    /* 01:7810 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$43),A */
    /* 01:7811 */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x7813;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7813:
    /* LD A,$01 */
    /* 01:7813 */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:7815 */     gb_write8(ctx, 0xffff, ctx->a);
    /* CALL $0c01 */
    /* 01:7817 */     gb_push16(ctx, 0x781a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_781a:
    /* LD (HL),$e0 */
    /* 01:781a */     gb_write8(ctx, ctx->hl, 0xe0);
    /* JP $3b09 */
    /* 01:781c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_781f:
    /* CP $20 */
    /* 01:781f */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:7821 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7823;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7800 */
void func_01_7800(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7800: goto loc_7800;
        case 0x7802: goto loc_7802;
        case 0x7803: goto loc_7803;
        case 0x7806: goto loc_7806;
        case 0x7808: goto loc_7808;
        case 0x780e: goto loc_780e;
        case 0x7813: goto loc_7813;
        case 0x781a: goto loc_781a;
        case 0x781f: goto loc_781f;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_7800:
    /* JR NC,24 */
    /* 01:7800 */     if (!ctx->f_c) {
        ctx->pc = 0x781a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7802;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7802:
    /* DEC B */
    /* 01:7802 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7803;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7803:
    /* CALL $0c01 */
    /* 01:7803 */     gb_push16(ctx, 0x7806);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7806:
    /* LD (HL),$50 */
    /* 01:7806 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x7808;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7808:
    /* LDH A,($FF00+$96) */
    /* 01:7808 */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $56 */
    /* 01:780a */     gb_cp8(ctx, 0x56);
    /* JR NZ,17 */
    /* 01:780c */     if (!ctx->f_z) {
        ctx->pc = 0x781f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x780e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_780e:
    /* LD A,$a0 */
    /* 01:780e */     ctx->a = 0xa0;
    /* LD (HL),A */
    /* 01:7810 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$43),A */
    /* 01:7811 */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x7813;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7813:
    /* LD A,$01 */
    /* 01:7813 */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:7815 */     gb_write8(ctx, 0xffff, ctx->a);
    /* CALL $0c01 */
    /* 01:7817 */     gb_push16(ctx, 0x781a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_781a:
    /* LD (HL),$e0 */
    /* 01:781a */     gb_write8(ctx, ctx->hl, 0xe0);
    /* JP $3b09 */
    /* 01:781c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_781f:
    /* CP $20 */
    /* 01:781f */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:7821 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7823;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7804 */
void func_01_7804(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7804: goto loc_7804;
        case 0x7808: goto loc_7808;
        case 0x780e: goto loc_780e;
        case 0x7813: goto loc_7813;
        case 0x781a: goto loc_781a;
        case 0x781f: goto loc_781f;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_7804:
    /* LD BC,$360c */
    /* 01:7804 */     ctx->bc = 0x360c;
    /* LD D,B */
    /* 01:7807 */     ctx->d = ctx->b;
    ctx->pc = 0x7808;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7808:
    /* LDH A,($FF00+$96) */
    /* 01:7808 */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $56 */
    /* 01:780a */     gb_cp8(ctx, 0x56);
    /* JR NZ,17 */
    /* 01:780c */     if (!ctx->f_z) {
        ctx->pc = 0x781f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x780e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_780e:
    /* LD A,$a0 */
    /* 01:780e */     ctx->a = 0xa0;
    /* LD (HL),A */
    /* 01:7810 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$43),A */
    /* 01:7811 */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x7813;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7813:
    /* LD A,$01 */
    /* 01:7813 */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:7815 */     gb_write8(ctx, 0xffff, ctx->a);
    /* CALL $0c01 */
    /* 01:7817 */     gb_push16(ctx, 0x781a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_781a:
    /* LD (HL),$e0 */
    /* 01:781a */     gb_write8(ctx, ctx->hl, 0xe0);
    /* JP $3b09 */
    /* 01:781c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_781f:
    /* CP $20 */
    /* 01:781f */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:7821 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7823;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7805 */
void func_01_7805(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7805: goto loc_7805;
        case 0x7806: goto loc_7806;
        case 0x7808: goto loc_7808;
        case 0x780e: goto loc_780e;
        case 0x7813: goto loc_7813;
        case 0x781a: goto loc_781a;
        case 0x781f: goto loc_781f;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_7805:
    /* INC C */
    /* 01:7805 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x7806;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7806:
    /* LD (HL),$50 */
    /* 01:7806 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x7808;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7808:
    /* LDH A,($FF00+$96) */
    /* 01:7808 */     ctx->a = gb_read8(ctx, 0xff96);
    /* CP $56 */
    /* 01:780a */     gb_cp8(ctx, 0x56);
    /* JR NZ,17 */
    /* 01:780c */     if (!ctx->f_z) {
        ctx->pc = 0x781f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x780e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_780e:
    /* LD A,$a0 */
    /* 01:780e */     ctx->a = 0xa0;
    /* LD (HL),A */
    /* 01:7810 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$43),A */
    /* 01:7811 */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x7813;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7813:
    /* LD A,$01 */
    /* 01:7813 */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:7815 */     gb_write8(ctx, 0xffff, ctx->a);
    /* CALL $0c01 */
    /* 01:7817 */     gb_push16(ctx, 0x781a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_781a:
    /* LD (HL),$e0 */
    /* 01:781a */     gb_write8(ctx, ctx->hl, 0xe0);
    /* JP $3b09 */
    /* 01:781c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_781f:
    /* CP $20 */
    /* 01:781f */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:7821 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7823;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7809 */
void func_01_7809(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7809: goto loc_7809;
        case 0x780e: goto loc_780e;
        case 0x7813: goto loc_7813;
        case 0x781a: goto loc_781a;
        case 0x781f: goto loc_781f;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_7809:
    /* SUB (HL) */
    /* 01:7809 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $56 */
    /* 01:780a */     gb_cp8(ctx, 0x56);
    /* JR NZ,17 */
    /* 01:780c */     if (!ctx->f_z) {
        ctx->pc = 0x781f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x780e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_780e:
    /* LD A,$a0 */
    /* 01:780e */     ctx->a = 0xa0;
    /* LD (HL),A */
    /* 01:7810 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$43),A */
    /* 01:7811 */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x7813;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7813:
    /* LD A,$01 */
    /* 01:7813 */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:7815 */     gb_write8(ctx, 0xffff, ctx->a);
    /* CALL $0c01 */
    /* 01:7817 */     gb_push16(ctx, 0x781a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_781a:
    /* LD (HL),$e0 */
    /* 01:781a */     gb_write8(ctx, ctx->hl, 0xe0);
    /* JP $3b09 */
    /* 01:781c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_781f:
    /* CP $20 */
    /* 01:781f */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:7821 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7823;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:780b */
void func_01_780b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x780b: goto loc_780b;
        case 0x780e: goto loc_780e;
        case 0x7813: goto loc_7813;
        case 0x781a: goto loc_781a;
        case 0x781f: goto loc_781f;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_780b:
    /* LD D,(HL) */
    /* 01:780b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,17 */
    /* 01:780c */     if (!ctx->f_z) {
        ctx->pc = 0x781f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x780e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_780e:
    /* LD A,$a0 */
    /* 01:780e */     ctx->a = 0xa0;
    /* LD (HL),A */
    /* 01:7810 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$43),A */
    /* 01:7811 */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x7813;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7813:
    /* LD A,$01 */
    /* 01:7813 */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 01:7815 */     gb_write8(ctx, 0xffff, ctx->a);
    /* CALL $0c01 */
    /* 01:7817 */     gb_push16(ctx, 0x781a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_781a:
    /* LD (HL),$e0 */
    /* 01:781a */     gb_write8(ctx, ctx->hl, 0xe0);
    /* JP $3b09 */
    /* 01:781c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_781f:
    /* CP $20 */
    /* 01:781f */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 01:7821 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7823;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7820 */
void func_01_7820(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7820: goto loc_7820;
        case 0x7822: goto loc_7822;
        case 0x7823: goto loc_7823;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782b: goto loc_782b;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        case 0x7842: goto loc_7842;
        case 0x7844: goto loc_7844;
        case 0x7847: goto loc_7847;
        case 0x784d: goto loc_784d;
        case 0x7852: goto loc_7852;
        case 0x785a: goto loc_785a;
        case 0x785c: goto loc_785c;
        case 0x785d: goto loc_785d;
        case 0x7861: goto loc_7861;
        case 0x7865: goto loc_7865;
        case 0x7869: goto loc_7869;
        case 0x786d: goto loc_786d;
        case 0x7871: goto loc_7871;
        case 0x7875: goto loc_7875;
        case 0x7877: goto loc_7877;
        case 0x787a: goto loc_787a;
        case 0x787f: goto loc_787f;
        default: break;
    }

loc_7820:
    /* JR NZ,32 */
    /* 01:7820 */     if (!ctx->f_z) {
        ctx->pc = 0x7842;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7822;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7822:
    /* INC B */
    /* 01:7822 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x7823;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7823:
    /* CALL $7ad9 */
    /* 01:7823 */     gb_push16(ctx, 0x7826);
    ctx->pc = 0x7ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7826:
    /* XOR A */
    /* 01:7826 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* CP $22 */
    /* 01:7827 */     gb_cp8(ctx, 0x22);
    /* JR NZ,4 */
    /* 01:7829 */     if (!ctx->f_z) {
        ctx->pc = 0x782f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x782b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_782b:
    /* CALL $7ad4 */
    /* 01:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* XOR A */
    /* 01:782e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x782f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_782f:
    /* LDH A,($FF00+$e7) */
    /* 01:782f */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7842:
    /* INC BC */
    /* 01:7842 */     ctx->bc++;
    /* DEC SP */
    /* 01:7843 */     ctx->sp--;
    ctx->pc = 0x7844;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7844:
    /* CALL $7e09 */
    /* 01:7844 */     gb_push16(ctx, 0x7847);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7847:
    /* LDH A,($FF00+$e7) */
    /* 01:7847 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 01:7849 */     gb_and8(ctx, 0x01);
    /* JR NZ,50 */
    /* 01:784b */     if (!ctx->f_z) {
        ctx->pc = 0x787f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x784d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_784d:
    /* LD A,$02 */
    /* 01:784d */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 01:784f */     gb_push16(ctx, 0x7852);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7852:
    /* LD A,$00 */
    /* 01:7852 */     ctx->a = 0x00;
    /* LD ($c3b1),A */
    /* 01:7854 */     gb_write8(ctx, 0xc3b1, ctx->a);
    /* CALL $0c01 */
    /* 01:7857 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_785a:
    /* JR Z,1 */
    /* 01:785a */     if (ctx->f_z) {
        ctx->pc = 0x785d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x785c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_785c:
    /* DEC (HL) */
    /* 01:785c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x785d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_785d:
    /* CP $a0 */
    /* 01:785d */     gb_cp8(ctx, 0xa0);
    /* JR NC,30 */
    /* 01:785f */     if (!ctx->f_c) {
        ctx->pc = 0x787f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7861;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7861:
    /* CP $90 */
    /* 01:7861 */     gb_cp8(ctx, 0x90);
    /* JR NC,16 */
    /* 01:7863 */     if (!ctx->f_c) {
        ctx->pc = 0x7875;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7865;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7865:
    /* CP $50 */
    /* 01:7865 */     gb_cp8(ctx, 0x50);
    /* JR NC,22 */
    /* 01:7867 */     if (!ctx->f_c) {
        ctx->pc = 0x787f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7869;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7869:
    /* CP $4a */
    /* 01:7869 */     gb_cp8(ctx, 0x4a);
    /* JR NC,8 */
    /* 01:786b */     if (!ctx->f_c) {
        ctx->pc = 0x7875;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x786d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_786d:
    /* CP $3c */
    /* 01:786d */     gb_cp8(ctx, 0x3c);
    /* JR NC,14 */
    /* 01:786f */     if (!ctx->f_c) {
        ctx->pc = 0x787f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7871;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7871:
    /* CP $36 */
    /* 01:7871 */     gb_cp8(ctx, 0x36);
    /* JR C,10 */
    /* 01:7873 */     if (ctx->f_c) {
        ctx->pc = 0x787f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7875;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7875:
    /* LD A,$03 */
    /* 01:7875 */     ctx->a = 0x03;
    ctx->pc = 0x7877;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7877:
    /* CALL $3b03 */
    /* 01:7877 */     gb_push16(ctx, 0x787a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787a:
    /* LD A,$01 */
    /* 01:787a */     ctx->a = 0x01;
    /* LD ($c3b1),A */
    /* 01:787c */     gb_write8(ctx, 0xc3b1, ctx->a);
    ctx->pc = 0x787f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_787f:
    /* RET */
    /* 01:787f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7830 */
void func_01_7830(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7830: goto loc_7830;
        case 0x7831: goto loc_7831;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_7830:
    /* RST $20 */
    /* 01:7830 */     gb_push16(ctx, 0x7831);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7831:
    /* RRA */
    /* 01:7831 */     gb_rra(ctx);
    /* RRA */
    /* 01:7832 */     gb_rra(ctx);
    /* RRA */
    /* 01:7833 */     gb_rra(ctx);
    /* RRA */
    /* 01:7834 */     gb_rra(ctx);
    /* AND $01 */
    /* 01:7835 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 01:7837 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7838 */
void func_01_7838(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7838: goto loc_7838;
        case 0x783a: goto loc_783a;
        default: break;
    }

loc_7838:
    /* INC BC */
    /* 01:7838 */     ctx->bc++;
    /* DEC SP */
    /* 01:7839 */     ctx->sp--;
    ctx->pc = 0x783a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_783a:
    /* RET */
    /* 01:783a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:788e */
void func_01_788e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x788e: goto loc_788e;
        case 0x7899: goto loc_7899;
        case 0x789d: goto loc_789d;
        case 0x78a0: goto loc_78a0;
        case 0x78a7: goto loc_78a7;
        case 0x78aa: goto loc_78aa;
        case 0x78b0: goto loc_78b0;
        case 0x78c0: goto loc_78c0;
        case 0x78c2: goto loc_78c2;
        case 0x78d3: goto loc_78d3;
        case 0x78d5: goto loc_78d5;
        case 0x78d8: goto loc_78d8;
        case 0x78e6: goto loc_78e6;
        case 0x78eb: goto loc_78eb;
        case 0x78ee: goto loc_78ee;
        case 0x78f0: goto loc_78f0;
        case 0x78f2: goto loc_78f2;
        case 0x7940: goto loc_7940;
        case 0x7942: goto loc_7942;
        case 0x7944: goto loc_7944;
        case 0x798e: goto loc_798e;
        case 0x7992: goto loc_7992;
        case 0x7997: goto loc_7997;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_788e:
    /* LD A,$00 */
    /* 01:788e */     ctx->a = 0x00;
    /* INC A */
    /* 01:7890 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 01:7891 */     /* NOP */
    /* LD A,$00 */
    /* 01:7892 */     ctx->a = 0x00;
    /* LD A,(HL-) */
    /* 01:7894 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7894 */     ctx->hl--;
    /* NOP */
    /* 01:7895 */     /* NOP */
    /* LD A,(HL-) */
    /* 01:7896 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7896 */     ctx->hl--;
    /* JR NZ,58 */
    /* 01:7897 */     if (!ctx->f_z) {
        ctx->pc = 0x78d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7899;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7899:
    /* NOP */
    /* 01:7899 */     /* NOP */
    /* LD A,(HL-) */
    /* 01:789a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:789a */     ctx->hl--;
    /* JR NZ,56 */
    /* 01:789b */     if (!ctx->f_z) {
        ctx->pc = 0x78d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x789d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_789d:
    /* NOP */
    /* 01:789d */     /* NOP */
    /* JR C,32 */
    /* 01:789e */     if (ctx->f_c) {
        ctx->pc = 0x78c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78a0:
    /* XOR A */
    /* 01:78a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c1),A */
    /* 01:78a1 */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CALL $0c01 */
    /* 01:78a4 */     gb_push16(ctx, 0x78a7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_78a7:
    /* DEC (HL) */
    /* 01:78a7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,6 */
    /* 01:78a8 */     if (!ctx->f_z) {
        ctx->pc = 0x78b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78aa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_78aa:
    /* LD HL,$c280 */
    /* 01:78aa */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 01:78ad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:78ae */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 01:78af */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_78b0:
    /* LD A,(HL) */
    /* 01:78b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 01:78b1 */     gb_rra(ctx);
    /* RRA */
    /* 01:78b2 */     gb_rra(ctx);
    /* RRA */
    /* 01:78b3 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:78b4 */     gb_and8(ctx, 0x07);
    /* LDH ($FF00+$f1),A */
    /* 01:78b6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* XOR A */
    /* 01:78b8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c340),A */
    /* 01:78b9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7880 */
    /* 01:78bc */     ctx->de = 0x7880;
    /* CALL $3bb7 */
    /* 01:78bf */     gb_push16(ctx, 0x78c2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
    goto loc_78c2; /* fallthrough */
loc_78c0:
    /* OR A */
    /* 01:78c0 */     gb_or8(ctx, ctx->a);
    /* DEC SP */
    /* 01:78c1 */     ctx->sp--;
    ctx->pc = 0x78c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78c2:
    /* LD A,($c3c0) */
    /* 01:78c2 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:78c5 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:78c7 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:78ca */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_78d3:
    /* STOP */
    /* 01:78d3 */     gb_stop(ctx);
loc_78d5:
    /* LD A,(HL+) */
    /* 01:78d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:78d5 */     ctx->hl++;
    /* DEC B */
    /* 01:78d6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:78d7 */     /* NOP */
    ctx->pc = 0x78d8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78d8:
    /* STOP */
    /* 01:78d8 */     gb_stop(ctx);
    /* DEC B */
    /* 01:78da */     ctx->b = gb_dec8(ctx, ctx->b);
    /* STOP */
    /* 01:78db */     gb_stop(ctx);
    /* LD H,$05 */
    /* 01:78dd */     ctx->h = 0x05;
    /* NOP */
    /* 01:78df */     /* NOP */
    /* LD ($0524),SP */
    /* 01:78e0 */     gb_write16(ctx, 0x0524, ctx->sp);
    /* STOP */
    /* 01:78e3 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 01:78e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:78e5 */     ctx->hl++;
    ctx->pc = 0x78e6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_78e6:
    /* DEC B */
    /* 01:78e6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:78e7 */     /* NOP */
    /* NOP */
    /* 01:78e8 */     /* NOP */
    /* JR NZ,5 */
    /* 01:78e9 */     if (!ctx->f_z) {
        ctx->pc = 0x78f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_78eb:
    /* NOP */
    /* 01:78eb */     /* NOP */
    /* JR Z,82 */
    /* 01:78ec */     if (ctx->f_z) {
        ctx->pc = 0x7940;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78ee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78ee:
    /* LD D,$00 */
    /* 01:78ee */     ctx->d = 0x00;
    ctx->pc = 0x78f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78f0:
    /* JR NZ,80 */
    /* 01:78f0 */     if (!ctx->f_z) {
        ctx->pc = 0x7942;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78f2:
    /* LD D,$10 */
    /* 01:78f2 */     ctx->d = 0x10;
    /* JR 78 */
    /* 01:78f4 */     gb_tick(ctx, 12);
    ctx->pc = 0x7944; return;
loc_7940:
    /* JR 76 */
    /* 01:7940 */     gb_tick(ctx, 12);
    ctx->pc = 0x798e; return;
loc_7942:
    /* LD D,$10 */
    /* 01:7942 */     ctx->d = 0x10;
    ctx->pc = 0x7944;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_798e:
    /* LD E,(HL) */
    /* 01:798e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,E */
    /* 01:798f */     ctx->e = ctx->e;
    /* LD H,A */
    /* 01:7990 */     ctx->h = ctx->a;
    /* RST $18 */
    /* 01:7991 */     gb_push16(ctx, 0x7992);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7992:
    /* LD L,A */
    /* 01:7992 */     ctx->l = ctx->a;
    /* PUSH AF */
    /* 01:7993 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:7994 */     ctx->a = ctx->d;
    /* ADD SP,72 */
    /* 01:7995 */     gb_add_sp(ctx, 72);
    ctx->pc = 0x7997;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7997:
    /* ADC A,(HL) */
    /* 01:7997 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,C */
    /* 01:7998 */     ctx->e = ctx->c;
    /* LD D,H */
    /* 01:7999 */     ctx->d = ctx->h;
    /* LD H,(HL) */
    /* 01:799a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:799b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:799c */     ctx->a = ctx->d;
    /* LD D,D */
    /* 01:799d */     ctx->d = ctx->d;
    /* LD C,D */
    /* 01:799e */     ctx->c = ctx->d;
    /* ADD HL,DE */
    /* 01:799f */     gb_add16(ctx, ctx->de);
    /* LD E,E */
    /* 01:79a0 */     ctx->e = ctx->e;
    /* CP A */
    /* 01:79a1 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 01:79a2 */     ctx->h = ctx->a;
    /* PUSH AF */
    /* 01:79a3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79a4 */     ctx->a = ctx->d;
    /* ADD A,$38 */
    /* 01:79a5 */     gb_add8(ctx, 0x38);
    /* ADC A,A */
    /* 01:79a7 */     gb_adc8(ctx, ctx->a);
    /* LD C,C */
    /* 01:79a8 */     ctx->c = ctx->c;
    /* SUB A */
    /* 01:79a9 */     gb_sub8(ctx, ctx->a);
    /* LD E,D */
    /* 01:79aa */     ctx->e = ctx->d;
    /* PUSH AF */
    /* 01:79ab */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79ac */     ctx->a = ctx->d;
    /* ADC A,$39 */
    /* 01:79ad */     gb_adc8(ctx, 0x39);
    /* OR A */
    /* 01:79af */     gb_or8(ctx, ctx->a);
    /* LD C,D */
    /* 01:79b0 */     ctx->c = ctx->d;
    /* CP A */
    /* 01:79b1 */     gb_cp8(ctx, ctx->a);
    /* LD E,E */
    /* 01:79b2 */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 01:79b3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79b4 */     ctx->a = ctx->d;
    /* ADD A,H */
    /* 01:79b5 */     gb_add8(ctx, ctx->h);
    /* INC H */
    /* 01:79b6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,A */
    /* 01:79b7 */     gb_adc8(ctx, ctx->a);
    /* DEC A */
    /* 01:79b8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RETI */
    /* 01:79b9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 212);
    return;
    /* fallthrough to function */
    func_01_79ba(ctx);
    return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:78b5 */
void func_01_78b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78b5: goto loc_78b5;
        case 0x78c2: goto loc_78c2;
        default: break;
    }

loc_78b5:
    /* RLCA */
    /* 01:78b5 */     gb_rlca(ctx);
    /* LDH ($FF00+$f1),A */
    /* 01:78b6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* XOR A */
    /* 01:78b8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c340),A */
    /* 01:78b9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7880 */
    /* 01:78bc */     ctx->de = 0x7880;
    /* CALL $3bb7 */
    /* 01:78bf */     gb_push16(ctx, 0x78c2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_78c2:
    /* LD A,($c3c0) */
    /* 01:78c2 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:78c5 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:78c7 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* RET */
    /* 01:78ca */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 01:78cb */
void func_01_78cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78cb: goto loc_78cb;
        case 0x78fe: goto loc_78fe;
        case 0x7904: goto loc_7904;
        case 0x790d: goto loc_790d;
        case 0x7910: goto loc_7910;
        case 0x7944: goto loc_7944;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_78cb:
    /* STOP */
    /* 01:78cb */     gb_stop(ctx);
    /* LD L,$05 */
    /* 01:78cd */     ctx->l = 0x05;
    /* NOP */
    /* 01:78cf */     /* NOP */
    /* JR 44 */
    /* 01:78d0 */     gb_tick(ctx, 12);
    ctx->pc = 0x78fe; return;
loc_78fe:
    /* LD D,$00 */
    /* 01:78fe */     ctx->d = 0x00;
    /* STOP */
    /* 01:7900 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:7902 */     ctx->d = 0x10;
    ctx->pc = 0x7904;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7904:
    /* LD ($1646),SP */
    /* 01:7904 */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:7907 */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7908 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:790b */     gb_stop(ctx);
loc_790d:
    /* LD B,D */
    /* 01:790d */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:790e */     ctx->d = 0x00;
    ctx->pc = 0x7910;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7910:
    /* NOP */
    /* 01:7910 */     /* NOP */
    /* LD B,B */
    /* 01:7911 */     ctx->b = ctx->b;
    /* LD D,$10 */
    /* 01:7912 */     ctx->d = 0x10;
    /* JR 46 */
    /* 01:7914 */     gb_tick(ctx, 12);
    ctx->pc = 0x7944; return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:78ea */
void func_01_78ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78ea: goto loc_78ea;
        case 0x78eb: goto loc_78eb;
        case 0x78ee: goto loc_78ee;
        case 0x78f0: goto loc_78f0;
        case 0x78f2: goto loc_78f2;
        case 0x7940: goto loc_7940;
        case 0x7942: goto loc_7942;
        case 0x7944: goto loc_7944;
        case 0x798e: goto loc_798e;
        case 0x7992: goto loc_7992;
        case 0x7997: goto loc_7997;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_78ea:
    /* DEC B */
    /* 01:78ea */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x78eb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_78eb:
    /* NOP */
    /* 01:78eb */     /* NOP */
    /* JR Z,82 */
    /* 01:78ec */     if (ctx->f_z) {
        ctx->pc = 0x7940;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78ee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78ee:
    /* LD D,$00 */
    /* 01:78ee */     ctx->d = 0x00;
    ctx->pc = 0x78f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78f0:
    /* JR NZ,80 */
    /* 01:78f0 */     if (!ctx->f_z) {
        ctx->pc = 0x7942;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78f2:
    /* LD D,$10 */
    /* 01:78f2 */     ctx->d = 0x10;
    /* JR 78 */
    /* 01:78f4 */     gb_tick(ctx, 12);
    ctx->pc = 0x7944; return;
loc_7940:
    /* JR 76 */
    /* 01:7940 */     gb_tick(ctx, 12);
    ctx->pc = 0x798e; return;
loc_7942:
    /* LD D,$10 */
    /* 01:7942 */     ctx->d = 0x10;
    ctx->pc = 0x7944;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_798e:
    /* LD E,(HL) */
    /* 01:798e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,E */
    /* 01:798f */     ctx->e = ctx->e;
    /* LD H,A */
    /* 01:7990 */     ctx->h = ctx->a;
    /* RST $18 */
    /* 01:7991 */     gb_push16(ctx, 0x7992);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7992:
    /* LD L,A */
    /* 01:7992 */     ctx->l = ctx->a;
    /* PUSH AF */
    /* 01:7993 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:7994 */     ctx->a = ctx->d;
    /* ADD SP,72 */
    /* 01:7995 */     gb_add_sp(ctx, 72);
    ctx->pc = 0x7997;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7997:
    /* ADC A,(HL) */
    /* 01:7997 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,C */
    /* 01:7998 */     ctx->e = ctx->c;
    /* LD D,H */
    /* 01:7999 */     ctx->d = ctx->h;
    /* LD H,(HL) */
    /* 01:799a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:799b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:799c */     ctx->a = ctx->d;
    /* LD D,D */
    /* 01:799d */     ctx->d = ctx->d;
    /* LD C,D */
    /* 01:799e */     ctx->c = ctx->d;
    /* ADD HL,DE */
    /* 01:799f */     gb_add16(ctx, ctx->de);
    /* LD E,E */
    /* 01:79a0 */     ctx->e = ctx->e;
    /* CP A */
    /* 01:79a1 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 01:79a2 */     ctx->h = ctx->a;
    /* PUSH AF */
    /* 01:79a3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79a4 */     ctx->a = ctx->d;
    /* ADD A,$38 */
    /* 01:79a5 */     gb_add8(ctx, 0x38);
    /* ADC A,A */
    /* 01:79a7 */     gb_adc8(ctx, ctx->a);
    /* LD C,C */
    /* 01:79a8 */     ctx->c = ctx->c;
    /* SUB A */
    /* 01:79a9 */     gb_sub8(ctx, ctx->a);
    /* LD E,D */
    /* 01:79aa */     ctx->e = ctx->d;
    /* PUSH AF */
    /* 01:79ab */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79ac */     ctx->a = ctx->d;
    /* ADC A,$39 */
    /* 01:79ad */     gb_adc8(ctx, 0x39);
    /* OR A */
    /* 01:79af */     gb_or8(ctx, ctx->a);
    /* LD C,D */
    /* 01:79b0 */     ctx->c = ctx->d;
    /* CP A */
    /* 01:79b1 */     gb_cp8(ctx, ctx->a);
    /* LD E,E */
    /* 01:79b2 */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 01:79b3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79b4 */     ctx->a = ctx->d;
    /* ADD A,H */
    /* 01:79b5 */     gb_add8(ctx, ctx->h);
    /* INC H */
    /* 01:79b6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,A */
    /* 01:79b7 */     gb_adc8(ctx, ctx->a);
    /* DEC A */
    /* 01:79b8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RETI */
    /* 01:79b9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 212);
    return;
    /* fallthrough to function */
    func_01_79ba(ctx);
    return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:78f9 */
void func_01_78f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78f9: goto loc_78f9;
        case 0x78fe: goto loc_78fe;
        case 0x7904: goto loc_7904;
        case 0x790d: goto loc_790d;
        case 0x7910: goto loc_7910;
        case 0x7944: goto loc_7944;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_78f9:
    /* LD C,H */
    /* 01:78f9 */     ctx->c = ctx->h;
    /* LD D,$10 */
    /* 01:78fa */     ctx->d = 0x10;
    /* STOP */
    /* 01:78fc */     gb_stop(ctx);
loc_78fe:
    /* LD D,$00 */
    /* 01:78fe */     ctx->d = 0x00;
    /* STOP */
    /* 01:7900 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:7902 */     ctx->d = 0x10;
    ctx->pc = 0x7904;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7904:
    /* LD ($1646),SP */
    /* 01:7904 */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:7907 */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7908 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:790b */     gb_stop(ctx);
loc_790d:
    /* LD B,D */
    /* 01:790d */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:790e */     ctx->d = 0x00;
    ctx->pc = 0x7910;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7910:
    /* NOP */
    /* 01:7910 */     /* NOP */
    /* LD B,B */
    /* 01:7911 */     ctx->b = ctx->b;
    /* LD D,$10 */
    /* 01:7912 */     ctx->d = 0x10;
    /* JR 46 */
    /* 01:7914 */     gb_tick(ctx, 12);
    ctx->pc = 0x7944; return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7903 */
void func_01_7903(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7903: goto loc_7903;
        case 0x790d: goto loc_790d;
        case 0x7910: goto loc_7910;
        case 0x7944: goto loc_7944;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7903:
    /* STOP */
    /* 01:7903 */     gb_stop(ctx);
    /* LD B,(HL) */
    /* 01:7905 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 01:7906 */     ctx->d = 0x00;
    /* LD ($1644),SP */
    /* 01:7908 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:790b */     gb_stop(ctx);
loc_790d:
    /* LD B,D */
    /* 01:790d */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:790e */     ctx->d = 0x00;
    ctx->pc = 0x7910;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7910:
    /* NOP */
    /* 01:7910 */     /* NOP */
    /* LD B,B */
    /* 01:7911 */     ctx->b = ctx->b;
    /* LD D,$10 */
    /* 01:7912 */     ctx->d = 0x10;
    /* JR 46 */
    /* 01:7914 */     gb_tick(ctx, 12);
    ctx->pc = 0x7944; return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:790c */
void func_01_790c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x790c: goto loc_790c;
        case 0x790d: goto loc_790d;
        case 0x7910: goto loc_7910;
        case 0x7944: goto loc_7944;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_790c:
    /* NOP */
    /* 01:790c */     /* NOP */
    ctx->pc = 0x790d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_790d:
    /* LD B,D */
    /* 01:790d */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:790e */     ctx->d = 0x00;
    ctx->pc = 0x7910;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7910:
    /* NOP */
    /* 01:7910 */     /* NOP */
    /* LD B,B */
    /* 01:7911 */     ctx->b = ctx->b;
    /* LD D,$10 */
    /* 01:7912 */     ctx->d = 0x10;
    /* JR 46 */
    /* 01:7914 */     gb_tick(ctx, 12);
    ctx->pc = 0x7944; return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:790f */
void func_01_790f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x790f: goto loc_790f;
        case 0x7910: goto loc_7910;
        case 0x7944: goto loc_7944;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_790f:
    /* NOP */
    /* 01:790f */     /* NOP */
    ctx->pc = 0x7910;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7910:
    /* NOP */
    /* 01:7910 */     /* NOP */
    /* LD B,B */
    /* 01:7911 */     ctx->b = ctx->b;
    /* LD D,$10 */
    /* 01:7912 */     ctx->d = 0x10;
    /* JR 46 */
    /* 01:7914 */     gb_tick(ctx, 12);
    ctx->pc = 0x7944; return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7920 */
void func_01_7920(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7920: goto loc_7920;
        case 0x7933: goto loc_7933;
        case 0x7936: goto loc_7936;
        case 0x7938: goto loc_7938;
        case 0x793a: goto loc_793a;
        case 0x7988: goto loc_7988;
        case 0x798a: goto loc_798a;
        case 0x798c: goto loc_798c;
        case 0x798e: goto loc_798e;
        case 0x7992: goto loc_7992;
        case 0x7997: goto loc_7997;
        default: break;
    }

loc_7920:
    /* STOP */
    /* 01:7920 */     gb_stop(ctx);
    /* DEC B */
    /* 01:7922 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* STOP */
    /* 01:7923 */     gb_stop(ctx);
    /* LD H,$05 */
    /* 01:7925 */     ctx->h = 0x05;
    /* NOP */
    /* 01:7927 */     /* NOP */
    /* LD ($0524),SP */
    /* 01:7928 */     gb_write16(ctx, 0x0524, ctx->sp);
    /* STOP */
    /* 01:792b */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 01:792d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:792d */     ctx->hl++;
    /* DEC B */
    /* 01:792e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:792f */     /* NOP */
    /* NOP */
    /* 01:7930 */     /* NOP */
    /* JR NZ,5 */
    /* 01:7931 */     if (!ctx->f_z) {
        ctx->pc = 0x7938;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7933;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7933:
    /* NOP */
    /* 01:7933 */     /* NOP */
    /* JR Z,82 */
    /* 01:7934 */     if (ctx->f_z) {
        ctx->pc = 0x7988;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7936;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7936:
    /* LD D,$00 */
    /* 01:7936 */     ctx->d = 0x00;
    ctx->pc = 0x7938;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7938:
    /* JR NZ,80 */
    /* 01:7938 */     if (!ctx->f_z) {
        ctx->pc = 0x798a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x793a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_793a:
    /* LD D,$10 */
    /* 01:793a */     ctx->d = 0x10;
    /* JR 78 */
    /* 01:793c */     gb_tick(ctx, 12);
    ctx->pc = 0x798c; return;
loc_7988:
    /* LD H,L */
    /* 01:7988 */     ctx->h = ctx->l;
    /* LD (DE),A */
    /* 01:7989 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x798a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_798a:
    /* LD L,(HL) */
    /* 01:798a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:798b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x798c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_798c:
    /* LD A,D */
    /* 01:798c */     ctx->a = ctx->d;
    /* RST $30 */
    /* 01:798d */     gb_push16(ctx, 0x798e);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_798e:
    /* LD E,(HL) */
    /* 01:798e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,E */
    /* 01:798f */     ctx->e = ctx->e;
    /* LD H,A */
    /* 01:7990 */     ctx->h = ctx->a;
    /* RST $18 */
    /* 01:7991 */     gb_push16(ctx, 0x7992);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7992:
    /* LD L,A */
    /* 01:7992 */     ctx->l = ctx->a;
    /* PUSH AF */
    /* 01:7993 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:7994 */     ctx->a = ctx->d;
    /* ADD SP,72 */
    /* 01:7995 */     gb_add_sp(ctx, 72);
    ctx->pc = 0x7997;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7997:
    /* ADC A,(HL) */
    /* 01:7997 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,C */
    /* 01:7998 */     ctx->e = ctx->c;
    /* LD D,H */
    /* 01:7999 */     ctx->d = ctx->h;
    /* LD H,(HL) */
    /* 01:799a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:799b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:799c */     ctx->a = ctx->d;
    /* LD D,D */
    /* 01:799d */     ctx->d = ctx->d;
    /* LD C,D */
    /* 01:799e */     ctx->c = ctx->d;
    /* ADD HL,DE */
    /* 01:799f */     gb_add16(ctx, ctx->de);
    /* LD E,E */
    /* 01:79a0 */     ctx->e = ctx->e;
    /* CP A */
    /* 01:79a1 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 01:79a2 */     ctx->h = ctx->a;
    /* PUSH AF */
    /* 01:79a3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79a4 */     ctx->a = ctx->d;
    /* ADD A,$38 */
    /* 01:79a5 */     gb_add8(ctx, 0x38);
    /* ADC A,A */
    /* 01:79a7 */     gb_adc8(ctx, ctx->a);
    /* LD C,C */
    /* 01:79a8 */     ctx->c = ctx->c;
    /* SUB A */
    /* 01:79a9 */     gb_sub8(ctx, ctx->a);
    /* LD E,D */
    /* 01:79aa */     ctx->e = ctx->d;
    /* PUSH AF */
    /* 01:79ab */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79ac */     ctx->a = ctx->d;
    /* ADC A,$39 */
    /* 01:79ad */     gb_adc8(ctx, 0x39);
    /* OR A */
    /* 01:79af */     gb_or8(ctx, ctx->a);
    /* LD C,D */
    /* 01:79b0 */     ctx->c = ctx->d;
    /* CP A */
    /* 01:79b1 */     gb_cp8(ctx, ctx->a);
    /* LD E,E */
    /* 01:79b2 */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 01:79b3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79b4 */     ctx->a = ctx->d;
    /* ADD A,H */
    /* 01:79b5 */     gb_add8(ctx, ctx->h);
    /* INC H */
    /* 01:79b6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,A */
    /* 01:79b7 */     gb_adc8(ctx, ctx->a);
    /* DEC A */
    /* 01:79b8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RETI */
    /* 01:79b9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 212);
    return;
    /* fallthrough to function */
    func_01_79ba(ctx);
    return;
}

/* Function at 01:7941 */
void func_01_7941(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7941: goto loc_7941;
        case 0x7942: goto loc_7942;
        case 0x7944: goto loc_7944;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7941:
    /* LD C,H */
    /* 01:7941 */     ctx->c = ctx->h;
    ctx->pc = 0x7942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7942:
    /* LD D,$10 */
    /* 01:7942 */     ctx->d = 0x10;
    ctx->pc = 0x7944;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7944:
    /* STOP */
    /* 01:7944 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7943 */
void func_01_7943(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7943: goto loc_7943;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7943:
    /* STOP */
    /* 01:7943 */     gb_stop(ctx);
    /* LD C,D */
    /* 01:7945 */     ctx->c = ctx->d;
    /* LD D,$00 */
    /* 01:7946 */     ctx->d = 0x00;
    /* STOP */
    /* 01:7948 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:794a */     ctx->d = 0x10;
    /* LD ($1646),SP */
    /* 01:794c */     gb_write16(ctx, 0x1646, ctx->sp);
    /* NOP */
    /* 01:794f */     /* NOP */
    /* LD ($1644),SP */
    /* 01:7950 */     gb_write16(ctx, 0x1644, ctx->sp);
    /* STOP */
    /* 01:7953 */     gb_stop(ctx);
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7952 */
void func_01_7952(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7952: goto loc_7952;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7952:
    /* LD D,$10 */
    /* 01:7952 */     ctx->d = 0x10;
    /* NOP */
    /* 01:7954 */     /* NOP */
    /* LD B,D */
    /* 01:7955 */     ctx->b = ctx->d;
    /* LD D,$00 */
    /* 01:7956 */     ctx->d = 0x00;
    /* NOP */
    /* 01:7958 */     /* NOP */
    /* LD B,B */
    /* 01:7959 */     ctx->b = ctx->b;
    /* LD D,$54 */
    /* 01:795a */     ctx->d = 0x54;
    /* LD E,B */
    /* 01:795c */     ctx->e = ctx->b;
    /* LD L,B */
    /* 01:795d */     ctx->l = ctx->b;
    /* INC E */
    /* 01:795e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 01:795f */     /* NOP */
    /* INC B */
    /* 01:7960 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 108 */
    /* 01:7961 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7986 */
void func_01_7986(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7986: goto loc_7986;
        case 0x7988: goto loc_7988;
        case 0x798a: goto loc_798a;
        case 0x798c: goto loc_798c;
        case 0x798e: goto loc_798e;
        case 0x7992: goto loc_7992;
        case 0x7997: goto loc_7997;
        default: break;
    }

loc_7986:
    /* LD E,L */
    /* 01:7986 */     ctx->e = ctx->l;
    /* ADC A,(HL) */
    /* 01:7987 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7988;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7988:
    /* LD H,L */
    /* 01:7988 */     ctx->h = ctx->l;
    /* LD (DE),A */
    /* 01:7989 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x798a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_798a:
    /* LD L,(HL) */
    /* 01:798a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:798b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x798c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_798c:
    /* LD A,D */
    /* 01:798c */     ctx->a = ctx->d;
    /* RST $30 */
    /* 01:798d */     gb_push16(ctx, 0x798e);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_798e:
    /* LD E,(HL) */
    /* 01:798e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,E */
    /* 01:798f */     ctx->e = ctx->e;
    /* LD H,A */
    /* 01:7990 */     ctx->h = ctx->a;
    /* RST $18 */
    /* 01:7991 */     gb_push16(ctx, 0x7992);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7992:
    /* LD L,A */
    /* 01:7992 */     ctx->l = ctx->a;
    /* PUSH AF */
    /* 01:7993 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:7994 */     ctx->a = ctx->d;
    /* ADD SP,72 */
    /* 01:7995 */     gb_add_sp(ctx, 72);
    ctx->pc = 0x7997;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7997:
    /* ADC A,(HL) */
    /* 01:7997 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,C */
    /* 01:7998 */     ctx->e = ctx->c;
    /* LD D,H */
    /* 01:7999 */     ctx->d = ctx->h;
    /* LD H,(HL) */
    /* 01:799a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:799b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:799c */     ctx->a = ctx->d;
    /* LD D,D */
    /* 01:799d */     ctx->d = ctx->d;
    /* LD C,D */
    /* 01:799e */     ctx->c = ctx->d;
    /* ADD HL,DE */
    /* 01:799f */     gb_add16(ctx, ctx->de);
    /* LD E,E */
    /* 01:79a0 */     ctx->e = ctx->e;
    /* CP A */
    /* 01:79a1 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 01:79a2 */     ctx->h = ctx->a;
    /* PUSH AF */
    /* 01:79a3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79a4 */     ctx->a = ctx->d;
    /* ADD A,$38 */
    /* 01:79a5 */     gb_add8(ctx, 0x38);
    /* ADC A,A */
    /* 01:79a7 */     gb_adc8(ctx, ctx->a);
    /* LD C,C */
    /* 01:79a8 */     ctx->c = ctx->c;
    /* SUB A */
    /* 01:79a9 */     gb_sub8(ctx, ctx->a);
    /* LD E,D */
    /* 01:79aa */     ctx->e = ctx->d;
    /* PUSH AF */
    /* 01:79ab */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79ac */     ctx->a = ctx->d;
    /* ADC A,$39 */
    /* 01:79ad */     gb_adc8(ctx, 0x39);
    /* OR A */
    /* 01:79af */     gb_or8(ctx, ctx->a);
    /* LD C,D */
    /* 01:79b0 */     ctx->c = ctx->d;
    /* CP A */
    /* 01:79b1 */     gb_cp8(ctx, ctx->a);
    /* LD E,E */
    /* 01:79b2 */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 01:79b3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79b4 */     ctx->a = ctx->d;
    /* ADD A,H */
    /* 01:79b5 */     gb_add8(ctx, ctx->h);
    /* INC H */
    /* 01:79b6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,A */
    /* 01:79b7 */     gb_adc8(ctx, ctx->a);
    /* DEC A */
    /* 01:79b8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RETI */
    /* 01:79b9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 212);
    return;
    /* fallthrough to function */
    func_01_79ba(ctx);
    return;
}

/* Function at 01:7996 */
void func_01_7996(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7996: goto loc_7996;
        case 0x7997: goto loc_7997;
        default: break;
    }

loc_7996:
    /* LD C,B */
    /* 01:7996 */     ctx->c = ctx->b;
    ctx->pc = 0x7997;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7997:
    /* ADC A,(HL) */
    /* 01:7997 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,C */
    /* 01:7998 */     ctx->e = ctx->c;
    /* LD D,H */
    /* 01:7999 */     ctx->d = ctx->h;
    /* LD H,(HL) */
    /* 01:799a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:799b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:799c */     ctx->a = ctx->d;
    /* LD D,D */
    /* 01:799d */     ctx->d = ctx->d;
    /* LD C,D */
    /* 01:799e */     ctx->c = ctx->d;
    /* ADD HL,DE */
    /* 01:799f */     gb_add16(ctx, ctx->de);
    /* LD E,E */
    /* 01:79a0 */     ctx->e = ctx->e;
    /* CP A */
    /* 01:79a1 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 01:79a2 */     ctx->h = ctx->a;
    /* PUSH AF */
    /* 01:79a3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79a4 */     ctx->a = ctx->d;
    /* ADD A,$38 */
    /* 01:79a5 */     gb_add8(ctx, 0x38);
    /* ADC A,A */
    /* 01:79a7 */     gb_adc8(ctx, ctx->a);
    /* LD C,C */
    /* 01:79a8 */     ctx->c = ctx->c;
    /* SUB A */
    /* 01:79a9 */     gb_sub8(ctx, ctx->a);
    /* LD E,D */
    /* 01:79aa */     ctx->e = ctx->d;
    /* PUSH AF */
    /* 01:79ab */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79ac */     ctx->a = ctx->d;
    /* ADC A,$39 */
    /* 01:79ad */     gb_adc8(ctx, 0x39);
    /* OR A */
    /* 01:79af */     gb_or8(ctx, ctx->a);
    /* LD C,D */
    /* 01:79b0 */     ctx->c = ctx->d;
    /* CP A */
    /* 01:79b1 */     gb_cp8(ctx, ctx->a);
    /* LD E,E */
    /* 01:79b2 */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 01:79b3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79b4 */     ctx->a = ctx->d;
    /* ADD A,H */
    /* 01:79b5 */     gb_add8(ctx, ctx->h);
    /* INC H */
    /* 01:79b6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,A */
    /* 01:79b7 */     gb_adc8(ctx, ctx->a);
    /* DEC A */
    /* 01:79b8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RETI */
    /* 01:79b9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 212);
    return;
    /* fallthrough to function */
    func_01_79ba(ctx);
    return;
}

/* Function at 01:79ba */
void func_01_79ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79ba: goto loc_79ba;
        case 0x79c3: goto loc_79c3;
        case 0x79c5: goto loc_79c5;
        case 0x79cb: goto loc_79cb;
        case 0x79cc: goto loc_79cc;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_79ba:
    /* LD D,D */
    /* 01:79ba */     ctx->d = ctx->d;
    /* PUSH AF */
    /* 01:79bb */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79bc */     ctx->a = ctx->d;
    /* ADD HL,HL */
    /* 01:79bd */     gb_add16(ctx, ctx->hl);
    /* DEC H */
    /* 01:79be */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD (HL),L */
    /* 01:79bf */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,$9f */
    /* 01:79c0 */     ctx->a = 0x9f;
    /* LD D,E */
    /* 01:79c2 */     ctx->d = ctx->e;
    ctx->pc = 0x79c3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_79c3:
    /* PUSH AF */
    /* 01:79c3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79c4 */     ctx->a = ctx->d;
    ctx->pc = 0x79c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_79c5:
    /* LD B,D */
    /* 01:79c5 */     ctx->b = ctx->d;
    /* INC D */
    /* 01:79c6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* SUB B */
    /* 01:79c7 */     gb_sub8(ctx, ctx->b);
    /* LD SP,$4b1c */
    /* 01:79c8 */     ctx->sp = 0x4b1c;
    ctx->pc = 0x79cb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79cb:
    /* PUSH AF */
    /* 01:79cb */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x79cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79cc:
    /* LD A,D */
    /* 01:79cc */     ctx->a = ctx->d;
    /* AND L */
    /* 01:79cd */     gb_and8(ctx, ctx->l);
    /* INC D */
    /* 01:79ce */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x79cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:79c1 */
void func_01_79c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79c1: goto loc_79c1;
        case 0x79c3: goto loc_79c3;
        case 0x79c5: goto loc_79c5;
        case 0x79cb: goto loc_79cb;
        case 0x79cc: goto loc_79cc;
        case 0x79cf: goto loc_79cf;
        case 0x79e3: goto loc_79e3;
        case 0x79e8: goto loc_79e8;
        case 0x79ea: goto loc_79ea;
        case 0x79ec: goto loc_79ec;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_79c1:
    /* SBC A,A */
    /* 01:79c1 */     gb_sbc8(ctx, ctx->a);
    /* LD D,E */
    /* 01:79c2 */     ctx->d = ctx->e;
    ctx->pc = 0x79c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79c3:
    /* PUSH AF */
    /* 01:79c3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79c4 */     ctx->a = ctx->d;
    ctx->pc = 0x79c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_79c5:
    /* LD B,D */
    /* 01:79c5 */     ctx->b = ctx->d;
    /* INC D */
    /* 01:79c6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* SUB B */
    /* 01:79c7 */     gb_sub8(ctx, ctx->b);
    /* LD SP,$4b1c */
    /* 01:79c8 */     ctx->sp = 0x4b1c;
    ctx->pc = 0x79cb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79cb:
    /* PUSH AF */
    /* 01:79cb */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x79cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79cc:
    /* LD A,D */
    /* 01:79cc */     ctx->a = ctx->d;
    /* AND L */
    /* 01:79cd */     gb_and8(ctx, ctx->l);
    /* INC D */
    /* 01:79ce */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x79cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79cf:
    /* INC DE */
    /* 01:79cf */     ctx->de++;
    /* LD (HL-),A */
    /* 01:79d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:79d0 */     ctx->hl--;
    /* LD A,A */
    /* 01:79d1 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 01:79d2 */     ctx->c = ctx->e;
    /* PUSH AF */
    /* 01:79d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79d4 */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79d5 */     /* NOP */
    /* NOP */
    /* 01:79d6 */     /* NOP */
    /* OR C */
    /* 01:79d7 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79d8 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 01:79db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 01:79dc */     ctx->a = ctx->d;
    /* NOP */
    /* 01:79dd */     /* NOP */
    /* NOP */
    /* 01:79de */     /* NOP */
    /* OR C */
    /* 01:79df */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 01:79e0 */     ctx->hl = 0x3f5f;
    ctx->pc = 0x79e3;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e3:
    /* LD HL,$d015 */
    /* 01:79e3 */     ctx->hl = 0xd015;
    /* LD A,(HL) */
    /* 01:79e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:79e7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x79e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e8:
    /* JR Z,2 */
    /* 01:79e8 */     if (ctx->f_z) {
        ctx->pc = 0x79ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ea:
    /* DEC (HL) */
    /* 01:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:79eb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_79ec:
    /* LD A,$78 */
    /* 01:79ec */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:79ed */
void func_01_79ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79ed: goto loc_79ed;
        case 0x79fa: goto loc_79fa;
        case 0x79fd: goto loc_79fd;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_79ed:
    /* LD A,B */
    /* 01:79ed */     ctx->a = ctx->b;
    /* LDH ($FF00+$ee),A */
    /* 01:79ee */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d018 */
    /* 01:79f0 */     ctx->hl = 0xd018;
    /* LD A,$59 */
    /* 01:79f3 */     ctx->a = 0x59;
    /* ADD A,(HL) */
    /* 01:79f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 01:79f6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:79f8 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x79fa;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_79fa:
    /* AND A */
    /* 01:79fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 01:79fb */     if (!ctx->f_z) {
        ctx->pc = 0x7a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79fd:
    /* LD A,($d013) */
    /* 01:79fd */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a20:
    /* LD A,($d013) */
    /* 01:7a20 */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:79fe */
void func_01_79fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79fe: goto loc_79fe;
        case 0x79ff: goto loc_79ff;
        case 0x7a00: goto loc_7a00;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_79fe:
    /* INC DE */
    /* 01:79fe */     ctx->de++;
    ctx->pc = 0x79ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ff:
    /* RET NC */
    /* 01:79ff */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7a00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a00:
    /* CP $04 */
    /* 01:7a00 */     gb_cp8(ctx, 0x04);
    /* JR Z,60 */
    /* 01:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a03 */
void func_01_7a03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a03: goto loc_7a03;
        case 0x7a04: goto loc_7a04;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a14: goto loc_7a14;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7a03:
    /* INC A */
    /* 01:7a03 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7a04;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d014 */
    /* 01:7a04 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 01:7a09 */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a0b:
    /* JP NZ,$7a5a */
    /* 01:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* XOR A */
    /* 01:7a0e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a10 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a14;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a14:
    /* LD A,(HL) */
    /* 01:7a14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 01:7a15 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a5a */
    /* 01:7a17 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a71 */
    /* 01:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* JP $7a5a */
    /* 01:7a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a5a; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a21 */
void func_01_7a21(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a21: goto loc_7a21;
        case 0x7a23: goto loc_7a23;
        case 0x7a27: goto loc_7a27;
        case 0x7a30: goto loc_7a30;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a40: goto loc_7a40;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7a21:
    /* INC DE */
    /* 01:7a21 */     ctx->de++;
    /* RET NC */
    /* 01:7a22 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7a23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a23:
    /* CP $08 */
    /* 01:7a23 */     gb_cp8(ctx, 0x08);
    /* JR Z,25 */
    /* 01:7a25 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a27:
    /* LD HL,$d014 */
    /* 01:7a27 */     ctx->hl = 0xd014;
    /* INC (HL) */
    /* 01:7a2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a2c */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 01:7a2e */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a30:
    /* XOR A */
    /* 01:7a30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:7a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d013 */
    /* 01:7a32 */     ctx->hl = 0xd013;
    /* INC (HL) */
    /* 01:7a35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 01:7a36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 01:7a37 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7a3b:
    /* CALL $7a85 */
    /* 01:7a3b */     gb_push16(ctx, 0x7a3e);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3e:
    /* JR 0 */
    /* 01:7a3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7a40; return;
loc_7a40:
    /* LDH A,($FF00+$fe) */
    /* 01:7a40 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7a42 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a41 */
void func_01_7a41(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a41: goto loc_7a41;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7a41:
    /* CP $a7 */
    /* 01:7a41 */     gb_cp8(ctx, 0xa7);
    /* JR Z,21 */
    /* 01:7a43 */     if (ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a45:
    /* LD A,($d013) */
    /* 01:7a45 */     ctx->a = gb_read8(ctx, 0xd013);
    /* CP $08 */
    /* 01:7a48 */     gb_cp8(ctx, 0x08);
    /* JR Z,7 */
    /* 01:7a4a */     if (ctx->f_z) {
        ctx->pc = 0x7a53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a4c:
    /* LD HL,$7913 */
    /* 01:7a4c */     ctx->hl = 0x7913;
    /* LD C,$12 */
    /* 01:7a4f */     ctx->c = 0x12;
    /* JR 26 */
    /* 01:7a51 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a53:
    /* LD HL,$7933 */
    /* 01:7a53 */     ctx->hl = 0x7933;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a5a:
    /* LD A,($d013) */
    /* 01:7a5a */     ctx->a = gb_read8(ctx, 0xd013);
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a54 */
void func_01_7a54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a54: goto loc_7a54;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7a54:
    /* INC SP */
    /* 01:7a54 */     ctx->sp++;
    /* LD A,C */
    /* 01:7a55 */     ctx->a = ctx->c;
    /* LD C,$0a */
    /* 01:7a56 */     ctx->c = 0x0a;
    /* JR 19 */
    /* 01:7a58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a5b */
void func_01_7a5b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a5b: goto loc_7a5b;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7a5b:
    /* INC DE */
    /* 01:7a5b */     ctx->de++;
    /* RET NC */
    /* 01:7a5c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $03 */
    /* 01:7a5d */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a5e */
void func_01_7a5e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a5e: goto loc_7a5e;
        case 0x7a5f: goto loc_7a5f;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7a5e:
    /* INC BC */
    /* 01:7a5e */     ctx->bc++;
    ctx->pc = 0x7a5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a5f:
    /* JR NC,7 */
    /* 01:7a5f */     if (!ctx->f_c) {
        ctx->pc = 0x7a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a61:
    /* LD HL,$78cb */
    /* 01:7a61 */     ctx->hl = 0x78cb;
    /* LD C,$12 */
    /* 01:7a64 */     ctx->c = 0x12;
    /* JR 5 */
    /* 01:7a66 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a6d; return;
loc_7a68:
    /* LD HL,$78eb */
    /* 01:7a68 */     ctx->hl = 0x78eb;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a6a */
void func_01_7a6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a6a: goto loc_7a6a;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a70: goto loc_7a70;
        default: break;
    }

loc_7a6a:
    /* LD A,B */
    /* 01:7a6a */     ctx->a = ctx->b;
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD C,$0a */
    /* 01:7a6b */     ctx->c = 0x0a;
    ctx->pc = 0x7a6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a6d:
    /* CALL $3cdd */
    /* 01:7a6d */     gb_push16(ctx, 0x7a70);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a70:
    /* RET */
    /* 01:7a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7a85 */
void func_01_7a85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a85: goto loc_7a85;
        case 0x7a99: goto loc_7a99;
        case 0x7a9f: goto loc_7a9f;
        default: break;
    }

loc_7a85:
    /* SLA r */
    /* 01:7a85 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7a87 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7a89 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:7a8b */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD B,$00 */
    /* 01:7a8d */     ctx->b = 0x00;
    /* LD C,A */
    /* 01:7a8f */     ctx->c = ctx->a;
    /* LD HL,$7963 */
    /* 01:7a90 */     ctx->hl = 0x7963;
    /* ADD HL,BC */
    /* 01:7a93 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$dc78 */
    /* 01:7a94 */     ctx->bc = 0xdc78;
    /* LD E,$10 */
    /* 01:7a97 */     ctx->e = 0x10;
    ctx->pc = 0x7a99;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7a99:
    /* LD A,(HL+) */
    /* 01:7a99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7a99 */     ctx->hl++;
    /* LD (BC),A */
    /* 01:7a9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 01:7a9b */     ctx->bc++;
    /* DEC E */
    /* 01:7a9c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:7a9d */     if (!ctx->f_z) {
        ctx->pc = 0x7a99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a9f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a9f:
    /* LD A,$14 */
    /* 01:7a9f */     ctx->a = 0x14;
    /* LD ($ddd3),A */
    /* 01:7aa1 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$08 */
    /* 01:7aa4 */     ctx->a = 0x08;
    /* LD ($ddd4),A */
    /* 01:7aa6 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 01:7aa9 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 01:7aab */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 01:7aae */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
}

/* Function at 01:7a91 */
void func_01_7a91(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a91: goto loc_7a91;
        case 0x7a99: goto loc_7a99;
        case 0x7a9f: goto loc_7a9f;
        default: break;
    }

loc_7a91:
    /* LD H,E */
    /* 01:7a91 */     ctx->h = ctx->e;
    /* LD A,C */
    /* 01:7a92 */     ctx->a = ctx->c;
    /* ADD HL,BC */
    /* 01:7a93 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$dc78 */
    /* 01:7a94 */     ctx->bc = 0xdc78;
    /* LD E,$10 */
    /* 01:7a97 */     ctx->e = 0x10;
    ctx->pc = 0x7a99;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a99:
    /* LD A,(HL+) */
    /* 01:7a99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7a99 */     ctx->hl++;
    /* LD (BC),A */
    /* 01:7a9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 01:7a9b */     ctx->bc++;
    /* DEC E */
    /* 01:7a9c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:7a9d */     if (!ctx->f_z) {
        ctx->pc = 0x7a99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a9f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a9f:
    /* LD A,$14 */
    /* 01:7a9f */     ctx->a = 0x14;
    /* LD ($ddd3),A */
    /* 01:7aa1 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$08 */
    /* 01:7aa4 */     ctx->a = 0x08;
    /* LD ($ddd4),A */
    /* 01:7aa6 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 01:7aa9 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 01:7aab */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 01:7aae */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
}

/* Function at 01:7a98 */
void func_01_7a98(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a98: goto loc_7a98;
        case 0x7a99: goto loc_7a99;
        case 0x7a9f: goto loc_7a9f;
        default: break;
    }

loc_7a98:
    /* STOP */
    /* 01:7a98 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 01:7a9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 01:7a9b */     ctx->bc++;
    /* DEC E */
    /* 01:7a9c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:7a9d */     if (!ctx->f_z) {
        ctx->pc = 0x7a99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a9f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7a9f; /* fallthrough */
loc_7a99:
    /* LD A,(HL+) */
    /* 01:7a99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7a99 */     ctx->hl++;
    /* LD (BC),A */
    /* 01:7a9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 01:7a9b */     ctx->bc++;
    /* DEC E */
    /* 01:7a9c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:7a9d */     if (!ctx->f_z) {
        ctx->pc = 0x7a99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a9f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a9f:
    /* LD A,$14 */
    /* 01:7a9f */     ctx->a = 0x14;
    /* LD ($ddd3),A */
    /* 01:7aa1 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$08 */
    /* 01:7aa4 */     ctx->a = 0x08;
    /* LD ($ddd4),A */
    /* 01:7aa6 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 01:7aa9 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 01:7aab */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 01:7aae */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
}

/* Function at 01:7aaf */
void func_01_7aaf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aaf: goto loc_7aaf;
        case 0x7ab6: goto loc_7ab6;
        case 0x7abc: goto loc_7abc;
        case 0x7aca: goto loc_7aca;
        case 0x7acd: goto loc_7acd;
        case 0x7ad4: goto loc_7ad4;
        case 0x7adc: goto loc_7adc;
        case 0x7ae2: goto loc_7ae2;
        case 0x7ae3: goto loc_7ae3;
        case 0x7ae8: goto loc_7ae8;
        case 0x7af9: goto loc_7af9;
        case 0x7b02: goto loc_7b02;
        case 0x7b0a: goto loc_7b0a;
        case 0x7b0d: goto loc_7b0d;
        case 0x7b12: goto loc_7b12;
        case 0x7b18: goto loc_7b18;
        case 0x7b1b: goto loc_7b1b;
        case 0x7b20: goto loc_7b20;
        default: break;
    }

loc_7aaf:
    /* SBC A,B */
    /* 01:7aaf */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 01:7ab0 */     /* NOP */
    /* LD B,E */
    /* 01:7ab1 */     ctx->b = ctx->e;
    /* LD A,L */
    /* 01:7ab2 */     ctx->a = ctx->l;
    /* SBC A,B */
    /* 01:7ab3 */     gb_sbc8(ctx, ctx->b);
    /* JR NZ,67 */
    /* 01:7ab4 */     if (!ctx->f_z) {
        ctx->pc = 0x7af9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ab6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ab6:
    /* LD A,L */
    /* 01:7ab6 */     ctx->a = ctx->l;
    /* SBC A,B */
    /* 01:7ab7 */     gb_sbc8(ctx, ctx->b);
    /* LD B,B */
    /* 01:7ab8 */     ctx->b = ctx->b;
    /* LD B,E */
    /* 01:7ab9 */     ctx->b = ctx->e;
    /* LD A,L */
    /* 01:7aba */     ctx->a = ctx->l;
    /* SBC A,B */
    /* 01:7abb */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x7abc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7abc:
    /* LD H,B */
    /* 01:7abc */     ctx->h = ctx->b;
    /* LD B,E */
    /* 01:7abd */     ctx->b = ctx->e;
    /* LD A,L */
    /* 01:7abe */     ctx->a = ctx->l;
    /* NOP */
    /* 01:7abf */     /* NOP */
    /* SBC A,B */
    /* 01:7ac0 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 01:7ac1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 01:7ac2 */     ctx->bc++;
    /* LD A,L */
    /* 01:7ac3 */     ctx->a = ctx->l;
    /* LD A,L */
    /* 01:7ac4 */     ctx->a = ctx->l;
    /* LD C,H */
    /* 01:7ac5 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 01:7ac6 */     ctx->c = ctx->l;
    /* SBC A,B */
    /* 01:7ac7 */     gb_sbc8(ctx, ctx->b);
    /* INC H */
    /* 01:7ac8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,E */
    /* 01:7ac9 */     ctx->b = ctx->e;
    ctx->pc = 0x7aca;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7aca:
    /* LD A,L */
    /* 01:7aca */     ctx->a = ctx->l;
    /* SBC A,B */
    /* 01:7acb */     gb_sbc8(ctx, ctx->b);
    /* LD B,H */
    /* 01:7acc */     ctx->b = ctx->h;
    ctx->pc = 0x7acd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7acd:
    /* LD B,E */
    /* 01:7acd */     ctx->b = ctx->e;
    /* LD A,L */
    /* 01:7ace */     ctx->a = ctx->l;
    /* SBC A,B */
    /* 01:7acf */     gb_sbc8(ctx, ctx->b);
    /* LD H,H */
    /* 01:7ad0 */     ctx->h = ctx->h;
    /* LD B,E */
    /* 01:7ad1 */     ctx->b = ctx->e;
    /* LD A,L */
    /* 01:7ad2 */     ctx->a = ctx->l;
    /* NOP */
    /* 01:7ad3 */     /* NOP */
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ad4:
    /* LD HL,$7ac0 */
    /* 01:7ad4 */     ctx->hl = 0x7ac0;
    /* JR 3 */
    /* 01:7ad7 */     gb_tick(ctx, 12);
    ctx->pc = 0x7adc; return;
loc_7adc:
    /* LD DE,$d601 */
    /* 01:7adc */     ctx->de = 0xd601;
    /* PUSH BC */
    /* 01:7adf */     gb_push16(ctx, ctx->bc);
    /* LD C,$18 */
    /* 01:7ae0 */     ctx->c = 0x18;
    ctx->pc = 0x7ae2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ae2:
    /* LD A,(HL+) */
    /* 01:7ae2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7ae2 */     ctx->hl++;
    ctx->pc = 0x7ae3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ae3:
    /* LD (DE),A */
    /* 01:7ae3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7ae4 */     ctx->de++;
    /* DEC C */
    /* 01:7ae5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7ae6 */     if (!ctx->f_z) {
        ctx->pc = 0x7ae2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ae8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ae8:
    /* POP BC */
    /* 01:7ae8 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:7ae9 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7af9:
    /* LD ($c340),A */
    /* 01:7af9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7aea */
    /* 01:7afc */     ctx->de = 0x7aea;
    /* CALL $3bb7 */
    /* 01:7aff */     gb_push16(ctx, 0x7b02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7b02:
    /* LD A,($c3c0) */
    /* 01:7b02 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7b05 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7b07 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7b0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b0a:
    /* LDH A,($FF00+$f0) */
    /* 01:7b0a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7b0c */     gb_push16(ctx, 0x7b0d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b0d:
    /* DEC D */
    /* 01:7b0d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,E */
    /* 01:7b0e */     ctx->a = ctx->e;
    /* LD HL,$317b */
    /* 01:7b0f */     ctx->hl = 0x317b;
    ctx->pc = 0x7b12;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b12:
    /* LD A,E */
    /* 01:7b12 */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 01:7b13 */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 01:7b14 */     ctx->a = ctx->e;
    /* CALL $0c01 */
    /* 01:7b15 */     gb_push16(ctx, 0x7b18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b18:
    /* DEC (HL) */
    /* 01:7b18 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,5 */
    /* 01:7b19 */     if (!ctx->f_z) {
        ctx->pc = 0x7b20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b1b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b1b:
    /* LD (HL),$90 */
    /* 01:7b1b */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b09 */
    /* 01:7b1d */     gb_push16(ctx, 0x7b20);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b20:
    /* RET */
    /* 01:7b20 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7ad9 */
void func_01_7ad9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ad9: goto loc_7ad9;
        case 0x7adc: goto loc_7adc;
        case 0x7ae2: goto loc_7ae2;
        case 0x7ae3: goto loc_7ae3;
        case 0x7ae8: goto loc_7ae8;
        default: break;
    }

loc_7ad9:
    /* LD HL,$7aaf */
    /* 01:7ad9 */     ctx->hl = 0x7aaf;
    ctx->pc = 0x7adc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7adc:
    /* LD DE,$d601 */
    /* 01:7adc */     ctx->de = 0xd601;
    /* PUSH BC */
    /* 01:7adf */     gb_push16(ctx, ctx->bc);
    /* LD C,$18 */
    /* 01:7ae0 */     ctx->c = 0x18;
    ctx->pc = 0x7ae2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ae2:
    /* LD A,(HL+) */
    /* 01:7ae2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7ae2 */     ctx->hl++;
    ctx->pc = 0x7ae3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ae3:
    /* LD (DE),A */
    /* 01:7ae3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7ae4 */     ctx->de++;
    /* DEC C */
    /* 01:7ae5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7ae6 */     if (!ctx->f_z) {
        ctx->pc = 0x7ae2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ae8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ae8:
    /* POP BC */
    /* 01:7ae8 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:7ae9 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:7ada */
void func_01_7ada(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ada: goto loc_7ada;
        case 0x7adc: goto loc_7adc;
        case 0x7ae2: goto loc_7ae2;
        case 0x7ae3: goto loc_7ae3;
        case 0x7ae8: goto loc_7ae8;
        default: break;
    }

loc_7ada:
    /* XOR A */
    /* 01:7ada */     gb_xor8(ctx, ctx->a);
    /* LD A,D */
    /* 01:7adb */     ctx->a = ctx->d;
    ctx->pc = 0x7adc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7adc:
    /* LD DE,$d601 */
    /* 01:7adc */     ctx->de = 0xd601;
    /* PUSH BC */
    /* 01:7adf */     gb_push16(ctx, ctx->bc);
    /* LD C,$18 */
    /* 01:7ae0 */     ctx->c = 0x18;
    ctx->pc = 0x7ae2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ae2:
    /* LD A,(HL+) */
    /* 01:7ae2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:7ae2 */     ctx->hl++;
    ctx->pc = 0x7ae3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ae3:
    /* LD (DE),A */
    /* 01:7ae3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:7ae4 */     ctx->de++;
    /* DEC C */
    /* 01:7ae5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:7ae6 */     if (!ctx->f_z) {
        ctx->pc = 0x7ae2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ae8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ae8:
    /* POP BC */
    /* 01:7ae8 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:7ae9 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:7aea */
void func_01_7aea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aea: goto loc_7aea;
        case 0x7af2: goto loc_7af2;
        case 0x7af8: goto loc_7af8;
        case 0x7af9: goto loc_7af9;
        case 0x7b02: goto loc_7b02;
        case 0x7b0a: goto loc_7b0a;
        case 0x7b0d: goto loc_7b0d;
        case 0x7b12: goto loc_7b12;
        case 0x7b18: goto loc_7b18;
        case 0x7b1b: goto loc_7b1b;
        case 0x7b20: goto loc_7b20;
        default: break;
    }

loc_7aea:
    /* STOP */
    /* 01:7aea */     gb_stop(ctx);
    /* LD (DE),A */
    /* 01:7aec */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 01:7aed */     /* NOP */
    /* INC D */
    /* 01:7aee */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 01:7aef */     /* NOP */
    /* LD D,$00 */
    /* 01:7af0 */     ctx->d = 0x00;
    ctx->pc = 0x7af2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7af2:
    /* LDH A,($FF00+$ee) */
    /* 01:7af2 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $f0 */
    /* 01:7af4 */     gb_cp8(ctx, 0xf0);
    /* JR NC,18 */
    /* 01:7af6 */     if (!ctx->f_c) {
        ctx->pc = 0x7b0a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7af8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7af8:
    /* XOR A */
    /* 01:7af8 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7af9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7af9:
    /* LD ($c340),A */
    /* 01:7af9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7aea */
    /* 01:7afc */     ctx->de = 0x7aea;
    /* CALL $3bb7 */
    /* 01:7aff */     gb_push16(ctx, 0x7b02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7b02:
    /* LD A,($c3c0) */
    /* 01:7b02 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7b05 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7b07 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7b0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b0a:
    /* LDH A,($FF00+$f0) */
    /* 01:7b0a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7b0c */     gb_push16(ctx, 0x7b0d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b0d:
    /* DEC D */
    /* 01:7b0d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,E */
    /* 01:7b0e */     ctx->a = ctx->e;
    /* LD HL,$317b */
    /* 01:7b0f */     ctx->hl = 0x317b;
    ctx->pc = 0x7b12;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b12:
    /* LD A,E */
    /* 01:7b12 */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 01:7b13 */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 01:7b14 */     ctx->a = ctx->e;
    /* CALL $0c01 */
    /* 01:7b15 */     gb_push16(ctx, 0x7b18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b18:
    /* DEC (HL) */
    /* 01:7b18 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,5 */
    /* 01:7b19 */     if (!ctx->f_z) {
        ctx->pc = 0x7b20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b1b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b1b:
    /* LD (HL),$90 */
    /* 01:7b1b */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b09 */
    /* 01:7b1d */     gb_push16(ctx, 0x7b20);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b20:
    /* RET */
    /* 01:7b20 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7af3 */
void func_01_7af3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7af3: goto loc_7af3;
        case 0x7af5: goto loc_7af5;
        case 0x7af8: goto loc_7af8;
        case 0x7af9: goto loc_7af9;
        case 0x7b02: goto loc_7b02;
        case 0x7b0a: goto loc_7b0a;
        case 0x7b0d: goto loc_7b0d;
        case 0x7b12: goto loc_7b12;
        case 0x7b18: goto loc_7b18;
        case 0x7b1b: goto loc_7b1b;
        case 0x7b20: goto loc_7b20;
        default: break;
    }

loc_7af3:
    /* XOR $fe */
    /* 01:7af3 */     gb_xor8(ctx, 0xfe);
    ctx->pc = 0x7af5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7af5:
    /* LDH A,($FF00+$30) */
    /* 01:7af5 */     ctx->a = gb_read8(ctx, 0xff30);
    /* LD (DE),A */
    /* 01:7af7 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7af8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7af8:
    /* XOR A */
    /* 01:7af8 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7af9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7af9:
    /* LD ($c340),A */
    /* 01:7af9 */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD DE,$7aea */
    /* 01:7afc */     ctx->de = 0x7aea;
    /* CALL $3bb7 */
    /* 01:7aff */     gb_push16(ctx, 0x7b02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7b02:
    /* LD A,($c3c0) */
    /* 01:7b02 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,$08 */
    /* 01:7b05 */     gb_add8(ctx, 0x08);
    /* LD ($c3c0),A */
    /* 01:7b07 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7b0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b0a:
    /* LDH A,($FF00+$f0) */
    /* 01:7b0a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 01:7b0c */     gb_push16(ctx, 0x7b0d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b0d:
    /* DEC D */
    /* 01:7b0d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,E */
    /* 01:7b0e */     ctx->a = ctx->e;
    /* LD HL,$317b */
    /* 01:7b0f */     ctx->hl = 0x317b;
    ctx->pc = 0x7b12;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b12:
    /* LD A,E */
    /* 01:7b12 */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 01:7b13 */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 01:7b14 */     ctx->a = ctx->e;
    /* CALL $0c01 */
    /* 01:7b15 */     gb_push16(ctx, 0x7b18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b18:
    /* DEC (HL) */
    /* 01:7b18 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,5 */
    /* 01:7b19 */     if (!ctx->f_z) {
        ctx->pc = 0x7b20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b1b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b1b:
    /* LD (HL),$90 */
    /* 01:7b1b */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b09 */
    /* 01:7b1d */     gb_push16(ctx, 0x7b20);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b20:
    /* RET */
    /* 01:7b20 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7b1a */
void func_01_7b1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b1a: goto loc_7b1a;
        case 0x7b1b: goto loc_7b1b;
        case 0x7b20: goto loc_7b20;
        default: break;
    }

loc_7b1a:
    /* DEC B */
    /* 01:7b1a */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7b1b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7b1b:
    /* LD (HL),$90 */
    /* 01:7b1b */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b09 */
    /* 01:7b1d */     gb_push16(ctx, 0x7b20);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b20:
    /* RET */
    /* 01:7b20 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7b1c */
void func_01_7b1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b1c: goto loc_7b1c;
        case 0x7b20: goto loc_7b20;
        default: break;
    }

loc_7b1c:
    /* SUB B */
    /* 01:7b1c */     gb_sub8(ctx, ctx->b);
    /* CALL $3b09 */
    /* 01:7b1d */     gb_push16(ctx, 0x7b20);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7b20:
    /* RET */
    /* 01:7b20 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7b21 */
void func_01_7b21(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b21: goto loc_7b21;
        case 0x7b23: goto loc_7b23;
        case 0x7b27: goto loc_7b27;
        case 0x7b2a: goto loc_7b2a;
        case 0x7b2d: goto loc_7b2d;
        case 0x7b2e: goto loc_7b2e;
        default: break;
    }

loc_7b21:
    /* LDH A,($FF00+$e7) */
    /* 01:7b21 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7b23;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b23:
    /* AND $03 */
    /* 01:7b23 */     gb_and8(ctx, 0x03);
    /* JR NZ,6 */
    /* 01:7b25 */     if (!ctx->f_z) {
        ctx->pc = 0x7b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b27:
    /* CALL $0c01 */
    /* 01:7b27 */     gb_push16(ctx, 0x7b2a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b2a:
    /* DEC (HL) */
    /* 01:7b2a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR Z,1 */
    /* 01:7b2b */     if (ctx->f_z) {
        ctx->pc = 0x7b2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b2d:
    /* RET */
    /* 01:7b2d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b2e:
    /* JP $3b09 */
    /* 01:7b2e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 01:7b22 */
void func_01_7b22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b22: goto loc_7b22;
        case 0x7b23: goto loc_7b23;
        case 0x7b27: goto loc_7b27;
        case 0x7b2a: goto loc_7b2a;
        case 0x7b2d: goto loc_7b2d;
        case 0x7b2e: goto loc_7b2e;
        default: break;
    }

loc_7b22:
    /* RST $20 */
    /* 01:7b22 */     gb_push16(ctx, 0x7b23);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b23:
    /* AND $03 */
    /* 01:7b23 */     gb_and8(ctx, 0x03);
    /* JR NZ,6 */
    /* 01:7b25 */     if (!ctx->f_z) {
        ctx->pc = 0x7b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b27:
    /* CALL $0c01 */
    /* 01:7b27 */     gb_push16(ctx, 0x7b2a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b2a:
    /* DEC (HL) */
    /* 01:7b2a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR Z,1 */
    /* 01:7b2b */     if (ctx->f_z) {
        ctx->pc = 0x7b2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b2d:
    /* RET */
    /* 01:7b2d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b2e:
    /* JP $3b09 */
    /* 01:7b2e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 01:7b24 */
void func_01_7b24(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b24: goto loc_7b24;
        case 0x7b27: goto loc_7b27;
        case 0x7b2a: goto loc_7b2a;
        case 0x7b2d: goto loc_7b2d;
        case 0x7b2e: goto loc_7b2e;
        default: break;
    }

loc_7b24:
    /* INC BC */
    /* 01:7b24 */     ctx->bc++;
    /* JR NZ,6 */
    /* 01:7b25 */     if (!ctx->f_z) {
        ctx->pc = 0x7b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b27:
    /* CALL $0c01 */
    /* 01:7b27 */     gb_push16(ctx, 0x7b2a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b2a:
    /* DEC (HL) */
    /* 01:7b2a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR Z,1 */
    /* 01:7b2b */     if (ctx->f_z) {
        ctx->pc = 0x7b2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b2d:
    /* RET */
    /* 01:7b2d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b2e:
    /* JP $3b09 */
    /* 01:7b2e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 01:7b2f */
void func_01_7b2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b2f: goto loc_7b2f;
        case 0x7b38: goto loc_7b38;
        case 0x7b43: goto loc_7b43;
        case 0x7b48: goto loc_7b48;
        case 0x7b4a: goto loc_7b4a;
        case 0x7b4e: goto loc_7b4e;
        case 0x7b55: goto loc_7b55;
        case 0x7b59: goto loc_7b59;
        case 0x7b64: goto loc_7b64;
        case 0x7b68: goto loc_7b68;
        case 0x7b70: goto loc_7b70;
        case 0x7b75: goto loc_7b75;
        case 0x7b76: goto loc_7b76;
        case 0x7b79: goto loc_7b79;
        case 0x7b7c: goto loc_7b7c;
        default: break;
    }

loc_7b2f:
    /* ADD HL,BC */
    /* 01:7b2f */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 01:7b30 */     ctx->sp--;
    /* LD A,($d00a) */
    /* 01:7b31 */     ctx->a = gb_read8(ctx, 0xd00a);
    /* CP $13 */
    /* 01:7b34 */     gb_cp8(ctx, 0x13);
    /* JR Z,62 */
    /* 01:7b36 */     if (ctx->f_z) {
        ctx->pc = 0x7b76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7b38:
    /* LD A,($d00e) */
    /* 01:7b38 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* INC A */
    /* 01:7b3b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d00e),A */
    /* 01:7b3c */     gb_write8(ctx, 0xd00e, ctx->a);
    /* AND $03 */
    /* 01:7b3f */     gb_and8(ctx, 0x03);
    /* JR NZ,50 */
    /* 01:7b41 */     if (!ctx->f_z) {
        ctx->pc = 0x7b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b43;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7b43:
    /* LD A,($c210) */
    /* 01:7b43 */     ctx->a = gb_read8(ctx, 0xc210);
    /* CP $a0 */
    /* 01:7b46 */     gb_cp8(ctx, 0xa0);
    ctx->pc = 0x7b48;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b48:
    /* JR NC,4 */
    /* 01:7b48 */     if (!ctx->f_c) {
        ctx->pc = 0x7b4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b4a:
    /* INC A */
    /* 01:7b4a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c210),A */
    /* 01:7b4b */     gb_write8(ctx, 0xc210, ctx->a);
    ctx->pc = 0x7b4e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b4e:
    /* LD A,($c211) */
    /* 01:7b4e */     ctx->a = gb_read8(ctx, 0xc211);
    /* CP $a0 */
    /* 01:7b51 */     gb_cp8(ctx, 0xa0);
    /* JR NC,4 */
    /* 01:7b53 */     if (!ctx->f_c) {
        ctx->pc = 0x7b59;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b55;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7b55:
    /* INC A */
    /* 01:7b55 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c211),A */
    /* 01:7b56 */     gb_write8(ctx, 0xc211, ctx->a);
    ctx->pc = 0x7b59;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b59:
    /* LDH A,($FF00+$97) */
    /* 01:7b59 */     ctx->a = gb_read8(ctx, 0xff97);
    /* PUSH AF */
    /* 01:7b5b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* DEC A */
    /* 01:7b5c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:7b5d */     gb_write8(ctx, 0xff97, ctx->a);
    /* POP AF */
    /* 01:7b5f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $07 */
    /* 01:7b60 */     gb_and8(ctx, 0x07);
    /* JR NZ,17 */
    /* 01:7b62 */     if (!ctx->f_z) {
        ctx->pc = 0x7b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b64;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7b64:
    /* PUSH BC */
    /* 01:7b64 */     gb_push16(ctx, ctx->bc);
    /* CALL $7d23 */
    /* 01:7b65 */     gb_push16(ctx, 0x7b68);
    ctx->pc = 0x7d23;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7b68:
    /* POP BC */
    /* 01:7b68 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($d00a) */
    /* 01:7b69 */     ctx->a = gb_read8(ctx, 0xd00a);
    /* CP $0b */
    /* 01:7b6c */     gb_cp8(ctx, 0x0b);
    /* JR NZ,5 */
    /* 01:7b6e */     if (!ctx->f_z) {
        ctx->pc = 0x7b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b70;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7b70:
    /* LD A,$01 */
    /* 01:7b70 */     ctx->a = 0x01;
    /* LD ($d368),A */
    /* 01:7b72 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x7b75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b75:
    /* RET */
    /* 01:7b75 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b76:
    /* CALL $3b09 */
    /* 01:7b76 */     gb_push16(ctx, 0x7b79);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b79:
    /* CALL $0c01 */
    /* 01:7b79 */     gb_push16(ctx, 0x7b7c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b7c:
    /* LD (HL),$17 */
    /* 01:7b7c */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD A,$07 */
    /* 01:7b7e */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 01:7b80 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$70 */
    /* 01:7b82 */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 01:7b84 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* RET */
    /* 01:7b86 */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 01:7b45 */
void func_01_7b45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b45: goto loc_7b45;
        case 0x7b48: goto loc_7b48;
        case 0x7b4a: goto loc_7b4a;
        case 0x7b4e: goto loc_7b4e;
        case 0x7b55: goto loc_7b55;
        case 0x7b59: goto loc_7b59;
        case 0x7b64: goto loc_7b64;
        case 0x7b68: goto loc_7b68;
        case 0x7b70: goto loc_7b70;
        case 0x7b75: goto loc_7b75;
        default: break;
    }

loc_7b45:
    /* JP NZ,$a0fe */
    /* 01:7b45 */     if (!ctx->f_z) {
        ctx->pc = 0xa0fe;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b48;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b48:
    /* JR NC,4 */
    /* 01:7b48 */     if (!ctx->f_c) {
        ctx->pc = 0x7b4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b4a:
    /* INC A */
    /* 01:7b4a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c210),A */
    /* 01:7b4b */     gb_write8(ctx, 0xc210, ctx->a);
    ctx->pc = 0x7b4e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b4e:
    /* LD A,($c211) */
    /* 01:7b4e */     ctx->a = gb_read8(ctx, 0xc211);
    /* CP $a0 */
    /* 01:7b51 */     gb_cp8(ctx, 0xa0);
    /* JR NC,4 */
    /* 01:7b53 */     if (!ctx->f_c) {
        ctx->pc = 0x7b59;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b55;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7b55:
    /* INC A */
    /* 01:7b55 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c211),A */
    /* 01:7b56 */     gb_write8(ctx, 0xc211, ctx->a);
    ctx->pc = 0x7b59;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b59:
    /* LDH A,($FF00+$97) */
    /* 01:7b59 */     ctx->a = gb_read8(ctx, 0xff97);
    /* PUSH AF */
    /* 01:7b5b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* DEC A */
    /* 01:7b5c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:7b5d */     gb_write8(ctx, 0xff97, ctx->a);
    /* POP AF */
    /* 01:7b5f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $07 */
    /* 01:7b60 */     gb_and8(ctx, 0x07);
    /* JR NZ,17 */
    /* 01:7b62 */     if (!ctx->f_z) {
        ctx->pc = 0x7b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b64;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7b64:
    /* PUSH BC */
    /* 01:7b64 */     gb_push16(ctx, ctx->bc);
    /* CALL $7d23 */
    /* 01:7b65 */     gb_push16(ctx, 0x7b68);
    ctx->pc = 0x7d23;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7b68:
    /* POP BC */
    /* 01:7b68 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($d00a) */
    /* 01:7b69 */     ctx->a = gb_read8(ctx, 0xd00a);
    /* CP $0b */
    /* 01:7b6c */     gb_cp8(ctx, 0x0b);
    /* JR NZ,5 */
    /* 01:7b6e */     if (!ctx->f_z) {
        ctx->pc = 0x7b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b70;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7b70:
    /* LD A,$01 */
    /* 01:7b70 */     ctx->a = 0x01;
    /* LD ($d368),A */
    /* 01:7b72 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x7b75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b75:
    /* RET */
    /* 01:7b75 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7b6f */
void func_01_7b6f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b6f: goto loc_7b6f;
        case 0x7b70: goto loc_7b70;
        case 0x7b75: goto loc_7b75;
        default: break;
    }

loc_7b6f:
    /* DEC B */
    /* 01:7b6f */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7b70;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7b70:
    /* LD A,$01 */
    /* 01:7b70 */     ctx->a = 0x01;
    /* LD ($d368),A */
    /* 01:7b72 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x7b75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b75:
    /* RET */
    /* 01:7b75 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7b77 */
void func_01_7b77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b77: goto loc_7b77;
        case 0x7b79: goto loc_7b79;
        case 0x7b7c: goto loc_7b7c;
        default: break;
    }

loc_7b77:
    /* ADD HL,BC */
    /* 01:7b77 */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 01:7b78 */     ctx->sp--;
    ctx->pc = 0x7b79;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b79:
    /* CALL $0c01 */
    /* 01:7b79 */     gb_push16(ctx, 0x7b7c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b7c:
    /* LD (HL),$17 */
    /* 01:7b7c */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD A,$07 */
    /* 01:7b7e */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 01:7b80 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$70 */
    /* 01:7b82 */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 01:7b84 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* RET */
    /* 01:7b86 */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 01:7b87 */
void func_01_7b87(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b87: goto loc_7b87;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b90: goto loc_7b90;
        case 0x7b93: goto loc_7b93;
        case 0x7b96: goto loc_7b96;
        case 0x7ba6: goto loc_7ba6;
        default: break;
    }

loc_7b87:
    /* LDH A,($FF00+$e7) */
    /* 01:7b87 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:7b89 */     gb_and8(ctx, 0x03);
    /* JR NZ,25 */
    /* 01:7b8b */     if (!ctx->f_z) {
        ctx->pc = 0x7ba6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b8d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b8d:
    /* CALL $0c01 */
    /* 01:7b8d */     gb_push16(ctx, 0x7b90);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b90:
    /* DEC (HL) */
    /* 01:7b90 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,19 */
    /* 01:7b91 */     if (!ctx->f_z) {
        ctx->pc = 0x7ba6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b93;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b93:
    /* CALL $44d9 */
    /* 01:7b93 */     gb_push16(ctx, 0x7b96);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b96:
    /* XOR A */
    /* 01:7b96 */     gb_xor8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 01:7b97 */     gb_write8(ctx, 0xd002, ctx->a);
    /* LD ($d003),A */
    /* 01:7b9a */     gb_write8(ctx, 0xd003, ctx->a);
    /* LD ($d004),A */
    /* 01:7b9d */     gb_write8(ctx, 0xd004, ctx->a);
    /* LD ($c280),A */
    /* 01:7ba0 */     gb_write8(ctx, 0xc280, ctx->a);
    /* LD ($c281),A */
    /* 01:7ba3 */     gb_write8(ctx, 0xc281, ctx->a);
    ctx->pc = 0x7ba6;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7ba6:
    /* RET */
    /* 01:7ba6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:7d1c */
void func_01_7d1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d1c: goto loc_7d1c;
        case 0x7d22: goto loc_7d22;
        case 0x7d23: goto loc_7d23;
        case 0x7d29: goto loc_7d29;
        case 0x7d2b: goto loc_7d2b;
        case 0x7d33: goto loc_7d33;
        case 0x7d4f: goto loc_7d4f;
        case 0x7d52: goto loc_7d52;
        case 0x7d5f: goto loc_7d5f;
        case 0x7d60: goto loc_7d60;
        case 0x7d6f: goto loc_7d6f;
        case 0x7d76: goto loc_7d76;
        case 0x7d79: goto loc_7d79;
        default: break;
    }

loc_7d1c:
    /* LD A,(HL) */
    /* 01:7d1c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:7d1d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:7d1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:7d1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:7d20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:7d21 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7d22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7d22:
    /* LD A,(HL) */
    /* 01:7d22 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7d23;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d23:
    /* LD A,($d00a) */
    /* 01:7d23 */     ctx->a = gb_read8(ctx, 0xd00a);
    /* AND A */
    /* 01:7d26 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 01:7d27 */     if (!ctx->f_z) {
        ctx->pc = 0x7d33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d29;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d29:
    /* LD A,$f4 */
    /* 01:7d29 */     ctx->a = 0xf4;
    ctx->pc = 0x7d2b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d2b:
    /* LD ($d00b),A */
    /* 01:7d2b */     gb_write8(ctx, 0xd00b, ctx->a);
    /* LD A,$9b */
    /* 01:7d2e */     ctx->a = 0x9b;
    /* LD ($d00c),A */
    /* 01:7d30 */     gb_write8(ctx, 0xd00c, ctx->a);
    ctx->pc = 0x7d33;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d33:
    /* LD A,($d00a) */
    /* 01:7d33 */     ctx->a = gb_read8(ctx, 0xd00a);
    /* LD E,A */
    /* 01:7d36 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:7d37 */     ctx->d = 0x00;
    /* SLA r */
    /* 01:7d39 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 01:7d3b */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 01:7d3d */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 01:7d3f */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD A,E */
    /* 01:7d41 */     ctx->a = ctx->e;
    /* SLA r */
    /* 01:7d42 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 01:7d44 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 01:7d46 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 01:7d48 */     ctx->d = gb_rl(ctx, ctx->d);
    /* ADD A,E */
    /* 01:7d4a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:7d4b */     ctx->e = ctx->a;
    /* LD A,D */
    /* 01:7d4c */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 01:7d4d */     gb_adc8(ctx, 0x00);
    ctx->pc = 0x7d4f;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7d4f:
    /* LD D,A */
    /* 01:7d4f */     ctx->d = ctx->a;
    /* LD C,$00 */
    /* 01:7d50 */     ctx->c = 0x00;
    ctx->pc = 0x7d52;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d52:
    /* LD HL,$d601 */
    /* 01:7d52 */     ctx->hl = 0xd601;
    /* LD A,($d00c) */
    /* 01:7d55 */     ctx->a = gb_read8(ctx, 0xd00c);
    /* LD (HL+),A */
    /* 01:7d58 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d58 */     ctx->hl++;
    /* LD A,($d00b) */
    /* 01:7d59 */     ctx->a = gb_read8(ctx, 0xd00b);
    /* LD (HL+),A */
    /* 01:7d5c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d5c */     ctx->hl++;
    /* LD A,$13 */
    /* 01:7d5d */     ctx->a = 0x13;
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7d5f:
    /* LD (HL+),A */
    /* 01:7d5f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d5f */     ctx->hl++;
    ctx->pc = 0x7d60;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d60:
    /* PUSH HL */
    /* 01:7d60 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$7ba7 */
    /* 01:7d61 */     ctx->hl = 0x7ba7;
    /* ADD HL,DE */
    /* 01:7d64 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:7d65 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:7d66 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 01:7d67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d67 */     ctx->hl++;
    /* INC DE */
    /* 01:7d68 */     ctx->de++;
    /* INC C */
    /* 01:7d69 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:7d6a */     ctx->a = ctx->c;
    /* CP $14 */
    /* 01:7d6b */     gb_cp8(ctx, 0x14);
    /* JR NZ,-15 */
    /* 01:7d6d */     if (!ctx->f_z) {
        ctx->pc = 0x7d60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d6f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7d6f:
    /* LD (HL),$00 */
    /* 01:7d6f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LDH A,($FF00+$fe) */
    /* 01:7d71 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:7d73 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:7d74 */     if (ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7d76:
    /* CALL $7d8e */
    /* 01:7d76 */     gb_push16(ctx, 0x7d79);
    ctx->pc = 0x7d8e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d79:
    /* LD HL,$d00a */
    /* 01:7d79 */     ctx->hl = 0xd00a;
    /* INC (HL) */
    /* 01:7d7c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($d00b) */
    /* 01:7d7d */     ctx->a = gb_read8(ctx, 0xd00b);
    /* SUB $20 */
    /* 01:7d80 */     gb_sub8(ctx, 0x20);
    /* LD ($d00b),A */
    /* 01:7d82 */     gb_write8(ctx, 0xd00b, ctx->a);
    /* LD A,($d00c) */
    /* 01:7d85 */     ctx->a = gb_read8(ctx, 0xd00c);
    /* SBC A,$00 */
    /* 01:7d88 */     gb_sbc8(ctx, 0x00);
    /* LD ($d00c),A */
    /* 01:7d8a */     gb_write8(ctx, 0xd00c, ctx->a);
    /* RET */
    /* 01:7d8d */     gb_ret(ctx);
    gb_tick(ctx, 120);
    return;
}

/* Function at 01:7d77 */
void func_01_7d77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d77: goto loc_7d77;
        case 0x7d79: goto loc_7d79;
        default: break;
    }

loc_7d77:
    /* ADC A,(HL) */
    /* 01:7d77 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,L */
    /* 01:7d78 */     ctx->a = ctx->l;
    ctx->pc = 0x7d79;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d79:
    /* LD HL,$d00a */
    /* 01:7d79 */     ctx->hl = 0xd00a;
    /* INC (HL) */
    /* 01:7d7c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($d00b) */
    /* 01:7d7d */     ctx->a = gb_read8(ctx, 0xd00b);
    /* SUB $20 */
    /* 01:7d80 */     gb_sub8(ctx, 0x20);
    /* LD ($d00b),A */
    /* 01:7d82 */     gb_write8(ctx, 0xd00b, ctx->a);
    /* LD A,($d00c) */
    /* 01:7d85 */     ctx->a = gb_read8(ctx, 0xd00c);
    /* SBC A,$00 */
    /* 01:7d88 */     gb_sbc8(ctx, 0x00);
    /* LD ($d00c),A */
    /* 01:7d8a */     gb_write8(ctx, 0xd00c, ctx->a);
    /* RET */
    /* 01:7d8d */     gb_ret(ctx);
    gb_tick(ctx, 120);
    return;
}

/* Function at 01:7d8e */
void func_01_7d8e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d8e: goto loc_7d8e;
        case 0x7d94: goto loc_7d94;
        default: break;
    }

loc_7d8e:
    /* LD HL,$dc91 */
    /* 01:7d8e */     ctx->hl = 0xdc91;
    /* LD A,($d00c) */
    /* 01:7d91 */     ctx->a = gb_read8(ctx, 0xd00c);
    ctx->pc = 0x7d94;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d94:
    /* LD (HL+),A */
    /* 01:7d94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d94 */     ctx->hl++;
    /* LD A,($d00b) */
    /* 01:7d95 */     ctx->a = gb_read8(ctx, 0xd00b);
    /* SUB $14 */
    /* 01:7d98 */     gb_sub8(ctx, 0x14);
    /* LD (HL+),A */
    /* 01:7d9a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d9a */     ctx->hl++;
    /* LD A,$5f */
    /* 01:7d9b */     ctx->a = 0x5f;
    /* LD (HL+),A */
    /* 01:7d9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d9d */     ctx->hl++;
    /* LD A,$03 */
    /* 01:7d9e */     ctx->a = 0x03;
    /* LD (HL+),A */
    /* 01:7da0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7da0 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:7da1 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 01:7da3 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
}

/* Function at 01:7d8f */
void func_01_7d8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d8f: goto loc_7d8f;
        case 0x7d93: goto loc_7d93;
        case 0x7d94: goto loc_7d94;
        default: break;
    }

loc_7d8f:
    /* SUB C */
    /* 01:7d8f */     gb_sub8(ctx, ctx->c);
    /* CALL C,$0cfa */
    /* 01:7d90 */     if (ctx->f_c) {
        gb_push16(ctx, 0x7d93);
        ctx->pc = 0xcfa;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7d93;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d93:
    /* RET NC */
    /* 01:7d93 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7d94;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d94:
    /* LD (HL+),A */
    /* 01:7d94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d94 */     ctx->hl++;
    /* LD A,($d00b) */
    /* 01:7d95 */     ctx->a = gb_read8(ctx, 0xd00b);
    /* SUB $14 */
    /* 01:7d98 */     gb_sub8(ctx, 0x14);
    /* LD (HL+),A */
    /* 01:7d9a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d9a */     ctx->hl++;
    /* LD A,$5f */
    /* 01:7d9b */     ctx->a = 0x5f;
    /* LD (HL+),A */
    /* 01:7d9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7d9d */     ctx->hl++;
    /* LD A,$03 */
    /* 01:7d9e */     ctx->a = 0x03;
    /* LD (HL+),A */
    /* 01:7da0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:7da0 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:7da1 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 01:7da3 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
}

/* Function at 01:7dc4 */
