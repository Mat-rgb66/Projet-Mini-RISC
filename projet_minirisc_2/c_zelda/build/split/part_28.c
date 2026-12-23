#include "prototypes.h"
#include "fast_wait.h"
void func_18_47bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47bc: goto loc_47bc;
        case 0x47e1: goto loc_47e1;
        case 0x4805: goto loc_4805;
        case 0x4829: goto loc_4829;
        case 0x4834: goto loc_4834;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        case 0x489a: goto loc_489a;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_47bc:
    /* LD ($0052),SP */
    /* 18:47bc */     gb_write16(ctx, 0x0052, ctx->sp);
    /* STOP */
    /* 18:47bf */     gb_stop(ctx);
    /* LD C,D */
    /* 18:47c1 */     ctx->c = ctx->d;
    /* NOP */
    /* 18:47c2 */     /* NOP */
    /* STOP */
    /* 18:47c3 */     gb_stop(ctx);
    /* LD C,H */
    /* 18:47c5 */     ctx->c = ctx->h;
    /* NOP */
    /* 18:47c6 */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:47c7 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD E,B */
    /* 18:47c9 */     ctx->e = ctx->b;
    /* NOP */
    /* 18:47ca */     /* NOP */
    /* LD ($4e10),SP */
    /* 18:47cb */     gb_write16(ctx, 0x4e10, ctx->sp);
    /* NOP */
    /* 18:47ce */     /* NOP */
    /* JR 16 */
    /* 18:47cf */     gb_tick(ctx, 12);
    ctx->pc = 0x47e1; return;
loc_47e1:
    /* LD D,D */
    /* 18:47e1 */     ctx->d = ctx->d;
    /* NOP */
    /* 18:47e2 */     /* NOP */
    /* STOP */
    /* 18:47e3 */     gb_stop(ctx);
    /* LD D,H */
    /* 18:47e5 */     ctx->d = ctx->h;
    /* NOP */
    /* 18:47e6 */     /* NOP */
    /* STOP */
    /* 18:47e7 */     gb_stop(ctx);
    /* LD D,(HL) */
    /* 18:47e9 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:47ea */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:47eb */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 18:47ed */     ctx->h = ctx->b;
    /* NOP */
    /* 18:47ee */     /* NOP */
    /* LD ($5a10),SP */
    /* 18:47ef */     gb_write16(ctx, 0x5a10, ctx->sp);
    /* NOP */
    /* 18:47f2 */     /* NOP */
    /* JR 16 */
    /* 18:47f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4805; return;
loc_4805:
    /* LD C,B */
    /* 18:4805 */     ctx->c = ctx->b;
    /* NOP */
    /* 18:4806 */     /* NOP */
    /* STOP */
    /* 18:4807 */     gb_stop(ctx);
    /* LD C,D */
    /* 18:4809 */     ctx->c = ctx->d;
    /* NOP */
    /* 18:480a */     /* NOP */
    /* STOP */
    /* 18:480b */     gb_stop(ctx);
    /* LD C,H */
    /* 18:480d */     ctx->c = ctx->h;
    /* NOP */
    /* 18:480e */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:480f */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 18:4811 */     ctx->h = ctx->b;
    /* NOP */
    /* 18:4812 */     /* NOP */
    /* LD ($4e10),SP */
    /* 18:4813 */     gb_write16(ctx, 0x4e10, ctx->sp);
    /* NOP */
    /* 18:4816 */     /* NOP */
    /* JR 16 */
    /* 18:4817 */     gb_tick(ctx, 12);
    ctx->pc = 0x4829; return;
loc_4829:
    /* LD H,(HL) */
    /* 18:4829 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:482a */     /* NOP */
    /* LD H,H */
    /* 18:482b */     ctx->h = ctx->h;
    /* LD B,B */
    /* 18:482c */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 18:482e */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 18:4830 */     ctx->h = ctx->b;
    /* LD H,H */
    /* 18:4831 */     ctx->h = ctx->h;
    /* LD H,B */
    /* 18:4832 */     ctx->h = ctx->b;
    /* LD H,(HL) */
    /* 18:4833 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4834;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4834:
    /* JR NZ,100 */
    /* 18:4834 */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4836;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4836:
    /* JR NZ,33 */
    /* 18:4836 */     if (!ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    /* OR B */
    /* 18:4838 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 18:4839 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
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

/* Function at 18:47d1 */
void func_18_47d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47d1: goto loc_47d1;
        case 0x4834: goto loc_4834;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        case 0x489a: goto loc_489a;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_47d1:
    /* LD E,H */
    /* 18:47d1 */     ctx->e = ctx->h;
    /* NOP */
    /* 18:47d2 */     /* NOP */
    /* NOP */
    /* 18:47d3 */     /* NOP */
    /* JR 94 */
    /* 18:47d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4834; return;
loc_4834:
    /* JR NZ,100 */
    /* 18:4834 */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4836;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4836:
    /* JR NZ,33 */
    /* 18:4836 */     if (!ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    /* OR B */
    /* 18:4838 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 18:4839 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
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

/* Function at 18:47e0 */
void func_18_47e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47e0: goto loc_47e0;
        case 0x4805: goto loc_4805;
        case 0x4829: goto loc_4829;
        case 0x4834: goto loc_4834;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        case 0x489a: goto loc_489a;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_47e0:
    /* LD ($0052),SP */
    /* 18:47e0 */     gb_write16(ctx, 0x0052, ctx->sp);
    /* STOP */
    /* 18:47e3 */     gb_stop(ctx);
    /* LD D,H */
    /* 18:47e5 */     ctx->d = ctx->h;
    /* NOP */
    /* 18:47e6 */     /* NOP */
    /* STOP */
    /* 18:47e7 */     gb_stop(ctx);
    /* LD D,(HL) */
    /* 18:47e9 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:47ea */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:47eb */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 18:47ed */     ctx->h = ctx->b;
    /* NOP */
    /* 18:47ee */     /* NOP */
    /* LD ($5a10),SP */
    /* 18:47ef */     gb_write16(ctx, 0x5a10, ctx->sp);
    /* NOP */
    /* 18:47f2 */     /* NOP */
    /* JR 16 */
    /* 18:47f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4805; return;
loc_4805:
    /* LD C,B */
    /* 18:4805 */     ctx->c = ctx->b;
    /* NOP */
    /* 18:4806 */     /* NOP */
    /* STOP */
    /* 18:4807 */     gb_stop(ctx);
    /* LD C,D */
    /* 18:4809 */     ctx->c = ctx->d;
    /* NOP */
    /* 18:480a */     /* NOP */
    /* STOP */
    /* 18:480b */     gb_stop(ctx);
    /* LD C,H */
    /* 18:480d */     ctx->c = ctx->h;
    /* NOP */
    /* 18:480e */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:480f */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 18:4811 */     ctx->h = ctx->b;
    /* NOP */
    /* 18:4812 */     /* NOP */
    /* LD ($4e10),SP */
    /* 18:4813 */     gb_write16(ctx, 0x4e10, ctx->sp);
    /* NOP */
    /* 18:4816 */     /* NOP */
    /* JR 16 */
    /* 18:4817 */     gb_tick(ctx, 12);
    ctx->pc = 0x4829; return;
loc_4829:
    /* LD H,(HL) */
    /* 18:4829 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:482a */     /* NOP */
    /* LD H,H */
    /* 18:482b */     ctx->h = ctx->h;
    /* LD B,B */
    /* 18:482c */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 18:482e */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 18:4830 */     ctx->h = ctx->b;
    /* LD H,H */
    /* 18:4831 */     ctx->h = ctx->h;
    /* LD H,B */
    /* 18:4832 */     ctx->h = ctx->b;
    /* LD H,(HL) */
    /* 18:4833 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4834;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4834:
    /* JR NZ,100 */
    /* 18:4834 */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4836;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4836:
    /* JR NZ,33 */
    /* 18:4836 */     if (!ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    /* OR B */
    /* 18:4838 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 18:4839 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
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

/* Function at 18:47f5 */
void func_18_47f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47f5: goto loc_47f5;
        case 0x4858: goto loc_4858;
        case 0x4859: goto loc_4859;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        default: break;
    }

loc_47f5:
    /* LD H,D */
    /* 18:47f5 */     ctx->h = ctx->d;
    /* NOP */
    /* 18:47f6 */     /* NOP */
    /* NOP */
    /* 18:47f7 */     /* NOP */
    /* JR 94 */
    /* 18:47f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4858; return;
loc_4858:
    /* INC BC */
    /* 18:4858 */     ctx->bc++;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:4804 */
void func_18_4804(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4804: goto loc_4804;
        case 0x4829: goto loc_4829;
        case 0x4834: goto loc_4834;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        case 0x489a: goto loc_489a;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_4804:
    /* LD ($0048),SP */
    /* 18:4804 */     gb_write16(ctx, 0x0048, ctx->sp);
    /* STOP */
    /* 18:4807 */     gb_stop(ctx);
    /* LD C,D */
    /* 18:4809 */     ctx->c = ctx->d;
    /* NOP */
    /* 18:480a */     /* NOP */
    /* STOP */
    /* 18:480b */     gb_stop(ctx);
    /* LD C,H */
    /* 18:480d */     ctx->c = ctx->h;
    /* NOP */
    /* 18:480e */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:480f */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 18:4811 */     ctx->h = ctx->b;
    /* NOP */
    /* 18:4812 */     /* NOP */
    /* LD ($4e10),SP */
    /* 18:4813 */     gb_write16(ctx, 0x4e10, ctx->sp);
    /* NOP */
    /* 18:4816 */     /* NOP */
    /* JR 16 */
    /* 18:4817 */     gb_tick(ctx, 12);
    ctx->pc = 0x4829; return;
loc_4829:
    /* LD H,(HL) */
    /* 18:4829 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:482a */     /* NOP */
    /* LD H,H */
    /* 18:482b */     ctx->h = ctx->h;
    /* LD B,B */
    /* 18:482c */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 18:482e */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 18:4830 */     ctx->h = ctx->b;
    /* LD H,H */
    /* 18:4831 */     ctx->h = ctx->h;
    /* LD H,B */
    /* 18:4832 */     ctx->h = ctx->b;
    /* LD H,(HL) */
    /* 18:4833 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4834;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4834:
    /* JR NZ,100 */
    /* 18:4834 */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4836;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4836:
    /* JR NZ,33 */
    /* 18:4836 */     if (!ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    /* OR B */
    /* 18:4838 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 18:4839 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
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

/* Function at 18:4819 */
void func_18_4819(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4819: goto loc_4819;
        case 0x487c: goto loc_487c;
        default: break;
    }

loc_4819:
    /* LD H,D */
    /* 18:4819 */     ctx->h = ctx->d;
    /* NOP */
    /* 18:481a */     /* NOP */
    /* NOP */
    /* 18:481b */     /* NOP */
    /* JR 94 */
    /* 18:481c */     gb_tick(ctx, 12);
    ctx->pc = 0x487c; return;
loc_487c:
    /* warning: fallthrough to unanalyzed code at 0x487e in bank 24 */
    return;
}

/* Function at 18:481f */
void func_18_481f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x481f: goto loc_481f;
        case 0x4824: goto loc_4824;
        case 0x4825: goto loc_4825;
        case 0x4826: goto loc_4826;
        case 0x4827: goto loc_4827;
        case 0x4829: goto loc_4829;
        case 0x4834: goto loc_4834;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        case 0x489a: goto loc_489a;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_481f:
    /* STOP */
    /* 18:481f */     gb_stop(ctx);
    /* LD E,(HL) */
    /* 18:4821 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 18:4822 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 18:4823 */     gb_push16(ctx, 0x4824);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4824:
    /* RST $38 */
    /* 18:4824 */     gb_push16(ctx, 0x4825);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4825:
    /* RST $38 */
    /* 18:4825 */     gb_push16(ctx, 0x4826);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4826:
    /* RST $38 */
    /* 18:4826 */     gb_push16(ctx, 0x4827);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4827:
    /* LD H,H */
    /* 18:4827 */     ctx->h = ctx->h;
    /* NOP */
    /* 18:4828 */     /* NOP */
    ctx->pc = 0x4829;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4829:
    /* LD H,(HL) */
    /* 18:4829 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:482a */     /* NOP */
    /* LD H,H */
    /* 18:482b */     ctx->h = ctx->h;
    /* LD B,B */
    /* 18:482c */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 18:482e */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 18:4830 */     ctx->h = ctx->b;
    /* LD H,H */
    /* 18:4831 */     ctx->h = ctx->h;
    /* LD H,B */
    /* 18:4832 */     ctx->h = ctx->b;
    /* LD H,(HL) */
    /* 18:4833 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4834;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4834:
    /* JR NZ,100 */
    /* 18:4834 */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4836;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4836:
    /* JR NZ,33 */
    /* 18:4836 */     if (!ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    /* OR B */
    /* 18:4838 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 18:4839 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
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

/* Function at 18:4837 */
void func_18_4837(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4837: goto loc_4837;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        default: break;
    }

loc_4837:
    /* LD HL,$c2b0 */
    /* 18:4837 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:483a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:483b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x483c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:48b6 */
void func_18_48b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x489a: goto loc_489a;
        case 0x48b6: goto loc_48b6;
        case 0x48bd: goto loc_48bd;
        case 0x48bf: goto loc_48bf;
        case 0x48c1: goto loc_48c1;
        case 0x48c3: goto loc_48c3;
        case 0x48c5: goto loc_48c5;
        case 0x48cb: goto loc_48cb;
        case 0x48cd: goto loc_48cd;
        case 0x48cf: goto loc_48cf;
        case 0x48da: goto loc_48da;
        case 0x48df: goto loc_48df;
        case 0x4927: goto loc_4927;
        case 0x492f: goto loc_492f;
        case 0x4937: goto loc_4937;
        case 0x493d: goto loc_493d;
        case 0x4944: goto loc_4944;
        case 0x4947: goto loc_4947;
        case 0x4953: goto loc_4953;
        case 0x495b: goto loc_495b;
        default: break;
    }

loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_48b6:
    /* LD L,(HL) */
    /* 18:48b6 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:48b7 */     /* NOP */
    /* LD (HL),B */
    /* 18:48b8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 18:48b9 */     /* NOP */
    /* LD (HL),B */
    /* 18:48ba */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NZ,106 */
    /* 18:48bb */     if (!ctx->f_z) {
        ctx->pc = 0x4927;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48bd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48bd:
    /* JR NZ,104 */
    /* 18:48bd */     if (!ctx->f_z) {
        ctx->pc = 0x4927;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48bf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48bf:
    /* JR NZ,110 */
    /* 18:48bf */     if (!ctx->f_z) {
        ctx->pc = 0x492f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48c1:
    /* JR NZ,108 */
    /* 18:48c1 */     if (!ctx->f_z) {
        ctx->pc = 0x492f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48c3:
    /* JR NZ,114 */
    /* 18:48c3 */     if (!ctx->f_z) {
        ctx->pc = 0x4937;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48c5:
    /* NOP */
    /* 18:48c5 */     /* NOP */
    /* LD (HL),H */
    /* 18:48c6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 18:48c7 */     /* NOP */
    /* LD (HL),H */
    /* 18:48c8 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,114 */
    /* 18:48c9 */     if (!ctx->f_z) {
        ctx->pc = 0x493d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48cb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48cb:
    /* JR NZ,-51 */
    /* 18:48cb */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48cd:
    /* LDH (C),A */
    /* 18:48cd */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD C,B */
    /* 18:48ce */     ctx->c = ctx->b;
    ctx->pc = 0x48cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48cf:
    /* LDH A,($FF00+$e7) */
    /* 18:48cf */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:48d1 */     gb_rra(ctx);
    /* RRA */
    /* 18:48d2 */     gb_rra(ctx);
    /* RRA */
    /* 18:48d3 */     gb_rra(ctx);
    /* RRA */
    /* 18:48d4 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:48d5 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 18:48d7 */     gb_push16(ctx, 0x48da);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_48da:
    /* LD A,($d215) */
    /* 18:48da */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 18:48dd */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 18:48de */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x48df;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48df:
    /* JP $3b03 */
    /* 18:48df */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4927:
    /* LD A,$02 */
    /* 18:4927 */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 18:4929 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_492f:
    /* LD BC,$08f0 */
    /* 18:492f */     ctx->bc = 0x08f0;
    /* LD (HL),D */
    /* 18:4932 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$0000 */
    /* 18:4933 */     ctx->bc = 0x0000;
    /* LD (HL),H */
    /* 18:4936 */     gb_write8(ctx, ctx->hl, ctx->h);
    ctx->pc = 0x4937;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4937:
    /* LD BC,$0800 */
    /* 18:4937 */     ctx->bc = 0x0800;
    /* HALT */
    /* 18:493a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x493b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x493b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$2c21 */
    /* 18:493b */     ctx->bc = 0x2c21;
    /* LD C,C */
    /* 18:493e */     ctx->c = ctx->c;
    /* LD C,$04 */
    /* 18:493f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 18:4941 */     gb_push16(ctx, 0x4944);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    goto loc_4944; /* fallthrough */
loc_493d:
    /* INC L */
    /* 18:493d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,C */
    /* 18:493e */     ctx->c = ctx->c;
    /* LD C,$04 */
    /* 18:493f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 18:4941 */     gb_push16(ctx, 0x4944);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4944:
    /* LDH A,($FF00+$f0) */
    /* 18:4944 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4946 */     gb_push16(ctx, 0x4947);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4947:
    /* LD C,L */
    /* 18:4947 */     ctx->c = ctx->l;
    /* LD C,C */
    /* 18:4948 */     ctx->c = ctx->c;
    /* LD E,(HL) */
    /* 18:4949 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD C,C */
    /* 18:494a */     ctx->c = ctx->c;
    /* SUB A */
    /* 18:494b */     gb_sub8(ctx, ctx->a);
    /* LD C,C */
    /* 18:494c */     ctx->c = ctx->c;
    /* LDH A,($FF00+$f8) */
    /* 18:494d */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 18:494f */     gb_and8(ctx, 0x20);
    /* JR Z,8 */
    /* 18:4951 */     if (ctx->f_z) {
        ctx->pc = 0x495b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4953;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4953:
    /* LD HL,$c200 */
    /* 18:4953 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:4956 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:4957 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 18:4958 */     gb_sub8(ctx, 0x10);
    /* LD (HL),A */
    /* 18:495a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x495b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_495b:
    /* JP $3b09 */
    /* 18:495b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:48e2 */
void func_18_48e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48e2: goto loc_48e2;
        case 0x48e8: goto loc_48e8;
        case 0x48fc: goto loc_48fc;
        case 0x4901: goto loc_4901;
        case 0x4904: goto loc_4904;
        case 0x4908: goto loc_4908;
        case 0x490e: goto loc_490e;
        case 0x4914: goto loc_4914;
        case 0x4917: goto loc_4917;
        case 0x491c: goto loc_491c;
        case 0x4921: goto loc_4921;
        case 0x4927: goto loc_4927;
        default: break;
    }

loc_48e2:
    /* LD A,($d214) */
    /* 18:48e2 */     ctx->a = gb_read8(ctx, 0xd214);
    /* AND A */
    /* 18:48e5 */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 18:48e6 */     if (ctx->f_z) {
        ctx->pc = 0x4908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48e8:
    /* LDH A,($FF00+$ee) */
    /* 18:48e8 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:48ea */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:48ec */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:48ee */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:48f0 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:48f2 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:48f4 */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:48f7 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:48f9 */     gb_push16(ctx, 0x48fc);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_48fc:
    /* LD A,$03 */
    /* 18:48fc */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 18:48fe */     gb_push16(ctx, 0x4901);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4901:
    /* CALL $3d81 */
    /* 18:4901 */     gb_push16(ctx, 0x4904);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4904:
    /* LD A,$07 */
    /* 18:4904 */     ctx->a = 0x07;
    /* LDH ($FF00+$f1),A */
    /* 18:4906 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x4908;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4908:
    /* LDH A,($FF00+$f1) */
    /* 18:4908 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $02 */
    /* 18:490a */     gb_cp8(ctx, 0x02);
    /* JR NC,19 */
    /* 18:490c */     if (!ctx->f_c) {
        ctx->pc = 0x4921;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x490e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_490e:
    /* LD HL,$4898 */
    /* 18:490e */     ctx->hl = 0x4898;
    /* DEC A */
    /* 18:4911 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 18:4912 */     if (!ctx->f_z) {
        ctx->pc = 0x4917;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4914;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4914:
    /* LD HL,$48a4 */
    /* 18:4914 */     ctx->hl = 0x48a4;
    ctx->pc = 0x4917;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4917:
    /* LD C,$03 */
    /* 18:4917 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4919 */     gb_push16(ctx, 0x491c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_491c:
    /* LD A,$03 */
    /* 18:491c */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:491e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_4921:
    /* LD DE,$48a8 */
    /* 18:4921 */     ctx->de = 0x48a8;
    /* CALL $3bb7 */
    /* 18:4924 */     gb_push16(ctx, 0x4927);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4927:
    /* LD A,$02 */
    /* 18:4927 */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 18:4929 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:492c */
void func_18_492c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x492c: goto loc_492c;
        case 0x492f: goto loc_492f;
        case 0x4937: goto loc_4937;
        case 0x4944: goto loc_4944;
        case 0x4947: goto loc_4947;
        case 0x4953: goto loc_4953;
        case 0x495b: goto loc_495b;
        default: break;
    }

loc_492c:
    /* LDH A,($FF00+$00) */
    /* 18:492c */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (HL),B */
    /* 18:492e */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x492f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_492f:
    /* LD BC,$08f0 */
    /* 18:492f */     ctx->bc = 0x08f0;
    /* LD (HL),D */
    /* 18:4932 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$0000 */
    /* 18:4933 */     ctx->bc = 0x0000;
    /* LD (HL),H */
    /* 18:4936 */     gb_write8(ctx, ctx->hl, ctx->h);
    ctx->pc = 0x4937;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4937:
    /* LD BC,$0800 */
    /* 18:4937 */     ctx->bc = 0x0800;
    /* HALT */
    /* 18:493a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x493b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x493b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$2c21 */
    /* 18:493b */     ctx->bc = 0x2c21;
    /* LD C,C */
    /* 18:493e */     ctx->c = ctx->c;
    /* LD C,$04 */
    /* 18:493f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 18:4941 */     gb_push16(ctx, 0x4944);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4944:
    /* LDH A,($FF00+$f0) */
    /* 18:4944 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4946 */     gb_push16(ctx, 0x4947);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4947:
    /* LD C,L */
    /* 18:4947 */     ctx->c = ctx->l;
    /* LD C,C */
    /* 18:4948 */     ctx->c = ctx->c;
    /* LD E,(HL) */
    /* 18:4949 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD C,C */
    /* 18:494a */     ctx->c = ctx->c;
    /* SUB A */
    /* 18:494b */     gb_sub8(ctx, ctx->a);
    /* LD C,C */
    /* 18:494c */     ctx->c = ctx->c;
    /* LDH A,($FF00+$f8) */
    /* 18:494d */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 18:494f */     gb_and8(ctx, 0x20);
    /* JR Z,8 */
    /* 18:4951 */     if (ctx->f_z) {
        ctx->pc = 0x495b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4953;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4953:
    /* LD HL,$c200 */
    /* 18:4953 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:4956 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:4957 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 18:4958 */     gb_sub8(ctx, 0x10);
    /* LD (HL),A */
    /* 18:495a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x495b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_495b:
    /* JP $3b09 */
    /* 18:495b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:495e */
void func_18_495e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x495e: goto loc_495e;
        case 0x4961: goto loc_4961;
        case 0x4966: goto loc_4966;
        case 0x4969: goto loc_4969;
        case 0x496a: goto loc_496a;
        case 0x4970: goto loc_4970;
        case 0x4974: goto loc_4974;
        case 0x4985: goto loc_4985;
        case 0x498a: goto loc_498a;
        case 0x498f: goto loc_498f;
        case 0x4992: goto loc_4992;
        default: break;
    }

loc_495e:
    /* CALL $7d57 */
    /* 18:495e */     gb_push16(ctx, 0x4961);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4961:
    /* LD A,($db7f) */
    /* 18:4961 */     ctx->a = gb_read8(ctx, 0xdb7f);
    /* AND A */
    /* 18:4964 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:4965 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4966;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4966:
    /* CALL $7db6 */
    /* 18:4966 */     gb_push16(ctx, 0x4969);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4969:
    /* RET NC */
    /* 18:4969 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x496a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_496a:
    /* LD A,($db0e) */
    /* 18:496a */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 18:496d */     gb_cp8(ctx, 0x0e);
    /* RET Z */
    /* 18:496f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4970;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4970:
    /* CP $0d */
    /* 18:4970 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,30 */
    /* 18:4972 */     if (!ctx->f_z) {
        ctx->pc = 0x4992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4974;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4974:
    /* LD A,$0e */
    /* 18:4974 */     ctx->a = 0x0e;
    /* LD ($db0e),A */
    /* 18:4976 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$01 */
    /* 18:4979 */     ctx->a = 0x01;
    /* LD ($db7f),A */
    /* 18:497b */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD A,$04 */
    /* 18:497e */     ctx->a = 0x04;
    /* LDH ($FF00+$f4),A */
    /* 18:4980 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $0c01 */
    /* 18:4982 */     gb_push16(ctx, 0x4985);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4985:
    /* LD (HL),$60 */
    /* 18:4985 */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $7fda */
    /* 18:4987 */     gb_push16(ctx, 0x498a);
    ctx->pc = 0x7fda;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_498a:
    /* LD A,$16 */
    /* 18:498a */     ctx->a = 0x16;
    /* CALL $236a */
    /* 18:498c */     gb_push16(ctx, 0x498f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_498f:
    /* JP $3b09 */
    /* 18:498f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4992:
    /* LD A,$9c */
    /* 18:4992 */     ctx->a = 0x9c;
    /* JP $236a */
    /* 18:4994 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4995 */
void func_18_4995(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4995: goto loc_4995;
        case 0x49a1: goto loc_49a1;
        case 0x49a3: goto loc_49a3;
        case 0x49a6: goto loc_49a6;
        case 0x49b1: goto loc_49b1;
        case 0x49b5: goto loc_49b5;
        case 0x49ba: goto loc_49ba;
        case 0x49bb: goto loc_49bb;
        case 0x7e8d: goto loc_7e8d;
        case 0x7e95: goto loc_7e95;
        case 0x7ea5: goto loc_7ea5;
        case 0x7ead: goto loc_7ead;
        case 0x7eaf: goto loc_7eaf;
        case 0x7eb8: goto loc_7eb8;
        default: break;
    }

loc_4995:
    /* LD L,D */
    /* 18:4995 */     ctx->l = ctx->d;
    /* INC HL */
    /* 18:4996 */     ctx->hl++;
    /* LD A,$02 */
    /* 18:4997 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:4999 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:499b */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 18:499e */     gb_push16(ctx, 0x49a1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_49a1:
    /* JR NZ,14 */
    /* 18:49a1 */     if (!ctx->f_z) {
        ctx->pc = 0x49b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49a3:
    /* CALL $3b09 */
    /* 18:49a3 */     gb_push16(ctx, 0x49a6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49a6:
    /* LD (HL),$01 */
    /* 18:49a6 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$02 */
    /* 18:49a8 */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 18:49aa */     gb_write8(ctx, 0xfff2, ctx->a);
    /* XOR A */
    /* 18:49ac */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:49ad */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 18:49b0 */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
loc_49b1:
    /* CP $40 */
    /* 18:49b1 */     gb_cp8(ctx, 0x40);
    /* JR NZ,5 */
    /* 18:49b3 */     if (!ctx->f_z) {
        ctx->pc = 0x49ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49b5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49b5:
    /* LD HL,$fff4 */
    /* 18:49b5 */     ctx->hl = 0xfff4;
    /* LD (HL),$11 */
    /* 18:49b8 */     gb_write8(ctx, ctx->hl, 0x11);
    ctx->pc = 0x49ba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_49ba:
    /* RET NC */
    /* 18:49ba */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x49bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49bb:
    /* LD HL,$c240 */
    /* 18:49bb */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:49be */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fc */
    /* 18:49bf */     gb_write8(ctx, ctx->hl, 0xfc);
    /* JP $7e8d */
    /* 18:49c1 */     gb_tick(ctx, 16);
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

/* Function at 18:49c8 */
void func_18_49c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49c8: goto loc_49c8;
        case 0x49de: goto loc_49de;
        case 0x49e4: goto loc_49e4;
        case 0x49ea: goto loc_49ea;
        case 0x49ef: goto loc_49ef;
        case 0x49f7: goto loc_49f7;
        case 0x49ff: goto loc_49ff;
        case 0x4a06: goto loc_4a06;
        case 0x4a0d: goto loc_4a0d;
        case 0x4a12: goto loc_4a12;
        case 0x4a15: goto loc_4a15;
        case 0x4a17: goto loc_4a17;
        case 0x4a1c: goto loc_4a1c;
        case 0x4a27: goto loc_4a27;
        case 0x4a28: goto loc_4a28;
        case 0x4a2b: goto loc_4a2b;
        case 0x4a2e: goto loc_4a2e;
        case 0x4a31: goto loc_4a31;
        case 0x4a34: goto loc_4a34;
        case 0x4a37: goto loc_4a37;
        case 0x4a48: goto loc_4a48;
        case 0x4a63: goto loc_4a63;
        case 0x4a68: goto loc_4a68;
        case 0x4a6b: goto loc_4a6b;
        case 0x4a6e: goto loc_4a6e;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_49c8:
    /* LD D,H */
    /* 18:49c8 */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 18:49c9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,H */
    /* 18:49ca */     ctx->d = ctx->h;
    /* LD H,D */
    /* 18:49cb */     ctx->h = ctx->d;
    /* LD D,H */
    /* 18:49cc */     ctx->d = ctx->h;
    /* LD B,D */
    /* 18:49cd */     ctx->b = ctx->d;
    /* LD D,H */
    /* 18:49ce */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 18:49cf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:49cf */     ctx->hl++;
    /* LD D,(HL) */
    /* 18:49d0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 18:49d1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,(HL) */
    /* 18:49d2 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 18:49d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:49d3 */     ctx->hl++;
    /* LD D,D */
    /* 18:49d4 */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 18:49d5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,D */
    /* 18:49d6 */     ctx->d = ctx->d;
    /* LD (HL+),A */
    /* 18:49d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:49d7 */     ctx->hl++;
    /* LD DE,$49c4 */
    /* 18:49d8 */     ctx->de = 0x49c4;
    /* CALL $3bb7 */
    /* 18:49db */     gb_push16(ctx, 0x49de);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_49de:
    /* LD A,($dba5) */
    /* 18:49de */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18:49e1 */     gb_and8(ctx, ctx->a);
    /* JR Z,74 */
    /* 18:49e2 */     if (ctx->f_z) {
        ctx->pc = 0x4a2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49e4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_49e4:
    /* LDH A,($FF00+$f6) */
    /* 18:49e4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $da */
    /* 18:49e6 */     gb_cp8(ctx, 0xda);
    /* JR NZ,68 */
    /* 18:49e8 */     if (!ctx->f_z) {
        ctx->pc = 0x4a2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_49ea:
    /* LD A,($c19f) */
    /* 18:49ea */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:49ed */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:49ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x49ef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_49ef:
    /* LD A,($dc0c) */
    /* 18:49ef */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 18:49f2 */     gb_and8(ctx, 0x01);
    /* JP Z,$7f29 */
    /* 18:49f4 */     if (ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49f7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_49f7:
    /* LD A,($db0e) */
    /* 18:49f7 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 18:49fa */     gb_cp8(ctx, 0x0e);
    /* JP NZ,$7f29 */
    /* 18:49fc */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49ff;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_49ff:
    /* LD A,($db7f) */
    /* 18:49ff */     ctx->a = gb_read8(ctx, 0xdb7f);
    /* AND A */
    /* 18:4a02 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7f29 */
    /* 18:4a03 */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a06;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a06:
    /* LD A,($dc0d) */
    /* 18:4a06 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $01 */
    /* 18:4a09 */     gb_and8(ctx, 0x01);
    /* JR NZ,5 */
    /* 18:4a0b */     if (!ctx->f_z) {
        ctx->pc = 0x4a12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a0d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a0d:
    /* LD A,$18 */
    /* 18:4a0d */     ctx->a = 0x18;
    /* JP $0ace */
    /* 18:4a0f */     gb_tick(ctx, 16);
    ctx->pc = 0x0ace; return;
loc_4a12:
    /* CALL $7db6 */
    /* 18:4a12 */     gb_push16(ctx, 0x4a15);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a15:
    /* JR NC,5 */
    /* 18:4a15 */     if (!ctx->f_c) {
        ctx->pc = 0x4a1c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a17;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a17:
    /* LD A,$26 */
    /* 18:4a17 */     ctx->a = 0x26;
    /* CALL $236a */
    /* 18:4a19 */     gb_push16(ctx, 0x4a1c);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4a1c:
    /* LD HL,$c340 */
    /* 18:4a1c */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:4a1f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:4a20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $80 */
    /* 18:4a21 */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 18:4a23 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b51 */
    /* 18:4a24 */     gb_push16(ctx, 0x4a27);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4a27:
    /* RET NC */
    /* 18:4a27 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4a28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a28:
    /* CALL $0cba */
    /* 18:4a28 */     gb_push16(ctx, 0x4a2b);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a2b:
    /* JP $0cb2 */
    /* 18:4a2b */     gb_tick(ctx, 16);
    ctx->pc = 0x0cb2; return;
loc_4a2e:
    /* CALL $7e09 */
    /* 18:4a2e */     gb_push16(ctx, 0x4a31);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a31:
    /* CALL $7e36 */
    /* 18:4a31 */     gb_push16(ctx, 0x4a34);
    ctx->pc = 0x7e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a34:
    /* LDH A,($FF00+$f0) */
    /* 18:4a34 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4a36 */     gb_push16(ctx, 0x4a37);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a37:
    /* CCF */
    /* 18:4a37 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,D */
    /* 18:4a38 */     ctx->c = ctx->d;
    /* HALT */
    /* 18:4a39 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4a3a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4a3a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,D */
    /* 18:4a3a */     ctx->c = ctx->d;
    /* LD A,A */
    /* 18:4a3b */     ctx->a = ctx->a;
    /* LD C,D */
    /* 18:4a3c */     ctx->c = ctx->d;
    /* AND (HL) */
    /* 18:4a3d */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,D */
    /* 18:4a3e */     ctx->c = ctx->d;
    /* LD HL,$c340 */
    /* 18:4a3f */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:4a42 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 18:4a43 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* CALL $2804 */
    /* 18:4a45 */     gb_push16(ctx, 0x4a48);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_4a48:
    /* AND $07 */
    /* 18:4a48 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 18:4a4a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4a4b */     ctx->d = ctx->b;
    /* LD HL,$6394 */
    /* 18:4a4c */     ctx->hl = 0x6394;
    /* ADD HL,DE */
    /* 18:4a4f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:4a50 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:4a51 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:4a54 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:4a55 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$638c */
    /* 18:4a56 */     ctx->hl = 0x638c;
    /* ADD HL,DE */
    /* 18:4a59 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:4a5a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:4a5b */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:4a5e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:4a5f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $64a2 */
    /* 18:4a60 */     gb_push16(ctx, 0x4a63);
    ctx->pc = 0x64a2;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_4a63:
    /* LDH A,($FF00+$da) */
    /* 18:4a63 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP $07 */
    /* 18:4a65 */     gb_cp8(ctx, 0x07);
    /* RET NZ */
    /* 18:4a67 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a68;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4a68:
    /* CALL $0c01 */
    /* 18:4a68 */     gb_push16(ctx, 0x4a6b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a6b:
    /* CALL $2804 */
    /* 18:4a6b */     gb_push16(ctx, 0x4a6e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a6e:
    /* AND $7f */
    /* 18:4a6e */     gb_and8(ctx, 0x7f);
    /* OR $40 */
    /* 18:4a70 */     gb_or8(ctx, 0x40);
    /* LD (HL),A */
    /* 18:4a72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 18:4a73 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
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

/* Function at 18:4a76 */
void func_18_4a76(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a76: goto loc_4a76;
        case 0x4a79: goto loc_4a79;
        case 0x4a7a: goto loc_4a7a;
        default: break;
    }

loc_4a76:
    /* CALL $0c01 */
    /* 18:4a76 */     gb_push16(ctx, 0x4a79);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a79:
    /* RET NZ */
    /* 18:4a79 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a7a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a7a:
    /* LD (HL),$60 */
    /* 18:4a7a */     gb_write8(ctx, ctx->hl, 0x60);
    /* JP $3b09 */
    /* 18:4a7c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:4a7f */
void func_18_4a7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a7f: goto loc_4a7f;
        case 0x4a82: goto loc_4a82;
        case 0x4a84: goto loc_4a84;
        case 0x4a94: goto loc_4a94;
        case 0x4a9a: goto loc_4a9a;
        case 0x4a9b: goto loc_4a9b;
        default: break;
    }

loc_4a7f:
    /* CALL $0c01 */
    /* 18:4a7f */     gb_push16(ctx, 0x4a82);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a82:
    /* JR NZ,16 */
    /* 18:4a82 */     if (!ctx->f_z) {
        ctx->pc = 0x4a94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a84;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a84:
    /* LD (HL),$60 */
    /* 18:4a84 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c3d0 */
    /* 18:4a86 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:4a89 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:4a8a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c340 */
    /* 18:4a8b */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:4a8e */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 18:4a8f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* JP $3b09 */
    /* 18:4a91 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4a94:
    /* AND $04 */
    /* 18:4a94 */     gb_and8(ctx, 0x04);
    /* LD A,$01 */
    /* 18:4a96 */     ctx->a = 0x01;
    /* JR Z,1 */
    /* 18:4a98 */     if (ctx->f_z) {
        ctx->pc = 0x4a9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a9a:
    /* INC A */
    /* 18:4a9a */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x4a9b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4a9b:
    /* JP $3b03 */
    /* 18:4a9b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:4aa0 */
void func_18_4aa0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aa0: goto loc_4aa0;
        case 0x4aa8: goto loc_4aa8;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_4aa0:
    /* LD BC,$0202 */
    /* 18:4aa0 */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 18:4aa3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$2100 */
    /* 18:4aa4 */     ctx->bc = 0x2100;
    /* RET NC */
    /* 18:4aa7 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4aa8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4aa8:
    /* JP $7e09 */
    /* 18:4aa8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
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

/* Function at 18:4aab */
void func_18_4aab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aab: goto loc_4aab;
        case 0x4ac0: goto loc_4ac0;
        case 0x4ac3: goto loc_4ac3;
        case 0x4ac5: goto loc_4ac5;
        case 0x4ac8: goto loc_4ac8;
        case 0x4acd: goto loc_4acd;
        case 0x4ae0: goto loc_4ae0;
        case 0x4ae4: goto loc_4ae4;
        case 0x4ae9: goto loc_4ae9;
        case 0x4aeb: goto loc_4aeb;
        case 0x4b06: goto loc_4b06;
        case 0x4b07: goto loc_4b07;
        case 0x4b0a: goto loc_4b0a;
        case 0x4b10: goto loc_4b10;
        case 0x4b14: goto loc_4b14;
        case 0x4b15: goto loc_4b15;
        default: break;
    }

loc_4aab:
    /* INC (HL) */
    /* 18:4aab */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 18:4aac */     gb_rra(ctx);
    /* RRA */
    /* 18:4aad */     gb_rra(ctx);
    /* RRA */
    /* 18:4aae */     gb_rra(ctx);
    /* AND $07 */
    /* 18:4aaf */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 18:4ab1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4ab2 */     ctx->d = ctx->b;
    /* LD HL,$4a9e */
    /* 18:4ab3 */     ctx->hl = 0x4a9e;
    /* ADD HL,DE */
    /* 18:4ab6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:4ab7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 18:4ab8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:4abb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:4abc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b30 */
    /* 18:4abd */     gb_push16(ctx, 0x4ac0);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_4ac0:
    /* CALL $0c01 */
    /* 18:4ac0 */     gb_push16(ctx, 0x4ac3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ac3:
    /* JR NZ,27 */
    /* 18:4ac3 */     if (!ctx->f_z) {
        ctx->pc = 0x4ae0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ac5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ac5:
    /* CALL $3b09 */
    /* 18:4ac5 */     gb_push16(ctx, 0x4ac8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ac8:
    /* LD (HL),B */
    /* 18:4ac8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 18:4ac9 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 18:4aca */     gb_push16(ctx, 0x4acd);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4acd:
    /* LD A,$0e */
    /* 18:4acd */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 18:4acf */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:4ad1 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:4ad3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4ad5 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$00 */
    /* 18:4ad7 */     gb_add8(ctx, 0x00);
    /* LDH ($FF00+$d8),A */
    /* 18:4ad9 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 18:4adb */     ctx->a = 0x01;
    /* JP $0cc3 */
    /* 18:4add */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
loc_4ae0:
    /* CP $30 */
    /* 18:4ae0 */     gb_cp8(ctx, 0x30);
    /* JR NZ,35 */
    /* 18:4ae2 */     if (!ctx->f_z) {
        ctx->pc = 0x4b07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ae4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ae4:
    /* LD A,$7d */
    /* 18:4ae4 */     ctx->a = 0x7d;
    /* CALL $3b7d */
    /* 18:4ae6 */     gb_push16(ctx, 0x4ae9);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4ae9:
    /* JR C,28 */
    /* 18:4ae9 */     if (ctx->f_c) {
        ctx->pc = 0x4b07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4aeb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4aeb:
    /* LDH A,($FF00+$d7) */
    /* 18:4aeb */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:4aed */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:4af0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:4af1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:4af2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:4af4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:4af7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:4af8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:4af9 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:4afc */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 18:4afd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH BC */
    /* 18:4afe */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 18:4aff */     ctx->c = ctx->e;
    /* LD B,D */
    /* 18:4b00 */     ctx->b = ctx->d;
    /* LD A,$18 */
    /* 18:4b01 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 18:4b03 */     gb_push16(ctx, 0x4b06);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_4b06:
    /* POP BC */
    /* 18:4b06 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4b07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b07:
    /* CALL $0c01 */
    /* 18:4b07 */     gb_push16(ctx, 0x4b0a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0a:
    /* LD E,$03 */
    /* 18:4b0a */     ctx->e = 0x03;
    /* CP $50 */
    /* 18:4b0c */     gb_cp8(ctx, 0x50);
    /* JR NC,5 */
    /* 18:4b0e */     if (!ctx->f_c) {
        ctx->pc = 0x4b15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4b10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b10:
    /* CP $20 */
    /* 18:4b10 */     gb_cp8(ctx, 0x20);
    /* JR C,1 */
    /* 18:4b12 */     if (ctx->f_c) {
        ctx->pc = 0x4b15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b14;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b14:
    /* INC E */
    /* 18:4b14 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4b15;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4b15:
    /* LD A,E */
    /* 18:4b15 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:4b16 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:4b85 */
void func_18_4b85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b85: goto loc_4b85;
        case 0x4b8a: goto loc_4b8a;
        case 0x4b9a: goto loc_4b9a;
        case 0x4bb1: goto loc_4bb1;
        case 0x4bb6: goto loc_4bb6;
        case 0x4bb9: goto loc_4bb9;
        case 0x4bba: goto loc_4bba;
        case 0x4bbf: goto loc_4bbf;
        case 0x4bc4: goto loc_4bc4;
        case 0x4bd0: goto loc_4bd0;
        case 0x4bd3: goto loc_4bd3;
        case 0x4bd9: goto loc_4bd9;
        case 0x4bdc: goto loc_4bdc;
        case 0x4be2: goto loc_4be2;
        case 0x4be8: goto loc_4be8;
        case 0x4beb: goto loc_4beb;
        case 0x4bf2: goto loc_4bf2;
        case 0x4bfc: goto loc_4bfc;
        case 0x4bff: goto loc_4bff;
        case 0x4c11: goto loc_4c11;
        case 0x4c14: goto loc_4c14;
        case 0x4c17: goto loc_4c17;
        case 0x4c1a: goto loc_4c1a;
        case 0x4c1c: goto loc_4c1c;
        case 0x4c26: goto loc_4c26;
        case 0x4c2c: goto loc_4c2c;
        case 0x4c2f: goto loc_4c2f;
        case 0x4c30: goto loc_4c30;
        case 0x4c37: goto loc_4c37;
        case 0x4c3c: goto loc_4c3c;
        case 0x4c3f: goto loc_4c3f;
        case 0x4c43: goto loc_4c43;
        case 0x4c45: goto loc_4c45;
        case 0x4c68: goto loc_4c68;
        case 0x4c6b: goto loc_4c6b;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c78: goto loc_4c78;
        case 0x4c79: goto loc_4c79;
        case 0x4c7c: goto loc_4c7c;
        case 0x4c7f: goto loc_4c7f;
        case 0x4c88: goto loc_4c88;
        case 0x4c8e: goto loc_4c8e;
        case 0x4c8f: goto loc_4c8f;
        case 0x4c96: goto loc_4c96;
        case 0x4c9b: goto loc_4c9b;
        case 0x4c9e: goto loc_4c9e;
        case 0x4ca2: goto loc_4ca2;
        case 0x4ca4: goto loc_4ca4;
        default: break;
    }

loc_4b85:
    /* STOP */
    /* 18:4b85 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 18:4b87 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,0 */
    /* 18:4b88 */     if (!ctx->f_z) {
        ctx->pc = 0x4b8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b8a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4b8a:
    /* NOP */
    /* 18:4b8a */     /* NOP */
    /* HALT */
    /* 18:4b8b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4b8c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4b8c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:4b8c */     /* NOP */
    /* NOP */
    /* 18:4b8d */     /* NOP */
    /* LD ($0078),SP */
    /* 18:4b8e */     gb_write16(ctx, 0x0078, ctx->sp);
    /* STOP */
    /* 18:4b91 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 18:4b93 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 18:4b94 */     /* NOP */
    /* STOP */
    /* 18:4b95 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 18:4b97 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,122 */
    /* 18:4b98 */     if (!ctx->f_z) {
        ctx->pc = 0x4c14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b9a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4b9a:
    /* LD (BC),A */
    /* 18:4b9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,H */
    /* 18:4b9b */     ctx->a = ctx->h;
    /* LD (BC),A */
    /* 18:4b9c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL) */
    /* 18:4b9d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 18:4b9e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL) */
    /* 18:4b9f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 18:4ba0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4ba0 */     ctx->hl++;
    /* LDH A,($FF00+$f1) */
    /* 18:4ba1 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 18:4ba3 */     gb_rla(ctx);
    /* RLA */
    /* 18:4ba4 */     gb_rla(ctx);
    /* RLA */
    /* 18:4ba5 */     gb_rla(ctx);
    /* RLA */
    /* 18:4ba6 */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:4ba7 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 18:4ba9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4baa */     ctx->d = ctx->b;
    /* LDH A,($FF00+$f6) */
    /* 18:4bab */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a8 */
    /* 18:4bad */     gb_cp8(ctx, 0xa8);
    /* JR NZ,5 */
    /* 18:4baf */     if (!ctx->f_z) {
        ctx->pc = 0x4bb6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bb1;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_4bb1:
    /* LD HL,$4b59 */
    /* 18:4bb1 */     ctx->hl = 0x4b59;
    /* JR 3 */
    /* 18:4bb4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bb9; return;
loc_4bb6:
    /* LD HL,$4b19 */
    /* 18:4bb6 */     ctx->hl = 0x4b19;
    ctx->pc = 0x4bb9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bb9:
    /* ADD HL,DE */
    /* 18:4bb9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x4bba;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bba:
    /* LD C,$04 */
    /* 18:4bba */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 18:4bbc */     gb_push16(ctx, 0x4bbf);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4bbf:
    /* LD A,$04 */
    /* 18:4bbf */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 18:4bc1 */     gb_push16(ctx, 0x4bc4);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4bc4:
    /* LDH A,($FF00+$e7) */
    /* 18:4bc4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:4bc6 */     gb_rra(ctx);
    /* RRA */
    /* 18:4bc7 */     gb_rra(ctx);
    /* RRA */
    /* 18:4bc8 */     gb_rra(ctx);
    /* RRA */
    /* 18:4bc9 */     gb_rra(ctx);
    /* RRA */
    /* 18:4bca */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4bcb */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 18:4bcd */     gb_push16(ctx, 0x4bd0);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4bd0:
    /* CALL $7ee3 */
    /* 18:4bd0 */     gb_push16(ctx, 0x4bd3);
    ctx->pc = 0x7ee3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd3:
    /* ADD A,$0c */
    /* 18:4bd3 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 18:4bd5 */     gb_cp8(ctx, 0x18);
    /* JR NC,15 */
    /* 18:4bd7 */     if (!ctx->f_c) {
        ctx->pc = 0x4be8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4bd9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bd9:
    /* CALL $7ed3 */
    /* 18:4bd9 */     gb_push16(ctx, 0x4bdc);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bdc:
    /* ADD A,$10 */
    /* 18:4bdc */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 18:4bde */     gb_cp8(ctx, 0x20);
    /* JR NC,6 */
    /* 18:4be0 */     if (!ctx->f_c) {
        ctx->pc = 0x4be8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4be2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4be2:
    /* LD A,E */
    /* 18:4be2 */     ctx->a = ctx->e;
    /* ADD A,$02 */
    /* 18:4be3 */     gb_add8(ctx, 0x02);
    /* CALL $3b03 */
    /* 18:4be5 */     gb_push16(ctx, 0x4be8);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4be8:
    /* CALL $7d57 */
    /* 18:4be8 */     gb_push16(ctx, 0x4beb);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4beb:
    /* LDH A,($FF00+$f6) */
    /* 18:4beb */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a8 */
    /* 18:4bed */     gb_cp8(ctx, 0xa8);
    /* JP Z,$4c79 */
    /* 18:4bef */     if (ctx->f_z) {
        ctx->pc = 0x4c79;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bf2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bf2:
    /* LD DE,$4b99 */
    /* 18:4bf2 */     ctx->de = 0x4b99;
    /* LD A,($db0e) */
    /* 18:4bf5 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $09 */
    /* 18:4bf8 */     gb_cp8(ctx, 0x09);
    /* JR NC,3 */
    /* 18:4bfa */     if (!ctx->f_c) {
        ctx->pc = 0x4bff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4bfc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4bfc:
    /* LD DE,$4b9d */
    /* 18:4bfc */     ctx->de = 0x4b9d;
    ctx->pc = 0x4bff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bff:
    /* XOR A */
    /* 18:4bff */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 18:4c00 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:4c02 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$18 */
    /* 18:4c04 */     gb_add8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4c06 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4c08 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 18:4c0a */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ec),A */
    /* 18:4c0c */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $3bb7 */
    /* 18:4c0e */     gb_push16(ctx, 0x4c11);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4c11:
    /* CALL $3d81 */
    /* 18:4c11 */     gb_push16(ctx, 0x4c14);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c14:
    /* CALL $7e09 */
    /* 18:4c14 */     gb_push16(ctx, 0x4c17);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c17:
    /* LDH A,($FF00+$f0) */
    /* 18:4c17 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4c19 */     gb_push16(ctx, 0x4c1a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c1a:
    /* JR NZ,76 */
    /* 18:4c1a */     if (!ctx->f_z) {
        ctx->pc = 0x4c68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c1c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c1c:
    /* LD C,B */
    /* 18:4c1c */     ctx->c = ctx->b;
    /* LD C,H */
    /* 18:4c1d */     ctx->c = ctx->h;
    /* LD H,D */
    /* 18:4c1e */     ctx->h = ctx->d;
    /* LD C,H */
    /* 18:4c1f */     ctx->c = ctx->h;
    /* LD A,($db95) */
    /* 18:4c20 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 18:4c23 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 18:4c25 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c26;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4c26:
    /* LD A,($c16b) */
    /* 18:4c26 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:4c29 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 18:4c2b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c2c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c2c:
    /* CALL $7daa */
    /* 18:4c2c */     gb_push16(ctx, 0x4c2f);
    ctx->pc = 0x7daa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c2f:
    /* RET NC */
    /* 18:4c2f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4c30;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c30:
    /* LD A,($db0e) */
    /* 18:4c30 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $08 */
    /* 18:4c33 */     gb_cp8(ctx, 0x08);
    /* JR NZ,8 */
    /* 18:4c35 */     if (!ctx->f_z) {
        ctx->pc = 0x4c3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c37;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c37:
    /* LD A,$67 */
    /* 18:4c37 */     ctx->a = 0x67;
    /* CALL $236a */
    /* 18:4c39 */     gb_push16(ctx, 0x4c3c);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c3c:
    /* JP $3b09 */
    /* 18:4c3c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4c3f:
    /* LD A,$66 */
    /* 18:4c3f */     ctx->a = 0x66;
    /* JR C,2 */
    /* 18:4c41 */     if (ctx->f_c) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c43;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c43:
    /* LD A,$6b */
    /* 18:4c43 */     ctx->a = 0x6b;
    ctx->pc = 0x4c45;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c45:
    /* JP $236a */
    /* 18:4c45 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4c68:
    /* CALL $3b09 */
    /* 18:4c68 */     gb_push16(ctx, 0x4c6b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c6b:
    /* LD (HL),B */
    /* 18:4c6b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c08 */
    /* 18:4c6c */     gb_push16(ctx, 0x4c6f);
    ctx->pc = 0xc08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c6f:
    /* LD A,$09 */
    /* 18:4c6f */     ctx->a = 0x09;
    /* LD ($db0e),A */
    /* 18:4c71 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 18:4c74 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 18:4c76 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x4c78;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c78:
    /* RET */
    /* 18:4c78 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4c79:
    /* CALL $7e09 */
    /* 18:4c79 */     gb_push16(ctx, 0x4c7c);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c7c:
    /* LDH A,($FF00+$f0) */
    /* 18:4c7c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4c7e */     gb_push16(ctx, 0x4c7f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c7f:
    /* ADC A,E */
    /* 18:4c7f */     gb_adc8(ctx, ctx->e);
    /* LD C,H */
    /* 18:4c80 */     ctx->c = ctx->h;
    /* AND A */
    /* 18:4c81 */     gb_and8(ctx, ctx->a);
    /* LD C,H */
    /* 18:4c82 */     ctx->c = ctx->h;
    /* XOR A */
    /* 18:4c83 */     gb_xor8(ctx, ctx->a);
    /* LD C,H */
    /* 18:4c84 */     ctx->c = ctx->h;
    /* JP NZ,$d54c */
    /* 18:4c85 */     if (!ctx->f_z) {
        ctx->pc = 0xd54c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c88;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c88:
    /* LD C,H */
    /* 18:4c88 */     ctx->c = ctx->h;
    /* OR $4c */
    /* 18:4c89 */     gb_or8(ctx, 0x4c);
    /* CALL $7daa */
    /* 18:4c8b */     gb_push16(ctx, 0x4c8e);
    ctx->pc = 0x7daa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4c8e:
    /* RET NC */
    /* 18:4c8e */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4c8f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c8f:
    /* LD A,($db0e) */
    /* 18:4c8f */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $09 */
    /* 18:4c92 */     gb_cp8(ctx, 0x09);
    /* JR NZ,8 */
    /* 18:4c94 */     if (!ctx->f_z) {
        ctx->pc = 0x4c9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c96;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c96:
    /* LD A,$34 */
    /* 18:4c96 */     ctx->a = 0x34;
    /* CALL $236a */
    /* 18:4c98 */     gb_push16(ctx, 0x4c9b);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c9b:
    /* JP $3b09 */
    /* 18:4c9b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4c9e:
    /* LD A,$33 */
    /* 18:4c9e */     ctx->a = 0x33;
    /* JR C,2 */
    /* 18:4ca0 */     if (ctx->f_c) {
        ctx->pc = 0x4ca4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ca2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ca2:
    /* LD A,$39 */
    /* 18:4ca2 */     ctx->a = 0x39;
    ctx->pc = 0x4ca4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ca4:
    /* JP $236a */
    /* 18:4ca4 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4c48 */
void func_18_4c48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c48: goto loc_4c48;
        case 0x4c4e: goto loc_4c4e;
        case 0x4c51: goto loc_4c51;
        case 0x4c57: goto loc_4c57;
        case 0x4c5c: goto loc_4c5c;
        default: break;
    }

loc_4c48:
    /* LD A,($c19f) */
    /* 18:4c48 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4c4b */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 18:4c4c */     if (!ctx->f_z) {
        ctx->pc = 0x4c5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c4e:
    /* CALL $3b09 */
    /* 18:4c4e */     gb_push16(ctx, 0x4c51);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c51:
    /* LD A,($c177) */
    /* 18:4c51 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:4c54 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 18:4c55 */     if (!ctx->f_z) {
        ctx->pc = 0x4c5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c57:
    /* LD A,$68 */
    /* 18:4c57 */     ctx->a = 0x68;
    /* JP $236a */
    /* 18:4c59 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4c5c:
    /* LD (HL),B */
    /* 18:4c5c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$69 */
    /* 18:4c5d */     ctx->a = 0x69;
    /* JP $236a */
    /* 18:4c5f */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4c60 */
void func_18_4c60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c60: goto loc_4c60;
        case 0x4c68: goto loc_4c68;
        case 0x4c6b: goto loc_4c6b;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c78: goto loc_4c78;
        default: break;
    }

loc_4c60:
    /* LD L,D */
    /* 18:4c60 */     ctx->l = ctx->d;
    /* INC HL */
    /* 18:4c61 */     ctx->hl++;
    /* LD A,($c19f) */
    /* 18:4c62 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4c65 */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 18:4c66 */     if (!ctx->f_z) {
        ctx->pc = 0x4c78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c68;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c68:
    /* CALL $3b09 */
    /* 18:4c68 */     gb_push16(ctx, 0x4c6b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c6b:
    /* LD (HL),B */
    /* 18:4c6b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c08 */
    /* 18:4c6c */     gb_push16(ctx, 0x4c6f);
    ctx->pc = 0xc08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c6f:
    /* LD A,$09 */
    /* 18:4c6f */     ctx->a = 0x09;
    /* LD ($db0e),A */
    /* 18:4c71 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 18:4c74 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 18:4c76 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x4c78;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c78:
    /* RET */
    /* 18:4c78 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:4ca7 */
void func_18_4ca7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ca7: goto loc_4ca7;
        case 0x4cac: goto loc_4cac;
        default: break;
    }

loc_4ca7:
    /* LD A,($c19f) */
    /* 18:4ca7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4caa */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:4cab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4cac;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4cac:
    /* JP $3b09 */
    /* 18:4cac */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:4caf */
void func_18_4caf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4caf: goto loc_4caf;
        case 0x4cb2: goto loc_4cb2;
        case 0x4cb4: goto loc_4cb4;
        default: break;
    }

loc_4caf:
    /* CALL $3b09 */
    /* 18:4caf */     gb_push16(ctx, 0x4cb2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cb2:
    /* LD A,$08 */
    /* 18:4cb2 */     ctx->a = 0x08;
    ctx->pc = 0x4cb4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cb4:
    /* LD ($db95),A */
    /* 18:4cb4 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 18:4cb7 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 18:4cb8 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 18:4cbb */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 18:4cbe */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 18:4cc1 */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 18:4cc2 */
void func_18_4cc2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cc2: goto loc_4cc2;
        case 0x4cc8: goto loc_4cc8;
        case 0x4ccd: goto loc_4ccd;
        case 0x4cd0: goto loc_4cd0;
        default: break;
    }

loc_4cc2:
    /* LD A,($c16b) */
    /* 18:4cc2 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:4cc5 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 18:4cc7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4cc8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4cc8:
    /* LD A,($c19f) */
    /* 18:4cc8 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4ccb */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:4ccc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ccd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ccd:
    /* CALL $3b09 */
    /* 18:4ccd */     gb_push16(ctx, 0x4cd0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cd0:
    /* LD A,$35 */
    /* 18:4cd0 */     ctx->a = 0x35;
    /* JP $236a */
    /* 18:4cd2 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4cd5 */
void func_18_4cd5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cd5: goto loc_4cd5;
        case 0x4cda: goto loc_4cda;
        case 0x4cdd: goto loc_4cdd;
        case 0x4ce3: goto loc_4ce3;
        case 0x4ce6: goto loc_4ce6;
        case 0x4cf0: goto loc_4cf0;
        default: break;
    }

loc_4cd5:
    /* LD A,($c19f) */
    /* 18:4cd5 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4cd8 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:4cd9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4cda;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4cda:
    /* CALL $3b09 */
    /* 18:4cda */     gb_push16(ctx, 0x4cdd);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cdd:
    /* LD A,($c177) */
    /* 18:4cdd */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:4ce0 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 18:4ce1 */     if (!ctx->f_z) {
        ctx->pc = 0x4cf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ce3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ce3:
    /* CALL $0c08 */
    /* 18:4ce3 */     gb_push16(ctx, 0x4ce6);
    ctx->pc = 0xc08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ce6:
    /* LD A,$0a */
    /* 18:4ce6 */     ctx->a = 0x0a;
    /* LD ($db0e),A */
    /* 18:4ce8 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 18:4ceb */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 18:4ced */     gb_write8(ctx, 0xffa5, ctx->a);
    /* RET */
    /* 18:4cef */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_4cf0:
    /* DEC (HL) */
    /* 18:4cf0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$37 */
    /* 18:4cf1 */     ctx->a = 0x37;
    /* JP $236a */
    /* 18:4cf3 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4cf4 */
void func_18_4cf4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cf4: goto loc_4cf4;
        case 0x4cf9: goto loc_4cf9;
        case 0x4cfa: goto loc_4cfa;
        default: break;
    }

loc_4cf4:
    /* LD L,D */
    /* 18:4cf4 */     ctx->l = ctx->d;
    /* INC HL */
    /* 18:4cf5 */     ctx->hl++;
    /* CALL $7daa */
    /* 18:4cf6 */     gb_push16(ctx, 0x4cf9);
    ctx->pc = 0x7daa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4cf9:
    /* RET NC */
    /* 18:4cf9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4cfa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cfa:
    /* LD A,$38 */
    /* 18:4cfa */     ctx->a = 0x38;
    /* JP $236a */
    /* 18:4cfc */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4d29 */
void func_18_4d29(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d29: goto loc_4d29;
        case 0x4d32: goto loc_4d32;
        case 0x4d34: goto loc_4d34;
        case 0x4d3a: goto loc_4d3a;
        case 0x4d47: goto loc_4d47;
        case 0x4d4e: goto loc_4d4e;
        case 0x4d55: goto loc_4d55;
        case 0x4d5c: goto loc_4d5c;
        case 0x4d5f: goto loc_4d5f;
        case 0x4d62: goto loc_4d62;
        case 0x4d6d: goto loc_4d6d;
        case 0x4d70: goto loc_4d70;
        case 0x4d73: goto loc_4d73;
        case 0x4d81: goto loc_4d81;
        case 0x4d87: goto loc_4d87;
        case 0x4d8a: goto loc_4d8a;
        case 0x4d8b: goto loc_4d8b;
        case 0x4d94: goto loc_4d94;
        case 0x4d99: goto loc_4d99;
        case 0x4da2: goto loc_4da2;
        case 0x4da4: goto loc_4da4;
        case 0x4da7: goto loc_4da7;
        case 0x4dae: goto loc_4dae;
        case 0x4db6: goto loc_4db6;
        case 0x4db9: goto loc_4db9;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_4d29:
    /* LD A,($db69) */
    /* 18:4d29 */     ctx->a = gb_read8(ctx, 0xdb69);
    /* LD D,$b1 */
    /* 18:4d2c */     ctx->d = 0xb1;
    /* AND $02 */
    /* 18:4d2e */     gb_and8(ctx, 0x02);
    /* JR Z,2 */
    /* 18:4d30 */     if (ctx->f_z) {
        ctx->pc = 0x4d34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d32;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d32:
    /* LD D,$cd */
    /* 18:4d32 */     ctx->d = 0xcd;
    ctx->pc = 0x4d34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d34:
    /* LDH A,($FF00+$f6) */
    /* 18:4d34 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP D */
    /* 18:4d36 */     gb_cp8(ctx, ctx->d);
    /* JP NZ,$7f29 */
    /* 18:4d37 */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d3a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d3a:
    /* LD DE,$4cff */
    /* 18:4d3a */     ctx->de = 0x4cff;
    /* XOR A */
    /* 18:4d3d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 18:4d3e */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,($db0e) */
    /* 18:4d40 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0b */
    /* 18:4d43 */     gb_cp8(ctx, 0x0b);
    /* JR NC,21 */
    /* 18:4d45 */     if (!ctx->f_c) {
        ctx->pc = 0x4d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d47;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4d47:
    /* LD A,($db69) */
    /* 18:4d47 */     ctx->a = gb_read8(ctx, 0xdb69);
    /* AND $02 */
    /* 18:4d4a */     gb_and8(ctx, 0x02);
    /* JR NZ,7 */
    /* 18:4d4c */     if (!ctx->f_z) {
        ctx->pc = 0x4d55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d4e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d4e:
    /* LD A,($db0e) */
    /* 18:4d4e */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0a */
    /* 18:4d51 */     gb_cp8(ctx, 0x0a);
    /* JR C,7 */
    /* 18:4d53 */     if (ctx->f_c) {
        ctx->pc = 0x4d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d55;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d55:
    /* LD A,$01 */
    /* 18:4d55 */     ctx->a = 0x01;
    /* LDH ($FF00+$e8),A */
    /* 18:4d57 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD DE,$4d0b */
    /* 18:4d59 */     ctx->de = 0x4d0b;
    ctx->pc = 0x4d5c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d5c:
    /* CALL $3bb7 */
    /* 18:4d5c */     gb_push16(ctx, 0x4d5f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d5f:
    /* CALL $7e09 */
    /* 18:4d5f */     gb_push16(ctx, 0x4d62);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d62:
    /* LDH A,($FF00+$e7) */
    /* 18:4d62 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:4d64 */     gb_rra(ctx);
    /* RRA */
    /* 18:4d65 */     gb_rra(ctx);
    /* RRA */
    /* 18:4d66 */     gb_rra(ctx);
    /* RRA */
    /* 18:4d67 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4d68 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 18:4d6a */     gb_push16(ctx, 0x4d6d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4d6d:
    /* CALL $7d57 */
    /* 18:4d6d */     gb_push16(ctx, 0x4d70);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d70:
    /* LDH A,($FF00+$f0) */
    /* 18:4d70 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4d72 */     gb_push16(ctx, 0x4d73);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d73:
    /* LD A,E */
    /* 18:4d73 */     ctx->a = ctx->e;
    /* LD C,L */
    /* 18:4d74 */     ctx->c = ctx->l;
    /* CP (HL) */
    /* 18:4d75 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,L */
    /* 18:4d76 */     ctx->c = ctx->l;
    /* POP HL */
    /* 18:4d77 */     ctx->hl = gb_pop16(ctx);
    /* LD C,L */
    /* 18:4d78 */     ctx->c = ctx->l;
    /* DEC DE */
    /* 18:4d79 */     ctx->de--;
    /* LD C,(HL) */
    /* 18:4d7a */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,($db95) */
    /* 18:4d7b */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 18:4d7e */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 18:4d80 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d81;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4d81:
    /* LD A,($c16b) */
    /* 18:4d81 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:4d84 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 18:4d86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d87;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d87:
    /* CALL $7db6 */
    /* 18:4d87 */     gb_push16(ctx, 0x4d8a);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d8a:
    /* RET NC */
    /* 18:4d8a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d8b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d8b:
    /* LD A,($db56) */
    /* 18:4d8b */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $80 */
    /* 18:4d8e */     gb_cp8(ctx, 0x80);
    /* LD A,$78 */
    /* 18:4d90 */     ctx->a = 0x78;
    /* JR Z,16 */
    /* 18:4d92 */     if (ctx->f_z) {
        ctx->pc = 0x4da4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d94;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d94:
    /* LDH A,($FF00+$e8) */
    /* 18:4d94 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 18:4d96 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 18:4d97 */     if (!ctx->f_z) {
        ctx->pc = 0x4da7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d99:
    /* LD A,($db0e) */
    /* 18:4d99 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0b */
    /* 18:4d9c */     gb_cp8(ctx, 0x0b);
    /* LD A,$5a */
    /* 18:4d9e */     ctx->a = 0x5a;
    /* JR C,2 */
    /* 18:4da0 */     if (ctx->f_c) {
        ctx->pc = 0x4da4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4da2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4da2:
    /* LD A,$5f */
    /* 18:4da2 */     ctx->a = 0x5f;
    ctx->pc = 0x4da4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4da4:
    /* JP $236a */
    /* 18:4da4 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4da7:
    /* LD A,($db0e) */
    /* 18:4da7 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0a */
    /* 18:4daa */     gb_cp8(ctx, 0x0a);
    /* JR NZ,11 */
    /* 18:4dac */     if (!ctx->f_z) {
        ctx->pc = 0x4db9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4dae:
    /* LD ($c167),A */
    /* 18:4dae */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$5c */
    /* 18:4db1 */     ctx->a = 0x5c;
    /* CALL $236a */
    /* 18:4db3 */     gb_push16(ctx, 0x4db6);
    ctx->pc = 0x236a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4db6:
    /* JP $3b09 */
    /* 18:4db6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4db9:
    /* LD A,$5b */
    /* 18:4db9 */     ctx->a = 0x5b;
    /* JP $236a */
    /* 18:4dbb */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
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

/* Function at 18:4dbc */
void func_18_4dbc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dbc: goto loc_4dbc;
        case 0x4dc4: goto loc_4dc4;
        case 0x4dce: goto loc_4dce;
        case 0x4dd3: goto loc_4dd3;
        case 0x4ddc: goto loc_4ddc;
        case 0x4ddf: goto loc_4ddf;
        default: break;
    }

loc_4dbc:
    /* LD L,D */
    /* 18:4dbc */     ctx->l = ctx->d;
    /* INC HL */
    /* 18:4dbd */     ctx->hl++;
    /* LD A,($c177) */
    /* 18:4dbe */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:4dc1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 18:4dc2 */     if (!ctx->f_z) {
        ctx->pc = 0x4dd3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dc4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4dc4:
    /* LD A,$01 */
    /* 18:4dc4 */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 18:4dc6 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($db7f),A */
    /* 18:4dc8 */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* CALL $0c01 */
    /* 18:4dcb */     gb_push16(ctx, 0x4dce);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4dce:
    /* LD (HL),$80 */
    /* 18:4dce */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 18:4dd0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4dd3:
    /* XOR A */
    /* 18:4dd3 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:4dd4 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$59 */
    /* 18:4dd7 */     ctx->a = 0x59;
    /* CALL $236a */
    /* 18:4dd9 */     gb_push16(ctx, 0x4ddc);
    ctx->pc = 0x236a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4ddc:
    /* CALL $3b09 */
    /* 18:4ddc */     gb_push16(ctx, 0x4ddf);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ddf:
    /* LD (HL),B */
    /* 18:4ddf */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:4de0 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 18:4de1 */
void func_18_4de1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4de1: goto loc_4de1;
        case 0x4de4: goto loc_4de4;
        case 0x4de6: goto loc_4de6;
        case 0x4df4: goto loc_4df4;
        case 0x4df7: goto loc_4df7;
        case 0x4e13: goto loc_4e13;
        case 0x4e16: goto loc_4e16;
        default: break;
    }

loc_4de1:
    /* CALL $0c01 */
    /* 18:4de1 */     gb_push16(ctx, 0x4de4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4de4:
    /* JR NZ,17 */
    /* 18:4de4 */     if (!ctx->f_z) {
        ctx->pc = 0x4df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4de6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4de6:
    /* LD A,$0b */
    /* 18:4de6 */     ctx->a = 0x0b;
    /* LD ($db0e),A */
    /* 18:4de8 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 18:4deb */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 18:4ded */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD A,$5d */
    /* 18:4def */     ctx->a = 0x5d;
    /* CALL $236a */
    /* 18:4df1 */     gb_push16(ctx, 0x4df4);
    ctx->pc = 0x236a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4df4:
    /* JP $3b09 */
    /* 18:4df4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4df7:
    /* LD A,$02 */
    /* 18:4df7 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:4df9 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:4dfb */     gb_write8(ctx, 0xc167, ctx->a);
    /* XOR A */
    /* 18:4dfe */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 18:4dff */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4e01 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $0e */
    /* 18:4e03 */     gb_sub8(ctx, 0x0e);
    /* LDH ($FF00+$ec),A */
    /* 18:4e05 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:4e07 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $04 */
    /* 18:4e09 */     gb_sub8(ctx, 0x04);
    /* LDH ($FF00+$ee),A */
    /* 18:4e0b */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$4d17 */
    /* 18:4e0d */     ctx->de = 0x4d17;
    /* CALL $3bb7 */
    /* 18:4e10 */     gb_push16(ctx, 0x4e13);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_4e13:
    /* CALL $3d81 */
    /* 18:4e13 */     gb_push16(ctx, 0x4e16);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e16:
    /* LD A,$02 */
    /* 18:4e16 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:4e18 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:4e1b */
void func_18_4e1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e1b: goto loc_4e1b;
        case 0x4e21: goto loc_4e21;
        case 0x4e2a: goto loc_4e2a;
        case 0x4e2d: goto loc_4e2d;
        case 0x4e2e: goto loc_4e2e;
        default: break;
    }

loc_4e1b:
    /* LD A,($c19f) */
    /* 18:4e1b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4e1e */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 18:4e1f */     if (!ctx->f_z) {
        ctx->pc = 0x4e2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e21;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e21:
    /* LD ($db7f),A */
    /* 18:4e21 */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD ($c167),A */
    /* 18:4e24 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c08 */
    /* 18:4e27 */     gb_push16(ctx, 0x4e2a);
    ctx->pc = 0xc08;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4e2a:
    /* CALL $3b09 */
    /* 18:4e2a */     gb_push16(ctx, 0x4e2d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e2d:
    /* LD (HL),B */
    /* 18:4e2d */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4e2e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e2e:
    /* RET */
    /* 18:4e2e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:4e79 */
void func_18_4e79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e79: goto loc_4e79;
        case 0x4e7d: goto loc_4e7d;
        case 0x4e7e: goto loc_4e7e;
        case 0x4e85: goto loc_4e85;
        case 0x4e89: goto loc_4e89;
        case 0x4e91: goto loc_4e91;
        case 0x4e95: goto loc_4e95;
        case 0x4e9d: goto loc_4e9d;
        case 0x4ea3: goto loc_4ea3;
        case 0x4ea6: goto loc_4ea6;
        case 0x4ea8: goto loc_4ea8;
        default: break;
    }

loc_4e79:
    /* LD C,(HL) */
    /* 18:4e79 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* CALL $7db6 */
    /* 18:4e7a */     gb_push16(ctx, 0x4e7d);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4e7d:
    /* RET NC */
    /* 18:4e7d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4e7e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e7e:
    /* LD A,($db0e) */
    /* 18:4e7e */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $08 */
    /* 18:4e81 */     gb_cp8(ctx, 0x08);
    /* JR NC,16 */
    /* 18:4e83 */     if (!ctx->f_c) {
        ctx->pc = 0x4e95;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e85;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e85:
    /* CP $01 */
    /* 18:4e85 */     gb_cp8(ctx, 0x01);
    /* JR Z,26 */
    /* 18:4e87 */     if (ctx->f_z) {
        ctx->pc = 0x4ea3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e89;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e89:
    /* LD A,($db67) */
    /* 18:4e89 */     ctx->a = gb_read8(ctx, 0xdb67);
    /* AND $02 */
    /* 18:4e8c */     gb_and8(ctx, 0x02);
    /* JP Z,$4e95 */
    /* 18:4e8e */     if (ctx->f_z) {
        ctx->pc = 0x4e95;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e91;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e91:
    /* LD E,$ee */
    /* 18:4e91 */     ctx->e = 0xee;
    /* JR 19 */
    /* 18:4e93 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ea8; return;
loc_4e95:
    /* LD A,($db0e) */
    /* 18:4e95 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* AND A */
    /* 18:4e98 */     gb_and8(ctx, ctx->a);
    /* LD E,$2a */
    /* 18:4e99 */     ctx->e = 0x2a;
    /* JR Z,11 */
    /* 18:4e9b */     if (ctx->f_z) {
        ctx->pc = 0x4ea8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e9d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e9d:
    /* LD E,$2c */
    /* 18:4e9d */     ctx->e = 0x2c;
    /* CP $01 */
    /* 18:4e9f */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 18:4ea1 */     if (!ctx->f_z) {
        ctx->pc = 0x4ea8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ea3:
    /* CALL $3b09 */
    /* 18:4ea3 */     gb_push16(ctx, 0x4ea6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ea6:
    /* LD E,$2b */
    /* 18:4ea6 */     ctx->e = 0x2b;
    ctx->pc = 0x4ea8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ea8:
    /* LD A,E */
    /* 18:4ea8 */     ctx->a = ctx->e;
    /* JP $236a */
    /* 18:4ea9 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4eac */
void func_18_4eac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4eac: goto loc_4eac;
        case 0x4eb2: goto loc_4eb2;
        case 0x4eb8: goto loc_4eb8;
        case 0x4ec6: goto loc_4ec6;
        case 0x4ec9: goto loc_4ec9;
        case 0x4ece: goto loc_4ece;
        case 0x4ed1: goto loc_4ed1;
        case 0x4ed2: goto loc_4ed2;
        default: break;
    }

loc_4eac:
    /* LD A,($c19f) */
    /* 18:4eac */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4eaf */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 18:4eb0 */     if (!ctx->f_z) {
        ctx->pc = 0x4ed2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eb2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4eb2:
    /* LD A,($c177) */
    /* 18:4eb2 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:4eb5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,17 */
    /* 18:4eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x4ec9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eb8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4eb8:
    /* LD A,$02 */
    /* 18:4eb8 */     ctx->a = 0x02;
    /* LD ($db0e),A */
    /* 18:4eba */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 18:4ebd */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 18:4ebf */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD A,$28 */
    /* 18:4ec1 */     ctx->a = 0x28;
    /* CALL $236a */
    /* 18:4ec3 */     gb_push16(ctx, 0x4ec6);
    ctx->pc = 0x236a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4ec6:
    /* JP $3b09 */
    /* 18:4ec6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4ec9:
    /* LD A,$27 */
    /* 18:4ec9 */     ctx->a = 0x27;
    /* CALL $236a */
    /* 18:4ecb */     gb_push16(ctx, 0x4ece);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4ece:
    /* CALL $3b09 */
    /* 18:4ece */     gb_push16(ctx, 0x4ed1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ed1:
    /* LD (HL),B */
    /* 18:4ed1 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4ed2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ed2:
    /* RET */
    /* 18:4ed2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:4ed3 */
void func_18_4ed3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ed3: goto loc_4ed3;
        case 0x4ed9: goto loc_4ed9;
        case 0x4edc: goto loc_4edc;
        case 0x4edf: goto loc_4edf;
        case 0x4ee0: goto loc_4ee0;
        default: break;
    }

loc_4ed3:
    /* LD A,($c19f) */
    /* 18:4ed3 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4ed6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 18:4ed7 */     if (!ctx->f_z) {
        ctx->pc = 0x4ee0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ed9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ed9:
    /* CALL $0c08 */
    /* 18:4ed9 */     gb_push16(ctx, 0x4edc);
    ctx->pc = 0xc08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4edc:
    /* CALL $3b09 */
    /* 18:4edc */     gb_push16(ctx, 0x4edf);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4edf:
    /* LD (HL),B */
    /* 18:4edf */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4ee0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ee0:
    /* RET */
    /* 18:4ee0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:4ee1 */
void func_18_4ee1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ee1: goto loc_4ee1;
        case 0x4eea: goto loc_4eea;
        case 0x4ef1: goto loc_4ef1;
        case 0x4ef4: goto loc_4ef4;
        case 0x4ef7: goto loc_4ef7;
        case 0x4f12: goto loc_4f12;
        case 0x4f19: goto loc_4f19;
        case 0x4f21: goto loc_4f21;
        case 0x50e6: goto loc_50e6;
        case 0x50e9: goto loc_50e9;
        case 0x50ec: goto loc_50ec;
        case 0x50ef: goto loc_50ef;
        case 0x50f5: goto loc_50f5;
        case 0x50fc: goto loc_50fc;
        case 0x50fe: goto loc_50fe;
        case 0x5102: goto loc_5102;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_4ee1:
    /* LD HL,$c2d0 */
    /* 18:4ee1 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 18:4ee4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:4ee5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:4ee6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$50e6 */
    /* 18:4ee7 */     if (!ctx->f_z) {
        ctx->pc = 0x50e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eea;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4eea:
    /* LDH A,($FF00+$f8) */
    /* 18:4eea */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 18:4eec */     gb_and8(ctx, 0x20);
    /* JP NZ,$7f29 */
    /* 18:4eee */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ef1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ef1:
    /* CALL $0c52 */
    /* 18:4ef1 */     gb_push16(ctx, 0x4ef4);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ef4:
    /* LDH A,($FF00+$f0) */
    /* 18:4ef4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4ef6 */     gb_push16(ctx, 0x4ef7);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ef7:
    /* ADD HL,BC */
    /* 18:4ef7 */     gb_add16(ctx, ctx->bc);
    /* LD C,A */
    /* 18:4ef8 */     ctx->c = ctx->a;
    /* LD (HL+),A */
    /* 18:4ef9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4ef9 */     ctx->hl++;
    /* LD C,A */
    /* 18:4efa */     ctx->c = ctx->a;
    /* DEC SP */
    /* 18:4efb */     ctx->sp--;
    /* LD C,A */
    /* 18:4efc */     ctx->c = ctx->a;
    /* LD H,B */
    /* 18:4efd */     ctx->h = ctx->b;
    /* LD C,A */
    /* 18:4efe */     ctx->c = ctx->a;
    /* ADD A,L */
    /* 18:4eff */     gb_add8(ctx, ctx->l);
    /* LD C,A */
    /* 18:4f00 */     ctx->c = ctx->a;
    /* SBC A,D */
    /* 18:4f01 */     gb_sbc8(ctx, ctx->d);
    /* LD C,A */
    /* 18:4f02 */     ctx->c = ctx->a;
    /* BIT 1,A */
    /* 18:4f03 */     gb_bit(ctx, 1, ctx->a);
    /* LD ($5650),SP */
    /* 18:4f05 */     gb_write16(ctx, 0x5650, ctx->sp);
    /* LD D,B */
    /* 18:4f08 */     ctx->d = ctx->b;
    /* LD A,($db76) */
    /* 18:4f09 */     ctx->a = gb_read8(ctx, 0xdb76);
    /* LD HL,$4f94 */
    /* 18:4f0c */     ctx->hl = 0x4f94;
    /* CP (HL) */
    /* 18:4f0f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 18:4f10 */     if (!ctx->f_z) {
        ctx->pc = 0x4f21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f12;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_4f12:
    /* INC HL */
    /* 18:4f12 */     ctx->hl++;
    /* LD A,($db77) */
    /* 18:4f13 */     ctx->a = gb_read8(ctx, 0xdb77);
    /* CP (HL) */
    /* 18:4f16 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 18:4f17 */     if (!ctx->f_z) {
        ctx->pc = 0x4f21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f19;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4f19:
    /* INC HL */
    /* 18:4f19 */     ctx->hl++;
    /* LD A,($db78) */
    /* 18:4f1a */     ctx->a = gb_read8(ctx, 0xdb78);
    /* CP (HL) */
    /* 18:4f1d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP Z,$7f29 */
    /* 18:4f1e */     if (ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f21;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f21:
    /* RET */
    /* 18:4f21 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_50e6:
    /* CALL $5178 */
    /* 18:50e6 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x5178;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50e9:
    /* CALL $0c01 */
    /* 18:50e9 */     gb_push16(ctx, 0x50ec);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50ec:
    /* JP Z,$7f29 */
    /* 18:50ec */     if (ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50ef:
    /* LD D,A */
    /* 18:50ef */     ctx->d = ctx->a;
    /* LDH A,($FF00+$fe) */
    /* 18:50f0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:50f2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 18:50f3 */     if (!ctx->f_z) {
        ctx->pc = 0x5102;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50f5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50f5:
    /* LD A,D */
    /* 18:50f5 */     ctx->a = ctx->d;
    /* BIT 1,A */
    /* 18:50f6 */     gb_bit(ctx, 1, ctx->a);
    /* LD A,$e4 */
    /* 18:50f8 */     ctx->a = 0xe4;
    /* JR Z,2 */
    /* 18:50fa */     if (ctx->f_z) {
        ctx->pc = 0x50fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50fc:
    /* LD A,$44 */
    /* 18:50fc */     ctx->a = 0x44;
    ctx->pc = 0x50fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50fe:
    /* LD ($db97),A */
    /* 18:50fe */     gb_write8(ctx, 0xdb97, ctx->a);
    /* RET */
    /* 18:5101 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_5102:
    /* LD HL,$de01 */
    /* 18:5102 */     ctx->hl = 0xde01;
    /* LD A,$24 */
    /* 18:5105 */     ctx->a = 0x24;
    /* LD (HL+),A */
    /* 18:5107 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:5107 */     ctx->hl++;
    /* LD A,$7b */
    /* 18:5108 */     ctx->a = 0x7b;
    /* LD (HL+),A */
    /* 18:510a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:510a */     ctx->hl++;
    /* LD A,$77 */
    /* 18:510b */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 18:510d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:510d */     ctx->hl++;
    /* LD A,$18 */
    /* 18:510e */     ctx->a = 0x18;
    /* LD (HL),A */
    /* 18:5110 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 18:5111 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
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

/* Function at 18:4f22 */
void func_18_4f22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f22: goto loc_4f22;
        case 0x4f25: goto loc_4f25;
        case 0x4f34: goto loc_4f34;
        default: break;
    }

loc_4f22:
    /* CALL $0c01 */
    /* 18:4f22 */     gb_push16(ctx, 0x4f25);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f25:
    /* LD (HL),$90 */
    /* 18:4f25 */     gb_write8(ctx, ctx->hl, 0x90);
    /* LDH A,($FF00+$ee) */
    /* 18:4f27 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:4f29 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4f2b */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:4f2d */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 18:4f2f */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:4f31 */     gb_push16(ctx, 0x4f34);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4f34:
    /* LD A,$06 */
    /* 18:4f34 */     ctx->a = 0x06;
    /* LDH ($FF00+$f2),A */
    /* 18:4f36 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 18:4f38 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:4f3b */
void func_18_4f3b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f3b: goto loc_4f3b;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f41: goto loc_4f41;
        case 0x4f43: goto loc_4f43;
        case 0x4f48: goto loc_4f48;
        case 0x4f50: goto loc_4f50;
        case 0x4f52: goto loc_4f52;
        case 0x7e80: goto loc_7e80;
        case 0x7e83: goto loc_7e83;
        case 0x7e8b: goto loc_7e8b;
        default: break;
    }

loc_4f3b:
    /* CALL $50c7 */
    /* 18:4f3b */     gb_push16(ctx, 0x4f3e);
    ctx->pc = 0x50c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f3e:
    /* CALL $0c01 */
    /* 18:4f3e */     gb_push16(ctx, 0x4f41);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f41:
    /* JR NZ,5 */
    /* 18:4f41 */     if (!ctx->f_z) {
        ctx->pc = 0x4f48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f43;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f43:
    /* LD (HL),$60 */
    /* 18:4f43 */     gb_write8(ctx, ctx->hl, 0x60);
    /* JP $3b09 */
    /* 18:4f45 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4f48:
    /* LD E,$fc */
    /* 18:4f48 */     ctx->e = 0xfc;
    /* SUB $08 */
    /* 18:4f4a */     gb_sub8(ctx, 0x08);
    /* AND $10 */
    /* 18:4f4c */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 18:4f4e */     if (ctx->f_z) {
        ctx->pc = 0x4f52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f50;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f50:
    /* LD E,$04 */
    /* 18:4f50 */     ctx->e = 0x04;
    ctx->pc = 0x4f52;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f52:
    /* LD HL,$c240 */
    /* 18:4f52 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:4f55 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:4f56 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c250 */
    /* 18:4f57 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:4f5a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fc */
    /* 18:4f5b */     gb_write8(ctx, ctx->hl, 0xfc);
    /* JP $7e80 */
    /* 18:4f5d */     gb_tick(ctx, 16);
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

/* Function at 18:4f60 */
void func_18_4f60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f60: goto loc_4f60;
        case 0x4f63: goto loc_4f63;
        case 0x4f66: goto loc_4f66;
        case 0x4f67: goto loc_4f67;
        case 0x4f6e: goto loc_4f6e;
        default: break;
    }

loc_4f60:
    /* CALL $50c7 */
    /* 18:4f60 */     gb_push16(ctx, 0x4f63);
    ctx->pc = 0x50c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f63:
    /* CALL $0c01 */
    /* 18:4f63 */     gb_push16(ctx, 0x4f66);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f66:
    /* RET NZ */
    /* 18:4f66 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f67;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f67:
    /* LD (HL),$48 */
    /* 18:4f67 */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD A,$02 */
    /* 18:4f69 */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 18:4f6b */     gb_push16(ctx, 0x4f6e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4f6e:
    /* LDH A,($FF00+$d7) */
    /* 18:4f6e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:4f70 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:4f73 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:4f74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:4f75 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:4f77 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:4f7a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:4f7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 18:4f7c */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:4f7f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 18:4f80 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 18:4f82 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:4f85 */
void func_18_4f85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f85: goto loc_4f85;
        case 0x4f88: goto loc_4f88;
        case 0x4f8b: goto loc_4f8b;
        case 0x4f8c: goto loc_4f8c;
        case 0x4f91: goto loc_4f91;
        default: break;
    }

loc_4f85:
    /* CALL $50ac */
    /* 18:4f85 */     gb_push16(ctx, 0x4f88);
    ctx->pc = 0x50ac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f88:
    /* CALL $0c01 */
    /* 18:4f88 */     gb_push16(ctx, 0x4f8b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f8b:
    /* RET NZ */
    /* 18:4f8b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f8c:
    /* LD A,$e1 */
    /* 18:4f8c */     ctx->a = 0xe1;
    /* CALL $5084 */
    /* 18:4f8e */     gb_push16(ctx, 0x4f91);
    ctx->pc = 0x5084;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f91:
    /* JP $3b09 */
    /* 18:4f91 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:4f9a */
void func_18_4f9a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f9a: goto loc_4f9a;
        case 0x4f9d: goto loc_4f9d;
        case 0x4fa2: goto loc_4fa2;
        case 0x4fb2: goto loc_4fb2;
        case 0x4fb3: goto loc_4fb3;
        case 0x4fc0: goto loc_4fc0;
        case 0x4fc8: goto loc_4fc8;
        default: break;
    }

loc_4f9a:
    /* CALL $50ac */
    /* 18:4f9a */     gb_push16(ctx, 0x4f9d);
    ctx->pc = 0x50ac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f9d:
    /* LD A,($c19f) */
    /* 18:4f9d */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4fa0 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:4fa1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4fa2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4fa2:
    /* LD HL,$c2b0 */
    /* 18:4fa2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:4fa5 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 18:4fa6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 18:4fa7 */     ctx->d = 0x00;
    /* LD A,E */
    /* 18:4fa9 */     ctx->a = ctx->e;
    /* LD ($d201),A */
    /* 18:4faa */     gb_write8(ctx, 0xd201, ctx->a);
    /* INC A */
    /* 18:4fad */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $03 */
    /* 18:4fae */     gb_cp8(ctx, 0x03);
    /* JR NZ,1 */
    /* 18:4fb0 */     if (!ctx->f_z) {
        ctx->pc = 0x4fb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fb2;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4fb2:
    /* XOR A */
    /* 18:4fb2 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4fb3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4fb3:
    /* LD (HL),A */
    /* 18:4fb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4f94 */
    /* 18:4fb4 */     ctx->hl = 0x4f94;
    /* ADD HL,DE */
    /* 18:4fb7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:4fb8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$db76 */
    /* 18:4fb9 */     ctx->hl = 0xdb76;
    /* ADD HL,DE */
    /* 18:4fbc */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 18:4fbd */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,-30 */
    /* 18:4fbe */     if (ctx->f_z) {
        ctx->pc = 0x4fa2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fc0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4fc0:
    /* LD HL,$4f97 */
    /* 18:4fc0 */     ctx->hl = 0x4f97;
    /* ADD HL,DE */
    /* 18:4fc3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:4fc4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $5084 */
    /* 18:4fc5 */     gb_push16(ctx, 0x4fc8);
    ctx->pc = 0x5084;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4fc8:
    /* JP $3b09 */
    /* 18:4fc8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:4fcb */
void func_18_4fcb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fcb: goto loc_4fcb;
        case 0x4fce: goto loc_4fce;
        case 0x4fd3: goto loc_4fd3;
        case 0x4fd6: goto loc_4fd6;
        case 0x4fdc: goto loc_4fdc;
        case 0x4fe1: goto loc_4fe1;
        case 0x5002: goto loc_5002;
        case 0x5005: goto loc_5005;
        default: break;
    }

loc_4fcb:
    /* CALL $50ac */
    /* 18:4fcb */     gb_push16(ctx, 0x4fce);
    ctx->pc = 0x50ac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fce:
    /* LD A,($c19f) */
    /* 18:4fce */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4fd1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:4fd2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4fd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4fd3:
    /* CALL $3b09 */
    /* 18:4fd3 */     gb_push16(ctx, 0x4fd6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fd6:
    /* LD A,($c177) */
    /* 18:4fd6 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:4fd9 */     gb_and8(ctx, ctx->a);
    /* JR NZ,41 */
    /* 18:4fda */     if (!ctx->f_z) {
        ctx->pc = 0x5005;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fdc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4fdc:
    /* LD A,$ca */
    /* 18:4fdc */     ctx->a = 0xca;
    /* CALL $3b7d */
    /* 18:4fde */     gb_push16(ctx, 0x4fe1);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4fe1:
    /* LD A,$26 */
    /* 18:4fe1 */     ctx->a = 0x26;
    /* LDH ($FF00+$f4),A */
    /* 18:4fe3 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 18:4fe5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:4fe7 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:4fea */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:4feb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:4fec */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:4fee */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:4ff1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:4ff2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2d0 */
    /* 18:4ff3 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 18:4ff6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:4ff7 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 18:4ff9 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:4ffc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c0 */
    /* 18:4ffd */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $0c01 */
    /* 18:4fff */     gb_push16(ctx, 0x5002);
    ctx->pc = 0xc01;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_5002:
    /* LD (HL),$c0 */
    /* 18:5002 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* RET */
    /* 18:5004 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5005:
    /* DEC (HL) */
    /* 18:5005 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:5006 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 18:5007 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:5008 */
void func_18_5008(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5008: goto loc_5008;
        case 0x5010: goto loc_5010;
        case 0x5013: goto loc_5013;
        case 0x5016: goto loc_5016;
        case 0x5017: goto loc_5017;
        case 0x501a: goto loc_501a;
        case 0x501f: goto loc_501f;
        case 0x5022: goto loc_5022;
        case 0x5036: goto loc_5036;
        case 0x503f: goto loc_503f;
        case 0x5048: goto loc_5048;
        case 0x504c: goto loc_504c;
        case 0x5051: goto loc_5051;
        default: break;
    }

loc_5008:
    /* LD HL,$5094 */
    /* 18:5008 */     ctx->hl = 0x5094;
    /* LD C,$03 */
    /* 18:500b */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:500d */     gb_push16(ctx, 0x5010);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5010:
    /* CALL $50d6 */
    /* 18:5010 */     gb_push16(ctx, 0x5013);
    ctx->pc = 0x50d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5013:
    /* CALL $0c01 */
    /* 18:5013 */     gb_push16(ctx, 0x5016);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5016:
    /* RET NZ */
    /* 18:5016 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5017;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5017:
    /* CALL $3d76 */
    /* 18:5017 */     gb_push16(ctx, 0x501a);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_501a:
    /* LD A,$e5 */
    /* 18:501a */     ctx->a = 0xe5;
    /* CALL $5084 */
    /* 18:501c */     gb_push16(ctx, 0x501f);
    ctx->pc = 0x5084;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_501f:
    /* CALL $3b09 */
    /* 18:501f */     gb_push16(ctx, 0x5022);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5022:
    /* LD A,($d201) */
    /* 18:5022 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 18:5025 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5026 */     ctx->d = ctx->b;
    /* LD HL,$4f94 */
    /* 18:5027 */     ctx->hl = 0x4f94;
    /* ADD HL,DE */
    /* 18:502a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:502b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$db76 */
    /* 18:502c */     ctx->hl = 0xdb76;
    /* ADD HL,DE */
    /* 18:502f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:5030 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD D,A */
    /* 18:5031 */     ctx->d = ctx->a;
    /* LD A,E */
    /* 18:5032 */     ctx->a = ctx->e;
    /* AND A */
    /* 18:5033 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 18:5034 */     if (!ctx->f_z) {
        ctx->pc = 0x5048;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5036;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5036:
    /* LD HL,$db4c */
    /* 18:5036 */     ctx->hl = 0xdb4c;
    /* LD (HL),D */
    /* 18:5039 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,$0c */
    /* 18:503a */     ctx->d = 0x0c;
    /* CALL $3e62 */
    /* 18:503c */     gb_push16(ctx, 0x503f);
    ctx->pc = 0x3e62;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_503f:
    /* XOR A */
    /* 18:503f */     gb_xor8(ctx, ctx->a);
    /* LD ($db4b),A */
    /* 18:5040 */     gb_write8(ctx, 0xdb4b, ctx->a);
    /* LD A,$0b */
    /* 18:5043 */     ctx->a = 0x0b;
    /* LDH ($FF00+$a5),A */
    /* 18:5045 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* RET */
    /* 18:5047 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_5048:
    /* CP $01 */
    /* 18:5048 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 18:504a */     if (!ctx->f_z) {
        ctx->pc = 0x5051;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x504c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_504c:
    /* LD HL,$db4d */
    /* 18:504c */     ctx->hl = 0xdb4d;
    /* LD (HL),D */
    /* 18:504f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RET */
    /* 18:5050 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5051:
    /* LD HL,$db45 */
    /* 18:5051 */     ctx->hl = 0xdb45;
    /* LD (HL),D */
    /* 18:5054 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RET */
    /* 18:5055 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 18:5056 */
void func_18_5056(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5056: goto loc_5056;
        case 0x5059: goto loc_5059;
        case 0x505e: goto loc_505e;
        case 0x5066: goto loc_5066;
        case 0x506b: goto loc_506b;
        case 0x506e: goto loc_506e;
        case 0x507a: goto loc_507a;
        case 0x507d: goto loc_507d;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_5056:
    /* CALL $50ac */
    /* 18:5056 */     gb_push16(ctx, 0x5059);
    ctx->pc = 0x50ac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5059:
    /* LD A,($c19f) */
    /* 18:5059 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:505c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:505d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x505e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_505e:
    /* LD HL,$c440 */
    /* 18:505e */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 18:5061 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5062 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5063 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 18:5064 */     if (!ctx->f_z) {
        ctx->pc = 0x506b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5066;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5066:
    /* INC (HL) */
    /* 18:5066 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$3b */
    /* 18:5067 */     ctx->a = 0x3b;
    /* LDH ($FF00+$f2),A */
    /* 18:5069 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x506b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_506b:
    /* CALL $7e83 */
    /* 18:506b */     gb_push16(ctx, 0x506e);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_506e:
    /* LD HL,$c250 */
    /* 18:506e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:5071 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 18:5072 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:5073 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:5074 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$ec) */
    /* 18:5075 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $f0 */
    /* 18:5077 */     gb_cp8(ctx, 0xf0);
    /* RET C */
    /* 18:5079 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x507a;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_507a:
    /* CALL $7fda */
    /* 18:507a */     gb_push16(ctx, 0x507d);
    ctx->pc = 0x7fda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_507d:
    /* XOR A */
    /* 18:507d */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:507e */     gb_write8(ctx, 0xc167, ctx->a);
    /* JP $7f29 */
    /* 18:5081 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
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

/* Function at 18:5084 */
void func_18_5084(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5084: goto loc_5084;
        case 0x5090: goto loc_5090;
        default: break;
    }

loc_5084:
    /* LD E,A */
    /* 18:5084 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 18:5085 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:5087 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$20 */
    /* 18:5088 */     ctx->a = 0x20;
    /* LDH ($FF00+$99),A */
    /* 18:508a */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 18:508c */     ctx->a = ctx->e;
    /* CALL $237c */
    /* 18:508d */     gb_push16(ctx, 0x5090);
    ctx->pc = 0x237c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5090:
    /* POP AF */
    /* 18:5090 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:5091 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 18:5093 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:50a2 */
void func_18_50a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50a2: goto loc_50a2;
        case 0x50ac: goto loc_50ac;
        case 0x50b5: goto loc_50b5;
        case 0x50b8: goto loc_50b8;
        case 0x50bd: goto loc_50bd;
        case 0x50d6: goto loc_50d6;
        default: break;
    }

loc_50a2:
    /* LD (HL),H */
    /* 18:50a2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC BC */
    /* 18:50a3 */     ctx->bc++;
    /* NOP */
    /* 18:50a4 */     /* NOP */
    /* INC B */
    /* 18:50a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* HALT */
    /* 18:50a6 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x50a7;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x50a7;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC BC */
    /* 18:50a7 */     ctx->bc++;
    /* NOP */
    /* 18:50a8 */     /* NOP */
    /* INC C */
    /* 18:50a9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),H */
    /* 18:50aa */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC HL */
    /* 18:50ab */     ctx->hl++;
    ctx->pc = 0x50ac;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_50ac:
    /* LD HL,$5094 */
    /* 18:50ac */     ctx->hl = 0x5094;
    /* LDH A,($FF00+$e7) */
    /* 18:50af */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 18:50b1 */     gb_and8(ctx, 0x08);
    /* JR Z,3 */
    /* 18:50b3 */     if (ctx->f_z) {
        ctx->pc = 0x50b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50b5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_50b5:
    /* LD HL,$50a0 */
    /* 18:50b5 */     ctx->hl = 0x50a0;
    ctx->pc = 0x50b8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50b8:
    /* LD C,$03 */
    /* 18:50b8 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:50ba */     gb_push16(ctx, 0x50bd);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_50bd:
    /* JR 23 */
    /* 18:50bd */     gb_tick(ctx, 12);
    ctx->pc = 0x50d6; return;
loc_50d6:
    /* LD A,$02 */
    /* 18:50d6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:50d8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:50da */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$04 */
    /* 18:50dd */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 18:50df */     gb_write8(ctx, 0xff9d, ctx->a);
    /* XOR A */
    /* 18:50e1 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 18:50e2 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 18:50e5 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 18:50bf */
void func_18_50bf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50bf: goto loc_50bf;
        case 0x50c7: goto loc_50c7;
        case 0x50d6: goto loc_50d6;
        default: break;
    }

loc_50bf:
    /* LD A,(HL) */
    /* 18:50bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 18:50c0 */     ctx->bc++;
    /* LD A,(HL) */
    /* 18:50c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 18:50c2 */     ctx->hl++;
    /* LD A,(HL) */
    /* 18:50c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 18:50c4 */     ctx->b = ctx->e;
    /* LD A,(HL) */
    /* 18:50c5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 18:50c6 */     ctx->h = ctx->e;
    ctx->pc = 0x50c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_50c7:
    /* LDH A,($FF00+$e7) */
    /* 18:50c7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:50c9 */     gb_rra(ctx);
    /* RRA */
    /* 18:50ca */     gb_rra(ctx);
    /* RRA */
    /* 18:50cb */     gb_rra(ctx);
    /* AND $01 */
    /* 18:50cc */     gb_and8(ctx, 0x01);
    /* LDH ($FF00+$f1),A */
    /* 18:50ce */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$50bf */
    /* 18:50d0 */     ctx->de = 0x50bf;
    /* CALL $3bb7 */
    /* 18:50d3 */     gb_push16(ctx, 0x50d6);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_50d6:
    /* LD A,$02 */
    /* 18:50d6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:50d8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:50da */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$04 */
    /* 18:50dd */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 18:50df */     gb_write8(ctx, 0xff9d, ctx->a);
    /* XOR A */
    /* 18:50e1 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 18:50e2 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 18:50e5 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 18:5141 */
void func_18_5141(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5141: goto loc_5141;
        case 0x514e: goto loc_514e;
        case 0x5152: goto loc_5152;
        case 0x5156: goto loc_5156;
        case 0x515a: goto loc_515a;
        case 0x515e: goto loc_515e;
        case 0x5162: goto loc_5162;
        case 0x5166: goto loc_5166;
        case 0x5172: goto loc_5172;
        case 0x5178: goto loc_5178;
        case 0x5181: goto loc_5181;
        case 0x5187: goto loc_5187;
        case 0x5194: goto loc_5194;
        case 0x519d: goto loc_519d;
        case 0x51a0: goto loc_51a0;
        case 0x51a3: goto loc_51a3;
        default: break;
    }

loc_5141:
    /* STOP */
    /* 18:5141 */     gb_stop(ctx);
    /* LD H,A */
    /* 18:5143 */     ctx->h = ctx->a;
    /* STOP */
    /* 18:5144 */     gb_stop(ctx);
    /* LD A,H */
    /* 18:5146 */     ctx->a = ctx->h;
    /* LD D,H */
    /* 18:5147 */     ctx->d = ctx->h;
    /* STOP */
    /* 18:5148 */     gb_stop(ctx);
    /* LD A,H */
    /* 18:514a */     ctx->a = ctx->h;
    /* INC (HL) */
    /* 18:514b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,0 */
    /* 18:514c */     if (!ctx->f_z) {
        ctx->pc = 0x514e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x514e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_514e:
    /* LD A,H */
    /* 18:514e */     ctx->a = ctx->h;
    /* LD D,H */
    /* 18:514f */     ctx->d = ctx->h;
    /* JR NZ,8 */
    /* 18:5150 */     if (!ctx->f_z) {
        ctx->pc = 0x515a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5152;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5152:
    /* LD A,H */
    /* 18:5152 */     ctx->a = ctx->h;
    /* INC (HL) */
    /* 18:5153 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,-8 */
    /* 18:5154 */     if (!ctx->f_c) {
        ctx->pc = 0x514e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5156;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5156:
    /* LD A,B */
    /* 18:5156 */     ctx->a = ctx->b;
    /* INC D */
    /* 18:5157 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR NC,0 */
    /* 18:5158 */     if (!ctx->f_c) {
        ctx->pc = 0x515a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x515a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_515a:
    /* LD A,D */
    /* 18:515a */     ctx->a = ctx->d;
    /* INC D */
    /* 18:515b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR NC,8 */
    /* 18:515c */     if (!ctx->f_c) {
        ctx->pc = 0x5166;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x515e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_515e:
    /* LD A,D */
    /* 18:515e */     ctx->a = ctx->d;
    /* INC (HL) */
    /* 18:515f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,16 */
    /* 18:5160 */     if (!ctx->f_c) {
        ctx->pc = 0x5172;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5162;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5162:
    /* LD A,B */
    /* 18:5162 */     ctx->a = ctx->b;
    /* INC (HL) */
    /* 18:5163 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,B */
    /* 18:5164 */     ctx->b = ctx->b;
    /* LD HL,SP+120 */
    /* 18:5165 */     gb_ld_hl_sp_n(ctx, 120);
    /* LD D,H */
    /* 18:5167 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:5168 */     ctx->b = ctx->b;
    /* NOP */
    /* 18:5169 */     /* NOP */
    /* LD A,D */
    /* 18:516a */     ctx->a = ctx->d;
    /* LD D,H */
    /* 18:516b */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:516c */     ctx->b = ctx->b;
    /* LD ($747a),SP */
    /* 18:516d */     gb_write16(ctx, 0x747a, ctx->sp);
    /* LD B,B */
    /* 18:5170 */     ctx->b = ctx->b;
    /* STOP */
    /* 18:5171 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 18:5173 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC C */
    /* 18:5174 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 18:5175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 18:5176 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 18:5177 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5178;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    goto loc_5178; /* fallthrough */
loc_5166:
    /* LD A,B */
    /* 18:5166 */     ctx->a = ctx->b;
    /* LD D,H */
    /* 18:5167 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:5168 */     ctx->b = ctx->b;
    /* NOP */
    /* 18:5169 */     /* NOP */
    /* LD A,D */
    /* 18:516a */     ctx->a = ctx->d;
    /* LD D,H */
    /* 18:516b */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:516c */     ctx->b = ctx->b;
    /* LD ($747a),SP */
    /* 18:516d */     gb_write16(ctx, 0x747a, ctx->sp);
    /* LD B,B */
    /* 18:5170 */     ctx->b = ctx->b;
    /* STOP */
    /* 18:5171 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 18:5173 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC C */
    /* 18:5174 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 18:5175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 18:5176 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 18:5177 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5178;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_5178; /* fallthrough */
loc_5172:
    /* LD A,B */
    /* 18:5172 */     ctx->a = ctx->b;
    /* LD (HL),H */
    /* 18:5173 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC C */
    /* 18:5174 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 18:5175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 18:5176 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 18:5177 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5178;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5178:
    /* LDH A,($FF00+$ec) */
    /* 18:5178 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $05 */
    /* 18:517a */     gb_sub8(ctx, 0x05);
    /* LDH ($FF00+$ec),A */
    /* 18:517c */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $0c01 */
    /* 18:517e */     gb_push16(ctx, 0x5181);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5181:
    /* LD C,$0c */
    /* 18:5181 */     ctx->c = 0x0c;
    /* CP $b0 */
    /* 18:5183 */     gb_cp8(ctx, 0xb0);
    /* JR C,13 */
    /* 18:5185 */     if (ctx->f_c) {
        ctx->pc = 0x5194;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5187;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5187:
    /* SUB $b0 */
    /* 18:5187 */     gb_sub8(ctx, 0xb0);
    /* RRA */
    /* 18:5189 */     gb_rra(ctx);
    /* RRA */
    /* 18:518a */     gb_rra(ctx);
    /* AND $03 */
    /* 18:518b */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 18:518d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:518e */     ctx->d = ctx->b;
    /* LD HL,$5174 */
    /* 18:518f */     ctx->hl = 0x5174;
    /* ADD HL,DE */
    /* 18:5192 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 18:5193 */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5194;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5194:
    /* LD HL,$5114 */
    /* 18:5194 */     ctx->hl = 0x5114;
    /* LDH A,($FF00+$e7) */
    /* 18:5197 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 18:5199 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 18:519b */     if (ctx->f_z) {
        ctx->pc = 0x51a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x519d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_519d:
    /* LD HL,$5144 */
    /* 18:519d */     ctx->hl = 0x5144;
    ctx->pc = 0x51a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51a0:
    /* CALL $3cdd */
    /* 18:51a0 */     gb_push16(ctx, 0x51a3);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51a3:
    /* LD A,$04 */
    /* 18:51a3 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 18:51a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:5149 */
void func_18_5149(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5149: goto loc_5149;
        case 0x514e: goto loc_514e;
        case 0x5152: goto loc_5152;
        case 0x5156: goto loc_5156;
        case 0x515a: goto loc_515a;
        case 0x515e: goto loc_515e;
        case 0x5162: goto loc_5162;
        case 0x5166: goto loc_5166;
        case 0x5172: goto loc_5172;
        case 0x5178: goto loc_5178;
        case 0x5181: goto loc_5181;
        case 0x5187: goto loc_5187;
        case 0x5194: goto loc_5194;
        case 0x519d: goto loc_519d;
        case 0x51a0: goto loc_51a0;
        case 0x51a3: goto loc_51a3;
        default: break;
    }

loc_5149:
    /* LD ($347c),SP */
    /* 18:5149 */     gb_write16(ctx, 0x347c, ctx->sp);
    /* JR NZ,0 */
    /* 18:514c */     if (!ctx->f_z) {
        ctx->pc = 0x514e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x514e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_514e:
    /* LD A,H */
    /* 18:514e */     ctx->a = ctx->h;
    /* LD D,H */
    /* 18:514f */     ctx->d = ctx->h;
    /* JR NZ,8 */
    /* 18:5150 */     if (!ctx->f_z) {
        ctx->pc = 0x515a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5152;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5152:
    /* LD A,H */
    /* 18:5152 */     ctx->a = ctx->h;
    /* INC (HL) */
    /* 18:5153 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,-8 */
    /* 18:5154 */     if (!ctx->f_c) {
        ctx->pc = 0x514e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5156;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5156:
    /* LD A,B */
    /* 18:5156 */     ctx->a = ctx->b;
    /* INC D */
    /* 18:5157 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR NC,0 */
    /* 18:5158 */     if (!ctx->f_c) {
        ctx->pc = 0x515a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x515a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_515a:
    /* LD A,D */
    /* 18:515a */     ctx->a = ctx->d;
    /* INC D */
    /* 18:515b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR NC,8 */
    /* 18:515c */     if (!ctx->f_c) {
        ctx->pc = 0x5166;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x515e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_515e:
    /* LD A,D */
    /* 18:515e */     ctx->a = ctx->d;
    /* INC (HL) */
    /* 18:515f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,16 */
    /* 18:5160 */     if (!ctx->f_c) {
        ctx->pc = 0x5172;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5162;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5162:
    /* LD A,B */
    /* 18:5162 */     ctx->a = ctx->b;
    /* INC (HL) */
    /* 18:5163 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,B */
    /* 18:5164 */     ctx->b = ctx->b;
    /* LD HL,SP+120 */
    /* 18:5165 */     gb_ld_hl_sp_n(ctx, 120);
    /* LD D,H */
    /* 18:5167 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:5168 */     ctx->b = ctx->b;
    /* NOP */
    /* 18:5169 */     /* NOP */
    /* LD A,D */
    /* 18:516a */     ctx->a = ctx->d;
    /* LD D,H */
    /* 18:516b */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:516c */     ctx->b = ctx->b;
    /* LD ($747a),SP */
    /* 18:516d */     gb_write16(ctx, 0x747a, ctx->sp);
    /* LD B,B */
    /* 18:5170 */     ctx->b = ctx->b;
    /* STOP */
    /* 18:5171 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 18:5173 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC C */
    /* 18:5174 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 18:5175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 18:5176 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 18:5177 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5178;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    goto loc_5178; /* fallthrough */
loc_5166:
    /* LD A,B */
    /* 18:5166 */     ctx->a = ctx->b;
    /* LD D,H */
    /* 18:5167 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:5168 */     ctx->b = ctx->b;
    /* NOP */
    /* 18:5169 */     /* NOP */
    /* LD A,D */
    /* 18:516a */     ctx->a = ctx->d;
    /* LD D,H */
    /* 18:516b */     ctx->d = ctx->h;
    /* LD B,B */
    /* 18:516c */     ctx->b = ctx->b;
    /* LD ($747a),SP */
    /* 18:516d */     gb_write16(ctx, 0x747a, ctx->sp);
    /* LD B,B */
    /* 18:5170 */     ctx->b = ctx->b;
    /* STOP */
    /* 18:5171 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 18:5173 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC C */
    /* 18:5174 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 18:5175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 18:5176 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 18:5177 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5178;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_5178; /* fallthrough */
loc_5172:
    /* LD A,B */
    /* 18:5172 */     ctx->a = ctx->b;
    /* LD (HL),H */
    /* 18:5173 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC C */
    /* 18:5174 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 18:5175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 18:5176 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 18:5177 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5178;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5178:
    /* LDH A,($FF00+$ec) */
    /* 18:5178 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $05 */
    /* 18:517a */     gb_sub8(ctx, 0x05);
    /* LDH ($FF00+$ec),A */
    /* 18:517c */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $0c01 */
    /* 18:517e */     gb_push16(ctx, 0x5181);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5181:
    /* LD C,$0c */
    /* 18:5181 */     ctx->c = 0x0c;
    /* CP $b0 */
    /* 18:5183 */     gb_cp8(ctx, 0xb0);
    /* JR C,13 */
    /* 18:5185 */     if (ctx->f_c) {
        ctx->pc = 0x5194;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5187;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5187:
    /* SUB $b0 */
    /* 18:5187 */     gb_sub8(ctx, 0xb0);
    /* RRA */
    /* 18:5189 */     gb_rra(ctx);
    /* RRA */
    /* 18:518a */     gb_rra(ctx);
    /* AND $03 */
    /* 18:518b */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 18:518d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:518e */     ctx->d = ctx->b;
    /* LD HL,$5174 */
    /* 18:518f */     ctx->hl = 0x5174;
    /* ADD HL,DE */
    /* 18:5192 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 18:5193 */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5194;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5194:
    /* LD HL,$5114 */
    /* 18:5194 */     ctx->hl = 0x5114;
    /* LDH A,($FF00+$e7) */
    /* 18:5197 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 18:5199 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 18:519b */     if (ctx->f_z) {
        ctx->pc = 0x51a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x519d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_519d:
    /* LD HL,$5144 */
    /* 18:519d */     ctx->hl = 0x5144;
    ctx->pc = 0x51a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51a0:
    /* CALL $3cdd */
    /* 18:51a0 */     gb_push16(ctx, 0x51a3);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51a3:
    /* LD A,$04 */
    /* 18:51a3 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 18:51a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:51a8 */
void func_18_51a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51a8: goto loc_51a8;
        case 0x51ab: goto loc_51ab;
        case 0x51ae: goto loc_51ae;
        case 0x51af: goto loc_51af;
        default: break;
    }

loc_51a8:
    /* CALL $7d57 */
    /* 18:51a8 */     gb_push16(ctx, 0x51ab);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ab:
    /* CALL $7db6 */
    /* 18:51ab */     gb_push16(ctx, 0x51ae);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ae:
    /* RET NC */
    /* 18:51ae */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51af:
    /* LD A,$96 */
    /* 18:51af */     ctx->a = 0x96;
    /* JP $236a */
    /* 18:51b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:51b4 */
void func_18_51b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51b4: goto loc_51b4;
        case 0x51bb: goto loc_51bb;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_51b4:
    /* LD A,($db74) */
    /* 18:51b4 */     ctx->a = gb_read8(ctx, 0xdb74);
    /* AND A */
    /* 18:51b7 */     gb_and8(ctx, ctx->a);
    /* JP Z,$7f29 */
    /* 18:51b8 */     if (ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51bb:
    /* RET */
    /* 18:51bb */     gb_ret(ctx);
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

/* Function at 18:51d9 */
void func_18_51d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51d9: goto loc_51d9;
        case 0x51e3: goto loc_51e3;
        case 0x51e9: goto loc_51e9;
        case 0x51ef: goto loc_51ef;
        case 0x51f2: goto loc_51f2;
        case 0x51f7: goto loc_51f7;
        case 0x51fa: goto loc_51fa;
        case 0x51fd: goto loc_51fd;
        case 0x5200: goto loc_5200;
        case 0x520e: goto loc_520e;
        case 0x5212: goto loc_5212;
        case 0x521e: goto loc_521e;
        case 0x5220: goto loc_5220;
        case 0x5227: goto loc_5227;
        case 0x522a: goto loc_522a;
        case 0x522d: goto loc_522d;
        case 0x522e: goto loc_522e;
        case 0x5236: goto loc_5236;
        case 0x523d: goto loc_523d;
        case 0x5242: goto loc_5242;
        case 0x5243: goto loc_5243;
        case 0x524a: goto loc_524a;
        case 0x524e: goto loc_524e;
        case 0x5254: goto loc_5254;
        case 0x5259: goto loc_5259;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_51d9:
    /* LD HL,$2158 */
    /* 18:51d9 */     ctx->hl = 0x2158;
    /* LD A,($db74) */
    /* 18:51dc */     ctx->a = gb_read8(ctx, 0xdb74);
    /* AND A */
    /* 18:51df */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7f29 */
    /* 18:51e0 */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51e3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_51e3:
    /* LD DE,$51bc */
    /* 18:51e3 */     ctx->de = 0x51bc;
    /* CALL $3bb7 */
    /* 18:51e6 */     gb_push16(ctx, 0x51e9);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_51e9:
    /* LDH A,($FF00+$e7) */
    /* 18:51e9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 18:51eb */     gb_and8(ctx, 0x3f);
    /* JR NZ,8 */
    /* 18:51ed */     if (!ctx->f_z) {
        ctx->pc = 0x51f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51ef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_51ef:
    /* CALL $7f02 */
    /* 18:51ef */     gb_push16(ctx, 0x51f2);
    ctx->pc = 0x7f02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f2:
    /* LD HL,$c380 */
    /* 18:51f2 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:51f5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:51f6 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x51f7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_51f7:
    /* CALL $7d81 */
    /* 18:51f7 */     gb_push16(ctx, 0x51fa);
    ctx->pc = 0x7d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51fa:
    /* CALL $7e09 */
    /* 18:51fa */     gb_push16(ctx, 0x51fd);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51fd:
    /* CALL $7eb9 */
    /* 18:51fd */     gb_push16(ctx, 0x5200);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5200:
    /* LD HL,$c320 */
    /* 18:5200 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:5203 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 18:5204 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:5205 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 18:5206 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5209 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:520a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:520b */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 18:520c */     if (ctx->f_z) {
        ctx->pc = 0x5212;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x520e;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_520e:
    /* AND $80 */
    /* 18:520e */     gb_and8(ctx, 0x80);
    /* JR Z,14 */
    /* 18:5210 */     if (ctx->f_z) {
        ctx->pc = 0x5220;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5212;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5212:
    /* LD (HL),B */
    /* 18:5212 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 18:5213 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:5216 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:5217 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e7) */
    /* 18:5218 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 18:521a */     gb_and8(ctx, 0x1f);
    /* JR NZ,2 */
    /* 18:521c */     if (!ctx->f_z) {
        ctx->pc = 0x5220;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x521e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_521e:
    /* LD (HL),$0c */
    /* 18:521e */     gb_write8(ctx, ctx->hl, 0x0c);
    ctx->pc = 0x5220;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5220:
    /* LDH A,($FF00+$ef) */
    /* 18:5220 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 18:5222 */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $7d57 */
    /* 18:5224 */     gb_push16(ctx, 0x5227);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5227:
    /* CALL $3d81 */
    /* 18:5227 */     gb_push16(ctx, 0x522a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_522a:
    /* CALL $7db6 */
    /* 18:522a */     gb_push16(ctx, 0x522d);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_522d:
    /* RET NC */
    /* 18:522d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x522e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_522e:
    /* LD E,$00 */
    /* 18:522e */     ctx->e = 0x00;
    /* LD A,($dba5) */
    /* 18:5230 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18:5233 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 18:5234 */     if (!ctx->f_z) {
        ctx->pc = 0x5243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5236;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5236:
    /* INC E */
    /* 18:5236 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$f6) */
    /* 18:5237 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $cc */
    /* 18:5239 */     gb_cp8(ctx, 0xcc);
    /* JR Z,6 */
    /* 18:523b */     if (ctx->f_z) {
        ctx->pc = 0x5243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x523d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_523d:
    /* INC E */
    /* 18:523d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CP $cd */
    /* 18:523e */     gb_cp8(ctx, 0xcd);
    /* JR Z,1 */
    /* 18:5240 */     if (ctx->f_z) {
        ctx->pc = 0x5243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5242:
    /* INC E */
    /* 18:5242 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5243;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5243:
    /* LD A,($db6a) */
    /* 18:5243 */     ctx->a = gb_read8(ctx, 0xdb6a);
    /* AND $02 */
    /* 18:5246 */     gb_and8(ctx, 0x02);
    /* JR Z,4 */
    /* 18:5248 */     if (ctx->f_z) {
        ctx->pc = 0x524e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x524a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_524a:
    /* LD A,E */
    /* 18:524a */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 18:524b */     gb_add8(ctx, 0x04);
    /* LD E,A */
    /* 18:524d */     ctx->e = ctx->a;
    ctx->pc = 0x524e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_524e:
    /* LD A,($db73) */
    /* 18:524e */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 18:5251 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 18:5252 */     if (ctx->f_z) {
        ctx->pc = 0x5259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5254;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5254:
    /* LD A,$52 */
    /* 18:5254 */     ctx->a = 0x52;
    /* JP $2373 */
    /* 18:5256 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
loc_5259:
    /* LD A,E */
    /* 18:5259 */     ctx->a = ctx->e;
    /* ADD A,$4a */
    /* 18:525a */     gb_add8(ctx, 0x4a);
    /* JP $2373 */
    /* 18:525c */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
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

/* Function at 18:525d */
void func_18_525d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51a8: goto loc_51a8;
        case 0x51ab: goto loc_51ab;
        case 0x51ae: goto loc_51ae;
        case 0x51af: goto loc_51af;
        case 0x525d: goto loc_525d;
        case 0x5272: goto loc_5272;
        case 0x5278: goto loc_5278;
        case 0x5288: goto loc_5288;
        case 0x528a: goto loc_528a;
        case 0x5297: goto loc_5297;
        default: break;
    }

loc_51a8:
    /* CALL $7d57 */
    /* 18:51a8 */     gb_push16(ctx, 0x51ab);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ab:
    /* CALL $7db6 */
    /* 18:51ab */     gb_push16(ctx, 0x51ae);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ae:
    /* RET NC */
    /* 18:51ae */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51af:
    /* LD A,$96 */
    /* 18:51af */     ctx->a = 0x96;
    /* JP $236a */
    /* 18:51b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_525d:
    /* LD (HL),E */
    /* 18:525d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC HL */
    /* 18:525e */     ctx->hl++;
    /* LD A,B */
    /* 18:525f */     ctx->a = ctx->b;
    /* LD BC,$017a */
    /* 18:5260 */     ctx->bc = 0x017a;
    /* LD A,H */
    /* 18:5263 */     ctx->a = ctx->h;
    /* LD BC,$017e */
    /* 18:5264 */     ctx->bc = 0x017e;
    /* LD A,D */
    /* 18:5267 */     ctx->a = ctx->d;
    /* LD HL,$2178 */
    /* 18:5268 */     ctx->hl = 0x2178;
    /* LD A,(HL) */
    /* 18:526b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$217c */
    /* 18:526c */     ctx->hl = 0x217c;
    /* CALL $51b4 */
    /* 18:526f */     gb_push16(ctx, 0x5272);
    ctx->pc = 0x51b4;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5272:
    /* LD DE,$525f */
    /* 18:5272 */     ctx->de = 0x525f;
    /* CALL $3bb7 */
    /* 18:5275 */     gb_push16(ctx, 0x5278);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5278:
    /* LD A,($c50f) */
    /* 18:5278 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:527b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:527c */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 18:527d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:5280 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 18:5281 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD E,$00 */
    /* 18:5283 */     ctx->e = 0x00;
    /* CP (HL) */
    /* 18:5285 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,2 */
    /* 18:5286 */     if (!ctx->f_c) {
        ctx->pc = 0x528a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5288;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5288:
    /* LD E,$02 */
    /* 18:5288 */     ctx->e = 0x02;
    ctx->pc = 0x528a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_528a:
    /* LDH A,($FF00+$e7) */
    /* 18:528a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:528c */     gb_rra(ctx);
    /* RRA */
    /* 18:528d */     gb_rra(ctx);
    /* RRA */
    /* 18:528e */     gb_rra(ctx);
    /* RRA */
    /* 18:528f */     gb_rra(ctx);
    /* RRA */
    /* 18:5290 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:5291 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 18:5293 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 18:5294 */     gb_push16(ctx, 0x5297);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5297:
    /* JP $51a8 */
    /* 18:5297 */     gb_tick(ctx, 16);
    ctx->pc = 0x51a8; return;
}

/* Function at 18:529a */
void func_18_529a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x529a: goto loc_529a;
        case 0x52b0: goto loc_52b0;
        case 0x52ba: goto loc_52ba;
        case 0x52c4: goto loc_52c4;
        case 0x52d5: goto loc_52d5;
        case 0x52db: goto loc_52db;
        case 0x52de: goto loc_52de;
        case 0x52e9: goto loc_52e9;
        case 0x52ea: goto loc_52ea;
        case 0x52f3: goto loc_52f3;
        case 0x52f9: goto loc_52f9;
        case 0x52fe: goto loc_52fe;
        case 0x5306: goto loc_5306;
        case 0x5308: goto loc_5308;
        case 0x530b: goto loc_530b;
        case 0x530e: goto loc_530e;
        default: break;
    }

loc_529a:
    /* LD E,D */
    /* 18:529a */     ctx->e = ctx->d;
    /* LD HL,$2158 */
    /* 18:529b */     ctx->hl = 0x2158;
    /* LD E,(HL) */
    /* 18:529e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$215c */
    /* 18:529f */     ctx->hl = 0x215c;
    /* LD E,B */
    /* 18:52a2 */     ctx->e = ctx->b;
    /* LD BC,$015a */
    /* 18:52a3 */     ctx->bc = 0x015a;
    /* LD E,H */
    /* 18:52a6 */     ctx->e = ctx->h;
    /* LD BC,$015e */
    /* 18:52a7 */     ctx->bc = 0x015e;
    /* LD DE,$529a */
    /* 18:52aa */     ctx->de = 0x529a;
    /* CALL $3bb7 */
    /* 18:52ad */     gb_push16(ctx, 0x52b0);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_52b0:
    /* LDH A,($FF00+$e7) */
    /* 18:52b0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:52b2 */     gb_rra(ctx);
    /* RRA */
    /* 18:52b3 */     gb_rra(ctx);
    /* RRA */
    /* 18:52b4 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:52b5 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 18:52b7 */     gb_push16(ctx, 0x52ba);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_52ba:
    /* LD A,$02 */
    /* 18:52ba */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:52bc */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:52be */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $7eb9 */
    /* 18:52c1 */     gb_push16(ctx, 0x52c4);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_52c4:
    /* LD HL,$c320 */
    /* 18:52c4 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:52c7 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 18:52c8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:52c9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 18:52ca */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:52cd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:52ce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 18:52cf */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 18:52d1 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 18:52d3 */     if (ctx->f_z) {
        ctx->pc = 0x52db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52d5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_52d5:
    /* LD (HL),B */
    /* 18:52d5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 18:52d6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:52d9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:52da */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x52db;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_52db:
    /* LDH A,($FF00+$f0) */
    /* 18:52db */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:52dd */     gb_push16(ctx, 0x52de);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52de:
    /* AND $52 */
    /* 18:52de */     gb_and8(ctx, 0x52);
    /* INC DE */
    /* 18:52e0 */     ctx->de++;
    /* LD D,E */
    /* 18:52e1 */     ctx->d = ctx->e;
    /* INC A */
    /* 18:52e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,E */
    /* 18:52e3 */     ctx->d = ctx->e;
    /* LD E,A */
    /* 18:52e4 */     ctx->e = ctx->a;
    /* LD D,E */
    /* 18:52e5 */     ctx->d = ctx->e;
    /* CALL $0c01 */
    /* 18:52e6 */     gb_push16(ctx, 0x52e9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_52e9:
    /* RET NZ */
    /* 18:52e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52ea:
    /* LD HL,$c240 */
    /* 18:52ea */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:52ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 18:52ee */     gb_write8(ctx, ctx->hl, 0x0c);
    /* CALL $7e8d */
    /* 18:52f0 */     gb_push16(ctx, 0x52f3);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_52f3:
    /* LDH A,($FF00+$ee) */
    /* 18:52f3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $20 */
    /* 18:52f5 */     gb_cp8(ctx, 0x20);
    /* JR NZ,15 */
    /* 18:52f7 */     if (!ctx->f_z) {
        ctx->pc = 0x5308;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_52f9:
    /* LD A,$01 */
    /* 18:52f9 */     ctx->a = 0x01;
    /* CALL $59bc */
    /* 18:52fb */     gb_push16(ctx, 0x52fe);
    ctx->pc = 0x59bc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_52fe:
    /* LD A,$01 */
    /* 18:52fe */     ctx->a = 0x01;
    /* LDH ($FF00+$9e),A */
    /* 18:5300 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 18:5302 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 18:5303 */     gb_push16(ctx, 0x5306);
    ctx->pc = 0xbec;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5306:
    /* POP BC */
    /* 18:5306 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 18:5307 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5308:
    /* CP $48 */
    /* 18:5308 */     gb_cp8(ctx, 0x48);
    /* RET NZ */
    /* 18:530a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x530b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_530b:
    /* CALL $0c01 */
    /* 18:530b */     gb_push16(ctx, 0x530e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_530e:
    /* LD (HL),$40 */
    /* 18:530e */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 18:5310 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5313 */
void func_18_5313(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5313: goto loc_5313;
        case 0x5316: goto loc_5316;
        case 0x5318: goto loc_5318;
        case 0x531d: goto loc_531d;
        case 0x5320: goto loc_5320;
        case 0x5325: goto loc_5325;
        case 0x532a: goto loc_532a;
        case 0x5333: goto loc_5333;
        case 0x533b: goto loc_533b;
        default: break;
    }

loc_5313:
    /* CALL $0c01 */
    /* 18:5313 */     gb_push16(ctx, 0x5316);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5316:
    /* JR NZ,13 */
    /* 18:5316 */     if (!ctx->f_z) {
        ctx->pc = 0x5325;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5318;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5318:
    /* LD A,$e3 */
    /* 18:5318 */     ctx->a = 0xe3;
    /* CALL $236a */
    /* 18:531a */     gb_push16(ctx, 0x531d);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_531d:
    /* CALL $0c01 */
    /* 18:531d */     gb_push16(ctx, 0x5320);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5320:
    /* LD (HL),$10 */
    /* 18:5320 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 18:5322 */     gb_push16(ctx, 0x5325);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5325:
    /* LDH A,($FF00+$e8) */
    /* 18:5325 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 18:5327 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 18:5328 */     if (ctx->f_z) {
        ctx->pc = 0x533b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x532a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_532a:
    /* LD HL,$c440 */
    /* 18:532a */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 18:532d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:532e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC (HL) */
    /* 18:532f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND A */
    /* 18:5330 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 18:5331 */     if (!ctx->f_z) {
        ctx->pc = 0x533b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5333;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5333:
    /* LD (HL),$08 */
    /* 18:5333 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c320 */
    /* 18:5335 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:5338 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$12 */
    /* 18:5339 */     gb_write8(ctx, ctx->hl, 0x12);
    ctx->pc = 0x533b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_533b:
    /* RET */
    /* 18:533b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:533c */
void func_18_533c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x533c: goto loc_533c;
        case 0x533f: goto loc_533f;
        case 0x5344: goto loc_5344;
        case 0x5347: goto loc_5347;
        case 0x5349: goto loc_5349;
        case 0x5350: goto loc_5350;
        case 0x5353: goto loc_5353;
        case 0x5359: goto loc_5359;
        case 0x535b: goto loc_535b;
        case 0x59bc: goto loc_59bc;
        case 0x59c1: goto loc_59c1;
        case 0x59c5: goto loc_59c5;
        default: break;
    }

loc_533c:
    /* CALL $5325 */
    /* 18:533c */     gb_push16(ctx, 0x533f);
    ctx->pc = 0x5325;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_533f:
    /* LD A,($c19f) */
    /* 18:533f */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:5342 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:5343 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5344;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5344:
    /* CALL $0c01 */
    /* 18:5344 */     gb_push16(ctx, 0x5347);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5347:
    /* JR NZ,10 */
    /* 18:5347 */     if (!ctx->f_z) {
        ctx->pc = 0x5353;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5349;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5349:
    /* LD (HL),$10 */
    /* 18:5349 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,$e5 */
    /* 18:534b */     ctx->a = 0xe5;
    /* CALL $236a */
    /* 18:534d */     gb_push16(ctx, 0x5350);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5350:
    /* JP $3b09 */
    /* 18:5350 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5353:
    /* LD E,$02 */
    /* 18:5353 */     ctx->e = 0x02;
    /* CP $08 */
    /* 18:5355 */     gb_cp8(ctx, 0x08);
    /* JR NC,2 */
    /* 18:5357 */     if (!ctx->f_c) {
        ctx->pc = 0x535b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5359;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5359:
    /* LD E,$00 */
    /* 18:5359 */     ctx->e = 0x00;
    ctx->pc = 0x535b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_535b:
    /* LD A,E */
    /* 18:535b */     ctx->a = ctx->e;
    /* JP $59bc */
    /* 18:535c */     gb_tick(ctx, 16);
    ctx->pc = 0x59bc; return;
loc_59bc:
    /* LD E,$10 */
    /* 18:59bc */     ctx->e = 0x10;
    /* LD HL,$d1b5 */
    /* 18:59be */     ctx->hl = 0xd1b5;
    ctx->pc = 0x59c1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59c1:
    /* LD (HL+),A */
    /* 18:59c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:59c1 */     ctx->hl++;
    /* DEC E */
    /* 18:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 18:59c3 */     if (!ctx->f_z) {
        ctx->pc = 0x59c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59c5:
    /* RET */
    /* 18:59c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:535f */
void func_18_535f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x535f: goto loc_535f;
        case 0x5362: goto loc_5362;
        case 0x5368: goto loc_5368;
        case 0x536b: goto loc_536b;
        case 0x536d: goto loc_536d;
        case 0x5373: goto loc_5373;
        case 0x5375: goto loc_5375;
        case 0x5379: goto loc_5379;
        case 0x5385: goto loc_5385;
        case 0x5392: goto loc_5392;
        case 0x539b: goto loc_539b;
        case 0x53bb: goto loc_53bb;
        case 0x53c6: goto loc_53c6;
        case 0x53c9: goto loc_53c9;
        case 0x53d1: goto loc_53d1;
        case 0x59bc: goto loc_59bc;
        case 0x59c1: goto loc_59c1;
        case 0x59c5: goto loc_59c5;
        default: break;
    }

loc_535f:
    /* CALL $5325 */
    /* 18:535f */     gb_push16(ctx, 0x5362);
    ctx->pc = 0x5325;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5362:
    /* LD A,($c19f) */
    /* 18:5362 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:5365 */     gb_and8(ctx, ctx->a);
    /* JR NZ,105 */
    /* 18:5366 */     if (!ctx->f_z) {
        ctx->pc = 0x53d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5368;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5368:
    /* CALL $0c01 */
    /* 18:5368 */     gb_push16(ctx, 0x536b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_536b:
    /* JR Z,12 */
    /* 18:536b */     if (ctx->f_z) {
        ctx->pc = 0x5379;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x536d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_536d:
    /* LD E,$01 */
    /* 18:536d */     ctx->e = 0x01;
    /* CP $08 */
    /* 18:536f */     gb_cp8(ctx, 0x08);
    /* JR C,2 */
    /* 18:5371 */     if (ctx->f_c) {
        ctx->pc = 0x5375;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5373:
    /* LD E,$02 */
    /* 18:5373 */     ctx->e = 0x02;
    ctx->pc = 0x5375;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5375:
    /* LD A,E */
    /* 18:5375 */     ctx->a = ctx->e;
    /* JP $59bc */
    /* 18:5376 */     gb_tick(ctx, 16);
    ctx->pc = 0x59bc; return;
loc_5379:
    /* LDH A,($FF00+$e7) */
    /* 18:5379 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:537b */     gb_rra(ctx);
    /* RRA */
    /* 18:537c */     gb_rra(ctx);
    /* RRA */
    /* 18:537d */     gb_rra(ctx);
    /* AND $01 */
    /* 18:537e */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 18:5380 */     gb_add8(ctx, 0x02);
    /* CALL $3b03 */
    /* 18:5382 */     gb_push16(ctx, 0x5385);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5385:
    /* LD HL,$db74 */
    /* 18:5385 */     ctx->hl = 0xdb74;
    /* LD (HL),$01 */
    /* 18:5388 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$ee) */
    /* 18:538a */     ctx->a = gb_read8(ctx, 0xffee);
    /* AND $fc */
    /* 18:538c */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 18:538e */     gb_cp8(ctx, 0xe0);
    /* JR Z,9 */
    /* 18:5390 */     if (ctx->f_z) {
        ctx->pc = 0x539b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5392;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5392:
    /* LD HL,$c240 */
    /* 18:5392 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:5395 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ec */
    /* 18:5396 */     gb_write8(ctx, ctx->hl, 0xec);
    /* CALL $7e8d */
    /* 18:5398 */     gb_push16(ctx, 0x539b);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_539b:
    /* LD A,($c50f) */
    /* 18:539b */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:539e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:539f */     ctx->d = ctx->b;
    /* LD HL,$c240 */
    /* 18:53a0 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 18:53a3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$f4 */
    /* 18:53a4 */     gb_write8(ctx, ctx->hl, 0xf4);
    /* LDH A,($FF00+$e7) */
    /* 18:53a6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:53a8 */     gb_rra(ctx);
    /* RRA */
    /* 18:53a9 */     gb_rra(ctx);
    /* RRA */
    /* 18:53aa */     gb_rra(ctx);
    /* AND $01 */
    /* 18:53ab */     gb_and8(ctx, 0x01);
    /* ADD A,$04 */
    /* 18:53ad */     gb_add8(ctx, 0x04);
    /* LD HL,$c3b0 */
    /* 18:53af */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 18:53b2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:53b3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH DE */
    /* 18:53b4 */     gb_push16(ctx, ctx->de);
    /* PUSH BC */
    /* 18:53b5 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 18:53b6 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 18:53b7 */     ctx->b = ctx->d;
    /* CALL $7e8d */
    /* 18:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* POP BC */
    /* 18:53bb */     ctx->bc = gb_pop16(ctx);
    /* POP DE */
    /* 18:53bc */     ctx->de = gb_pop16(ctx);
    /* LD HL,$c200 */
    /* 18:53bd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:53c0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:53c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f0 */
    /* 18:53c2 */     gb_cp8(ctx, 0xf0);
    /* JR NZ,11 */
    /* 18:53c4 */     if (!ctx->f_z) {
        ctx->pc = 0x53d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53c6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_53c6:
    /* CALL $7f29 */
    /* 18:53c6 */     gb_push16(ctx, 0x53c9);
    ctx->pc = 0x7f29;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53c9:
    /* XOR A */
    /* 18:53c9 */     gb_xor8(ctx, ctx->a);
    /* LD ($db73),A */
    /* 18:53ca */     gb_write8(ctx, 0xdb73, ctx->a);
    /* XOR A */
    /* 18:53cd */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:53ce */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x53d1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_53d1:
    /* RET */
    /* 18:53d1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_59bc:
    /* LD E,$10 */
    /* 18:59bc */     ctx->e = 0x10;
    /* LD HL,$d1b5 */
    /* 18:59be */     ctx->hl = 0xd1b5;
    ctx->pc = 0x59c1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59c1:
    /* LD (HL+),A */
    /* 18:59c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:59c1 */     ctx->hl++;
    /* DEC E */
    /* 18:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 18:59c3 */     if (!ctx->f_z) {
        ctx->pc = 0x59c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59c5:
    /* RET */
    /* 18:59c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:53e9 */
void func_18_53e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53e9: goto loc_53e9;
        case 0x53ee: goto loc_53ee;
        case 0x53f1: goto loc_53f1;
        case 0x53fd: goto loc_53fd;
        case 0x5409: goto loc_5409;
        case 0x5412: goto loc_5412;
        case 0x541b: goto loc_541b;
        case 0x5421: goto loc_5421;
        case 0x5426: goto loc_5426;
        case 0x5439: goto loc_5439;
        case 0x5447: goto loc_5447;
        case 0x544d: goto loc_544d;
        case 0x5457: goto loc_5457;
        case 0x5464: goto loc_5464;
        case 0x5468: goto loc_5468;
        case 0x5469: goto loc_5469;
        case 0x5470: goto loc_5470;
        case 0x5476: goto loc_5476;
        case 0x547f: goto loc_547f;
        case 0x5484: goto loc_5484;
        default: break;
    }

loc_53e9:
    /* ADD A,$04 */
    /* 18:53e9 */     gb_add8(ctx, 0x04);
    /* SUB (HL) */
    /* 18:53eb */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,3 */
    /* 18:53ec */     if (ctx->f_c) {
        ctx->pc = 0x53f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x53ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_53ee:
    /* CALL $7d5c */
    /* 18:53ee */     gb_push16(ctx, 0x53f1);
    ctx->pc = 0x7d5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53f1:
    /* LD HL,$ff98 */
    /* 18:53f1 */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 18:53f4 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 18:53f6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$06 */
    /* 18:53f7 */     gb_add8(ctx, 0x06);
    /* CP $0c */
    /* 18:53f9 */     gb_cp8(ctx, 0x0c);
    /* JR NC,115 */
    /* 18:53fb */     if (!ctx->f_c) {
        ctx->pc = 0x5470;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x53fd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_53fd:
    /* LD HL,$ff99 */
    /* 18:53fd */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 18:5400 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 18:5402 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 18:5403 */     gb_add8(ctx, 0x08);
    /* CP $04 */
    /* 18:5405 */     gb_cp8(ctx, 0x04);
    /* JR NC,103 */
    /* 18:5407 */     if (!ctx->f_c) {
        ctx->pc = 0x5470;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5409;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5409:
    /* LD E,$20 */
    /* 18:5409 */     ctx->e = 0x20;
    /* LD A,($db00) */
    /* 18:540b */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 18:540e */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 18:5410 */     if (ctx->f_z) {
        ctx->pc = 0x541b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5412;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5412:
    /* LD E,$10 */
    /* 18:5412 */     ctx->e = 0x10;
    /* LD A,($db01) */
    /* 18:5414 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 18:5417 */     gb_cp8(ctx, 0x03);
    /* JR NZ,85 */
    /* 18:5419 */     if (!ctx->f_z) {
        ctx->pc = 0x5470;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x541b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_541b:
    /* LD A,($c3cf) */
    /* 18:541b */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 18:541e */     gb_and8(ctx, ctx->a);
    /* JR NZ,79 */
    /* 18:541f */     if (!ctx->f_z) {
        ctx->pc = 0x5470;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5421;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5421:
    /* LDH A,($FF00+$cb) */
    /* 18:5421 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND E */
    /* 18:5423 */     gb_and8(ctx, ctx->e);
    /* JR Z,74 */
    /* 18:5424 */     if (ctx->f_z) {
        ctx->pc = 0x5470;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5426;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5426:
    /* LD A,$02 */
    /* 18:5426 */     ctx->a = 0x02;
    /* LDH ($FF00+$ba),A */
    /* 18:5428 */     gb_write8(ctx, 0xffba, ctx->a);
    /* LD A,$3a */
    /* 18:542a */     ctx->a = 0x3a;
    /* LDH ($FF00+$9d),A */
    /* 18:542c */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 18:542e */     ctx->a = 0x02;
    /* LDH ($FF00+$9e),A */
    /* 18:5430 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$01 */
    /* 18:5432 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 18:5434 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0cab */
    /* 18:5436 */     gb_push16(ctx, 0x5439);
    ctx->pc = 0xcab;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5439:
    /* LDH A,($FF00+$ee) */
    /* 18:5439 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 18:543b */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:543d */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 18:543f */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$99),A */
    /* 18:5441 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CP $50 */
    /* 18:5443 */     gb_cp8(ctx, 0x50);
    /* JR NC,34 */
    /* 18:5445 */     if (!ctx->f_c) {
        ctx->pc = 0x5469;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5447;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5447:
    /* LDH A,($FF00+$cb) */
    /* 18:5447 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $08 */
    /* 18:5449 */     gb_and8(ctx, 0x08);
    /* JR Z,28 */
    /* 18:544b */     if (ctx->f_z) {
        ctx->pc = 0x5469;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x544d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_544d:
    /* LD HL,$c3d0 */
    /* 18:544d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:5450 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5451 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 18:5452 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $18 */
    /* 18:5453 */     gb_and8(ctx, 0x18);
    /* JR Z,17 */
    /* 18:5455 */     if (ctx->f_z) {
        ctx->pc = 0x5468;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5457;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5457:
    /* LD HL,$ff9d */
    /* 18:5457 */     ctx->hl = 0xff9d;
    /* INC (HL) */
    /* 18:545a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 18:545b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:545e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 18:545f */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $7e83 */
    /* 18:5461 */     gb_push16(ctx, 0x5464);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5464:
    /* LD A,$01 */
    /* 18:5464 */     ctx->a = 0x01;
    /* LDH ($FF00+$ba),A */
    /* 18:5466 */     gb_write8(ctx, 0xffba, ctx->a);
    ctx->pc = 0x5468;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5468:
    /* RET */
    /* 18:5468 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5469:
    /* LD HL,$c3d0 */
    /* 18:5469 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:546c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 18:546d */     gb_write8(ctx, ctx->hl, 0x08);
    /* RET */
    /* 18:546f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_5470:
    /* LDH A,($FF00+$ec) */
    /* 18:5470 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $1b */
    /* 18:5472 */     gb_cp8(ctx, 0x1b);
    /* JR C,9 */
    /* 18:5474 */     if (ctx->f_c) {
        ctx->pc = 0x547f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5476;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5476:
    /* LD HL,$c250 */
    /* 18:5476 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:5479 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fd */
    /* 18:547a */     gb_write8(ctx, ctx->hl, 0xfd);
    /* CALL $7e83 */
    /* 18:547c */     gb_push16(ctx, 0x547f);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_547f:
    /* LDH A,($FF00+$ec) */
    /* 18:547f */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $1a */
    /* 18:5481 */     gb_cp8(ctx, 0x1a);
    /* RET C */
    /* 18:5483 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5484;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5484:
    /* XOR A */
    /* 18:5484 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ba),A */
    /* 18:5485 */     gb_write8(ctx, 0xffba, ctx->a);
    /* RET */
    /* 18:5487 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 18:5488 */
void func_18_5488(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5488: goto loc_5488;
        case 0x549e: goto loc_549e;
        case 0x54a0: goto loc_54a0;
        case 0x54a6: goto loc_54a6;
        case 0x54b0: goto loc_54b0;
        case 0x54b2: goto loc_54b2;
        case 0x54b8: goto loc_54b8;
        case 0x54c4: goto loc_54c4;
        default: break;
    }

loc_5488:
    /* LD B,H */
    /* 18:5488 */     ctx->b = ctx->h;
    /* LD BC,$2144 */
    /* 18:5489 */     ctx->bc = 0x2144;
    /* LD (HL),H */
    /* 18:548c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD BC,$2174 */
    /* 18:548d */     ctx->bc = 0x2174;
    /* LD B,(HL) */
    /* 18:5490 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD BC,$2146 */
    /* 18:5491 */     ctx->bc = 0x2146;
    /* HALT */
    /* 18:5494 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5495;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5495;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$2176 */
    /* 18:5495 */     ctx->bc = 0x2176;
    /* LDH A,($FF00+$f7) */
    /* 18:5498 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $01 */
    /* 18:549a */     gb_cp8(ctx, 0x01);
    /* JR NZ,2 */
    /* 18:549c */     if (!ctx->f_z) {
        ctx->pc = 0x54a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x549e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_549e:
    /* LDH ($FF00+$f1),A */
    /* 18:549e */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x54a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54a0:
    /* LD DE,$5488 */
    /* 18:54a0 */     ctx->de = 0x5488;
    /* CALL $3bb7 */
    /* 18:54a3 */     gb_push16(ctx, 0x54a6);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_54a6:
    /* LD HL,$c2c0 */
    /* 18:54a6 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:54a9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:54aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$fc */
    /* 18:54ab */     gb_add8(ctx, 0xfc);
    /* CP $f0 */
    /* 18:54ad */     gb_cp8(ctx, 0xf0);
    /* RET NC */
    /* 18:54af */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x54b0;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_54b0:
    /* LDH ($FF00+$ec),A */
    /* 18:54b0 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x54b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54b2:
    /* LD DE,$5490 */
    /* 18:54b2 */     ctx->de = 0x5490;
    /* CALL $3bb7 */
    /* 18:54b5 */     gb_push16(ctx, 0x54b8);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_54b8:
    /* LDH A,($FF00+$ec) */
    /* 18:54b8 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 18:54ba */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:54bc */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$ffef */
    /* 18:54be */     ctx->hl = 0xffef;
    /* CP (HL) */
    /* 18:54c1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,-18 */
    /* 18:54c2 */     if (ctx->f_c) {
        ctx->pc = 0x54b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54c4;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_54c4:
    /* JP $3d81 */
    /* 18:54c4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 18:54c7 */
void func_18_54c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54c7: goto loc_54c7;
        case 0x54d1: goto loc_54d1;
        case 0x54d4: goto loc_54d4;
        case 0x54d7: goto loc_54d7;
        case 0x54da: goto loc_54da;
        case 0x54e0: goto loc_54e0;
        case 0x54e2: goto loc_54e2;
        case 0x54ec: goto loc_54ec;
        case 0x54ed: goto loc_54ed;
        case 0x54f1: goto loc_54f1;
        case 0x54f4: goto loc_54f4;
        case 0x54fa: goto loc_54fa;
        case 0x54fc: goto loc_54fc;
        case 0x550c: goto loc_550c;
        case 0x7e80: goto loc_7e80;
        case 0x7e83: goto loc_7e83;
        case 0x7e8b: goto loc_7e8b;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_54c7:
    /* INC H */
    /* 18:54c7 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 18:54c8 */     /* NOP */
    /* LD A,$00 */
    /* 18:54c9 */     ctx->a = 0x00;
    /* LD DE,$54c7 */
    /* 18:54cb */     ctx->de = 0x54c7;
    /* CALL $3c6e */
    /* 18:54ce */     gb_push16(ctx, 0x54d1);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_54d1:
    /* CALL $7e09 */
    /* 18:54d1 */     gb_push16(ctx, 0x54d4);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54d4:
    /* CALL $0c01 */
    /* 18:54d4 */     gb_push16(ctx, 0x54d7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54d7:
    /* JP Z,$7f29 */
    /* 18:54d7 */     if (ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54da;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54da:
    /* LD E,$01 */
    /* 18:54da */     ctx->e = 0x01;
    /* CP $40 */
    /* 18:54dc */     gb_cp8(ctx, 0x40);
    /* JR C,13 */
    /* 18:54de */     if (ctx->f_c) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54e0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54e0:
    /* JR NZ,10 */
    /* 18:54e0 */     if (!ctx->f_z) {
        ctx->pc = 0x54ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54e2:
    /* LD HL,$c210 */
    /* 18:54e2 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:54e5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:54e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$04 */
    /* 18:54e7 */     gb_add8(ctx, 0x04);
    /* LD (HL),A */
    /* 18:54e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 1 */
    /* 18:54ea */     gb_tick(ctx, 12);
    ctx->pc = 0x54ed; return;
loc_54ec:
    /* DEC E */
    /* 18:54ec */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x54ed;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_54ed:
    /* LD A,E */
    /* 18:54ed */     ctx->a = ctx->e;
    /* CALL $3b03 */
    /* 18:54ee */     gb_push16(ctx, 0x54f1);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_54f1:
    /* CALL $0c01 */
    /* 18:54f1 */     gb_push16(ctx, 0x54f4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54f4:
    /* LD E,$fe */
    /* 18:54f4 */     ctx->e = 0xfe;
    /* AND $20 */
    /* 18:54f6 */     gb_and8(ctx, 0x20);
    /* JR Z,2 */
    /* 18:54f8 */     if (ctx->f_z) {
        ctx->pc = 0x54fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54fa:
    /* LD E,$fc */
    /* 18:54fa */     ctx->e = 0xfc;
    ctx->pc = 0x54fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54fc:
    /* LD HL,$c250 */
    /* 18:54fc */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:54ff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:5500 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c240 */
    /* 18:5501 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:5504 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 18:5505 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LDH A,($FF00+$e7) */
    /* 18:5507 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 18:5509 */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 18:550b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x550c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_550c:
    /* JP $7e80 */
    /* 18:550c */     gb_tick(ctx, 16);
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

/* Function at 18:5548 */
void func_18_5548(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5548: goto loc_5548;
        case 0x555f: goto loc_555f;
        case 0x5564: goto loc_5564;
        case 0x5566: goto loc_5566;
        case 0x5589: goto loc_5589;
        case 0x558f: goto loc_558f;
        case 0x5592: goto loc_5592;
        case 0x5593: goto loc_5593;
        case 0x5598: goto loc_5598;
        case 0x559b: goto loc_559b;
        case 0x55a0: goto loc_55a0;
        case 0x55a3: goto loc_55a3;
        case 0x55a8: goto loc_55a8;
        case 0x55ab: goto loc_55ab;
        case 0x55ae: goto loc_55ae;
        case 0x55b3: goto loc_55b3;
        case 0x55bf: goto loc_55bf;
        case 0x55c2: goto loc_55c2;
        case 0x55c7: goto loc_55c7;
        case 0x59ba: goto loc_59ba;
        case 0x59bc: goto loc_59bc;
        case 0x59c1: goto loc_59c1;
        case 0x59c5: goto loc_59c5;
        default: break;
    }

loc_5548:
    /* LD D,L */
    /* 18:5548 */     ctx->d = ctx->l;
    /* ADD A,H */
    /* 18:5549 */     gb_add8(ctx, ctx->h);
    /* LD D,(HL) */
    /* 18:554a */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,SP+86 */
    /* 18:554b */     gb_ld_hl_sp_n(ctx, 86);
    /* ADD HL,HL */
    /* 18:554d */     gb_add16(ctx, ctx->hl);
    /* LD D,A */
    /* 18:554e */     ctx->d = ctx->a;
    /* LD H,B */
    /* 18:554f */     ctx->h = ctx->b;
    /* LD D,A */
    /* 18:5550 */     ctx->d = ctx->a;
    /* ADC A,E */
    /* 18:5551 */     gb_adc8(ctx, ctx->e);
    /* LD D,A */
    /* 18:5552 */     ctx->d = ctx->a;
    /* XOR B */
    /* 18:5553 */     gb_xor8(ctx, ctx->b);
    /* LD D,A */
    /* 18:5554 */     ctx->d = ctx->a;
    /* LD HL,$c3d0 */
    /* 18:5555 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:5558 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:5559 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$7f */
    /* 18:555a */     ctx->a = 0x7f;
    /* AND (HL) */
    /* 18:555c */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,42 */
    /* 18:555d */     if (!ctx->f_z) {
        ctx->pc = 0x5589;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x555f;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_555f:
    /* LD A,$c4 */
    /* 18:555f */     ctx->a = 0xc4;
    /* CALL $3b7d */
    /* 18:5561 */     gb_push16(ctx, 0x5564);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5564:
    /* JR C,35 */
    /* 18:5564 */     if (ctx->f_c) {
        ctx->pc = 0x5589;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5566;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5566:
    /* LDH A,($FF00+$d7) */
    /* 18:5566 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $08 */
    /* 18:5568 */     gb_sub8(ctx, 0x08);
    /* LD HL,$c200 */
    /* 18:556a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:556d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:556e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:556f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,$02 */
    /* 18:5571 */     gb_add8(ctx, 0x02);
    /* LD HL,$c210 */
    /* 18:5573 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:5576 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:5577 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 18:5578 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:557b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$60 */
    /* 18:557c */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c340 */
    /* 18:557e */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:5581 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 18:5582 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD HL,$c2b0 */
    /* 18:5584 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:5587 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 18:5588 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5589;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_5589:
    /* LD A,($db73) */
    /* 18:5589 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 18:558c */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 18:558d */     if (!ctx->f_z) {
        ctx->pc = 0x5598;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x558f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_558f:
    /* CALL $7d9d */
    /* 18:558f */     gb_push16(ctx, 0x5592);
    ctx->pc = 0x7d9d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5592:
    /* RET NC */
    /* 18:5592 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5593;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5593:
    /* LD A,$e0 */
    /* 18:5593 */     ctx->a = 0xe0;
    /* JP $236a */
    /* 18:5595 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_5598:
    /* CALL $7ed3 */
    /* 18:5598 */     gb_push16(ctx, 0x559b);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_559b:
    /* ADD A,$13 */
    /* 18:559b */     gb_add8(ctx, 0x13);
    /* CP $26 */
    /* 18:559d */     gb_cp8(ctx, 0x26);
    /* RET NC */
    /* 18:559f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x55a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55a0:
    /* CALL $7ee3 */
    /* 18:55a0 */     gb_push16(ctx, 0x55a3);
    ctx->pc = 0x7ee3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55a3:
    /* ADD A,$20 */
    /* 18:55a3 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 18:55a5 */     gb_cp8(ctx, 0x40);
    /* RET NC */
    /* 18:55a7 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x55a8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55a8:
    /* CALL $0cab */
    /* 18:55a8 */     gb_push16(ctx, 0x55ab);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55ab:
    /* CALL $178d */
    /* 18:55ab */     gb_push16(ctx, 0x55ae);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55ae:
    /* LD A,($c146) */
    /* 18:55ae */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 18:55b1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:55b2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55b3:
    /* LD A,($c50f) */
    /* 18:55b3 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:55b6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:55b7 */     ctx->d = ctx->b;
    /* LD HL,$c310 */
    /* 18:55b8 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:55bb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:55bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:55bd */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:55be */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55bf;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_55bf:
    /* CALL $3b09 */
    /* 18:55bf */     gb_push16(ctx, 0x55c2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55c2:
    /* LD A,$e1 */
    /* 18:55c2 */     ctx->a = 0xe1;
    /* CALL $236a */
    /* 18:55c4 */     gb_push16(ctx, 0x55c7);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_55c7:
    /* JP $59ba */
    /* 18:55c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x59ba; return;
loc_59ba:
    /* LD A,$00 */
    /* 18:59ba */     ctx->a = 0x00;
    ctx->pc = 0x59bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59bc:
    /* LD E,$10 */
    /* 18:59bc */     ctx->e = 0x10;
    /* LD HL,$d1b5 */
    /* 18:59be */     ctx->hl = 0xd1b5;
    ctx->pc = 0x59c1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59c1:
    /* LD (HL+),A */
    /* 18:59c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:59c1 */     ctx->hl++;
    /* DEC E */
    /* 18:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 18:59c3 */     if (!ctx->f_z) {
        ctx->pc = 0x59c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59c5:
    /* RET */
    /* 18:59c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:55ca */
void func_18_55ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55ca: goto loc_55ca;
        case 0x55cf: goto loc_55cf;
        case 0x55d2: goto loc_55d2;
        case 0x55d8: goto loc_55d8;
        case 0x55e3: goto loc_55e3;
        case 0x55e6: goto loc_55e6;
        default: break;
    }

loc_55ca:
    /* LD A,($c19f) */
    /* 18:55ca */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:55cd */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:55ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55cf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55cf:
    /* CALL $3b09 */
    /* 18:55cf */     gb_push16(ctx, 0x55d2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55d2:
    /* LD A,($c177) */
    /* 18:55d2 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:55d5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 18:55d6 */     if (!ctx->f_z) {
        ctx->pc = 0x55e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55d8:
    /* LD A,$2f */
    /* 18:55d8 */     ctx->a = 0x2f;
    /* LD ($d368),A */
    /* 18:55da */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($c3c8),A */
    /* 18:55dd */     gb_write8(ctx, 0xc3c8, ctx->a);
    /* CALL $0bf7 */
    /* 18:55e0 */     gb_push16(ctx, 0x55e3);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_55e3:
    /* LD (HL),$50 */
    /* 18:55e3 */     gb_write8(ctx, ctx->hl, 0x50);
    /* RET */
    /* 18:55e5 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_55e6:
    /* LD (HL),$08 */
    /* 18:55e6 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD A,$e4 */
    /* 18:55e8 */     ctx->a = 0xe4;
    /* JP $236a */
    /* 18:55ea */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:55eb */
void func_18_55eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55eb: goto loc_55eb;
        case 0x55f9: goto loc_55f9;
        case 0x55fb: goto loc_55fb;
        case 0x5600: goto loc_5600;
        case 0x5606: goto loc_5606;
        case 0x560c: goto loc_560c;
        case 0x5612: goto loc_5612;
        case 0x5616: goto loc_5616;
        case 0x561a: goto loc_561a;
        case 0x561e: goto loc_561e;
        case 0x5620: goto loc_5620;
        default: break;
    }

loc_55eb:
    /* LD L,D */
    /* 18:55eb */     ctx->l = ctx->d;
    /* INC HL */
    /* 18:55ec */     ctx->hl++;
    /* LD A,$01 */
    /* 18:55ed */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 18:55ef */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$02 */
    /* 18:55f2 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:55f4 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0bf7 */
    /* 18:55f6 */     gb_push16(ctx, 0x55f9);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_55f9:
    /* JR NZ,5 */
    /* 18:55f9 */     if (!ctx->f_z) {
        ctx->pc = 0x5600;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55fb:
    /* LD (HL),$c0 */
    /* 18:55fb */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 18:55fd */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5600:
    /* LD E,$00 */
    /* 18:5600 */     ctx->e = 0x00;
    /* CP $40 */
    /* 18:5602 */     gb_cp8(ctx, 0x40);
    /* JR NC,26 */
    /* 18:5604 */     if (!ctx->f_c) {
        ctx->pc = 0x5620;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5606;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5606:
    /* LD E,$02 */
    /* 18:5606 */     ctx->e = 0x02;
    /* CP $10 */
    /* 18:5608 */     gb_cp8(ctx, 0x10);
    /* JR C,20 */
    /* 18:560a */     if (ctx->f_c) {
        ctx->pc = 0x5620;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x560c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_560c:
    /* LD E,$00 */
    /* 18:560c */     ctx->e = 0x00;
    /* CP $3c */
    /* 18:560e */     gb_cp8(ctx, 0x3c);
    /* JR NC,12 */
    /* 18:5610 */     if (!ctx->f_c) {
        ctx->pc = 0x561e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5612;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5612:
    /* CP $20 */
    /* 18:5612 */     gb_cp8(ctx, 0x20);
    /* JR Z,10 */
    /* 18:5614 */     if (ctx->f_z) {
        ctx->pc = 0x5620;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5616;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5616:
    /* CP $21 */
    /* 18:5616 */     gb_cp8(ctx, 0x21);
    /* JR Z,6 */
    /* 18:5618 */     if (ctx->f_z) {
        ctx->pc = 0x5620;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_561a:
    /* CP $22 */
    /* 18:561a */     gb_cp8(ctx, 0x22);
    /* JR Z,2 */
    /* 18:561c */     if (ctx->f_z) {
        ctx->pc = 0x5620;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_561e:
    /* LD E,$01 */
    /* 18:561e */     ctx->e = 0x01;
    ctx->pc = 0x5620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5620:
    /* LD A,E */
    /* 18:5620 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:5621 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:565d */
void func_18_565d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x565d: goto loc_565d;
        case 0x5690: goto loc_5690;
        case 0x5692: goto loc_5692;
        case 0x569c: goto loc_569c;
        case 0x56a3: goto loc_56a3;
        case 0x56a6: goto loc_56a6;
        case 0x56b2: goto loc_56b2;
        case 0x56b8: goto loc_56b8;
        case 0x56bc: goto loc_56bc;
        case 0x56c6: goto loc_56c6;
        case 0x56cf: goto loc_56cf;
        case 0x56d5: goto loc_56d5;
        case 0x56da: goto loc_56da;
        case 0x56dc: goto loc_56dc;
        case 0x56df: goto loc_56df;
        case 0x56e6: goto loc_56e6;
        case 0x56f3: goto loc_56f3;
        case 0x56f4: goto loc_56f4;
        default: break;
    }

loc_565d:
    /* LD (BC),A */
    /* 18:565d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 18:565e */     ctx->bc = 0x0102;
    /* LD BC,$0202 */
    /* 18:5661 */     ctx->bc = 0x0202;
    /* LD BC,$0102 */
    /* 18:5664 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 18:5667 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0201 */
    /* 18:5668 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 18:566b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 18:566c */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 18:566f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0201 */
    /* 18:5670 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 18:5673 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 18:5674 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 18:5677 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0201 */
    /* 18:5678 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 18:567b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 18:567c */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 18:567f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0201 */
    /* 18:5680 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 18:5683 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$01 */
    /* 18:5684 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 18:5686 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$02 */
    /* 18:5689 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:568b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0bf7 */
    /* 18:568d */     gb_push16(ctx, 0x5690);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
    return;
loc_5690:
    /* JR NZ,20 */
    /* 18:5690 */     if (!ctx->f_z) {
        ctx->pc = 0x56a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5692;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5692:
    /* LD ($c3c8),A */
    /* 18:5692 */     gb_write8(ctx, 0xc3c8, ctx->a);
    /* LD A,$11 */
    /* 18:5695 */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 18:5697 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $0c01 */
    /* 18:5699 */     gb_push16(ctx, 0x569c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_569c:
    /* LD (HL),$08 */
    /* 18:569c */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD A,$02 */
    /* 18:569e */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 18:56a0 */     gb_push16(ctx, 0x56a3);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_56a3:
    /* JP $3b09 */
    /* 18:56a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_56a6:
    /* LD HL,$c2d0 */
    /* 18:56a6 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 18:56a9 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 18:56aa */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 18:56ab */     ctx->d = ctx->b;
    /* LDH A,($FF00+$e7) */
    /* 18:56ac */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 18:56ae */     gb_and8(ctx, 0x07);
    /* JR NZ,20 */
    /* 18:56b0 */     if (!ctx->f_z) {
        ctx->pc = 0x56c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56b2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_56b2:
    /* INC (HL) */
    /* 18:56b2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:56b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $60 */
    /* 18:56b4 */     gb_cp8(ctx, 0x60);
    /* JR NC,14 */
    /* 18:56b6 */     if (!ctx->f_c) {
        ctx->pc = 0x56c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x56b8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_56b8:
    /* AND $0f */
    /* 18:56b8 */     gb_and8(ctx, 0x0f);
    /* JR NZ,10 */
    /* 18:56ba */     if (!ctx->f_z) {
        ctx->pc = 0x56c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56bc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56bc:
    /* LD HL,$c320 */
    /* 18:56bc */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:56bf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 18:56c0 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,$24 */
    /* 18:56c2 */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 18:56c4 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x56c6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_56c6:
    /* LD HL,$5624 */
    /* 18:56c6 */     ctx->hl = 0x5624;
    /* ADD HL,DE */
    /* 18:56c9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:56ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 18:56cb */     gb_cp8(ctx, 0x02);
    /* JR NZ,13 */
    /* 18:56cd */     if (!ctx->f_z) {
        ctx->pc = 0x56dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56cf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_56cf:
    /* LDH A,($FF00+$e7) */
    /* 18:56cf */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 18:56d1 */     gb_and8(ctx, 0x3f);
    /* JR NZ,5 */
    /* 18:56d3 */     if (!ctx->f_z) {
        ctx->pc = 0x56da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56d5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56d5:
    /* LD HL,$fff2 */
    /* 18:56d5 */     ctx->hl = 0xfff2;
    /* LD (HL),$27 */
    /* 18:56d8 */     gb_write8(ctx, ctx->hl, 0x27);
    ctx->pc = 0x56da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_56da:
    /* LD A,$02 */
    /* 18:56da */     ctx->a = 0x02;
    ctx->pc = 0x56dc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56dc:
    /* CALL $3b03 */
    /* 18:56dc */     gb_push16(ctx, 0x56df);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56df:
    /* LD HL,$c310 */
    /* 18:56df */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:56e2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:56e3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:56e4 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 18:56e5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x56e6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_56e6:
    /* LD E,$01 */
    /* 18:56e6 */     ctx->e = 0x01;
    /* LD HL,$c320 */
    /* 18:56e8 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:56eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:56ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $f8 */
    /* 18:56ed */     gb_sub8(ctx, 0xf8);
    /* AND $80 */
    /* 18:56ef */     gb_and8(ctx, 0x80);
    /* JR NZ,1 */
    /* 18:56f1 */     if (!ctx->f_z) {
        ctx->pc = 0x56f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56f3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_56f3:
    /* INC E */
    /* 18:56f3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x56f4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_56f4:
    /* LD A,E */
    /* 18:56f4 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:56f5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:56f8 */
void func_18_56f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56f8: goto loc_56f8;
        case 0x56ff: goto loc_56ff;
        case 0x5700: goto loc_5700;
        case 0x5714: goto loc_5714;
        default: break;
    }

loc_56f8:
    /* LD A,$02 */
    /* 18:56f8 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:56fa */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 18:56fc */     gb_push16(ctx, 0x56ff);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_56ff:
    /* RET NZ */
    /* 18:56ff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5700:
    /* LD (HL),$10 */
    /* 18:5700 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c210 */
    /* 18:5702 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:5705 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5706 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$04 */
    /* 18:5707 */     gb_add8(ctx, 0x04);
    /* LD (HL),A */
    /* 18:5709 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 18:570a */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:570d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:570e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 18:570f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 18:5710 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $04 */
    /* 18:5711 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 18:5713 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5714;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5714:
    /* LD HL,$c310 */
    /* 18:5714 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5717 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 18:5718 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c210 */
    /* 18:571a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:571d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:571e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$18 */
    /* 18:571f */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 18:5721 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$08 */
    /* 18:5722 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 18:5724 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 18:5726 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5729 */
void func_18_5729(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5729: goto loc_5729;
        case 0x5734: goto loc_5734;
        case 0x5737: goto loc_5737;
        case 0x573a: goto loc_573a;
        case 0x573c: goto loc_573c;
        case 0x574f: goto loc_574f;
        default: break;
    }

loc_5729:
    /* LD A,$02 */
    /* 18:5729 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:572b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD HL,$c310 */
    /* 18:572d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5730 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5731 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5732 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:5733 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5734;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5734:
    /* CALL $3b09 */
    /* 18:5734 */     gb_push16(ctx, 0x5737);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5737:
    /* CALL $0c01 */
    /* 18:5737 */     gb_push16(ctx, 0x573a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_573a:
    /* LD (HL),$08 */
    /* 18:573a */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x573c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_573c:
    /* LD A,$24 */
    /* 18:573c */     ctx->a = 0x24;
    /* LDH ($FF00+$f4),A */
    /* 18:573e */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:5740 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:5742 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:5744 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 18:5746 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 18:5748 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 18:574a */     ctx->a = 0x01;
    /* CALL $0cc3 */
    /* 18:574c */     gb_push16(ctx, 0x574f);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_574f:
    /* LDH A,($FF00+$ee) */
    /* 18:574f */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$10 */
    /* 18:5751 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d7),A */
    /* 18:5753 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:5755 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 18:5757 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 18:5759 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 18:575b */     ctx->a = 0x01;
    /* JP $0cc3 */
    /* 18:575d */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
}

/* Function at 18:5760 */
void func_18_5760(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5760: goto loc_5760;
        case 0x5763: goto loc_5763;
        case 0x5765: goto loc_5765;
        case 0x5768: goto loc_5768;
        case 0x5772: goto loc_5772;
        case 0x5777: goto loc_5777;
        case 0x577c: goto loc_577c;
        case 0x5784: goto loc_5784;
        case 0x5786: goto loc_5786;
        default: break;
    }

loc_5760:
    /* CALL $0c01 */
    /* 18:5760 */     gb_push16(ctx, 0x5763);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5763:
    /* JR NZ,33 */
    /* 18:5763 */     if (!ctx->f_z) {
        ctx->pc = 0x5786;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5765;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5765:
    /* CALL $3b09 */
    /* 18:5765 */     gb_push16(ctx, 0x5768);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5768:
    /* LDH A,($FF00+$b0) */
    /* 18:5768 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LD ($d368),A */
    /* 18:576a */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$ff */
    /* 18:576d */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 18:576f */     gb_push16(ctx, 0x5772);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5772:
    /* LD A,$e2 */
    /* 18:5772 */     ctx->a = 0xe2;
    /* CALL $236a */
    /* 18:5774 */     gb_push16(ctx, 0x5777);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5777:
    /* LD A,$03 */
    /* 18:5777 */     ctx->a = 0x03;
    /* CALL $59bc */
    /* 18:5779 */     gb_push16(ctx, 0x577c);
    ctx->pc = 0x59bc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_577c:
    /* LD A,$03 */
    /* 18:577c */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 18:577e */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 18:5780 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 18:5781 */     gb_push16(ctx, 0x5784);
    ctx->pc = 0xbec;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5784:
    /* POP BC */
    /* 18:5784 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 18:5785 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5786:
    /* LD A,$05 */
    /* 18:5786 */     ctx->a = 0x05;
    /* JP $3b03 */
    /* 18:5788 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:5789 */
void func_18_5789(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5789: goto loc_5789;
        case 0x5790: goto loc_5790;
        case 0x57a5: goto loc_57a5;
        case 0x7fda: goto loc_7fda;
        case 0x7fea: goto loc_7fea;
        case 0x7fee: goto loc_7fee;
        case 0x7fef: goto loc_7fef;
        default: break;
    }

loc_5789:
    /* INC BC */
    /* 18:5789 */     ctx->bc++;
    /* DEC SP */
    /* 18:578a */     ctx->sp--;
    /* LD A,$c8 */
    /* 18:578b */     ctx->a = 0xc8;
    /* CALL $3b7d */
    /* 18:578d */     gb_push16(ctx, 0x5790);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5790:
    /* LD HL,$c200 */
    /* 18:5790 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:5793 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$f8 */
    /* 18:5794 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$c2e0 */
    /* 18:5796 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:5799 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 18:579a */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c210 */
    /* 18:579c */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:579f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$48 */
    /* 18:57a0 */     gb_write8(ctx, ctx->hl, 0x48);
    /* CALL $7f29 */
    /* 18:57a2 */     gb_push16(ctx, 0x57a5);
    ctx->pc = 0x7f29;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_57a5:
    /* JP $7fda */
    /* 18:57a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7fda; return;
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

/* Function at 18:582b */
void func_18_582b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x582b: goto loc_582b;
        case 0x58a6: goto loc_58a6;
        case 0x58ab: goto loc_58ab;
        case 0x58b0: goto loc_58b0;
        case 0x58b3: goto loc_58b3;
        case 0x58b6: goto loc_58b6;
        default: break;
    }

loc_582b:
    /* LD L,B */
    /* 18:582b */     ctx->l = ctx->b;
    /* LD B,C */
    /* 18:582c */     ctx->b = ctx->c;
    /* NOP */
    /* 18:582d */     /* NOP */
    /* LD ($416a),SP */
    /* 18:582e */     gb_write16(ctx, 0x416a, ctx->sp);
    /* NOP */
    /* 18:5831 */     /* NOP */
    /* STOP */
    /* 18:5832 */     gb_stop(ctx);
    /* LD B,C */
    /* 18:5834 */     ctx->b = ctx->c;
    /* NOP */
    /* 18:5835 */     /* NOP */
    /* JR 110 */
    /* 18:5836 */     gb_tick(ctx, 12);
    ctx->pc = 0x58a6; return;
loc_58a6:
    /* ADD A,C */
    /* 18:58a6 */     gb_add8(ctx, ctx->c);
    /* DEC A */
    /* 18:58a7 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CALL $5979 */
    /* 18:58a8 */     gb_push16(ctx, 0x58ab);
    ctx->pc = 0x5979;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_58ab:
    /* LD A,($c124) */
    /* 18:58ab */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 18:58ae */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:58af */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58b0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58b0:
    /* LDH A,($FF00+$f0) */
    /* 18:58b0 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:58b2 */     gb_push16(ctx, 0x58b3);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b3:
    /* CP E */
    /* 18:58b3 */     gb_cp8(ctx, ctx->e);
    /* LD E,B */
    /* 18:58b4 */     ctx->e = ctx->b;
    /* RST $08 */
    /* 18:58b5 */     gb_push16(ctx, 0x58b6);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b6:
    /* LD E,B */
    /* 18:58b6 */     ctx->e = ctx->b;
    ctx->pc = 0x58b7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x58b7 in bank 24 */
    return;
}

/* Function at 18:5847 */
void func_18_5847(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5847: goto loc_5847;
        case 0x585c: goto loc_585c;
        case 0x5860: goto loc_5860;
        case 0x5864: goto loc_5864;
        case 0x5868: goto loc_5868;
        case 0x588d: goto loc_588d;
        case 0x5894: goto loc_5894;
        case 0x58a0: goto loc_58a0;
        case 0x58a5: goto loc_58a5;
        default: break;
    }

loc_5847:
    /* LD H,(HL) */
    /* 18:5847 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,C */
    /* 18:5848 */     ctx->b = ctx->c;
    /* LD C,$00 */
    /* 18:5849 */     ctx->c = 0x00;
    /* LD L,B */
    /* 18:584b */     ctx->l = ctx->b;
    /* LD B,C */
    /* 18:584c */     ctx->b = ctx->c;
    /* LD C,$08 */
    /* 18:584d */     ctx->c = 0x08;
    /* LD L,D */
    /* 18:584f */     ctx->l = ctx->d;
    /* LD B,C */
    /* 18:5850 */     ctx->b = ctx->c;
    /* LD C,$10 */
    /* 18:5851 */     ctx->c = 0x10;
    /* LD L,H */
    /* 18:5853 */     ctx->l = ctx->h;
    /* LD B,C */
    /* 18:5854 */     ctx->b = ctx->c;
    /* LD C,$18 */
    /* 18:5855 */     ctx->c = 0x18;
    /* LD L,(HL) */
    /* 18:5857 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD B,C */
    /* 18:5858 */     ctx->b = ctx->c;
    /* STOP */
    /* 18:5859 */     gb_stop(ctx);
    /* RST $38 */
    /* 18:585b */     gb_push16(ctx, 0x585c);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_585c:
    /* LD B,C */
    /* 18:585c */     ctx->b = ctx->c;
    /* STOP */
    /* 18:585d */     gb_stop(ctx);
    /* RST $38 */
    /* 18:585f */     gb_push16(ctx, 0x5860);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5860:
    /* LD B,C */
    /* 18:5860 */     ctx->b = ctx->c;
    /* STOP */
    /* 18:5861 */     gb_stop(ctx);
    /* RST $38 */
    /* 18:5863 */     gb_push16(ctx, 0x5864);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5864:
    /* LD B,C */
    /* 18:5864 */     ctx->b = ctx->c;
    /* STOP */
    /* 18:5865 */     gb_stop(ctx);
    /* RST $38 */
    /* 18:5867 */     gb_push16(ctx, 0x5868);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5868:
    /* LD B,C */
    /* 18:5868 */     ctx->b = ctx->c;
    /* RLA */
    /* 18:5869 */     gb_rla(ctx);
    /* INC BC */
    /* 18:586a */     ctx->bc++;
    /* LD H,$00 */
    /* 18:586b */     ctx->h = 0x00;
    /* RLA */
    /* 18:586d */     gb_rla(ctx);
    /* ADD HL,BC */
    /* 18:586e */     gb_add16(ctx, ctx->bc);
    /* LD H,$00 */
    /* 18:586f */     ctx->h = 0x00;
    /* RLA */
    /* 18:5871 */     gb_rla(ctx);
    /* RRCA */
    /* 18:5872 */     gb_rrca(ctx);
    /* LD H,$00 */
    /* 18:5873 */     ctx->h = 0x00;
    /* RLA */
    /* 18:5875 */     gb_rla(ctx);
    /* DEC D */
    /* 18:5876 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD H,$00 */
    /* 18:5877 */     ctx->h = 0x00;
    /* LDH A,($FF00+$f1) */
    /* 18:5879 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 18:587b */     gb_rla(ctx);
    /* RLA */
    /* 18:587c */     gb_rla(ctx);
    /* RLA */
    /* 18:587d */     gb_rla(ctx);
    /* RLA */
    /* 18:587e */     gb_rla(ctx);
    /* RLA */
    /* 18:587f */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:5880 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 18:5882 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5883 */     ctx->d = ctx->b;
    /* LD HL,$57a9 */
    /* 18:5884 */     ctx->hl = 0x57a9;
    /* ADD HL,DE */
    /* 18:5887 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 18:5888 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 18:588a */     gb_push16(ctx, 0x588d);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    return;
loc_588d:
    /* LD HL,$c310 */
    /* 18:588d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5890 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5891 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5892 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 18:5893 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5894;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5894:
    /* LDH A,($FF00+$ef) */
    /* 18:5894 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 18:5896 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$5869 */
    /* 18:5898 */     ctx->hl = 0x5869;
    /* LD C,$04 */
    /* 18:589b */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 18:589d */     gb_push16(ctx, 0x58a0);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_58a0:
    /* LD A,$04 */
    /* 18:58a0 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 18:58a2 */     gb_push16(ctx, 0x58a5);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_58a5:
    /* JP $3d81 */
    /* 18:58a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 18:58ba */
void func_18_58ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58ba: goto loc_58ba;
        case 0x58ca: goto loc_58ca;
        default: break;
    }

loc_58ba:
    /* LD E,B */
    /* 18:58ba */     ctx->e = ctx->b;
    /* LD HL,$c210 */
    /* 18:58bb */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:58be */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$68 */
    /* 18:58bf */     gb_write8(ctx, ctx->hl, 0x68);
    /* LD HL,$c200 */
    /* 18:58c1 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:58c4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 18:58c5 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $0c01 */
    /* 18:58c7 */     gb_push16(ctx, 0x58ca);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_58ca:
    /* LD (HL),$20 */
    /* 18:58ca */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 18:58cc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:58cf */
void func_18_58cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x573c: goto loc_573c;
        case 0x574f: goto loc_574f;
        case 0x58cf: goto loc_58cf;
        case 0x58d2: goto loc_58d2;
        case 0x58d3: goto loc_58d3;
        case 0x58d9: goto loc_58d9;
        case 0x58e0: goto loc_58e0;
        case 0x58e3: goto loc_58e3;
        case 0x58e6: goto loc_58e6;
        default: break;
    }

loc_573c:
    /* LD A,$24 */
    /* 18:573c */     ctx->a = 0x24;
    /* LDH ($FF00+$f4),A */
    /* 18:573e */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:5740 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:5742 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:5744 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 18:5746 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 18:5748 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 18:574a */     ctx->a = 0x01;
    /* CALL $0cc3 */
    /* 18:574c */     gb_push16(ctx, 0x574f);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_574f:
    /* LDH A,($FF00+$ee) */
    /* 18:574f */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$10 */
    /* 18:5751 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d7),A */
    /* 18:5753 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:5755 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 18:5757 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 18:5759 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 18:575b */     ctx->a = 0x01;
    /* JP $0cc3 */
    /* 18:575d */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
loc_58cf:
    /* CALL $0c01 */
    /* 18:58cf */     gb_push16(ctx, 0x58d2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58d2:
    /* RET NZ */
    /* 18:58d2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58d3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58d3:
    /* LD A,($db4a) */
    /* 18:58d3 */     ctx->a = gb_read8(ctx, 0xdb4a);
    /* CP $00 */
    /* 18:58d6 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 18:58d8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58d9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_58d9:
    /* LD A,($c166) */
    /* 18:58d9 */     ctx->a = gb_read8(ctx, 0xc166);
    /* AND A */
    /* 18:58dc */     gb_and8(ctx, ctx->a);
    /* CP $40 */
    /* 18:58dd */     gb_cp8(ctx, 0x40);
    /* RET NZ */
    /* 18:58df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_58e0:
    /* CALL $3b09 */
    /* 18:58e0 */     gb_push16(ctx, 0x58e3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58e3:
    /* CALL $0c01 */
    /* 18:58e3 */     gb_push16(ctx, 0x58e6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58e6:
    /* LD (HL),$20 */
    /* 18:58e6 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $573c */
    /* 18:58e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x573c; return;
}

/* Function at 18:58eb */
void func_18_58eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58eb: goto loc_58eb;
        case 0x58ee: goto loc_58ee;
        case 0x58f0: goto loc_58f0;
        case 0x58f5: goto loc_58f5;
        case 0x58fb: goto loc_58fb;
        case 0x58fc: goto loc_58fc;
        default: break;
    }

loc_58eb:
    /* CALL $0c01 */
    /* 18:58eb */     gb_push16(ctx, 0x58ee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58ee:
    /* JR NZ,5 */
    /* 18:58ee */     if (!ctx->f_z) {
        ctx->pc = 0x58f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58f0:
    /* LD (HL),$c8 */
    /* 18:58f0 */     gb_write8(ctx, ctx->hl, 0xc8);
    /* JP $3b09 */
    /* 18:58f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_58f5:
    /* CP $10 */
    /* 18:58f5 */     gb_cp8(ctx, 0x10);
    /* LD A,$01 */
    /* 18:58f7 */     ctx->a = 0x01;
    /* JR C,1 */
    /* 18:58f9 */     if (ctx->f_c) {
        ctx->pc = 0x58fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58fb:
    /* INC A */
    /* 18:58fb */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x58fc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58fc:
    /* JP $3b03 */
    /* 18:58fc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:58ff */
void func_18_58ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58ff: goto loc_58ff;
        case 0x5902: goto loc_5902;
        case 0x5904: goto loc_5904;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590e: goto loc_590e;
        case 0x5911: goto loc_5911;
        case 0x5915: goto loc_5915;
        case 0x591b: goto loc_591b;
        case 0x591e: goto loc_591e;
        case 0x5926: goto loc_5926;
        case 0x592b: goto loc_592b;
        case 0x592c: goto loc_592c;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_58ff:
    /* CALL $0c01 */
    /* 18:58ff */     gb_push16(ctx, 0x5902);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5902:
    /* JR NZ,6 */
    /* 18:5902 */     if (!ctx->f_z) {
        ctx->pc = 0x590a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5904;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5904:
    /* CALL $573c */
    /* 18:5904 */     gb_push16(ctx, 0x5907);
    ctx->pc = 0x573c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5907:
    /* JP $7f29 */
    /* 18:5907 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
loc_590a:
    /* CP $b0 */
    /* 18:590a */     gb_cp8(ctx, 0xb0);
    /* JR NZ,0 */
    /* 18:590c */     if (!ctx->f_z) {
        ctx->pc = 0x590e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_590e:
    /* CALL $0c01 */
    /* 18:590e */     gb_push16(ctx, 0x5911);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5911:
    /* CP $80 */
    /* 18:5911 */     gb_cp8(ctx, 0x80);
    /* JR NZ,6 */
    /* 18:5913 */     if (!ctx->f_z) {
        ctx->pc = 0x591b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5915;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5915:
    /* DEC (HL) */
    /* 18:5915 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$e6 */
    /* 18:5916 */     ctx->a = 0xe6;
    /* CALL $236a */
    /* 18:5918 */     gb_push16(ctx, 0x591b);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_591b:
    /* CALL $0c01 */
    /* 18:591b */     gb_push16(ctx, 0x591e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_591e:
    /* LD D,$00 */
    /* 18:591e */     ctx->d = 0x00;
    /* CP $10 */
    /* 18:5920 */     gb_cp8(ctx, 0x10);
    /* LD E,$02 */
    /* 18:5922 */     ctx->e = 0x02;
    /* JR C,6 */
    /* 18:5924 */     if (ctx->f_c) {
        ctx->pc = 0x592c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5926;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5926:
    /* DEC E */
    /* 18:5926 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* CP $20 */
    /* 18:5927 */     gb_cp8(ctx, 0x20);
    /* JR C,1 */
    /* 18:5929 */     if (ctx->f_c) {
        ctx->pc = 0x592c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x592b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_592b:
    /* INC D */
    /* 18:592b */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x592c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_592c:
    /* LD HL,$c390 */
    /* 18:592c */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 18:592f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),D */
    /* 18:5930 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,E */
    /* 18:5931 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:5932 */     gb_tick(ctx, 16);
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
}

/* Function at 18:5979 */
void func_18_5979(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5979: goto loc_5979;
        case 0x5996: goto loc_5996;
        case 0x59a3: goto loc_59a3;
        default: break;
    }

loc_5979:
    /* LDH A,($FF00+$e7) */
    /* 18:5979 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:597b */     gb_rra(ctx);
    /* RRA */
    /* 18:597c */     gb_rra(ctx);
    /* RRA */
    /* 18:597d */     gb_rra(ctx);
    /* RRA */
    /* 18:597e */     gb_rra(ctx);
    /* NOP */
    /* 18:597f */     /* NOP */
    /* NOP */
    /* 18:5980 */     /* NOP */
    /* AND $07 */
    /* 18:5981 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 18:5983 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5984 */     ctx->d = ctx->b;
    /* LD HL,$5971 */
    /* 18:5985 */     ctx->hl = 0x5971;
    /* ADD HL,DE */
    /* 18:5988 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 18:5989 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 18:598b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 18:598c */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c390 */
    /* 18:598e */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 18:5991 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5992 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5993 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 18:5994 */     if (ctx->f_z) {
        ctx->pc = 0x59a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5996;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_5996:
    /* LDH A,($FF00+$e7) */
    /* 18:5996 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:5998 */     gb_rra(ctx);
    /* RRA */
    /* 18:5999 */     gb_rra(ctx);
    /* RRA */
    /* 18:599a */     gb_rra(ctx);
    /* RRA */
    /* 18:599b */     gb_rra(ctx);
    /* RRA */
    /* 18:599c */     gb_rra(ctx);
    /* RRA */
    /* 18:599d */     gb_rra(ctx);
    /* AND $01 */
    /* 18:599e */     gb_and8(ctx, 0x01);
    /* INC A */
    /* 18:59a0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 18:59a1 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x59a3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_59a3:
    /* LDH A,($FF00+$f1) */
    /* 18:59a3 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 18:59a5 */     gb_rla(ctx);
    /* RLA */
    /* 18:59a6 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:59a7 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:59a9 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:59aa */     gb_rla(ctx);
    /* RLA */
    /* 18:59ab */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:59ac */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 18:59ae */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:59af */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:59b0 */     ctx->d = ctx->b;
    /* LD HL,$5935 */
    /* 18:59b1 */     ctx->hl = 0x5935;
    /* ADD HL,DE */
    /* 18:59b4 */     gb_add16(ctx, ctx->de);
    /* LD C,$05 */
    /* 18:59b5 */     ctx->c = 0x05;
    /* JP $3cdd */
    /* 18:59b7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 18:59cf */
void func_18_59cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59cf: goto loc_59cf;
        case 0x59fd: goto loc_59fd;
        case 0x59ff: goto loc_59ff;
        case 0x5a03: goto loc_5a03;
        case 0x5a10: goto loc_5a10;
        case 0x5a15: goto loc_5a15;
        case 0x5a19: goto loc_5a19;
        case 0x5a26: goto loc_5a26;
        case 0x5a30: goto loc_5a30;
        case 0x5a4d: goto loc_5a4d;
        case 0x5a55: goto loc_5a55;
        case 0x5a5c: goto loc_5a5c;
        case 0x5a60: goto loc_5a60;
        case 0x5a73: goto loc_5a73;
        case 0x5a7b: goto loc_5a7b;
        case 0x5a82: goto loc_5a82;
        case 0x5a87: goto loc_5a87;
        case 0x5a89: goto loc_5a89;
        case 0x5a8d: goto loc_5a8d;
        case 0x5a9a: goto loc_5a9a;
        case 0x5aa0: goto loc_5aa0;
        case 0x5ab7: goto loc_5ab7;
        case 0x5abc: goto loc_5abc;
        case 0x5abe: goto loc_5abe;
        case 0x5ad6: goto loc_5ad6;
        case 0x5af5: goto loc_5af5;
        case 0x5afb: goto loc_5afb;
        case 0x5b00: goto loc_5b00;
        case 0x5b08: goto loc_5b08;
        case 0x5b0b: goto loc_5b0b;
        case 0x5b11: goto loc_5b11;
        case 0x5b1c: goto loc_5b1c;
        case 0x5b20: goto loc_5b20;
        case 0x5b21: goto loc_5b21;
        case 0x5b25: goto loc_5b25;
        case 0x5b29: goto loc_5b29;
        case 0x5b37: goto loc_5b37;
        case 0x5b41: goto loc_5b41;
        case 0x5b49: goto loc_5b49;
        case 0x5b63: goto loc_5b63;
        case 0x5b65: goto loc_5b65;
        case 0x5b69: goto loc_5b69;
        case 0x5b6f: goto loc_5b6f;
        case 0x5b78: goto loc_5b78;
        case 0x5b80: goto loc_5b80;
        case 0x5b87: goto loc_5b87;
        case 0x5b8a: goto loc_5b8a;
        case 0x5b94: goto loc_5b94;
        case 0x5b9a: goto loc_5b9a;
        case 0x5b9e: goto loc_5b9e;
        case 0x5ba1: goto loc_5ba1;
        case 0x5ba6: goto loc_5ba6;
        case 0x5bb1: goto loc_5bb1;
        case 0x5bbf: goto loc_5bbf;
        case 0x5c78: goto loc_5c78;
        case 0x5c7e: goto loc_5c7e;
        case 0x5ca7: goto loc_5ca7;
        case 0x5ce4: goto loc_5ce4;
        case 0x5cea: goto loc_5cea;
        case 0x5cf0: goto loc_5cf0;
        case 0x5cf8: goto loc_5cf8;
        case 0x5cfd: goto loc_5cfd;
        case 0x5d41: goto loc_5d41;
        case 0x5d47: goto loc_5d47;
        case 0x5d4b: goto loc_5d4b;
        case 0x5d4e: goto loc_5d4e;
        case 0x5d52: goto loc_5d52;
        case 0x5d55: goto loc_5d55;
        case 0x5d5d: goto loc_5d5d;
        case 0x5d67: goto loc_5d67;
        case 0x5d6c: goto loc_5d6c;
        case 0x5d7d: goto loc_5d7d;
        case 0x5d84: goto loc_5d84;
        case 0x5d86: goto loc_5d86;
        case 0x5d88: goto loc_5d88;
        case 0x5d8b: goto loc_5d8b;
        default: break;
    }

loc_59cf:
    /* LD BC,$0146 */
    /* 18:59cf */     ctx->bc = 0x0146;
    /* LD B,(HL) */
    /* 18:59d2 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD HL,$2144 */
    /* 18:59d3 */     ctx->hl = 0x2144;
    /* LD C,B */
    /* 18:59d6 */     ctx->c = ctx->b;
    /* LD BC,$014a */
    /* 18:59d7 */     ctx->bc = 0x014a;
    /* LD C,H */
    /* 18:59da */     ctx->c = ctx->h;
    /* LD BC,$014e */
    /* 18:59db */     ctx->bc = 0x014e;
    /* LD C,D */
    /* 18:59de */     ctx->c = ctx->d;
    /* LD HL,$2148 */
    /* 18:59df */     ctx->hl = 0x2148;
    /* LD C,(HL) */
    /* 18:59e2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$214c */
    /* 18:59e3 */     ctx->hl = 0x214c;
    /* LD D,B */
    /* 18:59e6 */     ctx->d = ctx->b;
    /* LD BC,$0152 */
    /* 18:59e7 */     ctx->bc = 0x0152;
    /* LD D,H */
    /* 18:59ea */     ctx->d = ctx->h;
    /* LD BC,$2154 */
    /* 18:59eb */     ctx->bc = 0x2154;
    /* LD D,D */
    /* 18:59ee */     ctx->d = ctx->d;
    /* LD HL,$2150 */
    /* 18:59ef */     ctx->hl = 0x2150;
    /* LD B,$04 */
    /* 18:59f2 */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 18:59f4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:59f5 */     /* NOP */
    /* LD A,C */
    /* 18:59f6 */     ctx->a = ctx->c;
    /* LD ($c50f),A */
    /* 18:59f7 */     gb_write8(ctx, 0xc50f, ctx->a);
    /* CALL $0c01 */
    /* 18:59fa */     gb_push16(ctx, 0x59fd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_59fd:
    /* JR Z,78 */
    /* 18:59fd */     if (ctx->f_z) {
        ctx->pc = 0x5a4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59ff:
    /* CP $10 */
    /* 18:59ff */     gb_cp8(ctx, 0x10);
    /* JR NZ,18 */
    /* 18:5a01 */     if (!ctx->f_z) {
        ctx->pc = 0x5a15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a03;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a03:
    /* DEC (HL) */
    /* 18:5a03 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$99) */
    /* 18:5a04 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:5a06 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$28 */
    /* 18:5a07 */     ctx->a = 0x28;
    /* LDH ($FF00+$99),A */
    /* 18:5a09 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$1f */
    /* 18:5a0b */     ctx->a = 0x1f;
    /* CALL $237c */
    /* 18:5a0d */     gb_push16(ctx, 0x5a10);
    ctx->pc = 0x237c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_5a10:
    /* POP AF */
    /* 18:5a10 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:5a11 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$0f */
    /* 18:5a13 */     ctx->a = 0x0f;
    ctx->pc = 0x5a15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a15:
    /* CP $01 */
    /* 18:5a15 */     gb_cp8(ctx, 0x01);
    /* JR NZ,13 */
    /* 18:5a17 */     if (!ctx->f_z) {
        ctx->pc = 0x5a26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a19;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a19:
    /* XOR A */
    /* 18:5a19 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:5a1a */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$31 */
    /* 18:5a1d */     ctx->a = 0x31;
    /* LD ($d368),A */
    /* 18:5a1f */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$05 */
    /* 18:5a22 */     ctx->a = 0x05;
    /* LDH ($FF00+$b0),A */
    /* 18:5a24 */     gb_write8(ctx, 0xffb0, ctx->a);
    ctx->pc = 0x5a26;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5a26:
    /* XOR A */
    /* 18:5a26 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3b0),A */
    /* 18:5a27 */     gb_write8(ctx, 0xc3b0, ctx->a);
    /* LD DE,$59c6 */
    /* 18:5a2a */     ctx->de = 0x59c6;
    /* CALL $3bb7 */
    /* 18:5a2d */     gb_push16(ctx, 0x5a30);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5a30:
    /* LD A,$6c */
    /* 18:5a30 */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 18:5a32 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 18:5a34 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:5a36 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$03 */
    /* 18:5a38 */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 18:5a3a */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 18:5a3c */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 18:5a3e */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:5a41 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5a42 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 18:5a43 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $10 */
    /* 18:5a45 */     gb_sub8(ctx, 0x10);
    /* LD HL,$c210 */
    /* 18:5a47 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:5a4a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5a4b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:5a4c */     gb_ret(ctx);
    gb_tick(ctx, 164);
    return;
loc_5a4d:
    /* LD HL,$c440 */
    /* 18:5a4d */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 18:5a50 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5a51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5a52 */     gb_and8(ctx, ctx->a);
    /* JR NZ,69 */
    /* 18:5a53 */     if (!ctx->f_z) {
        ctx->pc = 0x5a9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a55;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5a55:
    /* LD A,($c16b) */
    /* 18:5a55 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:5a58 */     gb_cp8(ctx, 0x04);
    /* JR NZ,49 */
    /* 18:5a5a */     if (!ctx->f_z) {
        ctx->pc = 0x5a8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a5c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a5c:
    /* INC (HL) */
    /* 18:5a5c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 18:5a5d */     gb_push16(ctx, 0x5a60);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5a60:
    /* LD (HL),$70 */
    /* 18:5a60 */     gb_write8(ctx, ctx->hl, 0x70);
    /* LD A,$10 */
    /* 18:5a62 */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 18:5a64 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$ff */
    /* 18:5a67 */     ctx->a = 0xff;
    /* LDH ($FF00+$bf),A */
    /* 18:5a69 */     gb_write8(ctx, 0xffbf, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 18:5a6b */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$d155 */
    /* 18:5a6d */     ctx->hl = 0xd155;
    /* CALL $5a87 */
    /* 18:5a70 */     gb_push16(ctx, 0x5a73);
    ctx->pc = 0x5a87;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5a73:
    /* LDH A,($FF00+$99) */
    /* 18:5a73 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$d175 */
    /* 18:5a75 */     ctx->hl = 0xd175;
    /* CALL $5a87 */
    /* 18:5a78 */     gb_push16(ctx, 0x5a7b);
    ctx->pc = 0x5a87;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5a7b:
    /* XOR A */
    /* 18:5a7b */     gb_xor8(ctx, ctx->a);
    /* LD HL,$d195 */
    /* 18:5a7c */     ctx->hl = 0xd195;
    /* CALL $5a87 */
    /* 18:5a7f */     gb_push16(ctx, 0x5a82);
    ctx->pc = 0x5a87;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5a82:
    /* LDH A,($FF00+$9e) */
    /* 18:5a82 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 18:5a84 */     ctx->hl = 0xd1b5;
    ctx->pc = 0x5a87;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a87:
    /* LD E,$10 */
    /* 18:5a87 */     ctx->e = 0x10;
    ctx->pc = 0x5a89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a89:
    /* LD (HL+),A */
    /* 18:5a89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:5a89 */     ctx->hl++;
    /* DEC E */
    /* 18:5a8a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 18:5a8b */     if (!ctx->f_z) {
        ctx->pc = 0x5a89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a8d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5a8d:
    /* RET */
    /* 18:5a8d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5a9a:
    /* LD A,($c3c8) */
    /* 18:5a9a */     ctx->a = gb_read8(ctx, 0xc3c8);
    /* AND A */
    /* 18:5a9d */     gb_and8(ctx, ctx->a);
    /* JR Z,85 */
    /* 18:5a9e */     if (ctx->f_z) {
        ctx->pc = 0x5af5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5aa0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5aa0:
    /* LDH A,($FF00+$e7) */
    /* 18:5aa0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:5aa2 */     gb_rra(ctx);
    /* RRA */
    /* 18:5aa3 */     gb_rra(ctx);
    /* RRA */
    /* 18:5aa4 */     gb_rra(ctx);
    /* RRA */
    /* 18:5aa5 */     gb_rra(ctx);
    /* AND $07 */
    /* 18:5aa6 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 18:5aa8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5aa9 */     ctx->d = ctx->b;
    /* LD HL,$5a8e */
    /* 18:5aaa */     ctx->hl = 0x5a8e;
    /* ADD HL,DE */
    /* 18:5aad */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:5aae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 18:5aaf */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 18:5ab1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 18:5ab3 */     gb_and8(ctx, 0x1f);
    /* JR NZ,62 */
    /* 18:5ab5 */     if (!ctx->f_z) {
        ctx->pc = 0x5af5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ab7;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5ab7:
    /* LD A,$c9 */
    /* 18:5ab7 */     ctx->a = 0xc9;
    /* CALL $3b7d */
    /* 18:5ab9 */     gb_push16(ctx, 0x5abc);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5abc:
    /* JR C,55 */
    /* 18:5abc */     if (ctx->f_c) {
        ctx->pc = 0x5af5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5abe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5abe:
    /* LDH A,($FF00+$d8) */
    /* 18:5abe */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:5ac0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:5ac3 */     gb_add16(ctx, ctx->de);
    /* SUB $08 */
    /* 18:5ac4 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 18:5ac6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 18:5ac7 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 18:5ac8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:5aca */     gb_rra(ctx);
    /* RRA */
    /* 18:5acb */     gb_rra(ctx);
    /* RRA */
    /* 18:5acc */     gb_rra(ctx);
    /* RRA */
    /* 18:5acd */     gb_rra(ctx);
    /* RRA */
    /* 18:5ace */     gb_rra(ctx);
    /* AND $01 */
    /* 18:5acf */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 18:5ad1 */     ctx->c = ctx->a;
    /* LD HL,$5a96 */
    /* 18:5ad2 */     ctx->hl = 0x5a96;
    /* ADD HL,BC */
    /* 18:5ad5 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5ad6;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5ad6:
    /* LDH A,($FF00+$d7) */
    /* 18:5ad6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 18:5ad8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 18:5ad9 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:5adc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:5add */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5a98 */
    /* 18:5ade */     ctx->hl = 0x5a98;
    /* ADD HL,BC */
    /* 18:5ae1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5ae2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 18:5ae3 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 18:5ae6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:5ae7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 18:5ae8 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 18:5aeb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$fc */
    /* 18:5aec */     gb_write8(ctx, ctx->hl, 0xfc);
    /* LD HL,$c3d0 */
    /* 18:5aee */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 18:5af1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 18:5af2 */     gb_write8(ctx, ctx->hl, 0x40);
    /* POP BC */
    /* 18:5af4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5af5;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_5af5:
    /* LD DE,$59c6 */
    /* 18:5af5 */     ctx->de = 0x59c6;
    /* CALL $3bb7 */
    /* 18:5af8 */     gb_push16(ctx, 0x5afb);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5afb:
    /* LD A,($c14f) */
    /* 18:5afb */     ctx->a = gb_read8(ctx, 0xc14f);
    /* AND A */
    /* 18:5afe */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:5aff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5b00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b00:
    /* LD HL,$c480 */
    /* 18:5b00 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 18:5b03 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5b04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5b05 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 18:5b06 */     if (ctx->f_z) {
        ctx->pc = 0x5b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b08:
    /* DEC A */
    /* 18:5b08 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 18:5b09 */     if (!ctx->f_z) {
        ctx->pc = 0x5b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b0b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b0b:
    /* DEC (HL) */
    /* 18:5b0b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$7a */
    /* 18:5b0c */     ctx->a = 0x7a;
    /* CALL $2373 */
    /* 18:5b0e */     gb_push16(ctx, 0x5b11);
    ctx->pc = 0x2373;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5b11:
    /* LD HL,$c300 */
    /* 18:5b11 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 18:5b14 */     gb_add16(ctx, ctx->bc);
    /* LD A,($c16b) */
    /* 18:5b15 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:5b18 */     gb_cp8(ctx, 0x04);
    /* JR Z,5 */
    /* 18:5b1a */     if (ctx->f_z) {
        ctx->pc = 0x5b21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b1c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5b1c:
    /* LD A,(HL) */
    /* 18:5b1c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5b1d */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 18:5b1e */     if (ctx->f_z) {
        ctx->pc = 0x5b21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5b20:
    /* DEC (HL) */
    /* 18:5b20 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b21;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b21:
    /* LD A,(HL) */
    /* 18:5b21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5b22 */     gb_and8(ctx, ctx->a);
    /* JR Z,83 */
    /* 18:5b23 */     if (ctx->f_z) {
        ctx->pc = 0x5b78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5b25:
    /* CP $30 */
    /* 18:5b25 */     gb_cp8(ctx, 0x30);
    /* JR NZ,58 */
    /* 18:5b27 */     if (!ctx->f_z) {
        ctx->pc = 0x5b63;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b29;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b29:
    /* XOR A */
    /* 18:5b29 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:5b2a */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 18:5b2d */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $58 */
    /* 18:5b2f */     gb_sub8(ctx, 0x58);
    /* ADD A,$03 */
    /* 18:5b31 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:5b33 */     gb_cp8(ctx, 0x06);
    /* JR NC,10 */
    /* 18:5b35 */     if (!ctx->f_c) {
        ctx->pc = 0x5b41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b37;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5b37:
    /* LDH A,($FF00+$99) */
    /* 18:5b37 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $50 */
    /* 18:5b39 */     gb_sub8(ctx, 0x50);
    /* ADD A,$03 */
    /* 18:5b3b */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 18:5b3d */     gb_cp8(ctx, 0x06);
    /* JR C,8 */
    /* 18:5b3f */     if (ctx->f_c) {
        ctx->pc = 0x5b49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b41;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b41:
    /* LD (HL),B */
    /* 18:5b41 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c480 */
    /* 18:5b42 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 18:5b45 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$1c */
    /* 18:5b46 */     gb_write8(ctx, ctx->hl, 0x1c);
    /* RET */
    /* 18:5b48 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_5b49:
    /* LD HL,$fff2 */
    /* 18:5b49 */     ctx->hl = 0xfff2;
    /* LD (HL),$0b */
    /* 18:5b4c */     gb_write8(ctx, ctx->hl, 0x0b);
    /* LD HL,$fff3 */
    /* 18:5b4e */     ctx->hl = 0xfff3;
    /* LD (HL),$03 */
    /* 18:5b51 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c157 */
    /* 18:5b53 */     ctx->hl = 0xc157;
    /* LD (HL),$18 */
    /* 18:5b56 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c158 */
    /* 18:5b58 */     ctx->hl = 0xc158;
    /* LD (HL),$04 */
    /* 18:5b5b */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$ff98 */
    /* 18:5b5d */     ctx->hl = 0xff98;
    /* INC (HL) */
    /* 18:5b60 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 12 */
    /* 18:5b61 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b6f; return;
loc_5b63:
    /* JR NC,19 */
    /* 18:5b63 */     if (!ctx->f_c) {
        ctx->pc = 0x5b78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b65;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b65:
    /* CP $10 */
    /* 18:5b65 */     gb_cp8(ctx, 0x10);
    /* JR NZ,6 */
    /* 18:5b67 */     if (!ctx->f_z) {
        ctx->pc = 0x5b6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b69;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b69:
    /* DEC (HL) */
    /* 18:5b69 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$7b */
    /* 18:5b6a */     ctx->a = 0x7b;
    /* CALL $2373 */
    /* 18:5b6c */     gb_push16(ctx, 0x5b6f);
    ctx->pc = 0x2373;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5b6f:
    /* LD A,$02 */
    /* 18:5b6f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:5b71 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$6a */
    /* 18:5b73 */     ctx->a = 0x6a;
    /* LDH ($FF00+$9d),A */
    /* 18:5b75 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* RET */
    /* 18:5b77 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_5b78:
    /* LD A,($db74) */
    /* 18:5b78 */     ctx->a = gb_read8(ctx, 0xdb74);
    /* LD HL,$c1bc */
    /* 18:5b7b */     ctx->hl = 0xc1bc;
    /* OR (HL) */
    /* 18:5b7e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 18:5b7f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b80:
    /* LD A,($db10) */
    /* 18:5b80 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 18:5b83 */     gb_and8(ctx, ctx->a);
    /* JP Z,$5c78 */
    /* 18:5b84 */     if (ctx->f_z) {
        ctx->pc = 0x5c78;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b87;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b87:
    /* CALL $3b1a */
    /* 18:5b87 */     gb_push16(ctx, 0x5b8a);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b8a:
    /* LD A,$02 */
    /* 18:5b8a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:5b8c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:5b8e */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $7e09 */
    /* 18:5b91 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5b94:
    /* LD A,($d468) */
    /* 18:5b94 */     ctx->a = gb_read8(ctx, 0xd468);
    /* AND A */
    /* 18:5b97 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 18:5b98 */     if (ctx->f_z) {
        ctx->pc = 0x5b9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b9a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b9a:
    /* DEC A */
    /* 18:5b9a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d468),A */
    /* 18:5b9b */     gb_write8(ctx, 0xd468, ctx->a);
    ctx->pc = 0x5b9e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5b9e:
    /* LDH A,($FF00+$f0) */
    /* 18:5b9e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:5ba0 */     gb_push16(ctx, 0x5ba1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ba1:
    /* XOR E */
    /* 18:5ba1 */     gb_xor8(ctx, ctx->e);
    /* LD E,E */
    /* 18:5ba2 */     ctx->e = ctx->e;
    /* JP NZ,$de5b */
    /* 18:5ba3 */     if (!ctx->f_z) {
        ctx->pc = 0xde5b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ba6:
    /* LD E,E */
    /* 18:5ba6 */     ctx->e = ctx->e;
    /* DEC D */
    /* 18:5ba7 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD E,H */
    /* 18:5ba8 */     ctx->e = ctx->h;
    /* LD B,A */
    /* 18:5ba9 */     ctx->b = ctx->a;
    /* LD E,H */
    /* 18:5baa */     ctx->e = ctx->h;
    /* LD A,($c11c) */
    /* 18:5bab */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $03 */
    /* 18:5bae */     gb_cp8(ctx, 0x03);
    /* RET Z */
    /* 18:5bb0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5bb1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5bb1:
    /* LD A,$40 */
    /* 18:5bb1 */     ctx->a = 0x40;
    /* LD ($d468),A */
    /* 18:5bb3 */     gb_write8(ctx, 0xd468, ctx->a);
    /* LD A,$0f */
    /* 18:5bb6 */     ctx->a = 0x0f;
    /* LDH ($FF00+$a5),A */
    /* 18:5bb8 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD A,$01 */
    /* 18:5bba */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 18:5bbc */     gb_push16(ctx, 0x5bbf);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5bbf:
    /* JP $3b09 */
    /* 18:5bbf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5c78:
    /* LD A,($c16b) */
    /* 18:5c78 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:5c7b */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 18:5c7d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c7e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5c7e:
    /* LDH A,($FF00+$f6) */
    /* 18:5c7e */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD HL,$c3e0 */
    /* 18:5c80 */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 18:5c83 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5c84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c220 */
    /* 18:5c85 */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 18:5c88 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:5c89 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c230 */
    /* 18:5c8a */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 18:5c8d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:5c8e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c380 */
    /* 18:5c8f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:5c92 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 18:5c93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 18:5c94 */     ctx->d = ctx->b;
    /* LD HL,$59f2 */
    /* 18:5c95 */     ctx->hl = 0x59f2;
    /* ADD HL,DE */
    /* 18:5c98 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 18:5c99 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c120) */
    /* 18:5c9a */     ctx->a = gb_read8(ctx, 0xc120);
    /* RRA */
    /* 18:5c9d */     gb_rra(ctx);
    /* RRA */
    /* 18:5c9e */     gb_rra(ctx);
    /* RRA */
    /* 18:5c9f */     gb_rra(ctx);
    /* POP HL */
    /* 18:5ca0 */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 18:5ca1 */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 18:5ca3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 18:5ca4 */     gb_push16(ctx, 0x5ca7);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
    return;
loc_5ca7:
    /* LD HL,$c3d0 */
    /* 18:5ca7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:5caa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e8),A */
    /* 18:5cac */     gb_write8(ctx, 0xffe8, ctx->a);
    /* AND $0f */
    /* 18:5cae */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18:5cb0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5cb1 */     ctx->d = ctx->b;
    /* LD HL,$d155 */
    /* 18:5cb2 */     ctx->hl = 0xd155;
    /* ADD HL,DE */
    /* 18:5cb5 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$9f) */
    /* 18:5cb6 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* LD (HL),A */
    /* 18:5cb8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a0) */
    /* 18:5cb9 */     ctx->a = gb_read8(ctx, 0xffa0);
    /* LD HL,$c13b */
    /* 18:5cbb */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 18:5cbe */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$d175 */
    /* 18:5cbf */     ctx->hl = 0xd175;
    /* ADD HL,DE */
    /* 18:5cc2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:5cc3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d1b5 */
    /* 18:5cc4 */     ctx->hl = 0xd1b5;
    /* ADD HL,DE */
    /* 18:5cc7 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$9e) */
    /* 18:5cc8 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD (HL),A */
    /* 18:5cca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:5ccb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:5cce */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5ccf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 18:5cd0 */     gb_write8(ctx, 0xffe9, ctx->a);
    /* AND $0f */
    /* 18:5cd2 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18:5cd4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5cd5 */     ctx->d = ctx->b;
    /* LD HL,$d195 */
    /* 18:5cd6 */     ctx->hl = 0xd195;
    /* ADD HL,DE */
    /* 18:5cd9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$a2) */
    /* 18:5cda */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD (HL),A */
    /* 18:5cdc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c11c) */
    /* 18:5cdd */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $02 */
    /* 18:5ce0 */     gb_cp8(ctx, 0x02);
    /* JR Z,20 */
    /* 18:5ce2 */     if (ctx->f_z) {
        ctx->pc = 0x5cf8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ce4;
    gb_tick(ctx, 324);
    if (ctx->stopped) return;
loc_5ce4:
    /* LD A,($c124) */
    /* 18:5ce4 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 18:5ce7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 18:5ce8 */     if (!ctx->f_z) {
        ctx->pc = 0x5cf8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5cea:
    /* LD A,($c19f) */
    /* 18:5cea */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:5ced */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 18:5cee */     if (!ctx->f_z) {
        ctx->pc = 0x5cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cf0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5cf0:
    /* LD HL,$ff9a */
    /* 18:5cf0 */     ctx->hl = 0xff9a;
    /* LDH A,($FF00+$9b) */
    /* 18:5cf3 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* OR (HL) */
    /* 18:5cf5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,5 */
    /* 18:5cf6 */     if (ctx->f_z) {
        ctx->pc = 0x5cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cf8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cf8:
    /* LD HL,$c3d0 */
    /* 18:5cf8 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:5cfb */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:5cfc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5cfd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cfd:
    /* LD HL,$c2b0 */
    /* 18:5cfd */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:5d00 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:5d01 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$e8) */
    /* 18:5d02 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 18:5d04 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $0f */
    /* 18:5d05 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18:5d07 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5d08 */     ctx->d = ctx->b;
    /* LD HL,$d155 */
    /* 18:5d09 */     ctx->hl = 0xd155;
    /* ADD HL,DE */
    /* 18:5d0c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:5d0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:5d0e */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:5d11 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5d12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 18:5d13 */     ctx->hl = 0xd175;
    /* ADD HL,DE */
    /* 18:5d16 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:5d17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:5d18 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:5d1b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5d1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d1b5 */
    /* 18:5d1d */     ctx->hl = 0xd1b5;
    /* ADD HL,DE */
    /* 18:5d20 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:5d21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 18:5d22 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:5d25 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5d26 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e9) */
    /* 18:5d27 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* INC A */
    /* 18:5d29 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $0f */
    /* 18:5d2a */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18:5d2c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5d2d */     ctx->d = ctx->b;
    /* LD HL,$c310 */
    /* 18:5d2e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5d31 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5d32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 18:5d33 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$d195 */
    /* 18:5d34 */     ctx->hl = 0xd195;
    /* ADD HL,DE */
    /* 18:5d37 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 18:5d38 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 18:5d39 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5d3c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:5d3d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $0bfc */
    /* 18:5d3e */     gb_push16(ctx, 0x5d41);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 388);
    if (ctx->stopped) return;
    return;
loc_5d41:
    /* LD HL,$c124 */
    /* 18:5d41 */     ctx->hl = 0xc124;
    /* OR (HL) */
    /* 18:5d44 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,68 */
    /* 18:5d45 */     if (!ctx->f_z) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d47;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d47:
    /* POP AF */
    /* 18:5d47 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP E */
    /* 18:5d48 */     gb_cp8(ctx, ctx->e);
    /* JR Z,61 */
    /* 18:5d49 */     if (ctx->f_z) {
        ctx->pc = 0x5d88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d4b:
    /* AND A */
    /* 18:5d4b */     gb_and8(ctx, ctx->a);
    /* JR Z,47 */
    /* 18:5d4c */     if (ctx->f_z) {
        ctx->pc = 0x5d7d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d4e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d4e:
    /* LD A,E */
    /* 18:5d4e */     ctx->a = ctx->e;
    /* AND A */
    /* 18:5d4f */     gb_and8(ctx, ctx->a);
    /* JR NZ,54 */
    /* 18:5d50 */     if (!ctx->f_z) {
        ctx->pc = 0x5d88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d52;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d52:
    /* CALL $3b1a */
    /* 18:5d52 */     gb_push16(ctx, 0x5d55);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d55:
    /* LD HL,$c280 */
    /* 18:5d55 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:5d58 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5d59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 18:5d5a */     gb_cp8(ctx, 0x02);
    /* RET Z */
    /* 18:5d5c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5d5d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5d5d:
    /* LD HL,$c470 */
    /* 18:5d5d */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 18:5d60 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5d61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 18:5d62 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 18:5d63 */     gb_cp8(ctx, 0x02);
    /* JR C,5 */
    /* 18:5d65 */     if (ctx->f_c) {
        ctx->pc = 0x5d6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5d67;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5d67:
    /* LD A,$07 */
    /* 18:5d67 */     ctx->a = 0x07;
    /* LDH ($FF00+$f4),A */
    /* 18:5d69 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 18:5d6b */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5d6c:
    /* LDH A,($FF00+$ec) */
    /* 18:5d6c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:5d6e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:5d70 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:5d72 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$0e */
    /* 18:5d74 */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 18:5d76 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$0c */
    /* 18:5d78 */     ctx->a = 0x0c;
    /* JP $0cc3 */
    /* 18:5d7a */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
loc_5d7d:
    /* LD A,E */
    /* 18:5d7d */     ctx->a = ctx->e;
    /* CP $08 */
    /* 18:5d7e */     gb_cp8(ctx, 0x08);
    /* LD A,$08 */
    /* 18:5d80 */     ctx->a = 0x08;
    /* JR NC,2 */
    /* 18:5d82 */     if (!ctx->f_c) {
        ctx->pc = 0x5d86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d84;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d84:
    /* LD A,$24 */
    /* 18:5d84 */     ctx->a = 0x24;
    ctx->pc = 0x5d86;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d86:
    /* LDH ($FF00+$f2),A */
    /* 18:5d86 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5d88;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d88:
    /* JP $3b1a */
    /* 18:5d88 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
loc_5d8b:
    /* POP AF */
    /* 18:5d8b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 18:5d8c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 18:5a8e */
void func_18_5a8e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a8e: goto loc_5a8e;
        default: break;
    }

loc_5a8e:
    /* LD ($0808),SP */
    /* 18:5a8e */     gb_write16(ctx, 0x0808, ctx->sp);
    /* ADD HL,BC */
    /* 18:5a91 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 18:5a92 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 18:5a93 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 18:5a94 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 18:5a95 */     gb_add16(ctx, ctx->bc);
    /* LD ($06f8),SP */
    /* 18:5a96 */     gb_write16(ctx, 0x06f8, ctx->sp);
    /* LD BC,$c8fa */
    /* 18:5a99 */     ctx->bc = 0xc8fa;
    /* JP $28a7 */
    /* 18:5a9c */     gb_tick(ctx, 16);
    ctx->pc = 0x28a7; return;
}

/* Function at 18:5bc2 */
void func_18_5bc2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bc2: goto loc_5bc2;
        case 0x5bc7: goto loc_5bc7;
        case 0x5bd7: goto loc_5bd7;
        default: break;
    }

loc_5bc2:
    /* LD A,($d468) */
    /* 18:5bc2 */     ctx->a = gb_read8(ctx, 0xd468);
    /* AND A */
    /* 18:5bc5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:5bc6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5bc7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5bc7:
    /* LD A,$18 */
    /* 18:5bc7 */     ctx->a = 0x18;
    /* LD ($d468),A */
    /* 18:5bc9 */     gb_write8(ctx, 0xd468, ctx->a);
    /* LD HL,$c380 */
    /* 18:5bcc */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:5bcf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 18:5bd0 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$04 */
    /* 18:5bd2 */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 18:5bd4 */     gb_push16(ctx, 0x5bd7);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5bd7:
    /* LD A,$10 */
    /* 18:5bd7 */     ctx->a = 0x10;
    /* LDH ($FF00+$a5),A */
    /* 18:5bd9 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* JP $3b09 */
    /* 18:5bdb */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5bde */
void func_18_5bde(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bde: goto loc_5bde;
        case 0x5be3: goto loc_5be3;
        case 0x5bec: goto loc_5bec;
        case 0x5bf4: goto loc_5bf4;
        case 0x5bf5: goto loc_5bf5;
        case 0x5bf9: goto loc_5bf9;
        case 0x5bfc: goto loc_5bfc;
        case 0x5c01: goto loc_5c01;
        default: break;
    }

loc_5bde:
    /* LD A,($d468) */
    /* 18:5bde */     ctx->a = gb_read8(ctx, 0xd468);
    /* AND A */
    /* 18:5be1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:5be2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5be3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5be3:
    /* LD HL,$c240 */
    /* 18:5be3 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:5be6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f4 */
    /* 18:5be7 */     gb_write8(ctx, ctx->hl, 0xf4);
    /* CALL $7e8d */
    /* 18:5be9 */     gb_push16(ctx, 0x5bec);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5bec:
    /* LDH A,($FF00+$e7) */
    /* 18:5bec */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 18:5bee */     gb_and8(ctx, 0x08);
    /* LD E,$04 */
    /* 18:5bf0 */     ctx->e = 0x04;
    /* JR Z,1 */
    /* 18:5bf2 */     if (ctx->f_z) {
        ctx->pc = 0x5bf5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bf4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5bf4:
    /* INC E */
    /* 18:5bf4 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5bf5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5bf5:
    /* LD A,E */
    /* 18:5bf5 */     ctx->a = ctx->e;
    /* CALL $3b03 */
    /* 18:5bf6 */     gb_push16(ctx, 0x5bf9);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5bf9:
    /* CALL $7ed3 */
    /* 18:5bf9 */     gb_push16(ctx, 0x5bfc);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bfc:
    /* ADD A,$02 */
    /* 18:5bfc */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 18:5bfe */     gb_cp8(ctx, 0x04);
    /* RET NC */
    /* 18:5c00 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5c01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c01:
    /* LD HL,$c3b0 */
    /* 18:5c01 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:5c04 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 18:5c05 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c380 */
    /* 18:5c07 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:5c0a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 18:5c0b */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$10 */
    /* 18:5c0d */     ctx->a = 0x10;
    /* LD ($d468),A */
    /* 18:5c0f */     gb_write8(ctx, 0xd468, ctx->a);
    /* JP $3b09 */
    /* 18:5c12 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5c15 */
void func_18_5c15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c15: goto loc_5c15;
        case 0x5c1a: goto loc_5c1a;
        case 0x5c25: goto loc_5c25;
        case 0x5c28: goto loc_5c28;
        case 0x5c2d: goto loc_5c2d;
        case 0x5c31: goto loc_5c31;
        case 0x5c35: goto loc_5c35;
        case 0x5c3e: goto loc_5c3e;
        case 0x5c40: goto loc_5c40;
        case 0x5c44: goto loc_5c44;
        default: break;
    }

loc_5c15:
    /* LD A,($d468) */
    /* 18:5c15 */     ctx->a = gb_read8(ctx, 0xd468);
    /* AND A */
    /* 18:5c18 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:5c19 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c1a:
    /* LD A,($db10) */
    /* 18:5c1a */     ctx->a = gb_read8(ctx, 0xdb10);
    /* DEC A */
    /* 18:5c1d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,A */
    /* 18:5c1e */     ctx->e = ctx->a;
    /* LD A,($c163) */
    /* 18:5c1f */     ctx->a = gb_read8(ctx, 0xc163);
    /* CP E */
    /* 18:5c22 */     gb_cp8(ctx, ctx->e);
    /* JR Z,16 */
    /* 18:5c23 */     if (ctx->f_z) {
        ctx->pc = 0x5c35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c25;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5c25:
    /* AND A */
    /* 18:5c25 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 18:5c26 */     if (ctx->f_z) {
        ctx->pc = 0x5c35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c28:
    /* LD E,$1c */
    /* 18:5c28 */     ctx->e = 0x1c;
    /* CALL $2804 */
    /* 18:5c2a */     gb_push16(ctx, 0x5c2d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5c2d:
    /* AND $3f */
    /* 18:5c2d */     gb_and8(ctx, 0x3f);
    /* JR NZ,15 */
    /* 18:5c2f */     if (!ctx->f_z) {
        ctx->pc = 0x5c40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c31;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c31:
    /* LD E,$1e */
    /* 18:5c31 */     ctx->e = 0x1e;
    /* JR 11 */
    /* 18:5c33 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c40; return;
loc_5c35:
    /* LD E,$1b */
    /* 18:5c35 */     ctx->e = 0x1b;
    /* LD A,($db47) */
    /* 18:5c37 */     ctx->a = gb_read8(ctx, 0xdb47);
    /* CP $80 */
    /* 18:5c3a */     gb_cp8(ctx, 0x80);
    /* JR NC,2 */
    /* 18:5c3c */     if (!ctx->f_c) {
        ctx->pc = 0x5c40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c3e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c3e:
    /* LD E,$1d */
    /* 18:5c3e */     ctx->e = 0x1d;
    ctx->pc = 0x5c40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c40:
    /* LD A,E */
    /* 18:5c40 */     ctx->a = ctx->e;
    /* CALL $2373 */
    /* 18:5c41 */     gb_push16(ctx, 0x5c44);
    ctx->pc = 0x2373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5c44:
    /* JP $3b09 */
    /* 18:5c44 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5c47 */
void func_18_5c47(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c47: goto loc_5c47;
        case 0x5c51: goto loc_5c51;
        case 0x5c60: goto loc_5c60;
        case 0x5c67: goto loc_5c67;
        case 0x5c6c: goto loc_5c6c;
        case 0x5c71: goto loc_5c71;
        case 0x5c73: goto loc_5c73;
        case 0x5c77: goto loc_5c77;
        default: break;
    }

loc_5c47:
    /* XOR A */
    /* 18:5c47 */     gb_xor8(ctx, ctx->a);
    /* LD ($db10),A */
    /* 18:5c48 */     gb_write8(ctx, 0xdb10, ctx->a);
    /* LD ($c167),A */
    /* 18:5c4b */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 18:5c4e */     gb_push16(ctx, 0x5c51);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5c51:
    /* LD (HL),B */
    /* 18:5c51 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c3d0 */
    /* 18:5c52 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:5c55 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 18:5c56 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LDH A,($FF00+$ee) */
    /* 18:5c58 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$d155 */
    /* 18:5c5a */     ctx->hl = 0xd155;
    /* CALL $5c71 */
    /* 18:5c5d */     gb_push16(ctx, 0x5c60);
    ctx->pc = 0x5c71;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5c60:
    /* LD HL,$d175 */
    /* 18:5c60 */     ctx->hl = 0xd175;
    /* LDH A,($FF00+$ec) */
    /* 18:5c63 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD E,$10 */
    /* 18:5c65 */     ctx->e = 0x10;
    ctx->pc = 0x5c67;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5c67:
    /* LD (HL+),A */
    /* 18:5c67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:5c67 */     ctx->hl++;
    /* DEC A */
    /* 18:5c68 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC E */
    /* 18:5c69 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-5 */
    /* 18:5c6a */     if (!ctx->f_z) {
        ctx->pc = 0x5c67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c6c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c6c:
    /* LD A,$02 */
    /* 18:5c6c */     ctx->a = 0x02;
    /* LD HL,$d1b5 */
    /* 18:5c6e */     ctx->hl = 0xd1b5;
    ctx->pc = 0x5c71;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c71:
    /* LD E,$10 */
    /* 18:5c71 */     ctx->e = 0x10;
    ctx->pc = 0x5c73;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c73:
    /* LD (HL+),A */
    /* 18:5c73 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:5c73 */     ctx->hl++;
    /* DEC E */
    /* 18:5c74 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 18:5c75 */     if (!ctx->f_z) {
        ctx->pc = 0x5c73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c77;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c77:
    /* RET */
    /* 18:5c77 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:5d03 */
void func_18_5d03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d03: goto loc_5d03;
        case 0x5d41: goto loc_5d41;
        case 0x5d47: goto loc_5d47;
        case 0x5d4b: goto loc_5d4b;
        case 0x5d4e: goto loc_5d4e;
        case 0x5d52: goto loc_5d52;
        case 0x5d55: goto loc_5d55;
        case 0x5d5d: goto loc_5d5d;
        case 0x5d67: goto loc_5d67;
        case 0x5d6c: goto loc_5d6c;
        case 0x5d7d: goto loc_5d7d;
        case 0x5d84: goto loc_5d84;
        case 0x5d86: goto loc_5d86;
        case 0x5d88: goto loc_5d88;
        case 0x5d8b: goto loc_5d8b;
        default: break;
    }

loc_5d03:
    /* ADD SP,60 */
    /* 18:5d03 */     gb_add_sp(ctx, 60);
    /* AND $0f */
    /* 18:5d05 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18:5d07 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5d08 */     ctx->d = ctx->b;
    /* LD HL,$d155 */
    /* 18:5d09 */     ctx->hl = 0xd155;
    /* ADD HL,DE */
    /* 18:5d0c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:5d0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:5d0e */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:5d11 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5d12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 18:5d13 */     ctx->hl = 0xd175;
    /* ADD HL,DE */
    /* 18:5d16 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:5d17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:5d18 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:5d1b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5d1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d1b5 */
    /* 18:5d1d */     ctx->hl = 0xd1b5;
    /* ADD HL,DE */
    /* 18:5d20 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:5d21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 18:5d22 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:5d25 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5d26 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e9) */
    /* 18:5d27 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* INC A */
    /* 18:5d29 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $0f */
    /* 18:5d2a */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18:5d2c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5d2d */     ctx->d = ctx->b;
    /* LD HL,$c310 */
    /* 18:5d2e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5d31 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5d32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 18:5d33 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$d195 */
    /* 18:5d34 */     ctx->hl = 0xd195;
    /* ADD HL,DE */
    /* 18:5d37 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 18:5d38 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 18:5d39 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5d3c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:5d3d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $0bfc */
    /* 18:5d3e */     gb_push16(ctx, 0x5d41);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 356);
    if (ctx->stopped) return;
    return;
loc_5d41:
    /* LD HL,$c124 */
    /* 18:5d41 */     ctx->hl = 0xc124;
    /* OR (HL) */
    /* 18:5d44 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,68 */
    /* 18:5d45 */     if (!ctx->f_z) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d47;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d47:
    /* POP AF */
    /* 18:5d47 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP E */
    /* 18:5d48 */     gb_cp8(ctx, ctx->e);
    /* JR Z,61 */
    /* 18:5d49 */     if (ctx->f_z) {
        ctx->pc = 0x5d88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d4b:
    /* AND A */
    /* 18:5d4b */     gb_and8(ctx, ctx->a);
    /* JR Z,47 */
    /* 18:5d4c */     if (ctx->f_z) {
        ctx->pc = 0x5d7d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d4e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d4e:
    /* LD A,E */
    /* 18:5d4e */     ctx->a = ctx->e;
    /* AND A */
    /* 18:5d4f */     gb_and8(ctx, ctx->a);
    /* JR NZ,54 */
    /* 18:5d50 */     if (!ctx->f_z) {
        ctx->pc = 0x5d88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d52;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d52:
    /* CALL $3b1a */
    /* 18:5d52 */     gb_push16(ctx, 0x5d55);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d55:
    /* LD HL,$c280 */
    /* 18:5d55 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 18:5d58 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5d59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 18:5d5a */     gb_cp8(ctx, 0x02);
    /* RET Z */
    /* 18:5d5c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5d5d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5d5d:
    /* LD HL,$c470 */
    /* 18:5d5d */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 18:5d60 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5d61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 18:5d62 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 18:5d63 */     gb_cp8(ctx, 0x02);
    /* JR C,5 */
    /* 18:5d65 */     if (ctx->f_c) {
        ctx->pc = 0x5d6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5d67;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5d67:
    /* LD A,$07 */
    /* 18:5d67 */     ctx->a = 0x07;
    /* LDH ($FF00+$f4),A */
    /* 18:5d69 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 18:5d6b */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5d6c:
    /* LDH A,($FF00+$ec) */
    /* 18:5d6c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:5d6e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 18:5d70 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:5d72 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$0e */
    /* 18:5d74 */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 18:5d76 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$0c */
    /* 18:5d78 */     ctx->a = 0x0c;
    /* JP $0cc3 */
    /* 18:5d7a */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
loc_5d7d:
    /* LD A,E */
    /* 18:5d7d */     ctx->a = ctx->e;
    /* CP $08 */
    /* 18:5d7e */     gb_cp8(ctx, 0x08);
    /* LD A,$08 */
    /* 18:5d80 */     ctx->a = 0x08;
    /* JR NC,2 */
    /* 18:5d82 */     if (!ctx->f_c) {
        ctx->pc = 0x5d86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d84;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d84:
    /* LD A,$24 */
    /* 18:5d84 */     ctx->a = 0x24;
    ctx->pc = 0x5d86;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d86:
    /* LDH ($FF00+$f2),A */
    /* 18:5d86 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5d88;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d88:
    /* JP $3b1a */
    /* 18:5d88 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
loc_5d8b:
    /* POP AF */
    /* 18:5d8b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 18:5d8c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 18:5d8e */
void func_18_5d8e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d8e: goto loc_5d8e;
        case 0x5d96: goto loc_5d96;
        case 0x5dd2: goto loc_5dd2;
        case 0x5dd8: goto loc_5dd8;
        case 0x5dde: goto loc_5dde;
        case 0x5de4: goto loc_5de4;
        case 0x5dea: goto loc_5dea;
        case 0x5df0: goto loc_5df0;
        case 0x5df6: goto loc_5df6;
        default: break;
    }

loc_5d8e:
    /* LD BC,$00ff */
    /* 18:5d8e */     ctx->bc = 0x00ff;
    /* STOP */
    /* 18:5d91 */     gb_stop(ctx);
    /* CALL $7e09 */
    /* 18:5d93 */     gb_push16(ctx, 0x5d96);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5d96:
    /* LD A,$01 */
    /* 18:5d96 */     ctx->a = 0x01;
    /* LDH ($FF00+$a4),A */
    /* 18:5d98 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC A */
    /* 18:5d9a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 18:5d9b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:5d9d */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$cc) */
    /* 18:5da0 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $03 */
    /* 18:5da2 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 18:5da4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5da5 */     ctx->d = ctx->b;
    /* LD HL,$5d8d */
    /* 18:5da6 */     ctx->hl = 0x5d8d;
    /* ADD HL,DE */
    /* 18:5da9 */     gb_add16(ctx, ctx->de);
    /* LD A,($c109) */
    /* 18:5daa */     ctx->a = gb_read8(ctx, 0xc109);
    /* PUSH AF */
    /* 18:5dad */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD A,(HL) */
    /* 18:5dae */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 18:5daf */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18:5db1 */     ctx->e = ctx->a;
    /* POP AF */
    /* 18:5db2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $f0 */
    /* 18:5db3 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 18:5db5 */     gb_or8(ctx, ctx->e);
    /* LD ($c109),A */
    /* 18:5db6 */     gb_write8(ctx, 0xc109, ctx->a);
    /* LDH A,($FF00+$cc) */
    /* 18:5db9 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* RRA */
    /* 18:5dbb */     gb_rra(ctx);
    /* RRA */
    /* 18:5dbc */     gb_rra(ctx);
    /* AND $03 */
    /* 18:5dbd */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 18:5dbf */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:5dc0 */     ctx->d = ctx->b;
    /* LD HL,$5d90 */
    /* 18:5dc1 */     ctx->hl = 0x5d90;
    /* ADD HL,DE */
    /* 18:5dc4 */     gb_add16(ctx, ctx->de);
    /* LD A,($c109) */
    /* 18:5dc5 */     ctx->a = gb_read8(ctx, 0xc109);
    /* ADD A,(HL) */
    /* 18:5dc8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c109),A */
    /* 18:5dc9 */     gb_write8(ctx, 0xc109, ctx->a);
    /* LD A,($c19f) */
    /* 18:5dcc */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:5dcf */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 18:5dd0 */     if (!ctx->f_z) {
        ctx->pc = 0x5dea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd2;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
loc_5dd2:
    /* LDH A,($FF00+$cc) */
    /* 18:5dd2 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 18:5dd4 */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 18:5dd6 */     if (ctx->f_z) {
        ctx->pc = 0x5dde;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5dd8:
    /* LD A,($c109) */
    /* 18:5dd8 */     ctx->a = gb_read8(ctx, 0xc109);
    /* JP $237c */
    /* 18:5ddb */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_5dde:
    /* LDH A,($FF00+$cc) */
    /* 18:5dde */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 18:5de0 */     gb_and8(ctx, 0x20);
    /* JR Z,6 */
    /* 18:5de2 */     if (ctx->f_z) {
        ctx->pc = 0x5dea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5de4:
    /* LD A,($c109) */
    /* 18:5de4 */     ctx->a = gb_read8(ctx, 0xc109);
    /* JP $236a */
    /* 18:5de7 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_5dea:
    /* LDH A,($FF00+$cc) */
    /* 18:5dea */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $40 */
    /* 18:5dec */     gb_and8(ctx, 0x40);
    /* JR Z,6 */
    /* 18:5dee */     if (ctx->f_z) {
        ctx->pc = 0x5df6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5df0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5df0:
    /* LD A,($c109) */
    /* 18:5df0 */     ctx->a = gb_read8(ctx, 0xc109);
    /* JP $2373 */
    /* 18:5df3 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
loc_5df6:
    /* RET */
    /* 18:5df6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:5df7 */
void func_18_5df7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5df7: goto loc_5df7;
        case 0x5dfa: goto loc_5dfa;
        case 0x5e00: goto loc_5e00;
        case 0x5e04: goto loc_5e04;
        default: break;
    }

loc_5df7:
    /* CALL $7e09 */
    /* 18:5df7 */     gb_push16(ctx, 0x5dfa);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dfa:
    /* LDH A,($FF00+$e7) */
    /* 18:5dfa */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 18:5dfc */     gb_and8(ctx, 0x03);
    /* JR NZ,4 */
    /* 18:5dfe */     if (!ctx->f_z) {
        ctx->pc = 0x5e04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e00:
    /* LD HL,$c1bf */
    /* 18:5e00 */     ctx->hl = 0xc1bf;
    /* INC (HL) */
    /* 18:5e03 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e04;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e04:
    /* RET */
    /* 18:5e04 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:5e13 */
void func_18_5e13(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e13: goto loc_5e13;
        case 0x5e29: goto loc_5e29;
        case 0x5e32: goto loc_5e32;
        case 0x5e35: goto loc_5e35;
        case 0x5e3a: goto loc_5e3a;
        case 0x5e3f: goto loc_5e3f;
        case 0x5e42: goto loc_5e42;
        default: break;
    }

loc_5e13:
    /* LD D,H */
    /* 18:5e13 */     ctx->d = ctx->h;
    /* LD B,$00 */
    /* 18:5e14 */     ctx->b = 0x00;
    /* STOP */
    /* 18:5e16 */     gb_stop(ctx);
    /* LD B,$00 */
    /* 18:5e18 */     ctx->b = 0x00;
    /* LD HL,SP+80 */
    /* 18:5e1a */     gb_ld_hl_sp_n(ctx, 80);
    /* INC BC */
    /* 18:5e1c */     ctx->bc++;
    /* NOP */
    /* 18:5e1d */     /* NOP */
    /* NOP */
    /* 18:5e1e */     /* NOP */
    /* LD D,D */
    /* 18:5e1f */     ctx->d = ctx->d;
    /* INC BC */
    /* 18:5e20 */     ctx->bc++;
    /* NOP */
    /* 18:5e21 */     /* NOP */
    /* LD ($0354),SP */
    /* 18:5e22 */     gb_write16(ctx, 0x0354, ctx->sp);
    /* NOP */
    /* 18:5e25 */     /* NOP */
    /* STOP */
    /* 18:5e26 */     gb_stop(ctx);
    /* INC BC */
    /* 18:5e28 */     ctx->bc++;
    ctx->pc = 0x5e29;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5e29:
    /* LD HL,$5e09 */
    /* 18:5e29 */     ctx->hl = 0x5e09;
    /* LD A,($c3cc) */
    /* 18:5e2c */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* AND A */
    /* 18:5e2f */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 18:5e30 */     if (!ctx->f_z) {
        ctx->pc = 0x5e35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e32;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e32:
    /* LD HL,$5e19 */
    /* 18:5e32 */     ctx->hl = 0x5e19;
    ctx->pc = 0x5e35;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e35:
    /* LD C,$04 */
    /* 18:5e35 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 18:5e37 */     gb_push16(ctx, 0x5e3a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e3a:
    /* LD A,$02 */
    /* 18:5e3a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:5e3c */     gb_push16(ctx, 0x5e3f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e3f:
    /* LDH A,($FF00+$f0) */
    /* 18:5e3f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:5e41 */     gb_push16(ctx, 0x5e42);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e42:
    /* LD C,B */
    /* 18:5e42 */     ctx->c = ctx->b;
    /* LD E,(HL) */
    /* 18:5e43 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,C */
    /* 18:5e44 */     ctx->d = ctx->c;
    /* LD E,(HL) */
    /* 18:5e45 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 18:5e46 */     ctx->l = ctx->e;
    /* LD E,(HL) */
    /* 18:5e47 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:5e48 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:5e4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 18:5e4c */     gb_write8(ctx, ctx->hl, 0x50);
    /* JP $3b09 */
    /* 18:5e4e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5e51 */
void func_18_5e51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e51: goto loc_5e51;
        case 0x5e54: goto loc_5e54;
        case 0x5e57: goto loc_5e57;
        case 0x5e58: goto loc_5e58;
        case 0x5e5b: goto loc_5e5b;
        case 0x5e5c: goto loc_5e5c;
        case 0x5e63: goto loc_5e63;
        case 0x5e66: goto loc_5e66;
        default: break;
    }

loc_5e51:
    /* CALL $7e09 */
    /* 18:5e51 */     gb_push16(ctx, 0x5e54);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e54:
    /* CALL $0c01 */
    /* 18:5e54 */     gb_push16(ctx, 0x5e57);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e57:
    /* RET NZ */
    /* 18:5e57 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e58;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e58:
    /* CALL $7db6 */
    /* 18:5e58 */     gb_push16(ctx, 0x5e5b);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e5b:
    /* RET NC */
    /* 18:5e5b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5e5c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e5c:
    /* LD A,($db97) */
    /* 18:5e5c */     ctx->a = gb_read8(ctx, 0xdb97);
    /* CP $e4 */
    /* 18:5e5f */     gb_cp8(ctx, 0xe4);
    /* JR NZ,3 */
    /* 18:5e61 */     if (!ctx->f_z) {
        ctx->pc = 0x5e66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e63;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e63:
    /* JP $3b09 */
    /* 18:5e63 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5e66:
    /* LD A,$e6 */
    /* 18:5e66 */     ctx->a = 0xe6;
    /* JP $237c */
    /* 18:5e68 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 18:5e67 */
void func_18_5e67(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e67: goto loc_5e67;
        case 0x5e6e: goto loc_5e6e;
        case 0x5e74: goto loc_5e74;
        case 0x5e79: goto loc_5e79;
        case 0x5e7c: goto loc_5e7c;
        case 0x5e81: goto loc_5e81;
        case 0x5e87: goto loc_5e87;
        default: break;
    }

loc_5e67:
    /* AND $c3 */
    /* 18:5e67 */     gb_and8(ctx, 0xc3);
    /* LD A,H */
    /* 18:5e69 */     ctx->a = ctx->h;
    /* INC HL */
    /* 18:5e6a */     ctx->hl++;
    /* CALL $7e09 */
    /* 18:5e6b */     gb_push16(ctx, 0x5e6e);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5e6e:
    /* LD A,($c19f) */
    /* 18:5e6e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:5e71 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 18:5e72 */     if (!ctx->f_z) {
        ctx->pc = 0x5e87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e74;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e74:
    /* LD A,$0a */
    /* 18:5e74 */     ctx->a = 0x0a;
    /* CALL $4cb4 */
    /* 18:5e76 */     gb_push16(ctx, 0x5e79);
    ctx->pc = 0x4cb4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e79:
    /* CALL $0c01 */
    /* 18:5e79 */     gb_push16(ctx, 0x5e7c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e7c:
    /* LD (HL),$20 */
    /* 18:5e7c */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 18:5e7e */     gb_push16(ctx, 0x5e81);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e81:
    /* LD (HL),B */
    /* 18:5e81 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d8ac */
    /* 18:5e82 */     ctx->hl = 0xd8ac;
    /* SET n,(HL) */
    /* 18:5e85 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    ctx->pc = 0x5e87;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5e87:
    /* RET */
    /* 18:5e87 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:5e88 */
void func_18_5e88(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e29: goto loc_5e29;
        case 0x5e32: goto loc_5e32;
        case 0x5e35: goto loc_5e35;
        case 0x5e3a: goto loc_5e3a;
        case 0x5e3f: goto loc_5e3f;
        case 0x5e42: goto loc_5e42;
        case 0x5e88: goto loc_5e88;
        case 0x5e8f: goto loc_5e8f;
        case 0x5e99: goto loc_5e99;
        case 0x5e9c: goto loc_5e9c;
        case 0x5e9f: goto loc_5e9f;
        case 0x5ea2: goto loc_5ea2;
        case 0x5ea3: goto loc_5ea3;
        case 0x5eab: goto loc_5eab;
        case 0x5eae: goto loc_5eae;
        case 0x5eb4: goto loc_5eb4;
        case 0x5eb9: goto loc_5eb9;
        case 0x5ebe: goto loc_5ebe;
        default: break;
    }

loc_5e29:
    /* LD HL,$5e09 */
    /* 18:5e29 */     ctx->hl = 0x5e09;
    /* LD A,($c3cc) */
    /* 18:5e2c */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* AND A */
    /* 18:5e2f */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 18:5e30 */     if (!ctx->f_z) {
        ctx->pc = 0x5e35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e32;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e32:
    /* LD HL,$5e19 */
    /* 18:5e32 */     ctx->hl = 0x5e19;
    ctx->pc = 0x5e35;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e35:
    /* LD C,$04 */
    /* 18:5e35 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 18:5e37 */     gb_push16(ctx, 0x5e3a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e3a:
    /* LD A,$02 */
    /* 18:5e3a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:5e3c */     gb_push16(ctx, 0x5e3f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e3f:
    /* LDH A,($FF00+$f0) */
    /* 18:5e3f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:5e41 */     gb_push16(ctx, 0x5e42);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e42:
    /* LD C,B */
    /* 18:5e42 */     ctx->c = ctx->b;
    /* LD E,(HL) */
    /* 18:5e43 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,C */
    /* 18:5e44 */     ctx->d = ctx->c;
    /* LD E,(HL) */
    /* 18:5e45 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 18:5e46 */     ctx->l = ctx->e;
    /* LD E,(HL) */
    /* 18:5e47 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:5e48 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:5e4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 18:5e4c */     gb_write8(ctx, ctx->hl, 0x50);
    /* JP $3b09 */
    /* 18:5e4e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5e88:
    /* LDH A,($FF00+$f7) */
    /* 18:5e88 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $16 */
    /* 18:5e8a */     gb_cp8(ctx, 0x16);
    /* JP Z,$5e29 */
    /* 18:5e8c */     if (ctx->f_z) {
        ctx->pc = 0x5e29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e8f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e8f:
    /* LD HL,$ffec */
    /* 18:5e8f */     ctx->hl = 0xffec;
    /* INC (HL) */
    /* 18:5e92 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD DE,$5e05 */
    /* 18:5e93 */     ctx->de = 0x5e05;
    /* CALL $3bb7 */
    /* 18:5e96 */     gb_push16(ctx, 0x5e99);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5e99:
    /* CALL $7e09 */
    /* 18:5e99 */     gb_push16(ctx, 0x5e9c);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e9c:
    /* CALL $7d57 */
    /* 18:5e9c */     gb_push16(ctx, 0x5e9f);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e9f:
    /* CALL $7db6 */
    /* 18:5e9f */     gb_push16(ctx, 0x5ea2);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ea2:
    /* RET NC */
    /* 18:5ea2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5ea3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ea3:
    /* LD A,($dbce) */
    /* 18:5ea3 */     ctx->a = gb_read8(ctx, 0xdbce);
    /* AND A */
    /* 18:5ea6 */     gb_and8(ctx, ctx->a);
    /* LD A,$10 */
    /* 18:5ea7 */     ctx->a = 0x10;
    /* JR NZ,3 */
    /* 18:5ea9 */     if (!ctx->f_z) {
        ctx->pc = 0x5eae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5eab;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5eab:
    /* JP $236a */
    /* 18:5eab */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_5eae:
    /* LDH A,($FF00+$f7) */
    /* 18:5eae */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 18:5eb0 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 18:5eb2 */     if (!ctx->f_z) {
        ctx->pc = 0x5eb9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5eb4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5eb4:
    /* LD A,$63 */
    /* 18:5eb4 */     ctx->a = 0x63;
    /* JP $2373 */
    /* 18:5eb6 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
loc_5eb9:
    /* LD A,$18 */
    /* 18:5eb9 */     ctx->a = 0x18;
    /* CALL $0ada */
    /* 18:5ebb */     gb_push16(ctx, 0x5ebe);
    ctx->pc = 0xada;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5ebe:
    /* LDH A,($FF00+$d7) */
    /* 18:5ebe */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JP $2373 */
    /* 18:5ec0 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
}

/* Function at 18:5eeb */
void func_18_5eeb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eeb: goto loc_5eeb;
        case 0x5ef2: goto loc_5ef2;
        case 0x5ef9: goto loc_5ef9;
        case 0x5f02: goto loc_5f02;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f12: goto loc_5f12;
        case 0x5f22: goto loc_5f22;
        case 0x5f26: goto loc_5f26;
        case 0x5f2c: goto loc_5f2c;
        case 0x5f2f: goto loc_5f2f;
        case 0x5f38: goto loc_5f38;
        case 0x5f41: goto loc_5f41;
        case 0x5f49: goto loc_5f49;
        case 0x5f73: goto loc_5f73;
        case 0x5f74: goto loc_5f74;
        case 0x5f78: goto loc_5f78;
        case 0x5f7e: goto loc_5f7e;
        case 0x5fa1: goto loc_5fa1;
        case 0x5fa3: goto loc_5fa3;
        case 0x6104: goto loc_6104;
        case 0x610a: goto loc_610a;
        case 0x610d: goto loc_610d;
        case 0x6110: goto loc_6110;
        case 0x6173: goto loc_6173;
        case 0x6175: goto loc_6175;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_5eeb:
    /* LD A,($db7b) */
    /* 18:5eeb */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 18:5eee */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7f29 */
    /* 18:5eef */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ef2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ef2:
    /* LDH A,($FF00+$f8) */
    /* 18:5ef2 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 18:5ef4 */     gb_and8(ctx, 0x10);
    /* JP NZ,$7f29 */
    /* 18:5ef6 */     if (!ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ef9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ef9:
    /* LD HL,$c2c0 */
    /* 18:5ef9 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:5efc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5efd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5efe */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6104 */
    /* 18:5eff */     if (!ctx->f_z) {
        ctx->pc = 0x6104;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f02;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5f02:
    /* LD A,C */
    /* 18:5f02 */     ctx->a = ctx->c;
    /* LD ($c50f),A */
    /* 18:5f03 */     gb_write8(ctx, 0xc50f, ctx->a);
    /* LD DE,$5ec3 */
    /* 18:5f06 */     ctx->de = 0x5ec3;
    /* CALL $3bb7 */
    /* 18:5f09 */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5f0c:
    /* CALL $7d81 */
    /* 18:5f0c */     gb_push16(ctx, 0x5f0f);
    ctx->pc = 0x7d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f0f:
    /* CALL $7eb9 */
    /* 18:5f0f */     gb_push16(ctx, 0x5f12);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f12:
    /* LD HL,$c320 */
    /* 18:5f12 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:5f15 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 18:5f16 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:5f17 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 18:5f18 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:5f1b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:5f1c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:5f1d */     gb_and8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 18:5f1e */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,4 */
    /* 18:5f20 */     if (ctx->f_z) {
        ctx->pc = 0x5f26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f22;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5f22:
    /* AND $80 */
    /* 18:5f22 */     gb_and8(ctx, 0x80);
    /* JR Z,6 */
    /* 18:5f24 */     if (ctx->f_z) {
        ctx->pc = 0x5f2c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f26;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f26:
    /* LD (HL),B */
    /* 18:5f26 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 18:5f27 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:5f2a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:5f2b */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5f2c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f2c:
    /* LDH A,($FF00+$f0) */
    /* 18:5f2c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:5f2e */     gb_push16(ctx, 0x5f2f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f2f:
    /* LD C,A */
    /* 18:5f2f */     ctx->c = ctx->a;
    /* LD E,A */
    /* 18:5f30 */     ctx->e = ctx->a;
    /* LD A,A */
    /* 18:5f31 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 18:5f32 */     ctx->e = ctx->a;
    /* ADC A,L */
    /* 18:5f33 */     gb_adc8(ctx, ctx->l);
    /* LD E,A */
    /* 18:5f34 */     ctx->e = ctx->a;
    /* AND (HL) */
    /* 18:5f35 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 18:5f36 */     ctx->e = ctx->a;
    /* RST $10 */
    /* 18:5f37 */     gb_push16(ctx, 0x5f38);
    ctx->pc = 0x10;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f38:
    /* LD E,A */
    /* 18:5f38 */     ctx->e = ctx->a;
    /* LD SP,HL */
    /* 18:5f39 */     ctx->sp = ctx->hl;
    /* LD E,A */
    /* 18:5f3a */     ctx->e = ctx->a;
    /* DEC BC */
    /* 18:5f3b */     ctx->bc--;
    /* LD H,B */
    /* 18:5f3c */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 18:5f3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:5f3d */     ctx->hl++;
    /* LD H,B */
    /* 18:5f3e */     ctx->h = ctx->b;
    /* JR C,96 */
    /* 18:5f3f */     if (ctx->f_c) {
        ctx->pc = 0x5fa1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f41;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5f41:
    /* LD E,E */
    /* 18:5f41 */     ctx->e = ctx->e;
    /* LD H,B */
    /* 18:5f42 */     ctx->h = ctx->b;
    /* LD H,E */
    /* 18:5f43 */     ctx->h = ctx->e;
    /* LD H,B */
    /* 18:5f44 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 18:5f45 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 18:5f46 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 18:5f47 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 18:5f48 */     ctx->h = ctx->b;
    ctx->pc = 0x5f49;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f49:
    /* LD HL,$c3d0 */
    /* 18:5f49 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:5f4c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:5f4d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:5f4e */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_5f73:
    /* RST $20 */
    /* 18:5f73 */     gb_push16(ctx, 0x5f74);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f74:
    /* AND $3f */
    /* 18:5f74 */     gb_and8(ctx, 0x3f);
    /* JR NZ,6 */
    /* 18:5f76 */     if (!ctx->f_z) {
        ctx->pc = 0x5f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f78;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f78:
    /* LD HL,$c320 */
    /* 18:5f78 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:5f7b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 18:5f7c */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x5f7e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f7e:
    /* RET */
    /* 18:5f7e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5fa1:
    /* JR NZ,-48 */
    /* 18:5fa1 */     if (!ctx->f_z) {
        ctx->pc = 0x5f73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fa3:
    /* JP $3b09 */
    /* 18:5fa3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6104:
    /* LD DE,$60e4 */
    /* 18:6104 */     ctx->de = 0x60e4;
    /* CALL $3bb7 */
    /* 18:6107 */     gb_push16(ctx, 0x610a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_610a:
    /* CALL $7d81 */
    /* 18:610a */     gb_push16(ctx, 0x610d);
    ctx->pc = 0x7d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_610d:
    /* LDH A,($FF00+$f0) */
    /* 18:610d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:610f */     gb_push16(ctx, 0x6110);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6110:
    /* JR 97 */
    /* 18:6110 */     gb_tick(ctx, 12);
    ctx->pc = 0x6173; return;
loc_6173:
    /* ADD HL,BC */
    /* 18:6173 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6174 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6175;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6175:
    /* LD A,($c50f) */
    /* 18:6175 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:6178 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6179 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 18:617a */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 18:617d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 18:617e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $3b09 */
    /* 18:617f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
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

/* Function at 18:5f4f */
void func_18_5f4f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f4f: goto loc_5f4f;
        case 0x5f52: goto loc_5f52;
        case 0x5f55: goto loc_5f55;
        case 0x5f58: goto loc_5f58;
        case 0x5f62: goto loc_5f62;
        case 0x5f67: goto loc_5f67;
        default: break;
    }

loc_5f4f:
    /* CALL $5f6a */
    /* 18:5f4f */     gb_push16(ctx, 0x5f52);
    ctx->pc = 0x5f6a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f52:
    /* CALL $7e09 */
    /* 18:5f52 */     gb_push16(ctx, 0x5f55);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f55:
    /* CALL $7ed3 */
    /* 18:5f55 */     gb_push16(ctx, 0x5f58);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f58:
    /* LD HL,$c380 */
    /* 18:5f58 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:5f5b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:5f5c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LDH A,($FF00+$98) */
    /* 18:5f5d */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $90 */
    /* 18:5f5f */     gb_cp8(ctx, 0x90);
    /* RET NC */
    /* 18:5f61 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5f62;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5f62:
    /* LD A,$35 */
    /* 18:5f62 */     ctx->a = 0x35;
    /* CALL $2373 */
    /* 18:5f64 */     gb_push16(ctx, 0x5f67);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f67:
    /* JP $3b09 */
    /* 18:5f67 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5f6a */
void func_18_5f6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f6a: goto loc_5f6a;
        case 0x5f6f: goto loc_5f6f;
        case 0x5f72: goto loc_5f72;
        case 0x5f74: goto loc_5f74;
        case 0x5f78: goto loc_5f78;
        case 0x5f7e: goto loc_5f7e;
        default: break;
    }

loc_5f6a:
    /* LDH A,($FF00+$e8) */
    /* 18:5f6a */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 18:5f6c */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 18:5f6d */     if (ctx->f_z) {
        ctx->pc = 0x5f72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f6f:
    /* AND $80 */
    /* 18:5f6f */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 18:5f71 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5f72;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f72:
    /* LDH A,($FF00+$e7) */
    /* 18:5f72 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x5f74;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f74:
    /* AND $3f */
    /* 18:5f74 */     gb_and8(ctx, 0x3f);
    /* JR NZ,6 */
    /* 18:5f76 */     if (!ctx->f_z) {
        ctx->pc = 0x5f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f78;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f78:
    /* LD HL,$c320 */
    /* 18:5f78 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:5f7b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 18:5f7c */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x5f7e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f7e:
    /* RET */
    /* 18:5f7e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:5f7f */
void func_18_5f7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f7f: goto loc_5f7f;
        case 0x5f82: goto loc_5f82;
        case 0x5f85: goto loc_5f85;
        case 0x5f8a: goto loc_5f8a;
        default: break;
    }

loc_5f7f:
    /* CALL $5f6a */
    /* 18:5f7f */     gb_push16(ctx, 0x5f82);
    ctx->pc = 0x5f6a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f82:
    /* CALL $7e09 */
    /* 18:5f82 */     gb_push16(ctx, 0x5f85);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f85:
    /* LD A,$36 */
    /* 18:5f85 */     ctx->a = 0x36;
    /* CALL $2373 */
    /* 18:5f87 */     gb_push16(ctx, 0x5f8a);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f8a:
    /* JP $3b09 */
    /* 18:5f8a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5f8d */
void func_18_5f8d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f8d: goto loc_5f8d;
        case 0x5f90: goto loc_5f90;
        case 0x5f93: goto loc_5f93;
        case 0x5f96: goto loc_5f96;
        case 0x5f9b: goto loc_5f9b;
        case 0x5f9e: goto loc_5f9e;
        case 0x5fa3: goto loc_5fa3;
        default: break;
    }

loc_5f8d:
    /* CALL $5f6a */
    /* 18:5f8d */     gb_push16(ctx, 0x5f90);
    ctx->pc = 0x5f6a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f90:
    /* CALL $7e09 */
    /* 18:5f90 */     gb_push16(ctx, 0x5f93);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f93:
    /* CALL $7ed3 */
    /* 18:5f93 */     gb_push16(ctx, 0x5f96);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f96:
    /* ADD A,$08 */
    /* 18:5f96 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 18:5f98 */     gb_cp8(ctx, 0x10);
    /* RET NC */
    /* 18:5f9a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5f9b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f9b:
    /* CALL $7ee3 */
    /* 18:5f9b */     gb_push16(ctx, 0x5f9e);
    ctx->pc = 0x7ee3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f9e:
    /* ADD A,$10 */
    /* 18:5f9e */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 18:5fa0 */     gb_cp8(ctx, 0x20);
    /* RET NC */
    /* 18:5fa2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5fa3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5fa3:
    /* JP $3b09 */
    /* 18:5fa3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5fa6 */
void func_18_5fa6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fa6: goto loc_5fa6;
        case 0x5fa9: goto loc_5fa9;
        case 0x5fac: goto loc_5fac;
        case 0x5faf: goto loc_5faf;
        case 0x5fba: goto loc_5fba;
        case 0x5fcb: goto loc_5fcb;
        case 0x5fd2: goto loc_5fd2;
        default: break;
    }

loc_5fa6:
    /* CALL $5f49 */
    /* 18:5fa6 */     gb_push16(ctx, 0x5fa9);
    ctx->pc = 0x5f49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fa9:
    /* CALL $7e09 */
    /* 18:5fa9 */     gb_push16(ctx, 0x5fac);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fac:
    /* CALL $7ed3 */
    /* 18:5fac */     gb_push16(ctx, 0x5faf);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5faf:
    /* LD HL,$c380 */
    /* 18:5faf */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:5fb2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:5fb3 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,($c1a4) */
    /* 18:5fb4 */     ctx->a = gb_read8(ctx, 0xc1a4);
    /* AND A */
    /* 18:5fb7 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 18:5fb8 */     if (ctx->f_z) {
        ctx->pc = 0x5fcb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fba;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5fba:
    /* LDH A,($FF00+$98) */
    /* 18:5fba */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 18:5fbc */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:5fbf */     gb_add16(ctx, ctx->bc);
    /* ADD A,$10 */
    /* 18:5fc0 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 18:5fc2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 18:5fc3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 18:5fc5 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:5fc8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:5fc9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:5fca */     gb_ret(ctx);
    gb_tick(ctx, 104);
    return;
loc_5fcb:
    /* XOR A */
    /* 18:5fcb */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 18:5fcc */     gb_write8(ctx, 0xc19b, ctx->a);
    /* CALL $0c01 */
    /* 18:5fcf */     gb_push16(ctx, 0x5fd2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5fd2:
    /* LD (HL),$10 */
    /* 18:5fd2 */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $3b09 */
    /* 18:5fd4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5fd7 */
void func_18_5fd7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fd7: goto loc_5fd7;
        case 0x5fda: goto loc_5fda;
        case 0x5fdd: goto loc_5fdd;
        case 0x5fec: goto loc_5fec;
        case 0x5ff0: goto loc_5ff0;
        case 0x5ff1: goto loc_5ff1;
        case 0x5ff6: goto loc_5ff6;
        default: break;
    }

loc_5fd7:
    /* CALL $5f49 */
    /* 18:5fd7 */     gb_push16(ctx, 0x5fda);
    ctx->pc = 0x5f49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fda:
    /* CALL $7e09 */
    /* 18:5fda */     gb_push16(ctx, 0x5fdd);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fdd:
    /* LD A,$02 */
    /* 18:5fdd */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:5fdf */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:5fe1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$00 */
    /* 18:5fe4 */     ctx->a = 0x00;
    /* LDH ($FF00+$9e),A */
    /* 18:5fe6 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 18:5fe8 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 18:5fe9 */     gb_push16(ctx, 0x5fec);
    ctx->pc = 0xbec;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5fec:
    /* POP BC */
    /* 18:5fec */     ctx->bc = gb_pop16(ctx);
    /* CALL $0c01 */
    /* 18:5fed */     gb_push16(ctx, 0x5ff0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5ff0:
    /* RET NZ */
    /* 18:5ff0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ff1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ff1:
    /* LD A,$37 */
    /* 18:5ff1 */     ctx->a = 0x37;
    /* CALL $2373 */
    /* 18:5ff3 */     gb_push16(ctx, 0x5ff6);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5ff6:
    /* JP $3b09 */
    /* 18:5ff6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:5ff9 */
void func_18_5ff9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ff9: goto loc_5ff9;
        case 0x5ffc: goto loc_5ffc;
        case 0x5fff: goto loc_5fff;
        case 0x6008: goto loc_6008;
        default: break;
    }

loc_5ff9:
    /* CALL $5f49 */
    /* 18:5ff9 */     gb_push16(ctx, 0x5ffc);
    ctx->pc = 0x5f49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ffc:
    /* CALL $7e09 */
    /* 18:5ffc */     gb_push16(ctx, 0x5fff);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fff:
    /* LD A,$02 */
    /* 18:5fff */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:6001 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$38 */
    /* 18:6003 */     ctx->a = 0x38;
    /* CALL $2373 */
    /* 18:6005 */     gb_push16(ctx, 0x6008);
    ctx->pc = 0x2373;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6008:
    /* JP $3b09 */
    /* 18:6008 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:600b */
void func_18_600b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x600b: goto loc_600b;
        case 0x600e: goto loc_600e;
        case 0x6015: goto loc_6015;
        case 0x601a: goto loc_601a;
        default: break;
    }

loc_600b:
    /* CALL $5f49 */
    /* 18:600b */     gb_push16(ctx, 0x600e);
    ctx->pc = 0x5f49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_600e:
    /* LD A,$02 */
    /* 18:600e */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:6010 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $7e09 */
    /* 18:6012 */     gb_push16(ctx, 0x6015);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6015:
    /* LD A,$39 */
    /* 18:6015 */     ctx->a = 0x39;
    /* CALL $2373 */
    /* 18:6017 */     gb_push16(ctx, 0x601a);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_601a:
    /* LD HL,$c2b0 */
    /* 18:601a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:601d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:601e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JP $3b09 */
    /* 18:601f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6022 */
void func_18_6022(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6022: goto loc_6022;
        case 0x6025: goto loc_6025;
        case 0x602c: goto loc_602c;
        case 0x6035: goto loc_6035;
        default: break;
    }

loc_6022:
    /* CALL $5f49 */
    /* 18:6022 */     gb_push16(ctx, 0x6025);
    ctx->pc = 0x5f49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6025:
    /* LD A,$02 */
    /* 18:6025 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:6027 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $7e09 */
    /* 18:6029 */     gb_push16(ctx, 0x602c);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_602c:
    /* LD HL,$c2b0 */
    /* 18:602c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:602f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:6030 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:6031 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $a0 */
    /* 18:6032 */     gb_cp8(ctx, 0xa0);
    /* RET NZ */
    /* 18:6034 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6035;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6035:
    /* JP $3b09 */
    /* 18:6035 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6038 */
void func_18_6038(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6038: goto loc_6038;
        case 0x603b: goto loc_603b;
        case 0x6042: goto loc_6042;
        case 0x6047: goto loc_6047;
        default: break;
    }

loc_6038:
    /* CALL $5f49 */
    /* 18:6038 */     gb_push16(ctx, 0x603b);
    ctx->pc = 0x5f49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_603b:
    /* LD A,$02 */
    /* 18:603b */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:603d */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $7e09 */
    /* 18:603f */     gb_push16(ctx, 0x6042);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6042:
    /* LD A,$c2 */
    /* 18:6042 */     ctx->a = 0xc2;
    /* CALL $3b7d */
    /* 18:6044 */     gb_push16(ctx, 0x6047);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6047:
    /* LD HL,$c200 */
    /* 18:6047 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:604a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 18:604b */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c210 */
    /* 18:604d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:6050 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$88 */
    /* 18:6051 */     gb_write8(ctx, ctx->hl, 0x88);
    /* LD HL,$c2c0 */
    /* 18:6053 */     ctx->hl = 0xc2c0;
    /* ADD HL,DE */
    /* 18:6056 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 18:6057 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $3b09 */
    /* 18:6058 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:605b */
void func_18_605b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x605b: goto loc_605b;
        case 0x605e: goto loc_605e;
        default: break;
    }

loc_605b:
    /* CALL $5f49 */
    /* 18:605b */     gb_push16(ctx, 0x605e);
    ctx->pc = 0x5f49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_605e:
    /* LD A,$02 */
    /* 18:605e */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:6060 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 18:6062 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 18:6063 */
void func_18_6063(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6063: goto loc_6063;
        case 0x606d: goto loc_606d;
        case 0x6070: goto loc_6070;
        case 0x7e83: goto loc_7e83;
        case 0x7e8b: goto loc_7e8b;
        default: break;
    }

loc_6063:
    /* LD A,$02 */
    /* 18:6063 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:6065 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:6067 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $3e */
    /* 18:6069 */     gb_cp8(ctx, 0x3e);
    /* JR C,3 */
    /* 18:606b */     if (ctx->f_c) {
        ctx->pc = 0x6070;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x606d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_606d:
    /* JP $3b09 */
    /* 18:606d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6070:
    /* LD HL,$c250 */
    /* 18:6070 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6073 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$06 */
    /* 18:6074 */     gb_write8(ctx, ctx->hl, 0x06);
    /* LD HL,$c380 */
    /* 18:6076 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:6079 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 18:607a */     gb_write8(ctx, ctx->hl, 0x03);
    /* JP $7e83 */
    /* 18:607c */     gb_tick(ctx, 16);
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

/* Function at 18:607f */
void func_18_607f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x607f: goto loc_607f;
        case 0x6092: goto loc_6092;
        case 0x6097: goto loc_6097;
        case 0x609a: goto loc_609a;
        default: break;
    }

loc_607f:
    /* LD A,$02 */
    /* 18:607f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:6081 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD HL,$c240 */
    /* 18:6083 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6086 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fa */
    /* 18:6087 */     gb_write8(ctx, ctx->hl, 0xfa);
    /* LD HL,$c380 */
    /* 18:6089 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:608c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 18:608d */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $7e8d */
    /* 18:608f */     gb_push16(ctx, 0x6092);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_6092:
    /* LDH A,($FF00+$ee) */
    /* 18:6092 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $18 */
    /* 18:6094 */     gb_cp8(ctx, 0x18);
    /* RET NC */
    /* 18:6096 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6097;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6097:
    /* CALL $0c01 */
    /* 18:6097 */     gb_push16(ctx, 0x609a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_609a:
    /* LD (HL),$60 */
    /* 18:609a */     gb_write8(ctx, ctx->hl, 0x60);
    /* JP $3b09 */
    /* 18:609c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:609f */
void func_18_609f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x609f: goto loc_609f;
        case 0x60a6: goto loc_60a6;
        case 0x60a8: goto loc_60a8;
        case 0x60af: goto loc_60af;
        case 0x60be: goto loc_60be;
        case 0x60c4: goto loc_60c4;
        case 0x60d6: goto loc_60d6;
        case 0x60d9: goto loc_60d9;
        case 0x60e2: goto loc_60e2;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_609f:
    /* LD A,$02 */
    /* 18:609f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:60a1 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 18:60a3 */     gb_push16(ctx, 0x60a6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_60a6:
    /* JR Z,7 */
    /* 18:60a6 */     if (ctx->f_z) {
        ctx->pc = 0x60af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60a8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a8:
    /* LD HL,$c380 */
    /* 18:60a8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:60ab */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 18:60ac */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 18:60ae */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_60af:
    /* LD HL,$c240 */
    /* 18:60af */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:60b2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f4 */
    /* 18:60b3 */     gb_write8(ctx, ctx->hl, 0xf4);
    /* LD HL,$c380 */
    /* 18:60b5 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:60b8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 18:60b9 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $7e8d */
    /* 18:60bb */     gb_push16(ctx, 0x60be);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_60be:
    /* LDH A,($FF00+$ee) */
    /* 18:60be */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $f0 */
    /* 18:60c0 */     gb_cp8(ctx, 0xf0);
    /* JR NZ,18 */
    /* 18:60c2 */     if (!ctx->f_z) {
        ctx->pc = 0x60d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60c4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60c4:
    /* XOR A */
    /* 18:60c4 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:60c5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD ($db74),A */
    /* 18:60c8 */     gb_write8(ctx, 0xdb74, ctx->a);
    /* LD HL,$d808 */
    /* 18:60cb */     ctx->hl = 0xd808;
    /* SET n,(HL) */
    /* 18:60ce */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* LD A,(HL) */
    /* 18:60d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f8),A */
    /* 18:60d1 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* JP $7f29 */
    /* 18:60d3 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
loc_60d6:
    /* CALL $7ed3 */
    /* 18:60d6 */     gb_push16(ctx, 0x60d9);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60d9:
    /* LD A,E */
    /* 18:60d9 */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 18:60da */     gb_xor8(ctx, 0x01);
    /* LDH ($FF00+$9e),A */
    /* 18:60dc */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 18:60de */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 18:60df */     gb_push16(ctx, 0x60e2);
    ctx->pc = 0xbec;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_60e2:
    /* POP BC */
    /* 18:60e2 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 18:60e3 */     gb_ret(ctx);
    gb_tick(ctx, 28);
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

/* Function at 18:60e4 */
void func_18_60e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60e4: goto loc_60e4;
        case 0x6104: goto loc_6104;
        case 0x610a: goto loc_610a;
        case 0x610d: goto loc_610d;
        case 0x6110: goto loc_6110;
        case 0x6173: goto loc_6173;
        case 0x6175: goto loc_6175;
        default: break;
    }

loc_60e4:
    /* LD D,B */
    /* 18:60e4 */     ctx->d = ctx->b;
    /* LD (BC),A */
    /* 18:60e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,D */
    /* 18:60e6 */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 18:60e7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,D */
    /* 18:60e8 */     ctx->d = ctx->d;
    /* LD (HL+),A */
    /* 18:60e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:60e9 */     ctx->hl++;
    /* LD D,B */
    /* 18:60ea */     ctx->d = ctx->b;
    /* LD (HL+),A */
    /* 18:60eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:60eb */     ctx->hl++;
    /* LD D,H */
    /* 18:60ec */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 18:60ed */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,(HL) */
    /* 18:60ee */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 18:60ef */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,(HL) */
    /* 18:60f0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 18:60f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:60f1 */     ctx->hl++;
    /* LD D,H */
    /* 18:60f2 */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 18:60f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:60f3 */     ctx->hl++;
    /* LD E,B */
    /* 18:60f4 */     ctx->e = ctx->b;
    /* LD (BC),A */
    /* 18:60f5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,D */
    /* 18:60f6 */     ctx->e = ctx->d;
    /* LD (BC),A */
    /* 18:60f7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,H */
    /* 18:60f8 */     ctx->e = ctx->h;
    /* LD (BC),A */
    /* 18:60f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,(HL) */
    /* 18:60fa */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 18:60fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,D */
    /* 18:60fc */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 18:60fd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:60fd */     ctx->hl++;
    /* LD E,B */
    /* 18:60fe */     ctx->e = ctx->b;
    /* LD (HL+),A */
    /* 18:60ff */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:60ff */     ctx->hl++;
    /* LD E,(HL) */
    /* 18:6100 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 18:6101 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6101 */     ctx->hl++;
    /* LD E,H */
    /* 18:6102 */     ctx->e = ctx->h;
    /* LD (HL+),A */
    /* 18:6103 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6103 */     ctx->hl++;
    ctx->pc = 0x6104;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_6104:
    /* LD DE,$60e4 */
    /* 18:6104 */     ctx->de = 0x60e4;
    /* CALL $3bb7 */
    /* 18:6107 */     gb_push16(ctx, 0x610a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_610a:
    /* CALL $7d81 */
    /* 18:610a */     gb_push16(ctx, 0x610d);
    ctx->pc = 0x7d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_610d:
    /* LDH A,($FF00+$f0) */
    /* 18:610d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:610f */     gb_push16(ctx, 0x6110);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6110:
    /* JR 97 */
    /* 18:6110 */     gb_tick(ctx, 12);
    ctx->pc = 0x6173; return;
loc_6173:
    /* ADD HL,BC */
    /* 18:6173 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6174 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6175;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6175:
    /* LD A,($c50f) */
    /* 18:6175 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:6178 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6179 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 18:617a */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 18:617d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 18:617e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $3b09 */
    /* 18:617f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6112 */
void func_18_6112(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6112: goto loc_6112;
        case 0x6127: goto loc_6127;
        case 0x612c: goto loc_612c;
        case 0x6131: goto loc_6131;
        case 0x6144: goto loc_6144;
        default: break;
    }

loc_6112:
    /* LD C,B */
    /* 18:6112 */     ctx->c = ctx->b;
    /* LD H,C */
    /* 18:6113 */     ctx->h = ctx->c;
    /* LD E,(HL) */
    /* 18:6114 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD H,C */
    /* 18:6115 */     ctx->h = ctx->c;
    /* ADD A,D */
    /* 18:6116 */     gb_add8(ctx, ctx->d);
    /* LD H,C */
    /* 18:6117 */     ctx->h = ctx->c;
    /* LD HL,$c380 */
    /* 18:6118 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:611b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 18:611c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c250 */
    /* 18:611e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6121 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f4 */
    /* 18:6122 */     gb_write8(ctx, ctx->hl, 0xf4);
    /* CALL $7e83 */
    /* 18:6124 */     gb_push16(ctx, 0x6127);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_6127:
    /* LDH A,($FF00+$ec) */
    /* 18:6127 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $70 */
    /* 18:6129 */     gb_cp8(ctx, 0x70);
    /* RET NC */
    /* 18:612b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x612c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_612c:
    /* LD A,$3b */
    /* 18:612c */     ctx->a = 0x3b;
    /* CALL $2373 */
    /* 18:612e */     gb_push16(ctx, 0x6131);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6131:
    /* LD A,$03 */
    /* 18:6131 */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 18:6133 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,($c50f) */
    /* 18:6135 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:6138 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6139 */     ctx->d = ctx->b;
    /* LD HL,$c380 */
    /* 18:613a */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 18:613d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 18:613e */     gb_write8(ctx, ctx->hl, 0x03);
    /* PUSH BC */
    /* 18:6140 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 18:6141 */     gb_push16(ctx, 0x6144);
    ctx->pc = 0xbec;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_6144:
    /* POP BC */
    /* 18:6144 */     ctx->bc = gb_pop16(ctx);
    /* JP $3b09 */
    /* 18:6145 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6148 */
void func_18_6148(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6148: goto loc_6148;
        case 0x6156: goto loc_6156;
        case 0x615b: goto loc_615b;
        default: break;
    }

loc_6148:
    /* LD A,($c50f) */
    /* 18:6148 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:614b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:614c */     ctx->d = ctx->b;
    /* LD HL,$c380 */
    /* 18:614d */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 18:6150 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 18:6151 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $7e09 */
    /* 18:6153 */     gb_push16(ctx, 0x6156);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6156:
    /* LD A,$3a */
    /* 18:6156 */     ctx->a = 0x3a;
    /* CALL $2373 */
    /* 18:6158 */     gb_push16(ctx, 0x615b);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_615b:
    /* JP $3b09 */
    /* 18:615b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:615e */
void func_18_615e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x615e: goto loc_615e;
        case 0x6170: goto loc_6170;
        case 0x6172: goto loc_6172;
        case 0x6175: goto loc_6175;
        default: break;
    }

loc_615e:
    /* LD A,($c50f) */
    /* 18:615e */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:6161 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6162 */     ctx->d = ctx->b;
    /* LD HL,$c380 */
    /* 18:6163 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 18:6166 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 18:6167 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,($c170) */
    /* 18:6169 */     ctx->a = gb_read8(ctx, 0xc170);
    /* CP $22 */
    /* 18:616c */     gb_cp8(ctx, 0x22);
    /* JR C,2 */
    /* 18:616e */     if (ctx->f_c) {
        ctx->pc = 0x6172;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6170;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6170:
    /* LD (HL),$01 */
    /* 18:6170 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x6172;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6172:
    /* CALL $7e09 */
    /* 18:6172 */     gb_push16(ctx, 0x6175);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6175:
    /* LD A,($c50f) */
    /* 18:6175 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 18:6178 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6179 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 18:617a */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 18:617d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 18:617e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $3b09 */
    /* 18:617f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6182 */
void func_18_6182(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6182: goto loc_6182;
        case 0x6191: goto loc_6191;
        case 0x6196: goto loc_6196;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_6182:
    /* LD HL,$c380 */
    /* 18:6182 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:6185 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 18:6186 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c240 */
    /* 18:6188 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:618b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 18:618c */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7e8d */
    /* 18:618e */     gb_push16(ctx, 0x6191);
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_6191:
    /* LDH A,($FF00+$ee) */
    /* 18:6191 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $e0 */
    /* 18:6193 */     gb_cp8(ctx, 0xe0);
    /* RET NZ */
    /* 18:6195 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6196;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6196:
    /* JP $7f29 */
    /* 18:6196 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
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

/* Function at 18:61d5 */
void func_18_61d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61d5: goto loc_61d5;
        default: break;
    }

loc_61d5:
    /* LD H,C */
    /* 18:61d5 */     ctx->h = ctx->c;
    /* LD B,$62 */
    /* 18:61d6 */     ctx->b = 0x62;
    /* INC H */
    /* 18:61d8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,D */
    /* 18:61d9 */     ctx->h = ctx->d;
    /* LD D,L */
    /* 18:61da */     ctx->d = ctx->l;
    /* LD H,D */
    /* 18:61db */     ctx->h = ctx->d;
    /* LD H,D */
    /* 18:61dc */     ctx->h = ctx->d;
    /* LD H,D */
    /* 18:61dd */     ctx->h = ctx->d;
    /* HALT */
    /* 18:61de */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x61df;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x61df;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD H,D */
    /* 18:61df */     ctx->h = ctx->d;
    /* LD A,$4d */
    /* 18:61e0 */     ctx->a = 0x4d;
    /* LD ($d368),A */
    /* 18:61e2 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 18:61e5 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 18:61e7 */     gb_write8(ctx, 0xffbd, ctx->a);
    /* JP $3b09 */
    /* 18:61e9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:61ec */
void func_18_61ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61ec: goto loc_61ec;
        case 0x61f1: goto loc_61f1;
        case 0x61f4: goto loc_61f4;
        case 0x61f9: goto loc_61f9;
        case 0x6201: goto loc_6201;
        default: break;
    }

loc_61ec:
    /* LD A,($c19f) */
    /* 18:61ec */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:61ef */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:61f0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61f1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61f1:
    /* CALL $7ee3 */
    /* 18:61f1 */     gb_push16(ctx, 0x61f4);
    ctx->pc = 0x7ee3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61f4:
    /* ADD A,$14 */
    /* 18:61f4 */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 18:61f6 */     gb_cp8(ctx, 0x28);
    /* RET NC */
    /* 18:61f8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x61f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61f9:
    /* LD A,$01 */
    /* 18:61f9 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 18:61fb */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 18:61fe */     gb_push16(ctx, 0x6201);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6201:
    /* LD (HL),$18 */
    /* 18:6201 */     gb_write8(ctx, ctx->hl, 0x18);
    /* JP $3b09 */
    /* 18:6203 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6206 */
void func_18_6206(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6206: goto loc_6206;
        case 0x620b: goto loc_620b;
        case 0x620e: goto loc_620e;
        case 0x6210: goto loc_6210;
        case 0x6215: goto loc_6215;
        case 0x6218: goto loc_6218;
        case 0x621e: goto loc_621e;
        case 0x6220: goto loc_6220;
        default: break;
    }

loc_6206:
    /* LD A,($c19f) */
    /* 18:6206 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:6209 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:620a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x620b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_620b:
    /* CALL $0c01 */
    /* 18:620b */     gb_push16(ctx, 0x620e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_620e:
    /* JR NZ,8 */
    /* 18:620e */     if (!ctx->f_z) {
        ctx->pc = 0x6218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6210;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6210:
    /* LD A,$d5 */
    /* 18:6210 */     ctx->a = 0xd5;
    /* CALL $236a */
    /* 18:6212 */     gb_push16(ctx, 0x6215);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6215:
    /* CALL $3b09 */
    /* 18:6215 */     gb_push16(ctx, 0x6218);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6218:
    /* LD E,$02 */
    /* 18:6218 */     ctx->e = 0x02;
    /* CP $0c */
    /* 18:621a */     gb_cp8(ctx, 0x0c);
    /* JR C,2 */
    /* 18:621c */     if (ctx->f_c) {
        ctx->pc = 0x6220;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x621e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_621e:
    /* LD E,$04 */
    /* 18:621e */     ctx->e = 0x04;
    ctx->pc = 0x6220;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6220:
    /* LD A,E */
    /* 18:6220 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:6221 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:6224 */
void func_18_6224(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6224: goto loc_6224;
        case 0x6229: goto loc_6229;
        case 0x622c: goto loc_622c;
        case 0x6232: goto loc_6232;
        case 0x624c: goto loc_624c;
        default: break;
    }

loc_6224:
    /* LD A,($c19f) */
    /* 18:6224 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:6227 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:6228 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6229;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6229:
    /* CALL $3b09 */
    /* 18:6229 */     gb_push16(ctx, 0x622c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_622c:
    /* LD A,($c177) */
    /* 18:622c */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:622f */     gb_and8(ctx, ctx->a);
    /* JR NZ,26 */
    /* 18:6230 */     if (!ctx->f_z) {
        ctx->pc = 0x624c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6232;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6232:
    /* LD (HL),$06 */
    /* 18:6232 */     gb_write8(ctx, ctx->hl, 0x06);
    /* XOR A */
    /* 18:6234 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 18:6235 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 18:6238 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($d47c),A */
    /* 18:623b */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LD ($db96),A */
    /* 18:623e */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$09 */
    /* 18:6241 */     ctx->a = 0x09;
    /* LD ($db95),A */
    /* 18:6243 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* LD A,$4e */
    /* 18:6246 */     ctx->a = 0x4e;
    /* LD ($d368),A */
    /* 18:6248 */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 18:624b */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_624c:
    /* XOR A */
    /* 18:624c */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:624d */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$d6 */
    /* 18:6250 */     ctx->a = 0xd6;
    /* JP $236a */
    /* 18:6252 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:6255 */
void func_18_6255(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6255: goto loc_6255;
        case 0x625a: goto loc_625a;
        case 0x625d: goto loc_625d;
        default: break;
    }

loc_6255:
    /* LD A,($c19f) */
    /* 18:6255 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:6258 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:6259 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x625a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_625a:
    /* CALL $0c01 */
    /* 18:625a */     gb_push16(ctx, 0x625d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_625d:
    /* LD (HL),$60 */
    /* 18:625d */     gb_write8(ctx, ctx->hl, 0x60);
    /* JP $3b09 */
    /* 18:625f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6262 */
void func_18_6262(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6262: goto loc_6262;
        case 0x6265: goto loc_6265;
        case 0x6267: goto loc_6267;
        case 0x626a: goto loc_626a;
        case 0x6270: goto loc_6270;
        case 0x6272: goto loc_6272;
        default: break;
    }

loc_6262:
    /* CALL $0c01 */
    /* 18:6262 */     gb_push16(ctx, 0x6265);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6265:
    /* JR NZ,3 */
    /* 18:6265 */     if (!ctx->f_z) {
        ctx->pc = 0x626a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6267;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6267:
    /* CALL $3b09 */
    /* 18:6267 */     gb_push16(ctx, 0x626a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_626a:
    /* LD E,$00 */
    /* 18:626a */     ctx->e = 0x00;
    /* CP $54 */
    /* 18:626c */     gb_cp8(ctx, 0x54);
    /* JR C,2 */
    /* 18:626e */     if (ctx->f_c) {
        ctx->pc = 0x6272;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6270;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6270:
    /* LD E,$04 */
    /* 18:6270 */     ctx->e = 0x04;
    ctx->pc = 0x6272;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6272:
    /* LD A,E */
    /* 18:6272 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:6273 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:6281 */
void func_18_6281(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6281: goto loc_6281;
        case 0x6288: goto loc_6288;
        case 0x628b: goto loc_628b;
        case 0x6291: goto loc_6291;
        case 0x6295: goto loc_6295;
        case 0x62a4: goto loc_62a4;
        case 0x62aa: goto loc_62aa;
        case 0x62b1: goto loc_62b1;
        case 0x62b7: goto loc_62b7;
        case 0x62c6: goto loc_62c6;
        case 0x62cf: goto loc_62cf;
        case 0x62de: goto loc_62de;
        case 0x62ea: goto loc_62ea;
        case 0x62eb: goto loc_62eb;
        case 0x62f3: goto loc_62f3;
        case 0x6303: goto loc_6303;
        default: break;
    }

loc_6281:
    /* LD D,A */
    /* 18:6281 */     ctx->d = ctx->a;
    /* LD D,(HL) */
    /* 18:6282 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD H,$21 */
    /* 18:6283 */     ctx->h = 0x21;
    /* CALL NZ,$d5c5 */
    /* 18:6285 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6288);
        ctx->pc = 0xd5c5;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6288;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6288:
    /* CALL NC,$c5c4 */
    /* 18:6288 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x628b);
        ctx->pc = 0xc5c4;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x628b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_628b:
    /* PUSH DE */
    /* 18:628b */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 18:628c */     gb_push16(ctx, ctx->de);
    /* PUSH BC */
    /* 18:628d */     gb_push16(ctx, ctx->bc);
    /* CALL NZ,$c5c4 */
    /* 18:628e */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6291);
        ctx->pc = 0xc5c4;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6291;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6291:
    /* PUSH DE */
    /* 18:6291 */     gb_push16(ctx, ctx->de);
    /* CALL NC,$a9ab */
    /* 18:6292 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x6295);
        ctx->pc = 0xa9ab;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6295;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6295:
    /* XOR H */
    /* 18:6295 */     gb_xor8(ctx, ctx->h);
    /* XOR D */
    /* 18:6296 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 18:6297 */     gb_xor8(ctx, ctx->e);
    /* XOR C */
    /* 18:6298 */     gb_xor8(ctx, ctx->c);
    /* XOR E */
    /* 18:6299 */     gb_xor8(ctx, ctx->e);
    /* XOR D */
    /* 18:629a */     gb_xor8(ctx, ctx->d);
    /* XOR H */
    /* 18:629b */     gb_xor8(ctx, ctx->h);
    /* XOR C */
    /* 18:629c */     gb_xor8(ctx, ctx->c);
    /* XOR E */
    /* 18:629d */     gb_xor8(ctx, ctx->e);
    /* XOR C */
    /* 18:629e */     gb_xor8(ctx, ctx->c);
    /* XOR H */
    /* 18:629f */     gb_xor8(ctx, ctx->h);
    /* XOR (HL) */
    /* 18:62a0 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $7e09 */
    /* 18:62a1 */     gb_push16(ctx, 0x62a4);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_62a4:
    /* LDH A,($FF00+$f6) */
    /* 18:62a4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b4 */
    /* 18:62a6 */     gb_cp8(ctx, 0xb4);
    /* JR NZ,7 */
    /* 18:62a8 */     if (!ctx->f_z) {
        ctx->pc = 0x62b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62aa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62aa:
    /* XOR A */
    /* 18:62aa */     gb_xor8(ctx, ctx->a);
    /* LD ($d472),A */
    /* 18:62ab */     gb_write8(ctx, 0xd472, ctx->a);
    /* LD ($d473),A */
    /* 18:62ae */     gb_write8(ctx, 0xd473, ctx->a);
    ctx->pc = 0x62b1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_62b1:
    /* LD A,($d473) */
    /* 18:62b1 */     ctx->a = gb_read8(ctx, 0xd473);
    /* AND A */
    /* 18:62b4 */     gb_and8(ctx, ctx->a);
    /* JR Z,76 */
    /* 18:62b5 */     if (ctx->f_z) {
        ctx->pc = 0x6303;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62b7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62b7:
    /* LD A,($d472) */
    /* 18:62b7 */     ctx->a = gb_read8(ctx, 0xd472);
    /* LD E,A */
    /* 18:62ba */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:62bb */     ctx->d = ctx->b;
    /* LD HL,$6277 */
    /* 18:62bc */     ctx->hl = 0x6277;
    /* ADD HL,DE */
    /* 18:62bf */     gb_add16(ctx, ctx->de);
    /* LD A,($d473) */
    /* 18:62c0 */     ctx->a = gb_read8(ctx, 0xd473);
    /* CP (HL) */
    /* 18:62c3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,45 */
    /* 18:62c4 */     if (!ctx->f_z) {
        ctx->pc = 0x62f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c6;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_62c6:
    /* LD HL,$6285 */
    /* 18:62c6 */     ctx->hl = 0x6285;
    /* ADD HL,DE */
    /* 18:62c9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f6) */
    /* 18:62ca */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP (HL) */
    /* 18:62cc */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,36 */
    /* 18:62cd */     if (!ctx->f_z) {
        ctx->pc = 0x62f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62cf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_62cf:
    /* XOR A */
    /* 18:62cf */     gb_xor8(ctx, ctx->a);
    /* LD ($d473),A */
    /* 18:62d0 */     gb_write8(ctx, 0xd473, ctx->a);
    /* LD A,($d472) */
    /* 18:62d3 */     ctx->a = gb_read8(ctx, 0xd472);
    /* INC A */
    /* 18:62d6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d472),A */
    /* 18:62d7 */     gb_write8(ctx, 0xd472, ctx->a);
    /* CP $0e */
    /* 18:62da */     gb_cp8(ctx, 0x0e);
    /* JR NZ,13 */
    /* 18:62dc */     if (!ctx->f_z) {
        ctx->pc = 0x62eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62de;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_62de:
    /* XOR A */
    /* 18:62de */     gb_xor8(ctx, ctx->a);
    /* LD ($d472),A */
    /* 18:62df */     gb_write8(ctx, 0xd472, ctx->a);
    /* LD A,$02 */
    /* 18:62e2 */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 18:62e4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* PUSH DE */
    /* 18:62e6 */     gb_push16(ctx, ctx->de);
    /* CALL $6304 */
    /* 18:62e7 */     gb_push16(ctx, 0x62ea);
    ctx->pc = 0x6304;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_62ea:
    /* POP DE */
    /* 18:62ea */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x62eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62eb:
    /* LD HL,$6293 */
    /* 18:62eb */     ctx->hl = 0x6293;
    /* ADD HL,DE */
    /* 18:62ee */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:62ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $236a */
    /* 18:62f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_62f3:
    /* XOR A */
    /* 18:62f3 */     gb_xor8(ctx, ctx->a);
    /* LD ($d472),A */
    /* 18:62f4 */     gb_write8(ctx, 0xd472, ctx->a);
    /* LD ($d473),A */
    /* 18:62f7 */     gb_write8(ctx, 0xd473, ctx->a);
    /* LD A,$1d */
    /* 18:62fa */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 18:62fc */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$ad */
    /* 18:62fe */     ctx->a = 0xad;
    /* CALL $236a */
    /* 18:6300 */     gb_push16(ctx, 0x6303);
    ctx->pc = 0x236a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_6303:
    /* RET */
    /* 18:6303 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:6304 */
void func_18_6304(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6304: goto loc_6304;
        case 0x630e: goto loc_630e;
        case 0x6319: goto loc_6319;
        case 0x6328: goto loc_6328;
        case 0x632b: goto loc_632b;
        case 0x6330: goto loc_6330;
        case 0x633b: goto loc_633b;
        case 0x633c: goto loc_633c;
        default: break;
    }

loc_6304:
    /* LD HL,$d739 */
    /* 18:6304 */     ctx->hl = 0xd739;
    /* LD (HL),$c6 */
    /* 18:6307 */     gb_write8(ctx, ctx->hl, 0xc6);
    /* LD A,$98 */
    /* 18:6309 */     ctx->a = 0x98;
    /* CALL $0b2b */
    /* 18:630b */     gb_push16(ctx, 0x630e);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_630e:
    /* LD A,$28 */
    /* 18:630e */     ctx->a = 0x28;
    /* LD ($d416),A */
    /* 18:6310 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$20 */
    /* 18:6313 */     ctx->a = 0x20;
    /* LDH ($FF00+$cd),A */
    /* 18:6315 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* ADD A,$10 */
    /* 18:6317 */     gb_add8(ctx, 0x10);
    ctx->pc = 0x6319;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6319:
    /* LDH ($FF00+$d8),A */
    /* 18:6319 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$80 */
    /* 18:631b */     ctx->a = 0x80;
    /* LDH ($FF00+$ce),A */
    /* 18:631d */     gb_write8(ctx, 0xffce, ctx->a);
    /* ADD A,$08 */
    /* 18:631f */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 18:6321 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$02 */
    /* 18:6323 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:6325 */     gb_push16(ctx, 0x6328);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6328:
    /* CALL $287e */
    /* 18:6328 */     gb_push16(ctx, 0x632b);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_632b:
    /* LDH A,($FF00+$fe) */
    /* 18:632b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:632d */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 18:632e */     if (ctx->f_z) {
        ctx->pc = 0x633c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6330;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6330:
    /* PUSH BC */
    /* 18:6330 */     gb_push16(ctx, ctx->bc);
    /* LD A,$c6 */
    /* 18:6331 */     ctx->a = 0xc6;
    /* LD ($ddd8),A */
    /* 18:6333 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$18 */
    /* 18:6336 */     ctx->a = 0x18;
    /* CALL $0918 */
    /* 18:6338 */     gb_push16(ctx, 0x633b);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_633b:
    /* POP BC */
    /* 18:633b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x633c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_633c:
    /* LD HL,$d601 */
    /* 18:633c */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 18:633f */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 18:6342 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 18:6343 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 18:6345 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 18:6348 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 18:634a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 18:634b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 18:634d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:634d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:634e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:6350 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6350 */     ctx->hl++;
    /* LD A,$81 */
    /* 18:6351 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 18:6353 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6353 */     ctx->hl++;
    /* LD A,$68 */
    /* 18:6354 */     ctx->a = 0x68;
    /* LD (HL+),A */
    /* 18:6356 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6356 */     ctx->hl++;
    /* LD A,$77 */
    /* 18:6357 */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 18:6359 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6359 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 18:635a */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 18:635c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:635c */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:635d */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 18:635f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:6360 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6360 */     ctx->hl++;
    /* LD A,$81 */
    /* 18:6361 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 18:6363 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6363 */     ctx->hl++;
    /* LD A,$69 */
    /* 18:6364 */     ctx->a = 0x69;
    /* LD (HL+),A */
    /* 18:6366 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6366 */     ctx->hl++;
    /* LD A,$4b */
    /* 18:6367 */     ctx->a = 0x4b;
    /* LD (HL+),A */
    /* 18:6369 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6369 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:636a */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$01 */
    /* 18:636c */     ctx->a = 0x01;
    /* LDH ($FF00+$ac),A */
    /* 18:636e */     gb_write8(ctx, 0xffac, ctx->a);
    /* LDH A,($FF00+$cd) */
    /* 18:6370 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 18:6372 */     gb_and8(ctx, 0xf0);
    /* ADD A,$10 */
    /* 18:6374 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ae),A */
    /* 18:6376 */     gb_write8(ctx, 0xffae, ctx->a);
    /* LDH A,($FF00+$ce) */
    /* 18:6378 */     ctx->a = gb_read8(ctx, 0xffce);
    /* AND $f0 */
    /* 18:637a */     gb_and8(ctx, 0xf0);
    /* ADD A,$08 */
    /* 18:637c */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ad),A */
    /* 18:637e */     gb_write8(ctx, 0xffad, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 18:6380 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 18:6382 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18:6383 */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 18:6385 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 18:6388 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 18:6389 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* RET */
    /* 18:638b */     gb_ret(ctx);
    gb_tick(ctx, 440);
    return;
}

/* Function at 18:6316 */
void func_18_6316(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6316: goto loc_6316;
        case 0x6319: goto loc_6319;
        case 0x6328: goto loc_6328;
        case 0x632b: goto loc_632b;
        case 0x6330: goto loc_6330;
        case 0x633b: goto loc_633b;
        case 0x633c: goto loc_633c;
        default: break;
    }

loc_6316:
    /* CALL $10c6 */
    /* 18:6316 */     gb_push16(ctx, 0x6319);
    ctx->pc = 0x10c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6319:
    /* LDH ($FF00+$d8),A */
    /* 18:6319 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$80 */
    /* 18:631b */     ctx->a = 0x80;
    /* LDH ($FF00+$ce),A */
    /* 18:631d */     gb_write8(ctx, 0xffce, ctx->a);
    /* ADD A,$08 */
    /* 18:631f */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 18:6321 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$02 */
    /* 18:6323 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:6325 */     gb_push16(ctx, 0x6328);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6328:
    /* CALL $287e */
    /* 18:6328 */     gb_push16(ctx, 0x632b);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_632b:
    /* LDH A,($FF00+$fe) */
    /* 18:632b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:632d */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 18:632e */     if (ctx->f_z) {
        ctx->pc = 0x633c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6330;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6330:
    /* PUSH BC */
    /* 18:6330 */     gb_push16(ctx, ctx->bc);
    /* LD A,$c6 */
    /* 18:6331 */     ctx->a = 0xc6;
    /* LD ($ddd8),A */
    /* 18:6333 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$18 */
    /* 18:6336 */     ctx->a = 0x18;
    /* CALL $0918 */
    /* 18:6338 */     gb_push16(ctx, 0x633b);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_633b:
    /* POP BC */
    /* 18:633b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x633c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_633c:
    /* LD HL,$d601 */
    /* 18:633c */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 18:633f */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 18:6342 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 18:6343 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 18:6345 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 18:6348 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 18:634a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 18:634b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 18:634d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:634d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:634e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:6350 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6350 */     ctx->hl++;
    /* LD A,$81 */
    /* 18:6351 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 18:6353 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6353 */     ctx->hl++;
    /* LD A,$68 */
    /* 18:6354 */     ctx->a = 0x68;
    /* LD (HL+),A */
    /* 18:6356 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6356 */     ctx->hl++;
    /* LD A,$77 */
    /* 18:6357 */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 18:6359 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6359 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 18:635a */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 18:635c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:635c */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:635d */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 18:635f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:6360 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6360 */     ctx->hl++;
    /* LD A,$81 */
    /* 18:6361 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 18:6363 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6363 */     ctx->hl++;
    /* LD A,$69 */
    /* 18:6364 */     ctx->a = 0x69;
    /* LD (HL+),A */
    /* 18:6366 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6366 */     ctx->hl++;
    /* LD A,$4b */
    /* 18:6367 */     ctx->a = 0x4b;
    /* LD (HL+),A */
    /* 18:6369 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6369 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:636a */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$01 */
    /* 18:636c */     ctx->a = 0x01;
    /* LDH ($FF00+$ac),A */
    /* 18:636e */     gb_write8(ctx, 0xffac, ctx->a);
    /* LDH A,($FF00+$cd) */
    /* 18:6370 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 18:6372 */     gb_and8(ctx, 0xf0);
    /* ADD A,$10 */
    /* 18:6374 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ae),A */
    /* 18:6376 */     gb_write8(ctx, 0xffae, ctx->a);
    /* LDH A,($FF00+$ce) */
    /* 18:6378 */     ctx->a = gb_read8(ctx, 0xffce);
    /* AND $f0 */
    /* 18:637a */     gb_and8(ctx, 0xf0);
    /* ADD A,$08 */
    /* 18:637c */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ad),A */
    /* 18:637e */     gb_write8(ctx, 0xffad, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 18:6380 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 18:6382 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18:6383 */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 18:6385 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 18:6388 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 18:6389 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* RET */
    /* 18:638b */     gb_ret(ctx);
    gb_tick(ctx, 440);
    return;
}

/* Function at 18:638c */
void func_18_638c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x638c: goto loc_638c;
        case 0x6390: goto loc_6390;
        case 0x63be: goto loc_63be;
        case 0x63cb: goto loc_63cb;
        case 0x63d0: goto loc_63d0;
        case 0x63d1: goto loc_63d1;
        case 0x63d5: goto loc_63d5;
        case 0x63d8: goto loc_63d8;
        case 0x63db: goto loc_63db;
        case 0x63de: goto loc_63de;
        case 0x63e0: goto loc_63e0;
        case 0x63ea: goto loc_63ea;
        case 0x63ec: goto loc_63ec;
        case 0x6406: goto loc_6406;
        default: break;
    }

loc_638c:
    /* STOP */
    /* 18:638c */     gb_stop(ctx);
    /* JR NC,64 */
    /* 18:638e */     if (!ctx->f_c) {
        ctx->pc = 0x63d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6390;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6390:
    /* LD D,B */
    /* 18:6390 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 18:6391 */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 18:6392 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 18:6393 */     gb_add8(ctx, ctx->b);
    /* JR 40 */
    /* 18:6394 */     gb_tick(ctx, 12);
    ctx->pc = 0x63be; return;
loc_63be:
    /* LD HL,$638c */
    /* 18:63be */     ctx->hl = 0x638c;
    /* ADD HL,DE */
    /* 18:63c1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:63c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:63c3 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:63c6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:63c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $64a2 */
    /* 18:63c8 */     gb_push16(ctx, 0x63cb);
    ctx->pc = 0x64a2;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_63cb:
    /* LDH A,($FF00+$da) */
    /* 18:63cb */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP $00 */
    /* 18:63cd */     gb_cp8(ctx, 0x00);
    /* JR Z,7 */
    /* 18:63cf */     if (ctx->f_z) {
        ctx->pc = 0x63d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63d1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_63d1; /* fallthrough */
loc_63d0:
    /* RLCA */
    /* 18:63d0 */     gb_rlca(ctx);
    ctx->pc = 0x63d1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_63d1:
    /* CP $06 */
    /* 18:63d1 */     gb_cp8(ctx, 0x06);
    /* JR Z,3 */
    /* 18:63d3 */     if (ctx->f_z) {
        ctx->pc = 0x63d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63d5:
    /* CP $09 */
    /* 18:63d5 */     gb_cp8(ctx, 0x09);
    /* RET NZ */
    /* 18:63d7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63d8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63d8:
    /* CALL $0c01 */
    /* 18:63d8 */     gb_push16(ctx, 0x63db);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63db:
    /* CALL $2804 */
    /* 18:63db */     gb_push16(ctx, 0x63de);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63de:
    /* AND $3f */
    /* 18:63de */     gb_and8(ctx, 0x3f);
    ctx->pc = 0x63e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63e0:
    /* ADD A,$40 */
    /* 18:63e0 */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 18:63e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$bf */
    /* 18:63e3 */     ctx->a = 0xbf;
    /* LD E,$05 */
    /* 18:63e5 */     ctx->e = 0x05;
    /* CALL $3b8f */
    /* 18:63e7 */     gb_push16(ctx, 0x63ea);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_63ea:
    /* JR C,26 */
    /* 18:63ea */     if (ctx->f_c) {
        ctx->pc = 0x6406;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63ec:
    /* LDH A,($FF00+$d7) */
    /* 18:63ec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:63ee */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:63f1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:63f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:63f3 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:63f5 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:63f8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:63f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:63fa */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:63fd */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:63fe */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 18:6400 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:6403 */     gb_add16(ctx, ctx->de);
    /* RES n,(HL) */
    /* 18:6404 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    ctx->pc = 0x6406;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_6406:
    /* RET */
    /* 18:6406 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:6396 */
void func_18_6396(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6396: goto loc_6396;
        case 0x6398: goto loc_6398;
        case 0x63a5: goto loc_63a5;
        case 0x63a8: goto loc_63a8;
        case 0x63ab: goto loc_63ab;
        case 0x63ad: goto loc_63ad;
        case 0x63b0: goto loc_63b0;
        case 0x63be: goto loc_63be;
        case 0x63cb: goto loc_63cb;
        case 0x63d1: goto loc_63d1;
        case 0x63d5: goto loc_63d5;
        case 0x63d8: goto loc_63d8;
        case 0x63db: goto loc_63db;
        case 0x63de: goto loc_63de;
        case 0x63e0: goto loc_63e0;
        case 0x63ea: goto loc_63ea;
        case 0x63ec: goto loc_63ec;
        case 0x6406: goto loc_6406;
        case 0x641b: goto loc_641b;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x6427: goto loc_6427;
        case 0x642a: goto loc_642a;
        case 0x6435: goto loc_6435;
        default: break;
    }

loc_6396:
    /* JR C,72 */
    /* 18:6396 */     if (ctx->f_c) {
        ctx->pc = 0x63e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6398;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6398:
    /* LD E,B */
    /* 18:6398 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 18:6399 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 18:639a */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 18:639b */     gb_adc8(ctx, ctx->b);
    /* LD HL,$c2b0 */
    /* 18:639c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:639f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:63a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:63a1 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$641b */
    /* 18:63a2 */     if (!ctx->f_z) {
        ctx->pc = 0x641b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63a5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_63a5:
    /* CALL $7e09 */
    /* 18:63a5 */     gb_push16(ctx, 0x63a8);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63a8:
    /* CALL $0c01 */
    /* 18:63a8 */     gb_push16(ctx, 0x63ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63ab:
    /* JR NZ,89 */
    /* 18:63ab */     if (!ctx->f_z) {
        ctx->pc = 0x6406;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63ad:
    /* CALL $2804 */
    /* 18:63ad */     gb_push16(ctx, 0x63b0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63b0:
    /* AND $07 */
    /* 18:63b0 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 18:63b2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:63b3 */     ctx->d = ctx->b;
    /* LD HL,$6394 */
    /* 18:63b4 */     ctx->hl = 0x6394;
    /* ADD HL,DE */
    /* 18:63b7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:63b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 18:63b9 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:63bc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:63bd */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x63be;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_63be:
    /* LD HL,$638c */
    /* 18:63be */     ctx->hl = 0x638c;
    /* ADD HL,DE */
    /* 18:63c1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:63c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 18:63c3 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:63c6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:63c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $64a2 */
    /* 18:63c8 */     gb_push16(ctx, 0x63cb);
    ctx->pc = 0x64a2;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_63cb:
    /* LDH A,($FF00+$da) */
    /* 18:63cb */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP $00 */
    /* 18:63cd */     gb_cp8(ctx, 0x00);
    /* JR Z,7 */
    /* 18:63cf */     if (ctx->f_z) {
        ctx->pc = 0x63d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63d1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63d1:
    /* CP $06 */
    /* 18:63d1 */     gb_cp8(ctx, 0x06);
    /* JR Z,3 */
    /* 18:63d3 */     if (ctx->f_z) {
        ctx->pc = 0x63d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63d5:
    /* CP $09 */
    /* 18:63d5 */     gb_cp8(ctx, 0x09);
    /* RET NZ */
    /* 18:63d7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63d8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63d8:
    /* CALL $0c01 */
    /* 18:63d8 */     gb_push16(ctx, 0x63db);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63db:
    /* CALL $2804 */
    /* 18:63db */     gb_push16(ctx, 0x63de);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63de:
    /* AND $3f */
    /* 18:63de */     gb_and8(ctx, 0x3f);
    ctx->pc = 0x63e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63e0:
    /* ADD A,$40 */
    /* 18:63e0 */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 18:63e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$bf */
    /* 18:63e3 */     ctx->a = 0xbf;
    /* LD E,$05 */
    /* 18:63e5 */     ctx->e = 0x05;
    /* CALL $3b8f */
    /* 18:63e7 */     gb_push16(ctx, 0x63ea);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_63ea:
    /* JR C,26 */
    /* 18:63ea */     if (ctx->f_c) {
        ctx->pc = 0x6406;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63ec:
    /* LDH A,($FF00+$d7) */
    /* 18:63ec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:63ee */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:63f1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:63f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:63f3 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:63f5 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:63f8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:63f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:63fa */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:63fd */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:63fe */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 18:6400 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 18:6403 */     gb_add16(ctx, ctx->de);
    /* RES n,(HL) */
    /* 18:6404 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    ctx->pc = 0x6406;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_6406:
    /* RET */
    /* 18:6406 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_641b:
    /* LD DE,$6407 */
    /* 18:641b */     ctx->de = 0x6407;
    /* CALL $3bb7 */
    /* 18:641e */     gb_push16(ctx, 0x6421);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6421:
    /* CALL $7e09 */
    /* 18:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* CALL $7e36 */
    /* 18:6424 */     gb_push16(ctx, 0x6427);
    ctx->pc = 0x7e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6427:
    /* LDH A,($FF00+$f0) */
    /* 18:6427 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:6429 */     gb_push16(ctx, 0x642a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_642a:
    /* LD (HL-),A */
    /* 18:642a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:642a */     ctx->hl--;
    /* LD H,H */
    /* 18:642b */     ctx->h = ctx->h;
    /* LD A,(HL-) */
    /* 18:642c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:642c */     ctx->hl--;
    /* LD H,H */
    /* 18:642d */     ctx->h = ctx->h;
    /* LD E,A */
    /* 18:642e */     ctx->e = ctx->a;
    /* LD H,H */
    /* 18:642f */     ctx->h = ctx->h;
    /* SUB C */
    /* 18:6430 */     gb_sub8(ctx, ctx->c);
    /* LD H,H */
    /* 18:6431 */     ctx->h = ctx->h;
    /* CALL $0c01 */
    /* 18:6432 */     gb_push16(ctx, 0x6435);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6435:
    /* LD (HL),$30 */
    /* 18:6435 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 18:6437 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:640b */
void func_18_640b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x640b: goto loc_640b;
        case 0x641b: goto loc_641b;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x6427: goto loc_6427;
        case 0x642a: goto loc_642a;
        case 0x6435: goto loc_6435;
        default: break;
    }

loc_640b:
    /* LD L,H */
    /* 18:640b */     ctx->l = ctx->h;
    /* LD (BC),A */
    /* 18:640c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,H */
    /* 18:640d */     ctx->l = ctx->h;
    /* LD (HL+),A */
    /* 18:640e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:640e */     ctx->hl++;
    /* LD L,B */
    /* 18:640f */     ctx->l = ctx->b;
    /* LD (BC),A */
    /* 18:6410 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,D */
    /* 18:6411 */     ctx->l = ctx->d;
    /* LD (BC),A */
    /* 18:6412 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,B */
    /* 18:6413 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 18:6414 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,D */
    /* 18:6415 */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 18:6416 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,H */
    /* 18:6417 */     ctx->h = ctx->h;
    /* LD (BC),A */
    /* 18:6418 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,(HL) */
    /* 18:6419 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 18:641a */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x641b;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_641b:
    /* LD DE,$6407 */
    /* 18:641b */     ctx->de = 0x6407;
    /* CALL $3bb7 */
    /* 18:641e */     gb_push16(ctx, 0x6421);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6421:
    /* CALL $7e09 */
    /* 18:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* CALL $7e36 */
    /* 18:6424 */     gb_push16(ctx, 0x6427);
    ctx->pc = 0x7e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6427:
    /* LDH A,($FF00+$f0) */
    /* 18:6427 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:6429 */     gb_push16(ctx, 0x642a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_642a:
    /* LD (HL-),A */
    /* 18:642a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:642a */     ctx->hl--;
    /* LD H,H */
    /* 18:642b */     ctx->h = ctx->h;
    /* LD A,(HL-) */
    /* 18:642c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:642c */     ctx->hl--;
    /* LD H,H */
    /* 18:642d */     ctx->h = ctx->h;
    /* LD E,A */
    /* 18:642e */     ctx->e = ctx->a;
    /* LD H,H */
    /* 18:642f */     ctx->h = ctx->h;
    /* SUB C */
    /* 18:6430 */     gb_sub8(ctx, ctx->c);
    /* LD H,H */
    /* 18:6431 */     ctx->h = ctx->h;
    /* CALL $0c01 */
    /* 18:6432 */     gb_push16(ctx, 0x6435);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6435:
    /* LD (HL),$30 */
    /* 18:6435 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 18:6437 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:643a */
void func_18_643a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x643a: goto loc_643a;
        case 0x643d: goto loc_643d;
        case 0x643f: goto loc_643f;
        case 0x6442: goto loc_6442;
        case 0x644a: goto loc_644a;
        case 0x6451: goto loc_6451;
        case 0x6454: goto loc_6454;
        case 0x645a: goto loc_645a;
        case 0x645b: goto loc_645b;
        default: break;
    }

loc_643a:
    /* CALL $0c01 */
    /* 18:643a */     gb_push16(ctx, 0x643d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_643d:
    /* JR NZ,21 */
    /* 18:643d */     if (!ctx->f_z) {
        ctx->pc = 0x6454;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x643f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_643f:
    /* CALL $2804 */
    /* 18:643f */     gb_push16(ctx, 0x6442);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6442:
    /* AND $3f */
    /* 18:6442 */     gb_and8(ctx, 0x3f);
    /* ADD A,$70 */
    /* 18:6444 */     gb_add8(ctx, 0x70);
    /* LD (HL),A */
    /* 18:6446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 18:6447 */     gb_push16(ctx, 0x644a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_644a:
    /* AND $07 */
    /* 18:644a */     gb_and8(ctx, 0x07);
    /* ADD A,$05 */
    /* 18:644c */     gb_add8(ctx, 0x05);
    /* CALL $3ba1 */
    /* 18:644e */     gb_push16(ctx, 0x6451);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6451:
    /* CALL $3b09 */
    /* 18:6451 */     gb_push16(ctx, 0x6454);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6454:
    /* LD E,$01 */
    /* 18:6454 */     ctx->e = 0x01;
    /* CP $18 */
    /* 18:6456 */     gb_cp8(ctx, 0x18);
    /* JR NC,1 */
    /* 18:6458 */     if (!ctx->f_c) {
        ctx->pc = 0x645b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x645a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_645a:
    /* INC E */
    /* 18:645a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x645b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_645b:
    /* LD A,E */
    /* 18:645b */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:645c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:645f */
void func_18_645f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x645f: goto loc_645f;
        case 0x6462: goto loc_6462;
        case 0x6465: goto loc_6465;
        case 0x6468: goto loc_6468;
        case 0x6471: goto loc_6471;
        case 0x6474: goto loc_6474;
        case 0x6476: goto loc_6476;
        case 0x6479: goto loc_6479;
        case 0x647e: goto loc_647e;
        case 0x6484: goto loc_6484;
        default: break;
    }

loc_645f:
    /* CALL $7e80 */
    /* 18:645f */     gb_push16(ctx, 0x6462);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6462:
    /* CALL $3b1a */
    /* 18:6462 */     gb_push16(ctx, 0x6465);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6465:
    /* CALL $3b30 */
    /* 18:6465 */     gb_push16(ctx, 0x6468);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6468:
    /* LD HL,$c2a0 */
    /* 18:6468 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 18:646b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:646c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 18:646d */     gb_and8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 18:646f */     if (!ctx->f_z) {
        ctx->pc = 0x6476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6471;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6471:
    /* CALL $0c01 */
    /* 18:6471 */     gb_push16(ctx, 0x6474);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6474:
    /* JR NZ,14 */
    /* 18:6474 */     if (!ctx->f_z) {
        ctx->pc = 0x6484;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6476;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6476:
    /* CALL $0c01 */
    /* 18:6476 */     gb_push16(ctx, 0x6479);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6479:
    /* LD (HL),$30 */
    /* 18:6479 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 18:647b */     gb_push16(ctx, 0x647e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_647e:
    /* LD HL,$c340 */
    /* 18:647e */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 18:6481 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 18:6482 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    ctx->pc = 0x6484;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6484:
    /* LDH A,($FF00+$e7) */
    /* 18:6484 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:6486 */     gb_rra(ctx);
    /* RRA */
    /* 18:6487 */     gb_rra(ctx);
    /* RRA */
    /* 18:6488 */     gb_rra(ctx);
    /* RRA */
    /* 18:6489 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:648a */     gb_and8(ctx, 0x01);
    /* ADD A,$03 */
    /* 18:648c */     gb_add8(ctx, 0x03);
    /* JP $3b03 */
    /* 18:648e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:6491 */
void func_18_6491(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6491: goto loc_6491;
        case 0x6494: goto loc_6494;
        case 0x6497: goto loc_6497;
        case 0x649d: goto loc_649d;
        case 0x649e: goto loc_649e;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_6491:
    /* CALL $0c01 */
    /* 18:6491 */     gb_push16(ctx, 0x6494);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6494:
    /* JP Z,$7f29 */
    /* 18:6494 */     if (ctx->f_z) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6497;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6497:
    /* LD E,$01 */
    /* 18:6497 */     ctx->e = 0x01;
    /* CP $18 */
    /* 18:6499 */     gb_cp8(ctx, 0x18);
    /* JR C,1 */
    /* 18:649b */     if (ctx->f_c) {
        ctx->pc = 0x649e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x649d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_649d:
    /* INC E */
    /* 18:649d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x649e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_649e:
    /* LD A,E */
    /* 18:649e */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:649f */     gb_tick(ctx, 16);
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
}

/* Function at 18:64a2 */
void func_18_64a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64a2: goto loc_64a2;
        case 0x64d6: goto loc_64d6;
        default: break;
    }

loc_64a2:
    /* PUSH BC */
    /* 18:64a2 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c200 */
    /* 18:64a3 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 18:64a6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:64a7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $01 */
    /* 18:64a8 */     gb_sub8(ctx, 0x01);
    /* LDH ($FF00+$db),A */
    /* 18:64aa */     gb_write8(ctx, 0xffdb, ctx->a);
    /* AND $f0 */
    /* 18:64ac */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$ce),A */
    /* 18:64ae */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 18:64b0 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD HL,$c210 */
    /* 18:64b2 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:64b5 */     gb_add16(ctx, ctx->bc);
    /* LD C,A */
    /* 18:64b6 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 18:64b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $07 */
    /* 18:64b8 */     gb_sub8(ctx, 0x07);
    /* LDH ($FF00+$dc),A */
    /* 18:64ba */     gb_write8(ctx, 0xffdc, ctx->a);
    /* AND $f0 */
    /* 18:64bc */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$cd),A */
    /* 18:64be */     gb_write8(ctx, 0xffcd, ctx->a);
    /* OR C */
    /* 18:64c0 */     gb_or8(ctx, ctx->c);
    /* LD C,A */
    /* 18:64c1 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 18:64c2 */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 18:64c4 */     ctx->hl = 0xd711;
    /* LD A,H */
    /* 18:64c7 */     ctx->a = ctx->h;
    /* ADD HL,BC */
    /* 18:64c8 */     gb_add16(ctx, ctx->bc);
    /* LD H,A */
    /* 18:64c9 */     ctx->h = ctx->a;
    /* POP BC */
    /* 18:64ca */     ctx->bc = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 18:64cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$af),A */
    /* 18:64cc */     gb_write8(ctx, 0xffaf, ctx->a);
    /* LD E,A */
    /* 18:64ce */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 18:64cf */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 18:64d2 */     ctx->d = ctx->a;
    /* CALL $2a1d */
    /* 18:64d3 */     gb_push16(ctx, 0x64d6);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
    return;
loc_64d6:
    /* LDH ($FF00+$da),A */
    /* 18:64d6 */     gb_write8(ctx, 0xffda, ctx->a);
    /* RET */
    /* 18:64d8 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 18:652e */
void func_18_652e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x652e: goto loc_652e;
        case 0x6531: goto loc_6531;
        case 0x6544: goto loc_6544;
        case 0x654d: goto loc_654d;
        case 0x6550: goto loc_6550;
        case 0x6553: goto loc_6553;
        case 0x655b: goto loc_655b;
        case 0x655f: goto loc_655f;
        case 0x656a: goto loc_656a;
        case 0x656f: goto loc_656f;
        case 0x6578: goto loc_6578;
        case 0x6584: goto loc_6584;
        case 0x658a: goto loc_658a;
        case 0x658f: goto loc_658f;
        case 0x6597: goto loc_6597;
        case 0x659a: goto loc_659a;
        default: break;
    }

loc_652e:
    /* CALL $7eb9 */
    /* 18:652e */     gb_push16(ctx, 0x6531);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6531:
    /* LD HL,$c320 */
    /* 18:6531 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6534 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 18:6535 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:6536 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 18:6537 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 18:6538 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 18:653b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:653c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 18:653d */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 18:653f */     gb_write8(ctx, 0xffe8, ctx->a);
    /* AND A */
    /* 18:6541 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 18:6542 */     if (ctx->f_z) {
        ctx->pc = 0x654d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6544;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_6544:
    /* LD (HL),B */
    /* 18:6544 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 18:6545 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6548 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:6549 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3d76 */
    /* 18:654a */     gb_push16(ctx, 0x654d);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_654d:
    /* CALL $65de */
    /* 18:654d */     gb_push16(ctx, 0x6550);
    ctx->pc = 0x65de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6550:
    /* CALL $7ed3 */
    /* 18:6550 */     gb_push16(ctx, 0x6553);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6553:
    /* LD HL,$c380 */
    /* 18:6553 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:6556 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:6557 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $7ee3 */
    /* 18:6558 */     gb_push16(ctx, 0x655b);
    ctx->pc = 0x7ee3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_655b:
    /* CP $00 */
    /* 18:655b */     gb_cp8(ctx, 0x00);
    /* JR Z,11 */
    /* 18:655d */     if (ctx->f_z) {
        ctx->pc = 0x656a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x655f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_655f:
    /* LD D,B */
    /* 18:655f */     ctx->d = ctx->b;
    /* LD HL,$64d7 */
    /* 18:6560 */     ctx->hl = 0x64d7;
    /* ADD HL,DE */
    /* 18:6563 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6564 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 18:6565 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6568 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6569 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x656a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_656a:
    /* LDH A,($FF00+$e8) */
    /* 18:656a */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 18:656c */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 18:656d */     if (ctx->f_z) {
        ctx->pc = 0x6597;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x656f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_656f:
    /* LD HL,$c320 */
    /* 18:656f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6572 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 18:6573 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $2804 */
    /* 18:6575 */     gb_push16(ctx, 0x6578);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6578:
    /* AND $0f */
    /* 18:6578 */     gb_and8(ctx, 0x0f);
    /* SUB $08 */
    /* 18:657a */     gb_sub8(ctx, 0x08);
    /* LD HL,$c240 */
    /* 18:657c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:657f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6580 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7ed3 */
    /* 18:6581 */     gb_push16(ctx, 0x6584);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6584:
    /* ADD A,$28 */
    /* 18:6584 */     gb_add8(ctx, 0x28);
    /* CP $50 */
    /* 18:6586 */     gb_cp8(ctx, 0x50);
    /* JR C,13 */
    /* 18:6588 */     if (ctx->f_c) {
        ctx->pc = 0x6597;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x658a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_658a:
    /* LD A,$08 */
    /* 18:658a */     ctx->a = 0x08;
    /* CALL $3bac */
    /* 18:658c */     gb_push16(ctx, 0x658f);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_658f:
    /* LDH A,($FF00+$d8) */
    /* 18:658f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 18:6591 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6594 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 18:6595 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 18:6596 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6597;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6597:
    /* CALL $65a5 */
    /* 18:6597 */     gb_push16(ctx, 0x659a);
    ctx->pc = 0x65a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_659a:
    /* LDH A,($FF00+$e7) */
    /* 18:659a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:659c */     gb_rra(ctx);
    /* RRA */
    /* 18:659d */     gb_rra(ctx);
    /* RRA */
    /* 18:659e */     gb_rra(ctx);
    /* RRA */
    /* 18:659f */     gb_rra(ctx);
    /* AND $01 */
    /* 18:65a0 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:65a2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:65a5 */
void func_18_65a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65a5: goto loc_65a5;
        case 0x65a8: goto loc_65a8;
        case 0x65aa: goto loc_65aa;
        case 0x65ae: goto loc_65ae;
        case 0x65b1: goto loc_65b1;
        case 0x65b3: goto loc_65b3;
        case 0x65bc: goto loc_65bc;
        case 0x65c1: goto loc_65c1;
        case 0x65c4: goto loc_65c4;
        case 0x65c7: goto loc_65c7;
        case 0x65ce: goto loc_65ce;
        case 0x65d2: goto loc_65d2;
        case 0x65d5: goto loc_65d5;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_65a5:
    /* CALL $0bfc */
    /* 18:65a5 */     gb_push16(ctx, 0x65a8);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65a8:
    /* JR Z,4 */
    /* 18:65a8 */     if (ctx->f_z) {
        ctx->pc = 0x65ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65aa:
    /* LD A,$03 */
    /* 18:65aa */     ctx->a = 0x03;
    /* JR 25 */
    /* 18:65ac */     gb_tick(ctx, 12);
    ctx->pc = 0x65c7; return;
loc_65ae:
    /* CALL $0bf7 */
    /* 18:65ae */     gb_push16(ctx, 0x65b1);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65b1:
    /* JR NZ,42 */
    /* 18:65b1 */     if (!ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65b3:
    /* LD HL,$c2b0 */
    /* 18:65b3 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:65b6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:65b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 18:65b8 */     gb_cp8(ctx, 0x05);
    /* JR NC,5 */
    /* 18:65ba */     if (!ctx->f_c) {
        ctx->pc = 0x65c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65bc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_65bc:
    /* INC (HL) */
    /* 18:65bc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$01 */
    /* 18:65bd */     ctx->a = 0x01;
    /* JR 6 */
    /* 18:65bf */     gb_tick(ctx, 12);
    ctx->pc = 0x65c7; return;
loc_65c1:
    /* CALL $2804 */
    /* 18:65c1 */     gb_push16(ctx, 0x65c4);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65c4:
    /* AND $03 */
    /* 18:65c4 */     gb_and8(ctx, 0x03);
    /* INC A */
    /* 18:65c6 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x65c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65c7:
    /* LD ($d205),A */
    /* 18:65c7 */     gb_write8(ctx, 0xd205, ctx->a);
    /* CP $01 */
    /* 18:65ca */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 18:65cc */     if (!ctx->f_z) {
        ctx->pc = 0x65d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65ce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_65ce:
    /* LD A,$0a */
    /* 18:65ce */     ctx->a = 0x0a;
    /* LDH ($FF00+$f4),A */
    /* 18:65d0 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x65d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_65d2:
    /* CALL $0c01 */
    /* 18:65d2 */     gb_push16(ctx, 0x65d5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65d5:
    /* LD (HL),$00 */
    /* 18:65d5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c3d0 */
    /* 18:65d7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:65da */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:65db */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_65dd:
    /* RET */
    /* 18:65dd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:65de */
void func_18_65de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c7: goto loc_65c7;
        case 0x65ce: goto loc_65ce;
        case 0x65d2: goto loc_65d2;
        case 0x65d5: goto loc_65d5;
        case 0x65dd: goto loc_65dd;
        case 0x65de: goto loc_65de;
        case 0x65e3: goto loc_65e3;
        case 0x65e6: goto loc_65e6;
        case 0x65ed: goto loc_65ed;
        case 0x6600: goto loc_6600;
        case 0x660a: goto loc_660a;
        case 0x6615: goto loc_6615;
        case 0x6618: goto loc_6618;
        case 0x661a: goto loc_661a;
        case 0x661b: goto loc_661b;
        case 0x661e: goto loc_661e;
        case 0x6623: goto loc_6623;
        case 0x6739: goto loc_6739;
        case 0x6740: goto loc_6740;
        case 0x6743: goto loc_6743;
        default: break;
    }

loc_65c7:
    /* LD ($d205),A */
    /* 18:65c7 */     gb_write8(ctx, 0xd205, ctx->a);
    /* CP $01 */
    /* 18:65ca */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 18:65cc */     if (!ctx->f_z) {
        ctx->pc = 0x65d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65ce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_65ce:
    /* LD A,$0a */
    /* 18:65ce */     ctx->a = 0x0a;
    /* LDH ($FF00+$f4),A */
    /* 18:65d0 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x65d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_65d2:
    /* CALL $0c01 */
    /* 18:65d2 */     gb_push16(ctx, 0x65d5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65d5:
    /* LD (HL),$00 */
    /* 18:65d5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c3d0 */
    /* 18:65d7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:65da */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:65db */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_65dd:
    /* RET */
    /* 18:65dd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_65de:
    /* LD A,($d205) */
    /* 18:65de */     ctx->a = gb_read8(ctx, 0xd205);
    /* AND A */
    /* 18:65e1 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 18:65e2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x65e3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_65e3:
    /* POP DE */
    /* 18:65e3 */     ctx->de = gb_pop16(ctx);
    /* DEC A */
    /* 18:65e4 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 18:65e5 */     gb_push16(ctx, 0x65e6);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e6:
    /* EI */
    /* 18:65e6 */     ctx->ime_pending = 1;
    /* LD H,L */
    /* 18:65e7 */     ctx->h = ctx->l;
    /* LD D,D */
    /* 18:65e8 */     ctx->d = ctx->d;
    /* LD H,(HL) */
    /* 18:65e9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CALL C,$fb66 */
    /* 18:65ea */     if (ctx->f_c) {
        gb_push16(ctx, 0x65ed);
        ctx->pc = 0xfb66;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x65ed;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_65ed:
    /* LD H,L */
    /* 18:65ed */     ctx->h = ctx->l;
    /* LD BC,$0101 */
    /* 18:65ee */     ctx->bc = 0x0101;
    /* LD (BC),A */
    /* 18:65f1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 18:65f2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:65f3 */     ctx->bc++;
    /* INC BC */
    /* 18:65f4 */     ctx->bc++;
    /* INC BC */
    /* 18:65f5 */     ctx->bc++;
    /* INC BC */
    /* 18:65f6 */     ctx->bc++;
    /* INC BC */
    /* 18:65f7 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:65f8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 18:65f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$01cd */
    /* 18:65fa */     ctx->bc = 0x01cd;
    /* INC C */
    /* 18:65fd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR NZ,26 */
    /* 18:65fe */     if (!ctx->f_z) {
        ctx->pc = 0x661a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6600;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6600:
    /* LD HL,$c3d0 */
    /* 18:6600 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:6603 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6604 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0d */
    /* 18:6605 */     gb_cp8(ctx, 0x0d);
    /* JP Z,$661b */
    /* 18:6607 */     if (ctx->f_z) {
        ctx->pc = 0x661b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x660a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_660a:
    /* INC (HL) */
    /* 18:660a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,A */
    /* 18:660b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:660c */     ctx->d = ctx->b;
    /* LD HL,$65ee */
    /* 18:660d */     ctx->hl = 0x65ee;
    /* ADD HL,DE */
    /* 18:6610 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6611 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 18:6612 */     gb_push16(ctx, 0x6615);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6615:
    /* CALL $0c01 */
    /* 18:6615 */     gb_push16(ctx, 0x6618);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6618:
    /* LD (HL),$01 */
    /* 18:6618 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x661a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_661a:
    /* RET */
    /* 18:661a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_661b:
    /* CALL $2804 */
    /* 18:661b */     gb_push16(ctx, 0x661e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_661e:
    /* AND $03 */
    /* 18:661e */     gb_and8(ctx, 0x03);
    /* JP Z,$6739 */
    /* 18:6620 */     if (ctx->f_z) {
        ctx->pc = 0x6739;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6623;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6623:
    /* LD A,$01 */
    /* 18:6623 */     ctx->a = 0x01;
    /* JP $65c7 */
    /* 18:6625 */     gb_tick(ctx, 16);
    ctx->pc = 0x65c7; return;
loc_6739:
    /* XOR A */
    /* 18:6739 */     gb_xor8(ctx, ctx->a);
    /* LD ($d205),A */
    /* 18:673a */     gb_write8(ctx, 0xd205, ctx->a);
    /* CALL $0bf7 */
    /* 18:673d */     gb_push16(ctx, 0x6740);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6740:
    /* CALL $2804 */
    /* 18:6740 */     gb_push16(ctx, 0x6743);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6743:
    /* AND $0f */
    /* 18:6743 */     gb_and8(ctx, 0x0f);
    /* ADD A,$0c */
    /* 18:6745 */     gb_add8(ctx, 0x0c);
    /* LD (HL),A */
    /* 18:6747 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:6748 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:65eb */
void func_18_65eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c7: goto loc_65c7;
        case 0x65ce: goto loc_65ce;
        case 0x65d2: goto loc_65d2;
        case 0x65d5: goto loc_65d5;
        case 0x65dd: goto loc_65dd;
        case 0x65eb: goto loc_65eb;
        case 0x65ed: goto loc_65ed;
        case 0x6600: goto loc_6600;
        case 0x660a: goto loc_660a;
        case 0x6615: goto loc_6615;
        case 0x6618: goto loc_6618;
        case 0x661a: goto loc_661a;
        case 0x661b: goto loc_661b;
        case 0x661e: goto loc_661e;
        case 0x6623: goto loc_6623;
        case 0x6739: goto loc_6739;
        case 0x6740: goto loc_6740;
        case 0x6743: goto loc_6743;
        default: break;
    }

loc_65c7:
    /* LD ($d205),A */
    /* 18:65c7 */     gb_write8(ctx, 0xd205, ctx->a);
    /* CP $01 */
    /* 18:65ca */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 18:65cc */     if (!ctx->f_z) {
        ctx->pc = 0x65d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65ce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_65ce:
    /* LD A,$0a */
    /* 18:65ce */     ctx->a = 0x0a;
    /* LDH ($FF00+$f4),A */
    /* 18:65d0 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x65d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_65d2:
    /* CALL $0c01 */
    /* 18:65d2 */     gb_push16(ctx, 0x65d5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65d5:
    /* LD (HL),$00 */
    /* 18:65d5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c3d0 */
    /* 18:65d7 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:65da */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:65db */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_65dd:
    /* RET */
    /* 18:65dd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_65eb:
    /* LD H,(HL) */
    /* 18:65eb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* EI */
    /* 18:65ec */     ctx->ime_pending = 1;
    ctx->pc = 0x65ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65ed:
    /* LD H,L */
    /* 18:65ed */     ctx->h = ctx->l;
    /* LD BC,$0101 */
    /* 18:65ee */     ctx->bc = 0x0101;
    /* LD (BC),A */
    /* 18:65f1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 18:65f2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:65f3 */     ctx->bc++;
    /* INC BC */
    /* 18:65f4 */     ctx->bc++;
    /* INC BC */
    /* 18:65f5 */     ctx->bc++;
    /* INC BC */
    /* 18:65f6 */     ctx->bc++;
    /* INC BC */
    /* 18:65f7 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:65f8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 18:65f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$01cd */
    /* 18:65fa */     ctx->bc = 0x01cd;
    /* INC C */
    /* 18:65fd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR NZ,26 */
    /* 18:65fe */     if (!ctx->f_z) {
        ctx->pc = 0x661a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6600;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6600:
    /* LD HL,$c3d0 */
    /* 18:6600 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:6603 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6604 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0d */
    /* 18:6605 */     gb_cp8(ctx, 0x0d);
    /* JP Z,$661b */
    /* 18:6607 */     if (ctx->f_z) {
        ctx->pc = 0x661b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x660a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_660a:
    /* INC (HL) */
    /* 18:660a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,A */
    /* 18:660b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:660c */     ctx->d = ctx->b;
    /* LD HL,$65ee */
    /* 18:660d */     ctx->hl = 0x65ee;
    /* ADD HL,DE */
    /* 18:6610 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6611 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 18:6612 */     gb_push16(ctx, 0x6615);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6615:
    /* CALL $0c01 */
    /* 18:6615 */     gb_push16(ctx, 0x6618);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6618:
    /* LD (HL),$01 */
    /* 18:6618 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x661a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_661a:
    /* RET */
    /* 18:661a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_661b:
    /* CALL $2804 */
    /* 18:661b */     gb_push16(ctx, 0x661e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_661e:
    /* AND $03 */
    /* 18:661e */     gb_and8(ctx, 0x03);
    /* JP Z,$6739 */
    /* 18:6620 */     if (ctx->f_z) {
        ctx->pc = 0x6739;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6623;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6623:
    /* LD A,$01 */
    /* 18:6623 */     ctx->a = 0x01;
    /* JP $65c7 */
    /* 18:6625 */     gb_tick(ctx, 16);
    ctx->pc = 0x65c7; return;
loc_6739:
    /* XOR A */
    /* 18:6739 */     gb_xor8(ctx, ctx->a);
    /* LD ($d205),A */
    /* 18:673a */     gb_write8(ctx, 0xd205, ctx->a);
    /* CALL $0bf7 */
    /* 18:673d */     gb_push16(ctx, 0x6740);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6740:
    /* CALL $2804 */
    /* 18:6740 */     gb_push16(ctx, 0x6743);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6743:
    /* AND $0f */
    /* 18:6743 */     gb_and8(ctx, 0x0f);
    /* ADD A,$0c */
    /* 18:6745 */     gb_add8(ctx, 0x0c);
    /* LD (HL),A */
    /* 18:6747 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:6748 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:6652 */
void func_18_6652(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6652: goto loc_6652;
        case 0x6655: goto loc_6655;
        case 0x6657: goto loc_6657;
        case 0x6661: goto loc_6661;
        case 0x666c: goto loc_666c;
        case 0x6679: goto loc_6679;
        case 0x667d: goto loc_667d;
        case 0x6685: goto loc_6685;
        case 0x6687: goto loc_6687;
        case 0x6739: goto loc_6739;
        case 0x6740: goto loc_6740;
        case 0x6743: goto loc_6743;
        default: break;
    }

loc_6652:
    /* CALL $0c01 */
    /* 18:6652 */     gb_push16(ctx, 0x6655);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6655:
    /* JR NZ,48 */
    /* 18:6655 */     if (!ctx->f_z) {
        ctx->pc = 0x6687;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6657;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6657:
    /* LD HL,$c3d0 */
    /* 18:6657 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:665a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:665b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $15 */
    /* 18:665c */     gb_cp8(ctx, 0x15);
    /* JP Z,$6739 */
    /* 18:665e */     if (ctx->f_z) {
        ctx->pc = 0x6739;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6661;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6661:
    /* INC (HL) */
    /* 18:6661 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,A */
    /* 18:6662 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6663 */     ctx->d = ctx->b;
    /* LD HL,$6628 */
    /* 18:6664 */     ctx->hl = 0x6628;
    /* ADD HL,DE */
    /* 18:6667 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6668 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 18:6669 */     gb_push16(ctx, 0x666c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_666c:
    /* LD HL,$663d */
    /* 18:666c */     ctx->hl = 0x663d;
    /* ADD HL,DE */
    /* 18:666f */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 18:6670 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 18:6671 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:6674 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6675 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6676 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 18:6677 */     if (!ctx->f_z) {
        ctx->pc = 0x667d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6679;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6679:
    /* LD A,E */
    /* 18:6679 */     ctx->a = ctx->e;
    /* CPL */
    /* 18:667a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:667b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,A */
    /* 18:667c */     ctx->e = ctx->a;
    ctx->pc = 0x667d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_667d:
    /* LD HL,$c240 */
    /* 18:667d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6680 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:6681 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $0c01 */
    /* 18:6682 */     gb_push16(ctx, 0x6685);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6685:
    /* LD (HL),$03 */
    /* 18:6685 */     gb_write8(ctx, ctx->hl, 0x03);
    ctx->pc = 0x6687;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6687:
    /* RET */
    /* 18:6687 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6739:
    /* XOR A */
    /* 18:6739 */     gb_xor8(ctx, ctx->a);
    /* LD ($d205),A */
    /* 18:673a */     gb_write8(ctx, 0xd205, ctx->a);
    /* CALL $0bf7 */
    /* 18:673d */     gb_push16(ctx, 0x6740);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6740:
    /* CALL $2804 */
    /* 18:6740 */     gb_push16(ctx, 0x6743);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6743:
    /* AND $0f */
    /* 18:6743 */     gb_and8(ctx, 0x0f);
    /* ADD A,$0c */
    /* 18:6745 */     gb_add8(ctx, 0x0c);
    /* LD (HL),A */
    /* 18:6747 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:6748 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:66d2 */
void func_18_66d2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66d2: goto loc_66d2;
        case 0x66d5: goto loc_66d5;
        case 0x66d6: goto loc_66d6;
        case 0x66d7: goto loc_66d7;
        case 0x66df: goto loc_66df;
        case 0x66e1: goto loc_66e1;
        case 0x66eb: goto loc_66eb;
        case 0x66f0: goto loc_66f0;
        case 0x66f7: goto loc_66f7;
        case 0x66f8: goto loc_66f8;
        case 0x6701: goto loc_6701;
        case 0x670e: goto loc_670e;
        case 0x6712: goto loc_6712;
        case 0x671a: goto loc_671a;
        case 0x671c: goto loc_671c;
        case 0x671f: goto loc_671f;
        case 0x6725: goto loc_6725;
        case 0x672e: goto loc_672e;
        case 0x6733: goto loc_6733;
        case 0x6736: goto loc_6736;
        case 0x6738: goto loc_6738;
        case 0x6739: goto loc_6739;
        case 0x6740: goto loc_6740;
        case 0x6743: goto loc_6743;
        default: break;
    }

loc_66d2:
    /* LDH A,($FF00+$e0) */
    /* 18:66d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* RET NC */
    /* 18:66d4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x66d5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66d5:
    /* RET NZ */
    /* 18:66d5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66d6:
    /* RET NZ */
    /* 18:66d6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66d7:
    /* LDH ($FF00+$f0),A */
    /* 18:66d7 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* NOP */
    /* 18:66d9 */     /* NOP */
    /* NOP */
    /* 18:66da */     /* NOP */
    /* NOP */
    /* 18:66db */     /* NOP */
    /* CALL $0c01 */
    /* 18:66dc */     gb_push16(ctx, 0x66df);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_66df:
    /* JR NZ,87 */
    /* 18:66df */     if (!ctx->f_z) {
        ctx->pc = 0x6738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66e1:
    /* LD HL,$c3d0 */
    /* 18:66e1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:66e4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:66e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $2a */
    /* 18:66e6 */     gb_cp8(ctx, 0x2a);
    /* JP Z,$6739 */
    /* 18:66e8 */     if (ctx->f_z) {
        ctx->pc = 0x6739;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66eb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_66eb:
    /* LD E,A */
    /* 18:66eb */     ctx->e = ctx->a;
    /* CP $28 */
    /* 18:66ec */     gb_cp8(ctx, 0x28);
    /* JR NZ,7 */
    /* 18:66ee */     if (!ctx->f_z) {
        ctx->pc = 0x66f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66f0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66f0:
    /* LD A,($c11c) */
    /* 18:66f0 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $0a */
    /* 18:66f3 */     gb_cp8(ctx, 0x0a);
    /* JR Z,1 */
    /* 18:66f5 */     if (ctx->f_z) {
        ctx->pc = 0x66f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_66f7:
    /* INC (HL) */
    /* 18:66f7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x66f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66f8:
    /* LD D,B */
    /* 18:66f8 */     ctx->d = ctx->b;
    /* LD HL,$6688 */
    /* 18:66f9 */     ctx->hl = 0x6688;
    /* ADD HL,DE */
    /* 18:66fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:66fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 18:66fe */     gb_push16(ctx, 0x6701);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6701:
    /* LD HL,$66b2 */
    /* 18:6701 */     ctx->hl = 0x66b2;
    /* ADD HL,DE */
    /* 18:6704 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 18:6705 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 18:6706 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 18:6709 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:670a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:670b */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 18:670c */     if (!ctx->f_z) {
        ctx->pc = 0x6712;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x670e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_670e:
    /* LD A,E */
    /* 18:670e */     ctx->a = ctx->e;
    /* CPL */
    /* 18:670f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6710 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,A */
    /* 18:6711 */     ctx->e = ctx->a;
    ctx->pc = 0x6712;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6712:
    /* LD HL,$c240 */
    /* 18:6712 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6715 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:6716 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $0bfc */
    /* 18:6717 */     gb_push16(ctx, 0x671a);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_671a:
    /* JR Z,23 */
    /* 18:671a */     if (ctx->f_z) {
        ctx->pc = 0x6733;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x671c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_671c:
    /* CALL $7ed3 */
    /* 18:671c */     gb_push16(ctx, 0x671f);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_671f:
    /* ADD A,$30 */
    /* 18:671f */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 18:6721 */     gb_cp8(ctx, 0x60);
    /* JR C,14 */
    /* 18:6723 */     if (ctx->f_c) {
        ctx->pc = 0x6733;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6725;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6725:
    /* LD HL,$c3d0 */
    /* 18:6725 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:6728 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6729 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $18 */
    /* 18:672a */     gb_cp8(ctx, 0x18);
    /* JR NC,5 */
    /* 18:672c */     if (!ctx->f_c) {
        ctx->pc = 0x6733;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x672e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_672e:
    /* LD A,$10 */
    /* 18:672e */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 18:6730 */     gb_push16(ctx, 0x6733);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6733:
    /* CALL $0c01 */
    /* 18:6733 */     gb_push16(ctx, 0x6736);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6736:
    /* LD (HL),$03 */
    /* 18:6736 */     gb_write8(ctx, ctx->hl, 0x03);
    ctx->pc = 0x6738;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6738:
    /* RET */
    /* 18:6738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6739:
    /* XOR A */
    /* 18:6739 */     gb_xor8(ctx, ctx->a);
    /* LD ($d205),A */
    /* 18:673a */     gb_write8(ctx, 0xd205, ctx->a);
    /* CALL $0bf7 */
    /* 18:673d */     gb_push16(ctx, 0x6740);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6740:
    /* CALL $2804 */
    /* 18:6740 */     gb_push16(ctx, 0x6743);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6743:
    /* AND $0f */
    /* 18:6743 */     gb_and8(ctx, 0x0f);
    /* ADD A,$0c */
    /* 18:6745 */     gb_add8(ctx, 0x0c);
    /* LD (HL),A */
    /* 18:6747 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 18:6748 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:6867 */
void func_18_6867(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6867: goto loc_6867;
        case 0x68dc: goto loc_68dc;
        case 0x68e0: goto loc_68e0;
        default: break;
    }

loc_6867:
    /* LD L,H */
    /* 18:6867 */     ctx->l = ctx->h;
    /* INC HL */
    /* 18:6868 */     ctx->hl++;
    /* NOP */
    /* 18:6869 */     /* NOP */
    /* STOP */
    /* 18:686a */     gb_stop(ctx);
    /* INC HL */
    /* 18:686c */     ctx->hl++;
    /* NOP */
    /* 18:686d */     /* NOP */
    /* JR 108 */
    /* 18:686e */     gb_tick(ctx, 12);
    ctx->pc = 0x68dc; return;
loc_68dc:
    /* NOP */
    /* 18:68dc */     /* NOP */
    /* NOP */
    /* 18:68dd */     /* NOP */
    /* NOP */
    /* 18:68de */     /* NOP */
    /* RST $38 */
    /* 18:68df */     gb_push16(ctx, 0x68e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68e0:
    /* NOP */
    /* 18:68e0 */     /* NOP */
    ctx->pc = 0x68e1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68e1 in bank 24 */
    return;
}

/* Function at 18:695d */
void func_18_695d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x694b: goto loc_694b;
        case 0x6952: goto loc_6952;
        case 0x6958: goto loc_6958;
        case 0x695d: goto loc_695d;
        case 0x6969: goto loc_6969;
        case 0x696f: goto loc_696f;
        case 0x6976: goto loc_6976;
        case 0x697c: goto loc_697c;
        case 0x697e: goto loc_697e;
        case 0x6981: goto loc_6981;
        case 0x698f: goto loc_698f;
        case 0x6993: goto loc_6993;
        case 0x699d: goto loc_699d;
        case 0x69a3: goto loc_69a3;
        case 0x69a9: goto loc_69a9;
        case 0x69ae: goto loc_69ae;
        case 0x69c1: goto loc_69c1;
        default: break;
    }

loc_694b:
    /* LD A,($d5c2) */
    /* 18:694b */     ctx->a = gb_read8(ctx, 0xd5c2);
    /* CP $80 */
    /* 18:694e */     gb_cp8(ctx, 0x80);
    /* JR NZ,6 */
    /* 18:6950 */     if (!ctx->f_z) {
        ctx->pc = 0x6958;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6952;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6952:
    /* LD A,(HL) */
    /* 18:6952 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 18:6953 */     gb_add8(ctx, 0x08);
    /* LD ($d5c2),A */
    /* 18:6955 */     gb_write8(ctx, 0xd5c2, ctx->a);
    ctx->pc = 0x6958;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6958:
    /* LDH A,($FF00+$ec) */
    /* 18:6958 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 18:695a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 18:695b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 18:695c */     ctx->hl++;
    ctx->pc = 0x695d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_695d:
    /* INC DE */
    /* 18:695d */     ctx->de++;
    /* PUSH BC */
    /* 18:695e */     gb_push16(ctx, ctx->bc);
    /* LD A,($c155) */
    /* 18:695f */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 18:6962 */     ctx->c = ctx->a;
    /* LD B,(HL) */
    /* 18:6963 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e8) */
    /* 18:6964 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 18:6966 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 18:6967 */     if (ctx->f_z) {
        ctx->pc = 0x696f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6969;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6969:
    /* LD A,B */
    /* 18:6969 */     ctx->a = ctx->b;
    /* CPL */
    /* 18:696a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:696b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,$08 */
    /* 18:696c */     gb_add8(ctx, 0x08);
    /* LD B,A */
    /* 18:696e */     ctx->b = ctx->a;
    ctx->pc = 0x696f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_696f:
    /* LD A,($d5c0) */
    /* 18:696f */     ctx->a = gb_read8(ctx, 0xd5c0);
    /* CP $80 */
    /* 18:6972 */     gb_cp8(ctx, 0x80);
    /* JR NZ,11 */
    /* 18:6974 */     if (!ctx->f_z) {
        ctx->pc = 0x6981;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6976;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6976:
    /* LDH A,($FF00+$e8) */
    /* 18:6976 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 18:6978 */     gb_and8(ctx, ctx->a);
    /* LD A,B */
    /* 18:6979 */     ctx->a = ctx->b;
    /* JR NZ,2 */
    /* 18:697a */     if (!ctx->f_z) {
        ctx->pc = 0x697e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x697c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_697c:
    /* ADD A,$08 */
    /* 18:697c */     gb_add8(ctx, 0x08);
    ctx->pc = 0x697e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_697e:
    /* LD ($d5c0),A */
    /* 18:697e */     gb_write8(ctx, 0xd5c0, ctx->a);
    ctx->pc = 0x6981;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6981:
    /* LDH A,($FF00+$ee) */
    /* 18:6981 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,B */
    /* 18:6983 */     gb_add8(ctx, ctx->b);
    /* SUB C */
    /* 18:6984 */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 18:6985 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 18:6986 */     ctx->hl++;
    /* INC DE */
    /* 18:6987 */     ctx->de++;
    /* POP BC */
    /* 18:6988 */     ctx->bc = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 18:6989 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:6989 */     ctx->hl++;
    /* LD (DE),A */
    /* 18:698a */     gb_write8(ctx, ctx->de, ctx->a);
    /* CP $ff */
    /* 18:698b */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 18:698d */     if (!ctx->f_z) {
        ctx->pc = 0x6993;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x698f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_698f:
    /* DEC DE */
    /* 18:698f */     ctx->de--;
    /* XOR A */
    /* 18:6990 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 18:6991 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 18:6992 */     ctx->de++;
    ctx->pc = 0x6993;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6993:
    /* INC DE */
    /* 18:6993 */     ctx->de++;
    /* LDH A,($FF00+$ed) */
    /* 18:6994 */     ctx->a = gb_read8(ctx, 0xffed);
    /* XOR (HL) */
    /* 18:6996 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 18:6997 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 18:6998 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 18:699a */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 18:699b */     if (ctx->f_z) {
        ctx->pc = 0x69a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x699d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_699d:
    /* LDH A,($FF00+$ed) */
    /* 18:699d */     ctx->a = gb_read8(ctx, 0xffed);
    /* BIT 4,A */
    /* 18:699f */     gb_bit(ctx, 4, ctx->a);
    /* JR Z,6 */
    /* 18:69a1 */     if (ctx->f_z) {
        ctx->pc = 0x69a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69a3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69a3:
    /* LD A,(DE) */
    /* 18:69a3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 18:69a4 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 18:69a6 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 18:69a8 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x69a9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_69a9:
    /* INC HL */
    /* 18:69a9 */     ctx->hl++;
    /* INC DE */
    /* 18:69aa */     ctx->de++;
    /* DEC C */
    /* 18:69ab */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-99 */
    /* 18:69ac */     if (!ctx->f_z) {
        ctx->pc = 0x694b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69ae:
    /* LD A,$08 */
    /* 18:69ae */     ctx->a = 0x08;
    /* LD ($d5c1),A */
    /* 18:69b0 */     gb_write8(ctx, 0xd5c1, ctx->a);
    /* LD A,$04 */
    /* 18:69b3 */     ctx->a = 0x04;
    /* LD ($d5c3),A */
    /* 18:69b5 */     gb_write8(ctx, 0xd5c3, ctx->a);
    /* LD A,($c123) */
    /* 18:69b8 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 18:69bb */     ctx->c = ctx->a;
    /* LD A,$06 */
    /* 18:69bc */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 18:69be */     gb_push16(ctx, 0x69c1);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_69c1:
    /* JP $3cd0 */
    /* 18:69c1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd0; return;
}

/* Function at 18:69c5 */
void func_18_69c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69c5: goto loc_69c5;
        case 0x69e2: goto loc_69e2;
        case 0x69e7: goto loc_69e7;
        default: break;
    }

loc_69c5:
    /* CP $fd */
    /* 18:69c5 */     gb_cp8(ctx, 0xfd);
    /* CP $00 */
    /* 18:69c7 */     gb_cp8(ctx, 0x00);
    /* LD (BC),A */
    /* 18:69c9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:69ca */     ctx->bc++;
    /* LD (BC),A */
    /* 18:69cb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 18:69cc */     /* NOP */
    /* INC B */
    /* 18:69cd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($100c),SP */
    /* 18:69ce */     gb_write16(ctx, 0x100c, ctx->sp);
    /* INC C */
    /* 18:69d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($2104),SP */
    /* 18:69d2 */     gb_write16(ctx, 0x2104, ctx->sp);
    /* STOP */
    /* 18:69d5 */     gb_stop(ctx);
    /* LDH A,($FF00+$e7) */
    /* 18:69d7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:69d9 */     gb_rra(ctx);
    /* RRA */
    /* 18:69da */     gb_rra(ctx);
    /* RRA */
    /* 18:69db */     gb_rra(ctx);
    /* PUSH AF */
    /* 18:69dc */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $07 */
    /* 18:69dd */     gb_and8(ctx, 0x07);
    /* CALL $69e7 */
    /* 18:69df */     gb_push16(ctx, 0x69e2);
    ctx->pc = 0x69e7;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_69e2:
    /* POP AF */
    /* 18:69e2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,$04 */
    /* 18:69e3 */     gb_add8(ctx, 0x04);
    /* AND $07 */
    /* 18:69e5 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x69e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69e7:
    /* PUSH BC */
    /* 18:69e7 */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 18:69e8 */     gb_push16(ctx, ctx->hl);
    /* LD E,A */
    /* 18:69e9 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18:69ea */     ctx->d = 0x00;
    /* LD HL,$69c4 */
    /* 18:69ec */     ctx->hl = 0x69c4;
    /* ADD HL,DE */
    /* 18:69ef */     gb_add16(ctx, ctx->de);
    /* LD B,(HL) */
    /* 18:69f0 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD HL,$69cc */
    /* 18:69f1 */     ctx->hl = 0x69cc;
    /* ADD HL,DE */
    /* 18:69f4 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 18:69f5 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 18:69f6 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$99) */
    /* 18:69f7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,B */
    /* 18:69f9 */     gb_add8(ctx, ctx->b);
    /* ADD A,$f6 */
    /* 18:69fa */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 18:69fc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:69fc */     ctx->hl++;
    /* LDH A,($FF00+$98) */
    /* 18:69fd */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,C */
    /* 18:69ff */     gb_add8(ctx, ctx->c);
    /* ADD A,$fc */
    /* 18:6a00 */     gb_add8(ctx, 0xfc);
    /* LD (HL+),A */
    /* 18:6a02 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:6a02 */     ctx->hl++;
    /* LD (HL),$24 */
    /* 18:6a03 */     gb_write8(ctx, ctx->hl, 0x24);
    /* INC HL */
    /* 18:6a05 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:6a06 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 18:6a08 */     ctx->hl++;
    /* POP BC */
    /* 18:6a09 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 18:6a0a */     gb_ret(ctx);
    gb_tick(ctx, 244);
    return;
}

/* Function at 18:6a0b */
void func_18_6a0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a0b: goto loc_6a0b;
        case 0x6a15: goto loc_6a15;
        case 0x6a19: goto loc_6a19;
        case 0x6a1f: goto loc_6a1f;
        case 0x6a2c: goto loc_6a2c;
        case 0x6a33: goto loc_6a33;
        case 0x6a3a: goto loc_6a3a;
        case 0x6a3d: goto loc_6a3d;
        case 0x6a80: goto loc_6a80;
        case 0x6a83: goto loc_6a83;
        case 0x6a8c: goto loc_6a8c;
        case 0x6a93: goto loc_6a93;
        case 0x6a9a: goto loc_6a9a;
        case 0x6a9d: goto loc_6a9d;
        case 0x6aa0: goto loc_6aa0;
        case 0x6aa3: goto loc_6aa3;
        case 0x6aa6: goto loc_6aa6;
        case 0x6aa9: goto loc_6aa9;
        case 0x6aae: goto loc_6aae;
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
        case 0x6f7f: goto loc_6f7f;
        case 0x6f85: goto loc_6f85;
        case 0x6f88: goto loc_6f88;
        case 0x6f8b: goto loc_6f8b;
        case 0x6f8e: goto loc_6f8e;
        case 0x6f94: goto loc_6f94;
        case 0x6f9d: goto loc_6f9d;
        case 0x6fa1: goto loc_6fa1;
        case 0x6fa3: goto loc_6fa3;
        case 0x6fa4: goto loc_6fa4;
        case 0x6fae: goto loc_6fae;
        case 0x6fb1: goto loc_6fb1;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_6a0b:
    /* LD HL,$c2b0 */
    /* 18:6a0b */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:6a0e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6a0f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 18:6a10 */     gb_cp8(ctx, 0x02);
    /* JP Z,$6f2e */
    /* 18:6a12 */     if (ctx->f_z) {
        ctx->pc = 0x6f2e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a15;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6a15:
    /* AND A */
    /* 18:6a15 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6f7f */
    /* 18:6a16 */     if (!ctx->f_z) {
        ctx->pc = 0x6f7f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a19;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6a19:
    /* LDH A,($FF00+$ea) */
    /* 18:6a19 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $01 */
    /* 18:6a1b */     gb_cp8(ctx, 0x01);
    /* JR NZ,97 */
    /* 18:6a1d */     if (!ctx->f_z) {
        ctx->pc = 0x6a80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a1f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a1f:
    /* LDH A,($FF00+$ee) */
    /* 18:6a1f */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 18:6a21 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:6a23 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 18:6a25 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 18:6a27 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 18:6a29 */     gb_push16(ctx, 0x6a2c);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6a2c:
    /* LD A,$0c */
    /* 18:6a2c */     ctx->a = 0x0c;
    /* LDH ($FF00+$e8),A */
    /* 18:6a2e */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $6a40 */
    /* 18:6a30 */     gb_push16(ctx, 0x6a33);
    ctx->pc = 0x6a40;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6a33:
    /* LD A,$f4 */
    /* 18:6a33 */     ctx->a = 0xf4;
    /* LDH ($FF00+$e8),A */
    /* 18:6a35 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $6a40 */
    /* 18:6a37 */     gb_push16(ctx, 0x6a3a);
    ctx->pc = 0x6a40;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6a3a:
    /* CALL $3f55 */
    /* 18:6a3a */     gb_push16(ctx, 0x6a3d);
    ctx->pc = 0x3f55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a3d:
    /* JP $7f29 */
    /* 18:6a3d */     gb_tick(ctx, 16);
    ctx->pc = 0x7f29; return;
loc_6a80:
    /* CALL $6f0a */
    /* 18:6a80 */     gb_push16(ctx, 0x6a83);
    ctx->pc = 0x6f0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a83:
    /* LDH A,($FF00+$f6) */
    /* 18:6a83 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD HL,$c3e0 */
    /* 18:6a85 */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 18:6a88 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 18:6a89 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,14 */
    /* 18:6a8a */     if (ctx->f_z) {
        ctx->pc = 0x6a9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a8c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6a8c:
    /* LDH A,($FF00+$ee) */
    /* 18:6a8c */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $98 */
    /* 18:6a8e */     gb_cp8(ctx, 0x98);
    /* JP NC,$7f29 */
    /* 18:6a90 */     if (!ctx->f_c) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a93;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a93:
    /* LDH A,($FF00+$ec) */
    /* 18:6a93 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $70 */
    /* 18:6a95 */     gb_cp8(ctx, 0x70);
    /* JP NC,$7f29 */
    /* 18:6a97 */     if (!ctx->f_c) {
        ctx->pc = 0x7f29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a9a:
    /* CALL $7e09 */
    /* 18:6a9a */     gb_push16(ctx, 0x6a9d);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a9d:
    /* CALL $7e36 */
    /* 18:6a9d */     gb_push16(ctx, 0x6aa0);
    ctx->pc = 0x7e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6aa0:
    /* CALL $7e80 */
    /* 18:6aa0 */     gb_push16(ctx, 0x6aa3);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6aa3:
    /* CALL $7eb9 */
    /* 18:6aa3 */     gb_push16(ctx, 0x6aa6);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6aa6:
    /* LDH A,($FF00+$f0) */
    /* 18:6aa6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:6aa8 */     gb_push16(ctx, 0x6aa9);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aa9:
    /* CP C */
    /* 18:6aa9 */     gb_cp8(ctx, ctx->c);
    /* LD L,D */
    /* 18:6aaa */     ctx->l = ctx->d;
    /* JP C,$ab6a */
    /* 18:6aab */     if (ctx->f_c) {
        ctx->pc = 0xab6a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6aae;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6aae:
    /* LD L,E */
    /* 18:6aae */     ctx->l = ctx->e;
    ctx->pc = 0x6aaf;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6aaf in bank 24 */
    return;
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
loc_6f7f:
    /* LD DE,$6f77 */
    /* 18:6f7f */     ctx->de = 0x6f77;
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

/* Function at 18:6a40 */
void func_18_6a40(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a40: goto loc_6a40;
        case 0x6a45: goto loc_6a45;
        case 0x6a47: goto loc_6a47;
        case 0x6a7f: goto loc_6a7f;
        default: break;
    }

loc_6a40:
    /* LD A,$bd */
    /* 18:6a40 */     ctx->a = 0xbd;
    /* CALL $3b7d */
    /* 18:6a42 */     gb_push16(ctx, 0x6a45);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a45:
    /* JR C,56 */
    /* 18:6a45 */     if (ctx->f_c) {
        ctx->pc = 0x6a7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a47:
    /* LD HL,$c460 */
    /* 18:6a47 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 18:6a4a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6a4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c460 */
    /* 18:6a4c */     ctx->hl = 0xc460;
    /* ADD HL,DE */
    /* 18:6a4f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6a50 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 18:6a51 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 18:6a53 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 18:6a56 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6a57 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:6a58 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 18:6a5a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 18:6a5d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6a5e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 18:6a5f */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 18:6a61 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 18:6a64 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6a65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 18:6a66 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 18:6a69 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:6a6a */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$e8) */
    /* 18:6a6c */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD HL,$c240 */
    /* 18:6a6e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 18:6a71 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 18:6a72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 18:6a73 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 18:6a76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 18:6a77 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c360 */
    /* 18:6a79 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 18:6a7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 18:6a7d */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x6a7f;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
loc_6a7f:
    /* RET */
    /* 18:6a7f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:6ab4 */
void func_18_6ab4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ab4: goto loc_6ab4;
        case 0x6ac2: goto loc_6ac2;
        case 0x6acd: goto loc_6acd;
        default: break;
    }

loc_6ab4:
    /* LD L,L */
    /* 18:6ab4 */     ctx->l = ctx->l;
    /* LD A,B */
    /* 18:6ab5 */     ctx->a = ctx->b;
    /* LD L,L */
    /* 18:6ab6 */     ctx->l = ctx->l;
    /* SUB C */
    /* 18:6ab7 */     gb_sub8(ctx, ctx->c);
    /* LD L,L */
    /* 18:6ab8 */     ctx->l = ctx->l;
    /* LD HL,$c360 */
    /* 18:6ab9 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 18:6abc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 18:6abd */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $0c01 */
    /* 18:6abf */     gb_push16(ctx, 0x6ac2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6ac2:
    /* LD (HL),$c0 */
    /* 18:6ac2 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c450 */
    /* 18:6ac4 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:6ac7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 18:6ac8 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3d76 */
    /* 18:6aca */     gb_push16(ctx, 0x6acd);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6acd:
    /* LD HL,$c240 */
    /* 18:6acd */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6ad0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 18:6ad1 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JP $3b09 */
    /* 18:6ad3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 18:6ad6 */
void func_18_6ad6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ad6: goto loc_6ad6;
        case 0x6ae0: goto loc_6ae0;
        case 0x6ae6: goto loc_6ae6;
        case 0x6ae9: goto loc_6ae9;
        case 0x6aef: goto loc_6aef;
        case 0x6af4: goto loc_6af4;
        case 0x6b09: goto loc_6b09;
        case 0x6b11: goto loc_6b11;
        case 0x6b19: goto loc_6b19;
        case 0x6b1c: goto loc_6b1c;
        case 0x6b21: goto loc_6b21;
        case 0x6b24: goto loc_6b24;
        case 0x6b2c: goto loc_6b2c;
        case 0x6b32: goto loc_6b32;
        case 0x6b38: goto loc_6b38;
        case 0x6b3a: goto loc_6b3a;
        case 0x6b3f: goto loc_6b3f;
        case 0x6b48: goto loc_6b48;
        case 0x6b5a: goto loc_6b5a;
        case 0x6b65: goto loc_6b65;
        case 0x6b77: goto loc_6b77;
        case 0x6b7a: goto loc_6b7a;
        case 0x6b7c: goto loc_6b7c;
        case 0x6b7f: goto loc_6b7f;
        case 0x6b8a: goto loc_6b8a;
        case 0x6b92: goto loc_6b92;
        case 0x6b96: goto loc_6b96;
        case 0x6b99: goto loc_6b99;
        case 0x6b9e: goto loc_6b9e;
        case 0x6ba1: goto loc_6ba1;
        default: break;
    }

loc_6ad6:
    /* LD ($08f8),SP */
    /* 18:6ad6 */     gb_write16(ctx, 0x08f8, ctx->sp);
    /* LD HL,SP+-51 */
    /* 18:6ad9 */     gb_ld_hl_sp_n(ctx, -51);
    /* LD C,D */
    /* 18:6adb */     ctx->c = ctx->d;
    /* LD L,(HL) */
    /* 18:6adc */     ctx->l = gb_read8(ctx, ctx->hl);
    /* CALL $7ed3 */
    /* 18:6add */     gb_push16(ctx, 0x6ae0);
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6ae0:
    /* ADD A,$1c */
    /* 18:6ae0 */     gb_add8(ctx, 0x1c);
    /* CP $38 */
    /* 18:6ae2 */     gb_cp8(ctx, 0x38);
    /* JR NC,43 */
    /* 18:6ae4 */     if (!ctx->f_c) {
        ctx->pc = 0x6b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ae6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ae6:
    /* CALL $7ef3 */
    /* 18:6ae6 */     gb_push16(ctx, 0x6ae9);
    ctx->pc = 0x7ef3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ae9:
    /* ADD A,$20 */
    /* 18:6ae9 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 18:6aeb */     gb_cp8(ctx, 0x40);
    /* JR NC,34 */
    /* 18:6aed */     if (!ctx->f_c) {
        ctx->pc = 0x6b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6aef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6aef:
    /* LD A,$10 */
    /* 18:6aef */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 18:6af1 */     gb_push16(ctx, 0x6af4);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6af4:
    /* LDH A,($FF00+$d7) */
    /* 18:6af4 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 18:6af6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6af7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 18:6af8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6afb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6afc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 18:6afd */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 18:6aff */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 18:6b00 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 18:6b01 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6b04 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6b05 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 18:6b06 */     gb_push16(ctx, 0x6b09);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_6b09:
    /* LD (HL),$03 */
    /* 18:6b09 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c2c0 */
    /* 18:6b0b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:6b0e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 18:6b0f */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x6b11;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b11:
    /* LD HL,$c450 */
    /* 18:6b11 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:6b14 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6b15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6b16 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 18:6b17 */     if (!ctx->f_z) {
        ctx->pc = 0x6b24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b19;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b19:
    /* CALL $3b09 */
    /* 18:6b19 */     gb_push16(ctx, 0x6b1c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b1c:
    /* LD (HL),$02 */
    /* 18:6b1c */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 18:6b1e */     gb_push16(ctx, 0x6b21);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b21:
    /* LD (HL),$20 */
    /* 18:6b21 */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 18:6b23 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6b24:
    /* LD HL,$c320 */
    /* 18:6b24 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6b27 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 18:6b28 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c310 */
    /* 18:6b29 */     ctx->hl = 0xc310;
    ctx->pc = 0x6b2c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b2c:
    /* ADD HL,BC */
    /* 18:6b2c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6b2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $28 */
    /* 18:6b2e */     gb_sub8(ctx, 0x28);
    /* JR Z,13 */
    /* 18:6b30 */     if (ctx->f_z) {
        ctx->pc = 0x6b3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b32:
    /* LD E,$08 */
    /* 18:6b32 */     ctx->e = 0x08;
    /* AND $80 */
    /* 18:6b34 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 18:6b36 */     if (!ctx->f_z) {
        ctx->pc = 0x6b3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b38:
    /* LD E,$f8 */
    /* 18:6b38 */     ctx->e = 0xf8;
    ctx->pc = 0x6b3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b3a:
    /* LD HL,$c320 */
    /* 18:6b3a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6b3d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 18:6b3e */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x6b3f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b3f:
    /* LD HL,$c2a0 */
    /* 18:6b3f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 18:6b42 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6b43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 18:6b44 */     gb_and8(ctx, 0x03);
    /* JR Z,18 */
    /* 18:6b46 */     if (ctx->f_z) {
        ctx->pc = 0x6b5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b48;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b48:
    /* LD E,A */
    /* 18:6b48 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6b49 */     ctx->d = ctx->b;
    /* LD HL,$6ad7 */
    /* 18:6b4a */     ctx->hl = 0x6ad7;
    /* ADD HL,DE */
    /* 18:6b4d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6b4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 18:6b4f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6b52 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6b53 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 18:6b54 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6b57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:6b58 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x6b5a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6b5a:
    /* LD HL,$c2a0 */
    /* 18:6b5a */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 18:6b5d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6b5e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 18:6b5f */     gb_rra(ctx);
    /* RRA */
    /* 18:6b60 */     gb_rra(ctx);
    /* AND $03 */
    /* 18:6b61 */     gb_and8(ctx, 0x03);
    /* JR Z,18 */
    /* 18:6b63 */     if (ctx->f_z) {
        ctx->pc = 0x6b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b65;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6b65:
    /* LD E,A */
    /* 18:6b65 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:6b66 */     ctx->d = ctx->b;
    /* LD HL,$6ad5 */
    /* 18:6b67 */     ctx->hl = 0x6ad5;
    /* ADD HL,DE */
    /* 18:6b6a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:6b6b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 18:6b6c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 18:6b6f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6b70 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 18:6b71 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 18:6b74 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 18:6b75 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x6b77;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6b77:
    /* CALL $0c01 */
    /* 18:6b77 */     gb_push16(ctx, 0x6b7a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b7a:
    /* JR NZ,14 */
    /* 18:6b7a */     if (!ctx->f_z) {
        ctx->pc = 0x6b8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b7c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b7c:
    /* CALL $2804 */
    /* 18:6b7c */     gb_push16(ctx, 0x6b7f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b7f:
    /* AND $7f */
    /* 18:6b7f */     gb_and8(ctx, 0x7f);
    /* ADD A,$40 */
    /* 18:6b81 */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 18:6b83 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2f0 */
    /* 18:6b84 */     ctx->hl = 0xc2f0;
    /* ADD HL,BC */
    /* 18:6b87 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 18:6b88 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6b8a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6b8a:
    /* LD HL,$c2f0 */
    /* 18:6b8a */     ctx->hl = 0xc2f0;
    /* ADD HL,BC */
    /* 18:6b8d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:6b8e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 18:6b8f */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 18:6b90 */     if (ctx->f_z) {
        ctx->pc = 0x6b9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b92;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b92:
    /* CP $08 */
    /* 18:6b92 */     gb_cp8(ctx, 0x08);
    /* JR NZ,3 */
    /* 18:6b94 */     if (!ctx->f_z) {
        ctx->pc = 0x6b99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b96;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6b96:
    /* CALL $6da7 */
    /* 18:6b96 */     gb_push16(ctx, 0x6b99);
    ctx->pc = 0x6da7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b99:
    /* LD A,$02 */
    /* 18:6b99 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:6b9b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6b9e:
    /* CALL $6e66 */
    /* 18:6b9e */     gb_push16(ctx, 0x6ba1);
    ctx->pc = 0x6e66;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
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
}

/* Function at 18:6bab */
void func_18_6bab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bab: goto loc_6bab;
        case 0x6bae: goto loc_6bae;
        case 0x6bb0: goto loc_6bb0;
        case 0x6bb3: goto loc_6bb3;
        case 0x6bc1: goto loc_6bc1;
        case 0x6bd3: goto loc_6bd3;
        case 0x6bdd: goto loc_6bdd;
        case 0x6be0: goto loc_6be0;
        case 0x6be2: goto loc_6be2;
        case 0x6be3: goto loc_6be3;
        case 0x6be6: goto loc_6be6;
        default: break;
    }

loc_6bab:
    /* CALL $0c01 */
    /* 18:6bab */     gb_push16(ctx, 0x6bae);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bae:
    /* JR NZ,51 */
    /* 18:6bae */     if (!ctx->f_z) {
        ctx->pc = 0x6be3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bb0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bb0:
    /* CALL $3b09 */
    /* 18:6bb0 */     gb_push16(ctx, 0x6bb3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bb3:
    /* LD (HL),$03 */
    /* 18:6bb3 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LDH A,($FF00+$99) */
    /* 18:6bb5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:6bb7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB $14 */
    /* 18:6bb8 */     gb_sub8(ctx, 0x14);
    /* LDH ($FF00+$99),A */
    /* 18:6bba */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$20 */
    /* 18:6bbc */     ctx->a = 0x20;
    /* CALL $3ba1 */
    /* 18:6bbe */     gb_push16(ctx, 0x6bc1);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_6bc1:
    /* POP AF */
    /* 18:6bc1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:6bc2 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c320 */
    /* 18:6bc4 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 18:6bc7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ec */
    /* 18:6bc8 */     gb_write8(ctx, ctx->hl, 0xec);
    /* LD HL,$c450 */
    /* 18:6bca */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 18:6bcd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 18:6bce */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $2804 */
    /* 18:6bd0 */     gb_push16(ctx, 0x6bd3);
    ctx->pc = 0x2804;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_6bd3:
    /* AND $03 */
    /* 18:6bd3 */     gb_and8(ctx, 0x03);
    /* LD HL,$c2c0 */
    /* 18:6bd5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 18:6bd8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:6bd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 18:6bda */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 18:6bdb */     if (!ctx->f_z) {
        ctx->pc = 0x6be2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bdd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6bdd:
    /* CALL $0c01 */
    /* 18:6bdd */     gb_push16(ctx, 0x6be0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be0:
    /* LD (HL),$10 */
    /* 18:6be0 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6be2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6be2:
    /* RET */
    /* 18:6be2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6be3:
    /* CALL $6ce2 */
    /* 18:6be3 */     gb_push16(ctx, 0x6be6);
    ctx->pc = 0x6ce2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be6:
    /* LD A,$02 */
    /* 18:6be6 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:6be8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:6be4 */
void func_18_6be4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6be4: goto loc_6be4;
        case 0x6be6: goto loc_6be6;
        default: break;
    }

loc_6be4:
    /* LDH (C),A */
    /* 18:6be4 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD L,H */
    /* 18:6be5 */     ctx->l = ctx->h;
    ctx->pc = 0x6be6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6be6:
    /* LD A,$02 */
    /* 18:6be6 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 18:6be8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:6beb */
