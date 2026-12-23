#include "prototypes.h"
#include "fast_wait.h"
void func_01_4d6f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4d6f: goto loc_4d6f;
        case 0x4d73: goto loc_4d73;
        case 0x4d76: goto loc_4d76;
        case 0x4d79: goto loc_4d79;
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
loc_4d6f:
    /* LD B,H */
    /* 01:4d6f */     ctx->b = ctx->h;
    /* CALL $4d8e */
    /* 01:4d70 */     gb_push16(ctx, 0x4d73);
    ctx->pc = 0x4d8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4d73:
    /* CALL $4d97 */
    /* 01:4d73 */     gb_push16(ctx, 0x4d76);
    ctx->pc = 0x4d97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d76:
    /* CALL $4da0 */
    /* 01:4d76 */     gb_push16(ctx, 0x4d79);
    ctx->pc = 0x4da0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d79:
    /* JP $44d9 */
    /* 01:4d79 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d7d */
void func_01_4d7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4d7d: goto loc_4d7d;
        case 0x4d82: goto loc_4d82;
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
loc_4d7d:
    /* XOR C */
    /* 01:4d7d */     gb_xor8(ctx, ctx->c);
    /* LD C,L */
    /* 01:4d7e */     ctx->c = ctx->l;
    /* CALL $4dd9 */
    /* 01:4d7f */     gb_push16(ctx, 0x4d82);
    ctx->pc = 0x4dd9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d82:
    /* JP $44d9 */
    /* 01:4d82 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d8c */
void func_01_4d8c(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x4d8c: goto loc_4d8c;
        case 0x4d8e: goto loc_4d8e;
        default: break;
    }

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
loc_4d8c:
    /* RRCA */
    /* 01:4d8c */     gb_rrca(ctx);
    /* LD C,B */
    /* 01:4d8d */     ctx->c = ctx->b;
    ctx->pc = 0x4d8e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d8e:
    /* LD BC,$98c5 */
    /* 01:4d8e */     ctx->bc = 0x98c5;
    /* LD DE,$db80 */
    /* 01:4d91 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:4d94 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:4d8f */
void func_01_4d8f(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x4d8f: goto loc_4d8f;
        default: break;
    }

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
loc_4d8f:
    /* PUSH BC */
    /* 01:4d8f */     gb_push16(ctx, ctx->bc);
    /* SBC A,B */
    /* 01:4d90 */     gb_sbc8(ctx, ctx->b);
    /* LD DE,$db80 */
    /* 01:4d91 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:4d94 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:4d97 */
void func_01_4d97(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x4d97: goto loc_4d97;
        default: break;
    }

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
loc_4d97:
    /* LD BC,$9925 */
    /* 01:4d97 */     ctx->bc = 0x9925;
    /* LD DE,$db85 */
    /* 01:4d9a */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:4d9d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:4d98 */
void func_01_4d98(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x4d98: goto loc_4d98;
        default: break;
    }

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
loc_4d98:
    /* DEC H */
    /* 01:4d98 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* SBC A,C */
    /* 01:4d99 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db85 */
    /* 01:4d9a */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:4d9d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:4da0 */
void func_01_4da0(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x4da0: goto loc_4da0;
        default: break;
    }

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
loc_4da0:
    /* LD BC,$9985 */
    /* 01:4da0 */     ctx->bc = 0x9985;
    /* LD DE,$db8a */
    /* 01:4da3 */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:4da6 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:4da1 */
void func_01_4da1(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x4da1: goto loc_4da1;
        default: break;
    }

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
loc_4da1:
    /* ADD A,L */
    /* 01:4da1 */     gb_add8(ctx, ctx->l);
    /* SBC A,C */
    /* 01:4da2 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db8a */
    /* 01:4da3 */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:4da6 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:4da9 */
void func_01_4da9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4da9: goto loc_4da9;
        case 0x4daf: goto loc_4daf;
        case 0x4db6: goto loc_4db6;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dc2: goto loc_4dc2;
        case 0x4dc6: goto loc_4dc6;
        case 0x4dc8: goto loc_4dc8;
        case 0x4dcd: goto loc_4dcd;
        case 0x4dd3: goto loc_4dd3;
        case 0x5d8b: goto loc_5d8b;
        case 0x5da3: goto loc_5da3;
        case 0x5daa: goto loc_5daa;
        case 0x5dad: goto loc_5dad;
        case 0x5daf: goto loc_5daf;
        case 0x5db5: goto loc_5db5;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc3: goto loc_5dc3;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dcd: goto loc_5dcd;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd8: goto loc_5dd8;
        case 0x5dda: goto loc_5dda;
        case 0x5dde: goto loc_5dde;
        case 0x5de3: goto loc_5de3;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_4da9:
    /* LD A,($dba7) */
    /* 01:4da9 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND $01 */
    /* 01:4dac */     gb_and8(ctx, 0x01);
    /* RET Z */
    /* 01:4dae */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4daf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4daf:
    /* XOR A */
    /* 01:4daf */     gb_xor8(ctx, ctx->a);
    /* LD HL,$dc06 */
    /* 01:4db0 */     ctx->hl = 0xdc06;
    /* LD DE,$dc09 */
    /* 01:4db3 */     ctx->de = 0xdc09;
    ctx->pc = 0x4db6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4db6:
    /* LDH ($FF00+$db),A */
    /* 01:4db6 */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LD A,(HL) */
    /* 01:4db8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:4db9 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD A,(DE) */
    /* 01:4dbb */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $03 */
    /* 01:4dbc */     gb_cp8(ctx, 0x03);
    /* JR NC,2 */
    /* 01:4dbe */     if (!ctx->f_c) {
        ctx->pc = 0x4dc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dc0:
    /* LD A,$03 */
    /* 01:4dc0 */     ctx->a = 0x03;
    ctx->pc = 0x4dc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc2:
    /* CP $0e */
    /* 01:4dc2 */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:4dc4 */     if (ctx->f_c) {
        ctx->pc = 0x4dc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dc6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4dc6:
    /* LD A,$0e */
    /* 01:4dc6 */     ctx->a = 0x0e;
    ctx->pc = 0x4dc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc8:
    /* LD (DE),A */
    /* 01:4dc8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:4dc9 */     gb_write8(ctx, 0xffda, ctx->a);
    /* SWAP r */
    /* 01:4dcb */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x4dcd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dcd:
    /* SRL r */
    /* 01:4dcd */     ctx->a = gb_srl(ctx, ctx->a);
    /* CP (HL) */
    /* 01:4dcf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$5d8b */
    /* 01:4dd0 */     if (!ctx->f_c) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dd3:
    /* LD (HL),A */
    /* 01:4dd3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:4dd4 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* JP $5d8b */
    /* 01:4dd6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5d8b; return;
loc_5d8b:
    /* LD A,($d600) */
    /* 01:5d8b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:5d8e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5d8f */     ctx->d = 0x00;
    /* ADD A,$14 */
    /* 01:5d91 */     gb_add8(ctx, 0x14);
    /* LD ($d600),A */
    /* 01:5d93 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 01:5d96 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:5d99 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 01:5d9a */     gb_push16(ctx, ctx->de);
    /* LD BC,$5d4c */
    /* 01:5d9b */     ctx->bc = 0x5d4c;
    /* LDH A,($FF00+$db) */
    /* 01:5d9e */     ctx->a = gb_read8(ctx, 0xffdb);
    /* AND A */
    /* 01:5da0 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5da1 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5da3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5da3:
    /* LD BC,$5d61 */
    /* 01:5da3 */     ctx->bc = 0x5d61;
    /* CP $01 */
    /* 01:5da6 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:5da8 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5daa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5daa:
    /* LD BC,$5d76 */
    /* 01:5daa */     ctx->bc = 0x5d76;
    ctx->pc = 0x5dad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dad:
    /* LD E,$15 */
    /* 01:5dad */     ctx->e = 0x15;
    ctx->pc = 0x5daf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5daf:
    /* LD A,(BC) */
    /* 01:5daf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5db0 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5db1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5db1 */     ctx->hl++;
    /* DEC E */
    /* 01:5db2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:5db3 */     if (!ctx->f_z) {
        ctx->pc = 0x5daf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5db5:
    /* POP DE */
    /* 01:5db5 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d604 */
    /* 01:5db6 */     ctx->hl = 0xd604;
    /* ADD HL,DE */
    /* 01:5db9 */     gb_add16(ctx, ctx->de);
    /* LD C,$00 */
    /* 01:5dba */     ctx->c = 0x00;
    /* LDH A,($FF00+$d9) */
    /* 01:5dbc */     ctx->a = gb_read8(ctx, 0xffd9);
    /* AND A */
    /* 01:5dbe */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 01:5dbf */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dc1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5dc1:
    /* LDH ($FF00+$d7),A */
    /* 01:5dc1 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5dc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dc3:
    /* LDH A,($FF00+$d7) */
    /* 01:5dc3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $08 */
    /* 01:5dc5 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 01:5dc7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* JR C,15 */
    /* 01:5dc9 */     if (ctx->f_c) {
        ctx->pc = 0x5dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5dcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5dcb:
    /* LD A,$ae */
    /* 01:5dcb */     ctx->a = 0xae;
    ctx->pc = 0x5dcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dcd:
    /* LD (HL+),A */
    /* 01:5dcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dcd */     ctx->hl++;
    /* INC C */
    /* 01:5dce */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dcf */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5dd0 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5dd2 */     if (!ctx->f_z) {
        ctx->pc = 0x5dd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5dd4:
    /* LD A,L */
    /* 01:5dd4 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5dd5 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5dd7 */     ctx->l = ctx->a;
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd8:
    /* JR -23 */
    /* 01:5dd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dc3; return;
loc_5dda:
    /* ADD A,$08 */
    /* 01:5dda */     gb_add8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:5ddc */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dde:
    /* LD A,$ae */
    /* 01:5dde */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 01:5de0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5de0 */     ctx->hl++;
    /* JR 8 */
    /* 01:5de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5deb; return;
loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4dd9 */
void func_01_4dd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4db6: goto loc_4db6;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dc2: goto loc_4dc2;
        case 0x4dc6: goto loc_4dc6;
        case 0x4dc8: goto loc_4dc8;
        case 0x4dcd: goto loc_4dcd;
        case 0x4dd3: goto loc_4dd3;
        case 0x4dd9: goto loc_4dd9;
        case 0x4ddf: goto loc_4ddf;
        case 0x5d8b: goto loc_5d8b;
        case 0x5da3: goto loc_5da3;
        case 0x5daa: goto loc_5daa;
        case 0x5dad: goto loc_5dad;
        case 0x5daf: goto loc_5daf;
        case 0x5db5: goto loc_5db5;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc3: goto loc_5dc3;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dcd: goto loc_5dcd;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd8: goto loc_5dd8;
        case 0x5dda: goto loc_5dda;
        case 0x5dde: goto loc_5dde;
        case 0x5de3: goto loc_5de3;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_4db6:
    /* LDH ($FF00+$db),A */
    /* 01:4db6 */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LD A,(HL) */
    /* 01:4db8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:4db9 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD A,(DE) */
    /* 01:4dbb */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $03 */
    /* 01:4dbc */     gb_cp8(ctx, 0x03);
    /* JR NC,2 */
    /* 01:4dbe */     if (!ctx->f_c) {
        ctx->pc = 0x4dc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dc0:
    /* LD A,$03 */
    /* 01:4dc0 */     ctx->a = 0x03;
    ctx->pc = 0x4dc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc2:
    /* CP $0e */
    /* 01:4dc2 */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:4dc4 */     if (ctx->f_c) {
        ctx->pc = 0x4dc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dc6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4dc6:
    /* LD A,$0e */
    /* 01:4dc6 */     ctx->a = 0x0e;
    ctx->pc = 0x4dc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc8:
    /* LD (DE),A */
    /* 01:4dc8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:4dc9 */     gb_write8(ctx, 0xffda, ctx->a);
    /* SWAP r */
    /* 01:4dcb */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x4dcd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dcd:
    /* SRL r */
    /* 01:4dcd */     ctx->a = gb_srl(ctx, ctx->a);
    /* CP (HL) */
    /* 01:4dcf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$5d8b */
    /* 01:4dd0 */     if (!ctx->f_c) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dd3:
    /* LD (HL),A */
    /* 01:4dd3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:4dd4 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* JP $5d8b */
    /* 01:4dd6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5d8b; return;
loc_4dd9:
    /* LD A,($dba7) */
    /* 01:4dd9 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND $02 */
    /* 01:4ddc */     gb_and8(ctx, 0x02);
    /* RET Z */
    /* 01:4dde */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4ddf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ddf:
    /* LD A,$01 */
    /* 01:4ddf */     ctx->a = 0x01;
    /* LD HL,$dc07 */
    /* 01:4de1 */     ctx->hl = 0xdc07;
    /* LD DE,$dc0a */
    /* 01:4de4 */     ctx->de = 0xdc0a;
    /* JR -51 */
    /* 01:4de7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4db6; return;
loc_5d8b:
    /* LD A,($d600) */
    /* 01:5d8b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:5d8e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5d8f */     ctx->d = 0x00;
    /* ADD A,$14 */
    /* 01:5d91 */     gb_add8(ctx, 0x14);
    /* LD ($d600),A */
    /* 01:5d93 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 01:5d96 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:5d99 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 01:5d9a */     gb_push16(ctx, ctx->de);
    /* LD BC,$5d4c */
    /* 01:5d9b */     ctx->bc = 0x5d4c;
    /* LDH A,($FF00+$db) */
    /* 01:5d9e */     ctx->a = gb_read8(ctx, 0xffdb);
    /* AND A */
    /* 01:5da0 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5da1 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5da3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5da3:
    /* LD BC,$5d61 */
    /* 01:5da3 */     ctx->bc = 0x5d61;
    /* CP $01 */
    /* 01:5da6 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:5da8 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5daa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5daa:
    /* LD BC,$5d76 */
    /* 01:5daa */     ctx->bc = 0x5d76;
    ctx->pc = 0x5dad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dad:
    /* LD E,$15 */
    /* 01:5dad */     ctx->e = 0x15;
    ctx->pc = 0x5daf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5daf:
    /* LD A,(BC) */
    /* 01:5daf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5db0 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5db1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5db1 */     ctx->hl++;
    /* DEC E */
    /* 01:5db2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:5db3 */     if (!ctx->f_z) {
        ctx->pc = 0x5daf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5db5:
    /* POP DE */
    /* 01:5db5 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d604 */
    /* 01:5db6 */     ctx->hl = 0xd604;
    /* ADD HL,DE */
    /* 01:5db9 */     gb_add16(ctx, ctx->de);
    /* LD C,$00 */
    /* 01:5dba */     ctx->c = 0x00;
    /* LDH A,($FF00+$d9) */
    /* 01:5dbc */     ctx->a = gb_read8(ctx, 0xffd9);
    /* AND A */
    /* 01:5dbe */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 01:5dbf */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dc1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5dc1:
    /* LDH ($FF00+$d7),A */
    /* 01:5dc1 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5dc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dc3:
    /* LDH A,($FF00+$d7) */
    /* 01:5dc3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $08 */
    /* 01:5dc5 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 01:5dc7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* JR C,15 */
    /* 01:5dc9 */     if (ctx->f_c) {
        ctx->pc = 0x5dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5dcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5dcb:
    /* LD A,$ae */
    /* 01:5dcb */     ctx->a = 0xae;
    ctx->pc = 0x5dcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dcd:
    /* LD (HL+),A */
    /* 01:5dcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dcd */     ctx->hl++;
    /* INC C */
    /* 01:5dce */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dcf */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5dd0 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5dd2 */     if (!ctx->f_z) {
        ctx->pc = 0x5dd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5dd4:
    /* LD A,L */
    /* 01:5dd4 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5dd5 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5dd7 */     ctx->l = ctx->a;
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd8:
    /* JR -23 */
    /* 01:5dd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dc3; return;
loc_5dda:
    /* ADD A,$08 */
    /* 01:5dda */     gb_add8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:5ddc */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dde:
    /* LD A,$ae */
    /* 01:5dde */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 01:5de0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5de0 */     ctx->hl++;
    /* JR 8 */
    /* 01:5de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5deb; return;
loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4de0 */
void func_01_4de0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4db6: goto loc_4db6;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dc2: goto loc_4dc2;
        case 0x4dc6: goto loc_4dc6;
        case 0x4dc8: goto loc_4dc8;
        case 0x4dcd: goto loc_4dcd;
        case 0x4dd3: goto loc_4dd3;
        case 0x4de0: goto loc_4de0;
        case 0x4de6: goto loc_4de6;
        case 0x4de9: goto loc_4de9;
        case 0x4def: goto loc_4def;
        case 0x5d8b: goto loc_5d8b;
        case 0x5da3: goto loc_5da3;
        case 0x5daa: goto loc_5daa;
        case 0x5dad: goto loc_5dad;
        case 0x5daf: goto loc_5daf;
        case 0x5db5: goto loc_5db5;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc3: goto loc_5dc3;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dcd: goto loc_5dcd;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd8: goto loc_5dd8;
        case 0x5dda: goto loc_5dda;
        case 0x5dde: goto loc_5dde;
        case 0x5de3: goto loc_5de3;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_4db6:
    /* LDH ($FF00+$db),A */
    /* 01:4db6 */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LD A,(HL) */
    /* 01:4db8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:4db9 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD A,(DE) */
    /* 01:4dbb */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $03 */
    /* 01:4dbc */     gb_cp8(ctx, 0x03);
    /* JR NC,2 */
    /* 01:4dbe */     if (!ctx->f_c) {
        ctx->pc = 0x4dc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dc0:
    /* LD A,$03 */
    /* 01:4dc0 */     ctx->a = 0x03;
    ctx->pc = 0x4dc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc2:
    /* CP $0e */
    /* 01:4dc2 */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:4dc4 */     if (ctx->f_c) {
        ctx->pc = 0x4dc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dc6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4dc6:
    /* LD A,$0e */
    /* 01:4dc6 */     ctx->a = 0x0e;
    ctx->pc = 0x4dc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc8:
    /* LD (DE),A */
    /* 01:4dc8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:4dc9 */     gb_write8(ctx, 0xffda, ctx->a);
    /* SWAP r */
    /* 01:4dcb */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x4dcd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dcd:
    /* SRL r */
    /* 01:4dcd */     ctx->a = gb_srl(ctx, ctx->a);
    /* CP (HL) */
    /* 01:4dcf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$5d8b */
    /* 01:4dd0 */     if (!ctx->f_c) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dd3:
    /* LD (HL),A */
    /* 01:4dd3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:4dd4 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* JP $5d8b */
    /* 01:4dd6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5d8b; return;
loc_4de0:
    /* LD BC,$0721 */
    /* 01:4de0 */     ctx->bc = 0x0721;
    /* CALL C,$0a11 */
    /* 01:4de3 */     if (ctx->f_c) {
        gb_push16(ctx, 0x4de6);
        ctx->pc = 0xa11;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4de6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4de6:
    /* CALL C,$cd18 */
    /* 01:4de6 */     if (ctx->f_c) {
        gb_push16(ctx, 0x4de9);
        ctx->pc = 0xcd18;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4de9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4de9:
    /* LD A,($dba7) */
    /* 01:4de9 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND $04 */
    /* 01:4dec */     gb_and8(ctx, 0x04);
    /* RET Z */
    /* 01:4dee */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4def;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4def:
    /* LD A,$02 */
    /* 01:4def */     ctx->a = 0x02;
    /* LD HL,$dc08 */
    /* 01:4df1 */     ctx->hl = 0xdc08;
    /* LD DE,$dc0b */
    /* 01:4df4 */     ctx->de = 0xdc0b;
    /* JR -67 */
    /* 01:4df7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4db6; return;
loc_5d8b:
    /* LD A,($d600) */
    /* 01:5d8b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:5d8e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5d8f */     ctx->d = 0x00;
    /* ADD A,$14 */
    /* 01:5d91 */     gb_add8(ctx, 0x14);
    /* LD ($d600),A */
    /* 01:5d93 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 01:5d96 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:5d99 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 01:5d9a */     gb_push16(ctx, ctx->de);
    /* LD BC,$5d4c */
    /* 01:5d9b */     ctx->bc = 0x5d4c;
    /* LDH A,($FF00+$db) */
    /* 01:5d9e */     ctx->a = gb_read8(ctx, 0xffdb);
    /* AND A */
    /* 01:5da0 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5da1 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5da3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5da3:
    /* LD BC,$5d61 */
    /* 01:5da3 */     ctx->bc = 0x5d61;
    /* CP $01 */
    /* 01:5da6 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:5da8 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5daa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5daa:
    /* LD BC,$5d76 */
    /* 01:5daa */     ctx->bc = 0x5d76;
    ctx->pc = 0x5dad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dad:
    /* LD E,$15 */
    /* 01:5dad */     ctx->e = 0x15;
    ctx->pc = 0x5daf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5daf:
    /* LD A,(BC) */
    /* 01:5daf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5db0 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5db1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5db1 */     ctx->hl++;
    /* DEC E */
    /* 01:5db2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:5db3 */     if (!ctx->f_z) {
        ctx->pc = 0x5daf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5db5:
    /* POP DE */
    /* 01:5db5 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d604 */
    /* 01:5db6 */     ctx->hl = 0xd604;
    /* ADD HL,DE */
    /* 01:5db9 */     gb_add16(ctx, ctx->de);
    /* LD C,$00 */
    /* 01:5dba */     ctx->c = 0x00;
    /* LDH A,($FF00+$d9) */
    /* 01:5dbc */     ctx->a = gb_read8(ctx, 0xffd9);
    /* AND A */
    /* 01:5dbe */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 01:5dbf */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dc1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5dc1:
    /* LDH ($FF00+$d7),A */
    /* 01:5dc1 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5dc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dc3:
    /* LDH A,($FF00+$d7) */
    /* 01:5dc3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $08 */
    /* 01:5dc5 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 01:5dc7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* JR C,15 */
    /* 01:5dc9 */     if (ctx->f_c) {
        ctx->pc = 0x5dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5dcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5dcb:
    /* LD A,$ae */
    /* 01:5dcb */     ctx->a = 0xae;
    ctx->pc = 0x5dcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dcd:
    /* LD (HL+),A */
    /* 01:5dcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dcd */     ctx->hl++;
    /* INC C */
    /* 01:5dce */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dcf */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5dd0 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5dd2 */     if (!ctx->f_z) {
        ctx->pc = 0x5dd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5dd4:
    /* LD A,L */
    /* 01:5dd4 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5dd5 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5dd7 */     ctx->l = ctx->a;
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd8:
    /* JR -23 */
    /* 01:5dd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dc3; return;
loc_5dda:
    /* ADD A,$08 */
    /* 01:5dda */     gb_add8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:5ddc */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dde:
    /* LD A,$ae */
    /* 01:5dde */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 01:5de0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5de0 */     ctx->hl++;
    /* JR 8 */
    /* 01:5de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5deb; return;
loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4ded */
void func_01_4ded(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4db6: goto loc_4db6;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dc2: goto loc_4dc2;
        case 0x4dc6: goto loc_4dc6;
        case 0x4dc8: goto loc_4dc8;
        case 0x4dcd: goto loc_4dcd;
        case 0x4dd3: goto loc_4dd3;
        case 0x4ded: goto loc_4ded;
        case 0x4def: goto loc_4def;
        case 0x5d8b: goto loc_5d8b;
        case 0x5da3: goto loc_5da3;
        case 0x5daa: goto loc_5daa;
        case 0x5dad: goto loc_5dad;
        case 0x5daf: goto loc_5daf;
        case 0x5db5: goto loc_5db5;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc3: goto loc_5dc3;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dcd: goto loc_5dcd;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd8: goto loc_5dd8;
        case 0x5dda: goto loc_5dda;
        case 0x5dde: goto loc_5dde;
        case 0x5de3: goto loc_5de3;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_4db6:
    /* LDH ($FF00+$db),A */
    /* 01:4db6 */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LD A,(HL) */
    /* 01:4db8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:4db9 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD A,(DE) */
    /* 01:4dbb */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $03 */
    /* 01:4dbc */     gb_cp8(ctx, 0x03);
    /* JR NC,2 */
    /* 01:4dbe */     if (!ctx->f_c) {
        ctx->pc = 0x4dc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dc0:
    /* LD A,$03 */
    /* 01:4dc0 */     ctx->a = 0x03;
    ctx->pc = 0x4dc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc2:
    /* CP $0e */
    /* 01:4dc2 */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:4dc4 */     if (ctx->f_c) {
        ctx->pc = 0x4dc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dc6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4dc6:
    /* LD A,$0e */
    /* 01:4dc6 */     ctx->a = 0x0e;
    ctx->pc = 0x4dc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc8:
    /* LD (DE),A */
    /* 01:4dc8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:4dc9 */     gb_write8(ctx, 0xffda, ctx->a);
    /* SWAP r */
    /* 01:4dcb */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x4dcd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dcd:
    /* SRL r */
    /* 01:4dcd */     ctx->a = gb_srl(ctx, ctx->a);
    /* CP (HL) */
    /* 01:4dcf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$5d8b */
    /* 01:4dd0 */     if (!ctx->f_c) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dd3:
    /* LD (HL),A */
    /* 01:4dd3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:4dd4 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* JP $5d8b */
    /* 01:4dd6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5d8b; return;
loc_4ded:
    /* INC B */
    /* 01:4ded */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RET Z */
    /* 01:4dee */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4def;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4def:
    /* LD A,$02 */
    /* 01:4def */     ctx->a = 0x02;
    /* LD HL,$dc08 */
    /* 01:4df1 */     ctx->hl = 0xdc08;
    /* LD DE,$dc0b */
    /* 01:4df4 */     ctx->de = 0xdc0b;
    /* JR -67 */
    /* 01:4df7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4db6; return;
loc_5d8b:
    /* LD A,($d600) */
    /* 01:5d8b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:5d8e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5d8f */     ctx->d = 0x00;
    /* ADD A,$14 */
    /* 01:5d91 */     gb_add8(ctx, 0x14);
    /* LD ($d600),A */
    /* 01:5d93 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 01:5d96 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:5d99 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 01:5d9a */     gb_push16(ctx, ctx->de);
    /* LD BC,$5d4c */
    /* 01:5d9b */     ctx->bc = 0x5d4c;
    /* LDH A,($FF00+$db) */
    /* 01:5d9e */     ctx->a = gb_read8(ctx, 0xffdb);
    /* AND A */
    /* 01:5da0 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5da1 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5da3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5da3:
    /* LD BC,$5d61 */
    /* 01:5da3 */     ctx->bc = 0x5d61;
    /* CP $01 */
    /* 01:5da6 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:5da8 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5daa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5daa:
    /* LD BC,$5d76 */
    /* 01:5daa */     ctx->bc = 0x5d76;
    ctx->pc = 0x5dad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dad:
    /* LD E,$15 */
    /* 01:5dad */     ctx->e = 0x15;
    ctx->pc = 0x5daf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5daf:
    /* LD A,(BC) */
    /* 01:5daf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5db0 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5db1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5db1 */     ctx->hl++;
    /* DEC E */
    /* 01:5db2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:5db3 */     if (!ctx->f_z) {
        ctx->pc = 0x5daf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5db5:
    /* POP DE */
    /* 01:5db5 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d604 */
    /* 01:5db6 */     ctx->hl = 0xd604;
    /* ADD HL,DE */
    /* 01:5db9 */     gb_add16(ctx, ctx->de);
    /* LD C,$00 */
    /* 01:5dba */     ctx->c = 0x00;
    /* LDH A,($FF00+$d9) */
    /* 01:5dbc */     ctx->a = gb_read8(ctx, 0xffd9);
    /* AND A */
    /* 01:5dbe */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 01:5dbf */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dc1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5dc1:
    /* LDH ($FF00+$d7),A */
    /* 01:5dc1 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5dc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dc3:
    /* LDH A,($FF00+$d7) */
    /* 01:5dc3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $08 */
    /* 01:5dc5 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 01:5dc7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* JR C,15 */
    /* 01:5dc9 */     if (ctx->f_c) {
        ctx->pc = 0x5dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5dcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5dcb:
    /* LD A,$ae */
    /* 01:5dcb */     ctx->a = 0xae;
    ctx->pc = 0x5dcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dcd:
    /* LD (HL+),A */
    /* 01:5dcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dcd */     ctx->hl++;
    /* INC C */
    /* 01:5dce */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dcf */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5dd0 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5dd2 */     if (!ctx->f_z) {
        ctx->pc = 0x5dd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5dd4:
    /* LD A,L */
    /* 01:5dd4 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5dd5 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5dd7 */     ctx->l = ctx->a;
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd8:
    /* JR -23 */
    /* 01:5dd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dc3; return;
loc_5dda:
    /* ADD A,$08 */
    /* 01:5dda */     gb_add8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:5ddc */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dde:
    /* LD A,$ae */
    /* 01:5dde */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 01:5de0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5de0 */     ctx->hl++;
    /* JR 8 */
    /* 01:5de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5deb; return;
loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4df0 */
void func_01_4df0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4db6: goto loc_4db6;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dc2: goto loc_4dc2;
        case 0x4dc6: goto loc_4dc6;
        case 0x4dc8: goto loc_4dc8;
        case 0x4dcd: goto loc_4dcd;
        case 0x4dd3: goto loc_4dd3;
        case 0x4df0: goto loc_4df0;
        case 0x5d8b: goto loc_5d8b;
        case 0x5da3: goto loc_5da3;
        case 0x5daa: goto loc_5daa;
        case 0x5dad: goto loc_5dad;
        case 0x5daf: goto loc_5daf;
        case 0x5db5: goto loc_5db5;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc3: goto loc_5dc3;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dcd: goto loc_5dcd;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd8: goto loc_5dd8;
        case 0x5dda: goto loc_5dda;
        case 0x5dde: goto loc_5dde;
        case 0x5de3: goto loc_5de3;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_4db6:
    /* LDH ($FF00+$db),A */
    /* 01:4db6 */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LD A,(HL) */
    /* 01:4db8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:4db9 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD A,(DE) */
    /* 01:4dbb */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $03 */
    /* 01:4dbc */     gb_cp8(ctx, 0x03);
    /* JR NC,2 */
    /* 01:4dbe */     if (!ctx->f_c) {
        ctx->pc = 0x4dc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dc0:
    /* LD A,$03 */
    /* 01:4dc0 */     ctx->a = 0x03;
    ctx->pc = 0x4dc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc2:
    /* CP $0e */
    /* 01:4dc2 */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:4dc4 */     if (ctx->f_c) {
        ctx->pc = 0x4dc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dc6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4dc6:
    /* LD A,$0e */
    /* 01:4dc6 */     ctx->a = 0x0e;
    ctx->pc = 0x4dc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc8:
    /* LD (DE),A */
    /* 01:4dc8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:4dc9 */     gb_write8(ctx, 0xffda, ctx->a);
    /* SWAP r */
    /* 01:4dcb */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x4dcd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dcd:
    /* SRL r */
    /* 01:4dcd */     ctx->a = gb_srl(ctx, ctx->a);
    /* CP (HL) */
    /* 01:4dcf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$5d8b */
    /* 01:4dd0 */     if (!ctx->f_c) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4dd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dd3:
    /* LD (HL),A */
    /* 01:4dd3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:4dd4 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* JP $5d8b */
    /* 01:4dd6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5d8b; return;
loc_4df0:
    /* LD (BC),A */
    /* 01:4df0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$dc08 */
    /* 01:4df1 */     ctx->hl = 0xdc08;
    /* LD DE,$dc0b */
    /* 01:4df4 */     ctx->de = 0xdc0b;
    /* JR -67 */
    /* 01:4df7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4db6; return;
loc_5d8b:
    /* LD A,($d600) */
    /* 01:5d8b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:5d8e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5d8f */     ctx->d = 0x00;
    /* ADD A,$14 */
    /* 01:5d91 */     gb_add8(ctx, 0x14);
    /* LD ($d600),A */
    /* 01:5d93 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 01:5d96 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:5d99 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 01:5d9a */     gb_push16(ctx, ctx->de);
    /* LD BC,$5d4c */
    /* 01:5d9b */     ctx->bc = 0x5d4c;
    /* LDH A,($FF00+$db) */
    /* 01:5d9e */     ctx->a = gb_read8(ctx, 0xffdb);
    /* AND A */
    /* 01:5da0 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5da1 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5da3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5da3:
    /* LD BC,$5d61 */
    /* 01:5da3 */     ctx->bc = 0x5d61;
    /* CP $01 */
    /* 01:5da6 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:5da8 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5daa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5daa:
    /* LD BC,$5d76 */
    /* 01:5daa */     ctx->bc = 0x5d76;
    ctx->pc = 0x5dad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dad:
    /* LD E,$15 */
    /* 01:5dad */     ctx->e = 0x15;
    ctx->pc = 0x5daf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5daf:
    /* LD A,(BC) */
    /* 01:5daf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5db0 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5db1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5db1 */     ctx->hl++;
    /* DEC E */
    /* 01:5db2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:5db3 */     if (!ctx->f_z) {
        ctx->pc = 0x5daf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5db5:
    /* POP DE */
    /* 01:5db5 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d604 */
    /* 01:5db6 */     ctx->hl = 0xd604;
    /* ADD HL,DE */
    /* 01:5db9 */     gb_add16(ctx, ctx->de);
    /* LD C,$00 */
    /* 01:5dba */     ctx->c = 0x00;
    /* LDH A,($FF00+$d9) */
    /* 01:5dbc */     ctx->a = gb_read8(ctx, 0xffd9);
    /* AND A */
    /* 01:5dbe */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 01:5dbf */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dc1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5dc1:
    /* LDH ($FF00+$d7),A */
    /* 01:5dc1 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5dc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dc3:
    /* LDH A,($FF00+$d7) */
    /* 01:5dc3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $08 */
    /* 01:5dc5 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 01:5dc7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* JR C,15 */
    /* 01:5dc9 */     if (ctx->f_c) {
        ctx->pc = 0x5dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5dcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5dcb:
    /* LD A,$ae */
    /* 01:5dcb */     ctx->a = 0xae;
    ctx->pc = 0x5dcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dcd:
    /* LD (HL+),A */
    /* 01:5dcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dcd */     ctx->hl++;
    /* INC C */
    /* 01:5dce */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dcf */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5dd0 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5dd2 */     if (!ctx->f_z) {
        ctx->pc = 0x5dd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5dd4:
    /* LD A,L */
    /* 01:5dd4 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5dd5 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5dd7 */     ctx->l = ctx->a;
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd8:
    /* JR -23 */
    /* 01:5dd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dc3; return;
loc_5dda:
    /* ADD A,$08 */
    /* 01:5dda */     gb_add8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:5ddc */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dde:
    /* LD A,$ae */
    /* 01:5dde */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 01:5de0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5de0 */     ctx->hl++;
    /* JR 8 */
    /* 01:5de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5deb; return;
loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4df9 */
void func_01_4df9(GBContext* ctx) {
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
        case 0x4df9: goto loc_4df9;
        case 0x4dfa: goto loc_4dfa;
        case 0x4e00: goto loc_4e00;
        case 0x4e01: goto loc_4e01;
        case 0x4e14: goto loc_4e14;
        case 0x4e18: goto loc_4e18;
        case 0x4e1a: goto loc_4e1a;
        case 0x4e23: goto loc_4e23;
        case 0x4e29: goto loc_4e29;
        case 0x4e31: goto loc_4e31;
        case 0x4e33: goto loc_4e33;
        case 0x4e36: goto loc_4e36;
        case 0x4e3c: goto loc_4e3c;
        case 0x4e43: goto loc_4e43;
        case 0x4e46: goto loc_4e46;
        case 0x4e49: goto loc_4e49;
        case 0x4e4c: goto loc_4e4c;
        case 0x4e60: goto loc_4e60;
        case 0x4e68: goto loc_4e68;
        case 0x4e71: goto loc_4e71;
        case 0x4e72: goto loc_4e72;
        case 0x4e75: goto loc_4e75;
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
loc_4df9:
    /* SBC A,B */
    /* 01:4df9 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x4dfa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4dfa:
    /* AND L */
    /* 01:4dfa */     gb_and8(ctx, ctx->l);
    /* LD B,H */
    /* 01:4dfb */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:4dfc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 01:4dfd */     gb_sbc8(ctx, ctx->b);
    /* PUSH BC */
    /* 01:4dfe */     gb_push16(ctx, ctx->bc);
    /* LD B,H */
    /* 01:4dff */     ctx->b = ctx->h;
    ctx->pc = 0x4e00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4e00:
    /* LD A,(HL) */
    /* 01:4e00 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4e01;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e01:
    /* SBC A,C */
    /* 01:4e01 */     gb_sbc8(ctx, ctx->c);
    /* DEC B */
    /* 01:4e02 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,H */
    /* 01:4e03 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:4e04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:4e05 */     gb_sbc8(ctx, ctx->c);
    /* DEC H */
    /* 01:4e06 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD B,H */
    /* 01:4e07 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:4e08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:4e09 */     gb_sbc8(ctx, ctx->c);
    /* LD H,L */
    /* 01:4e0a */     ctx->h = ctx->l;
    /* LD B,H */
    /* 01:4e0b */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:4e0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:4e0d */     gb_sbc8(ctx, ctx->c);
    /* ADD A,L */
    /* 01:4e0e */     gb_add8(ctx, ctx->l);
    /* LD B,H */
    /* 01:4e0f */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:4e10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c6b */
    /* 01:4e11 */     gb_push16(ctx, 0x4e14);
    ctx->pc = 0x6c6b;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4e14:
    /* LDH A,($FF00+$cc) */
    /* 01:4e14 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $08 */
    /* 01:4e16 */     gb_and8(ctx, 0x08);
    ctx->pc = 0x4e18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4e18:
    /* JR Z,9 */
    /* 01:4e18 */     if (ctx->f_z) {
        ctx->pc = 0x4e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e1a:
    /* LD A,($dba6) */
    /* 01:4e1a */     ctx->a = gb_read8(ctx, 0xdba6);
    /* INC A */
    /* 01:4e1d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 01:4e1e */     gb_and8(ctx, 0x03);
    /* LD ($dba6),A */
    /* 01:4e20 */     gb_write8(ctx, 0xdba6, ctx->a);
    ctx->pc = 0x4e23;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4e23:
    /* LDH A,($FF00+$cc) */
    /* 01:4e23 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $04 */
    /* 01:4e25 */     gb_and8(ctx, 0x04);
    /* JR Z,13 */
    /* 01:4e27 */     if (ctx->f_z) {
        ctx->pc = 0x4e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e29;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e29:
    /* LD A,($dba6) */
    /* 01:4e29 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* DEC A */
    /* 01:4e2c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 01:4e2d */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 01:4e2f */     if (!ctx->f_z) {
        ctx->pc = 0x4e33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e31;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e31:
    /* LD A,$03 */
    /* 01:4e31 */     ctx->a = 0x03;
    ctx->pc = 0x4e33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e33:
    /* LD ($dba6),A */
    /* 01:4e33 */     gb_write8(ctx, 0xdba6, ctx->a);
    ctx->pc = 0x4e36;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e36:
    /* LDH A,($FF00+$cc) */
    /* 01:4e36 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $90 */
    /* 01:4e38 */     gb_and8(ctx, 0x90);
    /* JR Z,54 */
    /* 01:4e3a */     if (ctx->f_z) {
        ctx->pc = 0x4e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e3c:
    /* LD A,($dba6) */
    /* 01:4e3c */     ctx->a = gb_read8(ctx, 0xdba6);
    /* CP $03 */
    /* 01:4e3f */     gb_cp8(ctx, 0x03);
    /* JR NZ,3 */
    /* 01:4e41 */     if (!ctx->f_z) {
        ctx->pc = 0x4e46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e43:
    /* JP $4558 */
    /* 01:4e43 */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
loc_4e46:
    /* CALL $49c1 */
    /* 01:4e46 */     gb_push16(ctx, 0x4e49);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e49:
    /* CALL $44d9 */
    /* 01:4e49 */     gb_push16(ctx, 0x4e4c);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e4c:
    /* JR 18 */
    /* 01:4e4c */     gb_tick(ctx, 12);
    ctx->pc = 0x4e60; return;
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
loc_4e72:
    /* CALL $4957 */
    /* 01:4e72 */     gb_push16(ctx, 0x4e75);
    ctx->pc = 0x4957;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e75:
    /* RET */
    /* 01:4e75 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4e47 */
void func_01_4e47(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e47: goto loc_4e47;
        case 0x4e49: goto loc_4e49;
        case 0x4e4c: goto loc_4e4c;
        case 0x4e60: goto loc_4e60;
        case 0x4e68: goto loc_4e68;
        case 0x4e71: goto loc_4e71;
        default: break;
    }

loc_4e47:
    /* POP BC */
    /* 01:4e47 */     ctx->bc = gb_pop16(ctx);
    /* LD C,C */
    /* 01:4e48 */     ctx->c = ctx->c;
    ctx->pc = 0x4e49;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e49:
    /* CALL $44d9 */
    /* 01:4e49 */     gb_push16(ctx, 0x4e4c);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e4c:
    /* JR 18 */
    /* 01:4e4c */     gb_tick(ctx, 12);
    ctx->pc = 0x4e60; return;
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
}

/* Function at 01:4e50 */
void func_01_4e50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e50: goto loc_4e50;
        case 0x4e51: goto loc_4e51;
        case 0x4e60: goto loc_4e60;
        case 0x4e68: goto loc_4e68;
        case 0x4e71: goto loc_4e71;
        default: break;
    }

loc_4e50:
    /* DEC C */
    /* 01:4e50 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x4e51;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4e51:
    /* LD A,(HL) */
    /* 01:4e51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:4e52 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* STOP */
    /* 01:4e53 */     gb_stop(ctx);
    /* LD ($7e13),SP */
    /* 01:4e55 */     gb_write16(ctx, 0x7e13, ctx->sp);
    /* LD A,(HL) */
    /* 01:4e58 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:4e59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:4e5a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,$0a */
    /* 01:4e5b */     ctx->c = 0x0a;
    /* LD A,(HL) */
    /* 01:4e5d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:4e5e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 01:4e5f */     /* NOP */
    ctx->pc = 0x4e60;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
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
}

/* Function at 01:4e73 */
void func_01_4e73(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e73: goto loc_4e73;
        case 0x4e75: goto loc_4e75;
        default: break;
    }

loc_4e73:
    /* LD D,A */
    /* 01:4e73 */     ctx->d = ctx->a;
    /* LD C,C */
    /* 01:4e74 */     ctx->c = ctx->c;
    ctx->pc = 0x4e75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e75:
    /* RET */
    /* 01:4e75 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4e76 */
void func_01_4e76(GBContext* ctx) {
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
        case 0x4e76: goto loc_4e76;
        case 0x4e7c: goto loc_4e7c;
        case 0x4e80: goto loc_4e80;
        case 0x4e87: goto loc_4e87;
        case 0x4e8a: goto loc_4e8a;
        case 0x4e9c: goto loc_4e9c;
        case 0x4e9f: goto loc_4e9f;
        case 0x4ea6: goto loc_4ea6;
        case 0x4ea9: goto loc_4ea9;
        case 0x4eac: goto loc_4eac;
        case 0x4eaf: goto loc_4eaf;
        case 0x4ee4: goto loc_4ee4;
        case 0x4ee7: goto loc_4ee7;
        case 0x4eea: goto loc_4eea;
        case 0x4ef0: goto loc_4ef0;
        case 0x4ef4: goto loc_4ef4;
        case 0x4efa: goto loc_4efa;
        case 0x4efe: goto loc_4efe;
        case 0x4f00: goto loc_4f00;
        case 0x4f03: goto loc_4f03;
        case 0x4f0e: goto loc_4f0e;
        case 0x4f10: goto loc_4f10;
        case 0x4f12: goto loc_4f12;
        case 0x4f14: goto loc_4f14;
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
loc_4e76:
    /* LDH A,($FF00+$cc) */
    /* 01:4e76 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 5,A */
    /* 01:4e78 */     gb_bit(ctx, 5, ctx->a);
    /* JR NZ,45 */
    /* 01:4e7a */     if (!ctx->f_z) {
        ctx->pc = 0x4ea9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e7c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e7c:
    /* AND $90 */
    /* 01:4e7c */     gb_and8(ctx, 0x90);
    /* JR Z,100 */
    /* 01:4e7e */     if (ctx->f_z) {
        ctx->pc = 0x4ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e80;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e80:
    /* LD A,($d000) */
    /* 01:4e80 */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:4e83 */     gb_and8(ctx, ctx->a);
    /* JP Z,$4558 */
    /* 01:4e84 */     if (ctx->f_z) {
        ctx->pc = 0x4558;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e87;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e87:
    /* CALL $49c1 */
    /* 01:4e87 */     gb_push16(ctx, 0x4e8a);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e8a:
    /* LD A,($dba6) */
    /* 01:4e8a */     ctx->a = gb_read8(ctx, 0xdba6);
    /* SLA r */
    /* 01:4e8d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:4e8f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4e90 */     ctx->d = 0x00;
    /* LD HL,$49fb */
    /* 01:4e92 */     ctx->hl = 0x49fb;
    /* ADD HL,DE */
    /* 01:4e95 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:4e96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4e96 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:4e97 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:4e98 */     ctx->l = ctx->a;
    /* LD DE,$03a8 */
    /* 01:4e99 */     ctx->de = 0x03a8;
    ctx->pc = 0x4e9c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4e9c:
    /* CALL $27c7 */
    /* 01:4e9c */     gb_push16(ctx, 0x4e9f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e9f:
    /* XOR A */
    /* 01:4e9f */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4ea0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4ea0 */     ctx->hl++;
    /* DEC DE */
    /* 01:4ea1 */     ctx->de--;
    /* LD A,E */
    /* 01:4ea2 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:4ea3 */     gb_or8(ctx, ctx->d);
    /* JR NZ,-10 */
    /* 01:4ea4 */     if (!ctx->f_z) {
        ctx->pc = 0x4e9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ea6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4ea6:
    /* JP $4558 */
    /* 01:4ea6 */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
loc_4ea9:
    /* CALL $4ef0 */
    /* 01:4ea9 */     gb_push16(ctx, 0x4eac);
    ctx->pc = 0x4ef0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eac:
    /* CALL $4ec6 */
    /* 01:4eac */     gb_push16(ctx, 0x4eaf);
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eaf:
    /* LD HL,$db96 */
    /* 01:4eaf */     ctx->hl = 0xdb96;
    /* DEC (HL) */
    /* 01:4eb2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:4eb3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4ee4:
    /* CALL $4f17 */
    /* 01:4ee4 */     gb_push16(ctx, 0x4ee7);
    ctx->pc = 0x4f17;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ee7:
    /* CALL $4957 */
    /* 01:4ee7 */     gb_push16(ctx, 0x4eea);
    ctx->pc = 0x4957;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eea:
    /* LDH A,($FF00+$e7) */
    /* 01:4eea */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:4eec */     gb_and8(ctx, 0x10);
    /* JR Z,10 */
    /* 01:4eee */     if (ctx->f_z) {
        ctx->pc = 0x4efa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ef0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ef0:
    /* LD A,($dba6) */
    /* 01:4ef0 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* RST $00 */
    /* 01:4ef3 */     gb_push16(ctx, 0x4ef4);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ef4:
    /* ADC A,(HL) */
    /* 01:4ef4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,L */
    /* 01:4ef5 */     ctx->c = ctx->l;
    /* SUB A */
    /* 01:4ef6 */     gb_sub8(ctx, ctx->a);
    /* LD C,L */
    /* 01:4ef7 */     ctx->c = ctx->l;
    /* AND B */
    /* 01:4ef8 */     gb_and8(ctx, ctx->b);
    /* LD C,L */
    /* 01:4ef9 */     ctx->c = ctx->l;
    ctx->pc = 0x4efa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4efa:
    /* LD A,($dba6) */
    /* 01:4efa */     ctx->a = gb_read8(ctx, 0xdba6);
    /* RLA */
    /* 01:4efd */     gb_rla(ctx);
    ctx->pc = 0x4efe;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4efe:
    /* RLA */
    /* 01:4efe */     gb_rla(ctx);
    /* RLA */
    /* 01:4eff */     gb_rla(ctx);
    ctx->pc = 0x4f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f00:
    /* AND $f8 */
    /* 01:4f00 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 01:4f02 */     ctx->e = ctx->a;
    ctx->pc = 0x4f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f03:
    /* LD D,$00 */
    /* 01:4f03 */     ctx->d = 0x00;
    /* LD HL,$4df9 */
    /* 01:4f05 */     ctx->hl = 0x4df9;
    /* ADD HL,DE */
    /* 01:4f08 */     gb_add16(ctx, ctx->de);
    /* LD DE,$d601 */
    /* 01:4f09 */     ctx->de = 0xd601;
    /* LD C,$08 */
    /* 01:4f0c */     ctx->c = 0x08;
    ctx->pc = 0x4f0e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4f0e:
    /* LD A,(HL+) */
    /* 01:4f0e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4f0e */     ctx->hl++;
    /* LD (DE),A */
    /* 01:4f0f */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4f10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f10:
    /* INC DE */
    /* 01:4f10 */     ctx->de++;
    /* DEC C */
    /* 01:4f11 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x4f12;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f12:
    /* JR NZ,-6 */
    /* 01:4f12 */     if (!ctx->f_z) {
        ctx->pc = 0x4f0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f14:
    /* XOR A */
    /* 01:4f14 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:4f15 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:4f16 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:4e86 */
void func_01_4e86(GBContext* ctx) {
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
        case 0x4e86: goto loc_4e86;
        case 0x4e87: goto loc_4e87;
        case 0x4e8a: goto loc_4e8a;
        case 0x4e9c: goto loc_4e9c;
        case 0x4e9f: goto loc_4e9f;
        case 0x4ea6: goto loc_4ea6;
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
loc_4e86:
    /* LD B,L */
    /* 01:4e86 */     ctx->b = ctx->l;
    ctx->pc = 0x4e87;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4e87:
    /* CALL $49c1 */
    /* 01:4e87 */     gb_push16(ctx, 0x4e8a);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e8a:
    /* LD A,($dba6) */
    /* 01:4e8a */     ctx->a = gb_read8(ctx, 0xdba6);
    /* SLA r */
    /* 01:4e8d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:4e8f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4e90 */     ctx->d = 0x00;
    /* LD HL,$49fb */
    /* 01:4e92 */     ctx->hl = 0x49fb;
    /* ADD HL,DE */
    /* 01:4e95 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:4e96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4e96 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:4e97 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:4e98 */     ctx->l = ctx->a;
    /* LD DE,$03a8 */
    /* 01:4e99 */     ctx->de = 0x03a8;
    ctx->pc = 0x4e9c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4e9c:
    /* CALL $27c7 */
    /* 01:4e9c */     gb_push16(ctx, 0x4e9f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e9f:
    /* XOR A */
    /* 01:4e9f */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4ea0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4ea0 */     ctx->hl++;
    /* DEC DE */
    /* 01:4ea1 */     ctx->de--;
    /* LD A,E */
    /* 01:4ea2 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:4ea3 */     gb_or8(ctx, ctx->d);
    /* JR NZ,-10 */
    /* 01:4ea4 */     if (!ctx->f_z) {
        ctx->pc = 0x4e9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ea6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4ea6:
    /* JP $4558 */
    /* 01:4ea6 */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
}

/* Function at 01:4eb6 */
void func_01_4eb6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4eb6: goto loc_4eb6;
        case 0x4ec6: goto loc_4ec6;
        case 0x4eda: goto loc_4eda;
        case 0x4ee3: goto loc_4ee3;
        default: break;
    }

loc_4eb6:
    /* DEC C */
    /* 01:4eb6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD DE,$1304 */
    /* 01:4eb7 */     ctx->de = 0x1304;
    /* INC D */
    /* 01:4eba */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD DE,$7e0d */
    /* 01:4ebb */     ctx->de = 0x7e0d;
    /* INC DE */
    /* 01:4ebe */     ctx->de++;
    /* LD C,$7e */
    /* 01:4ebf */     ctx->c = 0x7e;
    /* INC C */
    /* 01:4ec1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 01:4ec2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC C */
    /* 01:4ec3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC D */
    /* 01:4ec4 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 01:4ec5 */     /* NOP */
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4ec6:
    /* LD A,($d600) */
    /* 01:4ec6 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:4ec9 */     ctx->e = ctx->a;
    /* ADD A,$11 */
    /* 01:4eca */     gb_add8(ctx, 0x11);
    /* LD ($d600),A */
    /* 01:4ecc */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 01:4ecf */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 01:4ed1 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:4ed4 */     gb_add16(ctx, ctx->de);
    /* LD DE,$4eb4 */
    /* 01:4ed5 */     ctx->de = 0x4eb4;
    /* LD C,$11 */
    /* 01:4ed8 */     ctx->c = 0x11;
    ctx->pc = 0x4eda;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4eda:
    /* LD A,(DE) */
    /* 01:4eda */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:4edb */     ctx->de++;
    /* LD (HL+),A */
    /* 01:4edc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4edc */     ctx->hl++;
    /* DEC C */
    /* 01:4edd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:4ede */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:4edf */     gb_cp8(ctx, 0xff);
    /* JR NZ,-9 */
    /* 01:4ee1 */     if (!ctx->f_z) {
        ctx->pc = 0x4eda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ee3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4ee3:
    /* RET */
    /* 01:4ee3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4ecd */
void func_01_4ecd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ecd: goto loc_4ecd;
        case 0x4eda: goto loc_4eda;
        case 0x4ee3: goto loc_4ee3;
        default: break;
    }

loc_4ecd:
    /* NOP */
    /* 01:4ecd */     /* NOP */
    /* SUB $16 */
    /* 01:4ece */     gb_sub8(ctx, 0x16);
    /* NOP */
    /* 01:4ed0 */     /* NOP */
    /* LD HL,$d601 */
    /* 01:4ed1 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:4ed4 */     gb_add16(ctx, ctx->de);
    /* LD DE,$4eb4 */
    /* 01:4ed5 */     ctx->de = 0x4eb4;
    /* LD C,$11 */
    /* 01:4ed8 */     ctx->c = 0x11;
    ctx->pc = 0x4eda;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4eda:
    /* LD A,(DE) */
    /* 01:4eda */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:4edb */     ctx->de++;
    /* LD (HL+),A */
    /* 01:4edc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4edc */     ctx->hl++;
    /* DEC C */
    /* 01:4edd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:4ede */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:4edf */     gb_cp8(ctx, 0xff);
    /* JR NZ,-9 */
    /* 01:4ee1 */     if (!ctx->f_z) {
        ctx->pc = 0x4eda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ee3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4ee3:
    /* RET */
    /* 01:4ee3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4f04 */
void func_01_4f04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f04: goto loc_4f04;
        case 0x4f0e: goto loc_4f0e;
        case 0x4f10: goto loc_4f10;
        case 0x4f12: goto loc_4f12;
        case 0x4f14: goto loc_4f14;
        default: break;
    }

loc_4f04:
    /* NOP */
    /* 01:4f04 */     /* NOP */
    /* LD HL,$4df9 */
    /* 01:4f05 */     ctx->hl = 0x4df9;
    /* ADD HL,DE */
    /* 01:4f08 */     gb_add16(ctx, ctx->de);
    /* LD DE,$d601 */
    /* 01:4f09 */     ctx->de = 0xd601;
    /* LD C,$08 */
    /* 01:4f0c */     ctx->c = 0x08;
    ctx->pc = 0x4f0e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f0e:
    /* LD A,(HL+) */
    /* 01:4f0e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4f0e */     ctx->hl++;
    /* LD (DE),A */
    /* 01:4f0f */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4f10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f10:
    /* INC DE */
    /* 01:4f10 */     ctx->de++;
    /* DEC C */
    /* 01:4f11 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x4f12;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f12:
    /* JR NZ,-6 */
    /* 01:4f12 */     if (!ctx->f_z) {
        ctx->pc = 0x4f0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f14:
    /* XOR A */
    /* 01:4f14 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:4f15 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:4f16 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:4f07 */
void func_01_4f07(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f07: goto loc_4f07;
        case 0x4f0e: goto loc_4f0e;
        case 0x4f10: goto loc_4f10;
        case 0x4f12: goto loc_4f12;
        case 0x4f14: goto loc_4f14;
        default: break;
    }

loc_4f07:
    /* LD C,L */
    /* 01:4f07 */     ctx->c = ctx->l;
    /* ADD HL,DE */
    /* 01:4f08 */     gb_add16(ctx, ctx->de);
    /* LD DE,$d601 */
    /* 01:4f09 */     ctx->de = 0xd601;
    /* LD C,$08 */
    /* 01:4f0c */     ctx->c = 0x08;
    ctx->pc = 0x4f0e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f0e:
    /* LD A,(HL+) */
    /* 01:4f0e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4f0e */     ctx->hl++;
    /* LD (DE),A */
    /* 01:4f0f */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4f10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f10:
    /* INC DE */
    /* 01:4f10 */     ctx->de++;
    /* DEC C */
    /* 01:4f11 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x4f12;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f12:
    /* JR NZ,-6 */
    /* 01:4f12 */     if (!ctx->f_z) {
        ctx->pc = 0x4f0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f14:
    /* XOR A */
    /* 01:4f14 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:4f15 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:4f16 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:4f17 */
void func_01_4f17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f17: goto loc_4f17;
        case 0x4f1b: goto loc_4f1b;
        case 0x4f1d: goto loc_4f1d;
        case 0x4f20: goto loc_4f20;
        case 0x4f23: goto loc_4f23;
        case 0x4f28: goto loc_4f28;
        case 0x4f2a: goto loc_4f2a;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f31: goto loc_4f31;
        case 0x4f37: goto loc_4f37;
        case 0x4f39: goto loc_4f39;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f43: goto loc_4f43;
        case 0x4f45: goto loc_4f45;
        default: break;
    }

loc_4f17:
    /* LDH A,($FF00+$cc) */
    /* 01:4f17 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $03 */
    /* 01:4f19 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x4f1b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f1b:
    /* JR Z,11 */
    /* 01:4f1b */     if (ctx->f_z) {
        ctx->pc = 0x4f28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f1d:
    /* CALL $6c71 */
    /* 01:4f1d */     gb_push16(ctx, 0x4f20);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f20:
    /* LD A,($d000) */
    /* 01:4f20 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4f23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f23:
    /* XOR $01 */
    /* 01:4f23 */     gb_xor8(ctx, 0x01);
    /* LD ($d000),A */
    /* 01:4f25 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x4f28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f28:
    /* LDH A,($FF00+$e7) */
    /* 01:4f28 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4f2a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f2a:
    /* AND $10 */
    /* 01:4f2a */     gb_and8(ctx, 0x10);
    /* JR NZ,23 */
    /* 01:4f2c */     if (!ctx->f_z) {
        ctx->pc = 0x4f45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f2e:
    /* LD A,($d000) */
    /* 01:4f2e */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4f31;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f31:
    /* LD E,A */
    /* 01:4f31 */     ctx->e = ctx->a;
    /* LD A,$28 */
    /* 01:4f32 */     ctx->a = 0x28;
    /* DEC E */
    /* 01:4f34 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,2 */
    /* 01:4f35 */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f37:
    /* LD A,$6c */
    /* 01:4f37 */     ctx->a = 0x6c;
    ctx->pc = 0x4f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f39:
    /* LD HL,$c00c */
    /* 01:4f39 */     ctx->hl = 0xc00c;
    /* LD (HL),$88 */
    /* 01:4f3c */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f3e:
    /* INC HL */
    /* 01:4f3e */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4f3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f3f */     ctx->hl++;
    /* LD A,$be */
    /* 01:4f40 */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:4f42 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f42 */     ctx->hl++;
    ctx->pc = 0x4f43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f43:
    /* XOR A */
    /* 01:4f43 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f44 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4f45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f45:
    /* RET */
    /* 01:4f45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4f18 */
void func_01_4f18(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f18: goto loc_4f18;
        case 0x4f1b: goto loc_4f1b;
        case 0x4f1d: goto loc_4f1d;
        case 0x4f20: goto loc_4f20;
        case 0x4f23: goto loc_4f23;
        case 0x4f28: goto loc_4f28;
        case 0x4f2a: goto loc_4f2a;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f31: goto loc_4f31;
        case 0x4f37: goto loc_4f37;
        case 0x4f39: goto loc_4f39;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f43: goto loc_4f43;
        case 0x4f45: goto loc_4f45;
        default: break;
    }

loc_4f18:
    /* CALL Z,$03e6 */
    /* 01:4f18 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4f1b);
        ctx->pc = 0x3e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f1b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f1b:
    /* JR Z,11 */
    /* 01:4f1b */     if (ctx->f_z) {
        ctx->pc = 0x4f28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f1d:
    /* CALL $6c71 */
    /* 01:4f1d */     gb_push16(ctx, 0x4f20);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f20:
    /* LD A,($d000) */
    /* 01:4f20 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4f23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f23:
    /* XOR $01 */
    /* 01:4f23 */     gb_xor8(ctx, 0x01);
    /* LD ($d000),A */
    /* 01:4f25 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x4f28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f28:
    /* LDH A,($FF00+$e7) */
    /* 01:4f28 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4f2a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f2a:
    /* AND $10 */
    /* 01:4f2a */     gb_and8(ctx, 0x10);
    /* JR NZ,23 */
    /* 01:4f2c */     if (!ctx->f_z) {
        ctx->pc = 0x4f45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f2e:
    /* LD A,($d000) */
    /* 01:4f2e */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4f31;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f31:
    /* LD E,A */
    /* 01:4f31 */     ctx->e = ctx->a;
    /* LD A,$28 */
    /* 01:4f32 */     ctx->a = 0x28;
    /* DEC E */
    /* 01:4f34 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,2 */
    /* 01:4f35 */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f37:
    /* LD A,$6c */
    /* 01:4f37 */     ctx->a = 0x6c;
    ctx->pc = 0x4f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f39:
    /* LD HL,$c00c */
    /* 01:4f39 */     ctx->hl = 0xc00c;
    /* LD (HL),$88 */
    /* 01:4f3c */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f3e:
    /* INC HL */
    /* 01:4f3e */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4f3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f3f */     ctx->hl++;
    /* LD A,$be */
    /* 01:4f40 */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:4f42 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f42 */     ctx->hl++;
    ctx->pc = 0x4f43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f43:
    /* XOR A */
    /* 01:4f43 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f44 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4f45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f45:
    /* RET */
    /* 01:4f45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4f1f */
void func_01_4f1f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f1f: goto loc_4f1f;
        case 0x4f20: goto loc_4f20;
        case 0x4f23: goto loc_4f23;
        case 0x4f28: goto loc_4f28;
        case 0x4f2a: goto loc_4f2a;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f31: goto loc_4f31;
        case 0x4f37: goto loc_4f37;
        case 0x4f39: goto loc_4f39;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f43: goto loc_4f43;
        case 0x4f45: goto loc_4f45;
        default: break;
    }

loc_4f1f:
    /* LD L,H */
    /* 01:4f1f */     ctx->l = ctx->h;
    ctx->pc = 0x4f20;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4f20:
    /* LD A,($d000) */
    /* 01:4f20 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4f23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f23:
    /* XOR $01 */
    /* 01:4f23 */     gb_xor8(ctx, 0x01);
    /* LD ($d000),A */
    /* 01:4f25 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x4f28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f28:
    /* LDH A,($FF00+$e7) */
    /* 01:4f28 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4f2a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f2a:
    /* AND $10 */
    /* 01:4f2a */     gb_and8(ctx, 0x10);
    /* JR NZ,23 */
    /* 01:4f2c */     if (!ctx->f_z) {
        ctx->pc = 0x4f45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f2e:
    /* LD A,($d000) */
    /* 01:4f2e */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4f31;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f31:
    /* LD E,A */
    /* 01:4f31 */     ctx->e = ctx->a;
    /* LD A,$28 */
    /* 01:4f32 */     ctx->a = 0x28;
    /* DEC E */
    /* 01:4f34 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,2 */
    /* 01:4f35 */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f37:
    /* LD A,$6c */
    /* 01:4f37 */     ctx->a = 0x6c;
    ctx->pc = 0x4f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f39:
    /* LD HL,$c00c */
    /* 01:4f39 */     ctx->hl = 0xc00c;
    /* LD (HL),$88 */
    /* 01:4f3c */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f3e:
    /* INC HL */
    /* 01:4f3e */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4f3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f3f */     ctx->hl++;
    /* LD A,$be */
    /* 01:4f40 */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:4f42 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f42 */     ctx->hl++;
    ctx->pc = 0x4f43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f43:
    /* XOR A */
    /* 01:4f43 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f44 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4f45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f45:
    /* RET */
    /* 01:4f45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4f21 */
void func_01_4f21(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f21: goto loc_4f21;
        case 0x4f23: goto loc_4f23;
        case 0x4f28: goto loc_4f28;
        case 0x4f2a: goto loc_4f2a;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f31: goto loc_4f31;
        case 0x4f37: goto loc_4f37;
        case 0x4f39: goto loc_4f39;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f43: goto loc_4f43;
        case 0x4f45: goto loc_4f45;
        default: break;
    }

loc_4f21:
    /* NOP */
    /* 01:4f21 */     /* NOP */
    /* RET NC */
    /* 01:4f22 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f23;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f23:
    /* XOR $01 */
    /* 01:4f23 */     gb_xor8(ctx, 0x01);
    /* LD ($d000),A */
    /* 01:4f25 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x4f28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f28:
    /* LDH A,($FF00+$e7) */
    /* 01:4f28 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4f2a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f2a:
    /* AND $10 */
    /* 01:4f2a */     gb_and8(ctx, 0x10);
    /* JR NZ,23 */
    /* 01:4f2c */     if (!ctx->f_z) {
        ctx->pc = 0x4f45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f2e:
    /* LD A,($d000) */
    /* 01:4f2e */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4f31;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f31:
    /* LD E,A */
    /* 01:4f31 */     ctx->e = ctx->a;
    /* LD A,$28 */
    /* 01:4f32 */     ctx->a = 0x28;
    /* DEC E */
    /* 01:4f34 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,2 */
    /* 01:4f35 */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f37:
    /* LD A,$6c */
    /* 01:4f37 */     ctx->a = 0x6c;
    ctx->pc = 0x4f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f39:
    /* LD HL,$c00c */
    /* 01:4f39 */     ctx->hl = 0xc00c;
    /* LD (HL),$88 */
    /* 01:4f3c */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f3e:
    /* INC HL */
    /* 01:4f3e */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4f3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f3f */     ctx->hl++;
    /* LD A,$be */
    /* 01:4f40 */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:4f42 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f42 */     ctx->hl++;
    ctx->pc = 0x4f43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f43:
    /* XOR A */
    /* 01:4f43 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f44 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4f45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f45:
    /* RET */
    /* 01:4f45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4f30 */
void func_01_4f30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f30: goto loc_4f30;
        case 0x4f31: goto loc_4f31;
        case 0x4f37: goto loc_4f37;
        case 0x4f39: goto loc_4f39;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f43: goto loc_4f43;
        case 0x4f45: goto loc_4f45;
        default: break;
    }

loc_4f30:
    /* RET NC */
    /* 01:4f30 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f31;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f31:
    /* LD E,A */
    /* 01:4f31 */     ctx->e = ctx->a;
    /* LD A,$28 */
    /* 01:4f32 */     ctx->a = 0x28;
    /* DEC E */
    /* 01:4f34 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,2 */
    /* 01:4f35 */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f37:
    /* LD A,$6c */
    /* 01:4f37 */     ctx->a = 0x6c;
    ctx->pc = 0x4f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f39:
    /* LD HL,$c00c */
    /* 01:4f39 */     ctx->hl = 0xc00c;
    /* LD (HL),$88 */
    /* 01:4f3c */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f3e:
    /* INC HL */
    /* 01:4f3e */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4f3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f3f */     ctx->hl++;
    /* LD A,$be */
    /* 01:4f40 */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:4f42 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f42 */     ctx->hl++;
    ctx->pc = 0x4f43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f43:
    /* XOR A */
    /* 01:4f43 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f44 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4f45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f45:
    /* RET */
    /* 01:4f45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4f46 */
void func_01_4f46(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f46: goto loc_4f46;
        case 0x4f50: goto loc_4f50;
        case 0x4f66: goto loc_4f66;
        case 0x4f68: goto loc_4f68;
        case 0x4f86: goto loc_4f86;
        case 0x4f92: goto loc_4f92;
        case 0x4f93: goto loc_4f93;
        default: break;
    }

loc_4f46:
    /* OR B */
    /* 01:4f46 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 01:4f47 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 01:4f48 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 01:4f49 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 01:4f4a */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 01:4f4b */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 01:4f4c */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 01:4f4d */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 01:4f4e */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 01:4f4f */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x4f50;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f50:
    /* PUSH HL */
    /* 01:4f50 */     gb_push16(ctx, ctx->hl);
    /* LD A,($d600) */
    /* 01:4f51 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD C,A */
    /* 01:4f54 */     ctx->c = ctx->a;
    /* ADD A,$06 */
    /* 01:4f55 */     gb_add8(ctx, 0x06);
    /* LD ($d600),A */
    /* 01:4f57 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD B,$00 */
    /* 01:4f5a */     ctx->b = 0x00;
    /* LD HL,$d601 */
    /* 01:4f5c */     ctx->hl = 0xd601;
    /* ADD HL,BC */
    /* 01:4f5f */     gb_add16(ctx, ctx->bc);
    /* LD A,D */
    /* 01:4f60 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 01:4f61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f61 */     ctx->hl++;
    /* LD A,E */
    /* 01:4f62 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:4f63 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f63 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4f64 */     ctx->a = 0x02;
    ctx->pc = 0x4f66;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_4f66:
    /* LD (HL+),A */
    /* 01:4f66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f66 */     ctx->hl++;
    /* POP BC */
    /* 01:4f67 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4f68;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f68:
    /* PUSH HL */
    /* 01:4f68 */     gb_push16(ctx, ctx->hl);
    /* LD A,C */
    /* 01:4f69 */     ctx->a = ctx->c;
    /* AND $0f */
    /* 01:4f6a */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:4f6c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4f6d */     ctx->d = 0x00;
    /* LD HL,$4f46 */
    /* 01:4f6f */     ctx->hl = 0x4f46;
    /* ADD HL,DE */
    /* 01:4f72 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f73 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:4f74 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 01:4f75 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f75 */     ctx->hl++;
    /* PUSH HL */
    /* 01:4f76 */     gb_push16(ctx, ctx->hl);
    /* LD A,B */
    /* 01:4f77 */     ctx->a = ctx->b;
    /* AND $f0 */
    /* 01:4f78 */     gb_and8(ctx, 0xf0);
    /* SWAP r */
    /* 01:4f7a */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 01:4f7c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4f7d */     ctx->d = 0x00;
    /* LD HL,$4f46 */
    /* 01:4f7f */     ctx->hl = 0x4f46;
    /* ADD HL,DE */
    /* 01:4f82 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:4f84 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 01:4f85 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f85 */     ctx->hl++;
    ctx->pc = 0x4f86;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_4f86:
    /* PUSH HL */
    /* 01:4f86 */     gb_push16(ctx, ctx->hl);
    /* LD A,B */
    /* 01:4f87 */     ctx->a = ctx->b;
    /* AND $0f */
    /* 01:4f88 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:4f8a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4f8b */     ctx->d = 0x00;
    /* LD HL,$4f46 */
    /* 01:4f8d */     ctx->hl = 0x4f46;
    /* ADD HL,DE */
    /* 01:4f90 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f91 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4f92;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4f92:
    /* POP HL */
    /* 01:4f92 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x4f93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f93:
    /* LD (HL+),A */
    /* 01:4f93 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f93 */     ctx->hl++;
    /* XOR A */
    /* 01:4f94 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f95 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4f96 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:4f70 */
void func_01_4f70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f70: goto loc_4f70;
        case 0x4f86: goto loc_4f86;
        case 0x4f92: goto loc_4f92;
        case 0x4f93: goto loc_4f93;
        default: break;
    }

loc_4f70:
    /* LD B,(HL) */
    /* 01:4f70 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 01:4f71 */     ctx->c = ctx->a;
    /* ADD HL,DE */
    /* 01:4f72 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f73 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:4f74 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 01:4f75 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f75 */     ctx->hl++;
    /* PUSH HL */
    /* 01:4f76 */     gb_push16(ctx, ctx->hl);
    /* LD A,B */
    /* 01:4f77 */     ctx->a = ctx->b;
    /* AND $f0 */
    /* 01:4f78 */     gb_and8(ctx, 0xf0);
    /* SWAP r */
    /* 01:4f7a */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 01:4f7c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4f7d */     ctx->d = 0x00;
    /* LD HL,$4f46 */
    /* 01:4f7f */     ctx->hl = 0x4f46;
    /* ADD HL,DE */
    /* 01:4f82 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:4f84 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 01:4f85 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f85 */     ctx->hl++;
    ctx->pc = 0x4f86;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4f86:
    /* PUSH HL */
    /* 01:4f86 */     gb_push16(ctx, ctx->hl);
    /* LD A,B */
    /* 01:4f87 */     ctx->a = ctx->b;
    /* AND $0f */
    /* 01:4f88 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:4f8a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4f8b */     ctx->d = 0x00;
    /* LD HL,$4f46 */
    /* 01:4f8d */     ctx->hl = 0x4f46;
    /* ADD HL,DE */
    /* 01:4f90 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f91 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4f92;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4f92:
    /* POP HL */
    /* 01:4f92 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x4f93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f93:
    /* LD (HL+),A */
    /* 01:4f93 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f93 */     ctx->hl++;
    /* XOR A */
    /* 01:4f94 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f95 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4f96 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:4f7e */
void func_01_4f7e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f7e: goto loc_4f7e;
        case 0x4f86: goto loc_4f86;
        case 0x4f92: goto loc_4f92;
        case 0x4f93: goto loc_4f93;
        default: break;
    }

loc_4f7e:
    /* NOP */
    /* 01:4f7e */     /* NOP */
    /* LD HL,$4f46 */
    /* 01:4f7f */     ctx->hl = 0x4f46;
    /* ADD HL,DE */
    /* 01:4f82 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:4f84 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 01:4f85 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f85 */     ctx->hl++;
    ctx->pc = 0x4f86;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4f86:
    /* PUSH HL */
    /* 01:4f86 */     gb_push16(ctx, ctx->hl);
    /* LD A,B */
    /* 01:4f87 */     ctx->a = ctx->b;
    /* AND $0f */
    /* 01:4f88 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:4f8a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4f8b */     ctx->d = 0x00;
    /* LD HL,$4f46 */
    /* 01:4f8d */     ctx->hl = 0x4f46;
    /* ADD HL,DE */
    /* 01:4f90 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4f91 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4f92;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4f92:
    /* POP HL */
    /* 01:4f92 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x4f93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f93:
    /* LD (HL+),A */
    /* 01:4f93 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4f93 */     ctx->hl++;
    /* XOR A */
    /* 01:4f94 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4f95 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4f96 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:4fb0 */
void func_01_4fb0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4fb0: goto loc_4fb0;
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
loc_4fb0:
    /* LD D,C */
    /* 01:4fb0 */     ctx->d = ctx->c;
    /* LD A,$08 */
    /* 01:4fb1 */     ctx->a = 0x08;
    /* LD ($d6fe),A */
    /* 01:4fb3 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:4fb6 */     gb_xor8(ctx, ctx->a);
    /* LD ($dba6),A */
    /* 01:4fb7 */     gb_write8(ctx, 0xdba6, ctx->a);
    /* LD ($d000),A */
    /* 01:4fba */     gb_write8(ctx, 0xd000, ctx->a);
    /* LD ($d001),A */
    /* 01:4fbd */     gb_write8(ctx, 0xd001, ctx->a);
    /* LD ($d002),A */
    /* 01:4fc0 */     gb_write8(ctx, 0xd002, ctx->a);
    /* JP $44d9 */
    /* 01:4fc3 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4fb4 */
void func_01_4fb4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4fb4: goto loc_4fb4;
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
loc_4fb4:
    /* CP $d6 */
    /* 01:4fb4 */     gb_cp8(ctx, 0xd6);
    /* XOR A */
    /* 01:4fb6 */     gb_xor8(ctx, ctx->a);
    /* LD ($dba6),A */
    /* 01:4fb7 */     gb_write8(ctx, 0xdba6, ctx->a);
    /* LD ($d000),A */
    /* 01:4fba */     gb_write8(ctx, 0xd000, ctx->a);
    /* LD ($d001),A */
    /* 01:4fbd */     gb_write8(ctx, 0xd001, ctx->a);
    /* LD ($d002),A */
    /* 01:4fc0 */     gb_write8(ctx, 0xd002, ctx->a);
    /* JP $44d9 */
    /* 01:4fc3 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4fcd */
void func_01_4fcd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4fcd: goto loc_4fcd;
        case 0x4fd7: goto loc_4fd7;
        case 0x4fe0: goto loc_4fe0;
        case 0x4fe9: goto loc_4fe9;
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
loc_4fcd:
    /* LD B,H */
    /* 01:4fcd */     ctx->b = ctx->h;
    /* LD BC,$98c4 */
    /* 01:4fce */     ctx->bc = 0x98c4;
    /* LD DE,$db80 */
    /* 01:4fd1 */     ctx->de = 0xdb80;
    /* CALL $4855 */
    /* 01:4fd4 */     gb_push16(ctx, 0x4fd7);
    ctx->pc = 0x4855;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4fd7:
    /* LD BC,$9924 */
    /* 01:4fd7 */     ctx->bc = 0x9924;
    /* LD DE,$db85 */
    /* 01:4fda */     ctx->de = 0xdb85;
    /* CALL $4855 */
    /* 01:4fdd */     gb_push16(ctx, 0x4fe0);
    ctx->pc = 0x4855;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4fe0:
    /* LD BC,$9984 */
    /* 01:4fe0 */     ctx->bc = 0x9984;
    /* LD DE,$db8a */
    /* 01:4fe3 */     ctx->de = 0xdb8a;
    /* CALL $4855 */
    /* 01:4fe6 */     gb_push16(ctx, 0x4fe9);
    ctx->pc = 0x4855;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4fe9:
    /* JP $44d9 */
    /* 01:4fe9 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4fd9 */
void func_01_4fd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4fd9: goto loc_4fd9;
        case 0x4fe0: goto loc_4fe0;
        case 0x4fe9: goto loc_4fe9;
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
loc_4fd9:
    /* SBC A,C */
    /* 01:4fd9 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db85 */
    /* 01:4fda */     ctx->de = 0xdb85;
    /* CALL $4855 */
    /* 01:4fdd */     gb_push16(ctx, 0x4fe0);
    ctx->pc = 0x4855;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4fe0:
    /* LD BC,$9984 */
    /* 01:4fe0 */     ctx->bc = 0x9984;
    /* LD DE,$db8a */
    /* 01:4fe3 */     ctx->de = 0xdb8a;
    /* CALL $4855 */
    /* 01:4fe6 */     gb_push16(ctx, 0x4fe9);
    ctx->pc = 0x4855;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4fe9:
    /* JP $44d9 */
    /* 01:4fe9 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4fec */
void func_01_4fec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4fec: goto loc_4fec;
        case 0x4ff5: goto loc_4ff5;
        case 0x4ffe: goto loc_4ffe;
        case 0x5007: goto loc_5007;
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
loc_4fec:
    /* LD BC,$98cd */
    /* 01:4fec */     ctx->bc = 0x98cd;
    /* LD DE,$db80 */
    /* 01:4fef */     ctx->de = 0xdb80;
    /* CALL $4855 */
    /* 01:4ff2 */     gb_push16(ctx, 0x4ff5);
    ctx->pc = 0x4855;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4ff5:
    /* LD BC,$992d */
    /* 01:4ff5 */     ctx->bc = 0x992d;
    /* LD DE,$db85 */
    /* 01:4ff8 */     ctx->de = 0xdb85;
    /* CALL $4855 */
    /* 01:4ffb */     gb_push16(ctx, 0x4ffe);
    ctx->pc = 0x4855;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4ffe:
    /* LD BC,$998d */
    /* 01:4ffe */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:5001 */     ctx->de = 0xdb8a;
    /* CALL $4855 */
    /* 01:5004 */     gb_push16(ctx, 0x5007);
    ctx->pc = 0x4855;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5007:
    /* JP $44d9 */
    /* 01:5007 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4ff6 */
void func_01_4ff6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4ff6: goto loc_4ff6;
        case 0x4ffe: goto loc_4ffe;
        case 0x5007: goto loc_5007;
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
loc_4ff6:
    /* DEC L */
    /* 01:4ff6 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* SBC A,C */
    /* 01:4ff7 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db85 */
    /* 01:4ff8 */     ctx->de = 0xdb85;
    /* CALL $4855 */
    /* 01:4ffb */     gb_push16(ctx, 0x4ffe);
    ctx->pc = 0x4855;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4ffe:
    /* LD BC,$998d */
    /* 01:4ffe */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:5001 */     ctx->de = 0xdb8a;
    /* CALL $4855 */
    /* 01:5004 */     gb_push16(ctx, 0x5007);
    ctx->pc = 0x4855;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5007:
    /* JP $44d9 */
    /* 01:5007 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:5000 */
void func_01_5000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x5000: goto loc_5000;
        case 0x5007: goto loc_5007;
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
loc_5000:
    /* SBC A,C */
    /* 01:5000 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db8a */
    /* 01:5001 */     ctx->de = 0xdb8a;
    /* CALL $4855 */
    /* 01:5004 */     gb_push16(ctx, 0x5007);
    ctx->pc = 0x4855;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5007:
    /* JP $44d9 */
    /* 01:5007 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:500a */
void func_01_500a(GBContext* ctx) {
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
        case 0x500a: goto loc_500a;
        case 0x500d: goto loc_500d;
        case 0x5013: goto loc_5013;
        case 0x5019: goto loc_5019;
        case 0x501f: goto loc_501f;
        case 0x5022: goto loc_5022;
        case 0x5023: goto loc_5023;
        case 0x5028: goto loc_5028;
        case 0x502e: goto loc_502e;
        case 0x5036: goto loc_5036;
        case 0x503e: goto loc_503e;
        case 0x5041: goto loc_5041;
        case 0x5045: goto loc_5045;
        case 0x504a: goto loc_504a;
        case 0x504d: goto loc_504d;
        case 0x505a: goto loc_505a;
        case 0x505d: goto loc_505d;
        case 0x5060: goto loc_5060;
        case 0x5066: goto loc_5066;
        case 0x5072: goto loc_5072;
        case 0x5074: goto loc_5074;
        case 0x5088: goto loc_5088;
        case 0x509a: goto loc_509a;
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
loc_500a:
    /* CALL $6c6b */
    /* 01:500a */     gb_push16(ctx, 0x500d);
    ctx->pc = 0x6c6b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_500d:
    /* LDH A,($FF00+$cc) */
    /* 01:500d */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $08 */
    /* 01:500f */     gb_and8(ctx, 0x08);
    /* JR Z,6 */
    /* 01:5011 */     if (ctx->f_z) {
        ctx->pc = 0x5019;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5013;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5013:
    /* LD A,($d001) */
    /* 01:5013 */     ctx->a = gb_read8(ctx, 0xd001);
    /* INC A */
    /* 01:5016 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 10 */
    /* 01:5017 */     gb_tick(ctx, 12);
    ctx->pc = 0x5023; return;
loc_5019:
    /* LDH A,($FF00+$cc) */
    /* 01:5019 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $04 */
    /* 01:501b */     gb_and8(ctx, 0x04);
    /* JR Z,9 */
    /* 01:501d */     if (ctx->f_z) {
        ctx->pc = 0x5028;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x501f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_501f:
    /* LD A,($d001) */
    /* 01:501f */     ctx->a = gb_read8(ctx, 0xd001);
    ctx->pc = 0x5022;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5022:
    /* DEC A */
    /* 01:5022 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x5023;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5023:
    /* AND $03 */
    /* 01:5023 */     gb_and8(ctx, 0x03);
    /* LD ($d001),A */
    /* 01:5025 */     gb_write8(ctx, 0xd001, ctx->a);
    ctx->pc = 0x5028;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5028:
    /* LDH A,($FF00+$cc) */
    /* 01:5028 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $90 */
    /* 01:502a */     gb_and8(ctx, 0x90);
    /* JR Z,50 */
    /* 01:502c */     if (ctx->f_z) {
        ctx->pc = 0x5060;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x502e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_502e:
    /* LD A,($d001) */
    /* 01:502e */     ctx->a = gb_read8(ctx, 0xd001);
    /* CP $03 */
    /* 01:5031 */     gb_cp8(ctx, 0x03);
    /* JP Z,$4558 */
    /* 01:5033 */     if (ctx->f_z) {
        ctx->pc = 0x4558;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5036;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5036:
    /* LD HL,$db80 */
    /* 01:5036 */     ctx->hl = 0xdb80;
    /* LD B,$00 */
    /* 01:5039 */     ctx->b = 0x00;
    /* LD A,($d001) */
    /* 01:503b */     ctx->a = gb_read8(ctx, 0xd001);
    ctx->pc = 0x503e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_503e:
    /* AND A */
    /* 01:503e */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 01:503f */     if (ctx->f_z) {
        ctx->pc = 0x504d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5041;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5041:
    /* CP $01 */
    /* 01:5041 */     gb_cp8(ctx, 0x01);
    /* JR Z,5 */
    /* 01:5043 */     if (ctx->f_z) {
        ctx->pc = 0x504a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5045;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5045:
    /* LD HL,$db8a */
    /* 01:5045 */     ctx->hl = 0xdb8a;
    /* JR 3 */
    /* 01:5048 */     gb_tick(ctx, 12);
    ctx->pc = 0x504d; return;
loc_504a:
    /* LD HL,$db85 */
    /* 01:504a */     ctx->hl = 0xdb85;
    ctx->pc = 0x504d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_504d:
    /* XOR A */
    /* 01:504d */     gb_xor8(ctx, ctx->a);
    /* OR (HL) */
    /* 01:504e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:504f */     ctx->hl++;
    /* OR (HL) */
    /* 01:5050 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:5051 */     ctx->hl++;
    /* OR (HL) */
    /* 01:5052 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:5053 */     ctx->hl++;
    /* OR (HL) */
    /* 01:5054 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:5055 */     ctx->hl++;
    /* OR (HL) */
    /* 01:5056 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 01:5057 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 01:5058 */     if (ctx->f_z) {
        ctx->pc = 0x5060;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x505a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_505a:
    /* CALL $44d9 */
    /* 01:505a */     gb_push16(ctx, 0x505d);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_505d:
    /* CALL $49c1 */
    /* 01:505d */     gb_push16(ctx, 0x5060);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5060:
    /* LD A,($d001) */
    /* 01:5060 */     ctx->a = gb_read8(ctx, 0xd001);
    /* LD E,A */
    /* 01:5063 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5064 */     ctx->d = 0x00;
    ctx->pc = 0x5066;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5066:
    /* LD HL,$48e7 */
    /* 01:5066 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:5069 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:506a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:506c */     gb_and8(ctx, 0x08);
    /* LD A,(HL) */
    /* 01:506e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:506f */     ctx->hl = 0xc000;
    ctx->pc = 0x5072;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5072:
    /* JR Z,20 */
    /* 01:5072 */     if (ctx->f_z) {
        ctx->pc = 0x5088;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5074:
    /* PUSH AF */
    /* 01:5074 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5075 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5075 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:5076 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:5078 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5078 */     ctx->hl++;
    /* XOR A */
    /* 01:5079 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:507a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507a */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:507b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507b */     ctx->hl++;
    /* POP AF */
    /* 01:507c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:507d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507d */     ctx->hl++;
    /* LD A,$18 */
    /* 01:507e */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5080 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:5081 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:5083 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5083 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5084 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:5086 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5087 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5088:
    /* PUSH AF */
    /* 01:5088 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5089 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:508a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508c */     ctx->hl++;
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:5021 */
void func_01_5021(GBContext* ctx) {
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
        case 0x5021: goto loc_5021;
        case 0x5022: goto loc_5022;
        case 0x5023: goto loc_5023;
        case 0x5028: goto loc_5028;
        case 0x502e: goto loc_502e;
        case 0x5036: goto loc_5036;
        case 0x503e: goto loc_503e;
        case 0x5041: goto loc_5041;
        case 0x5045: goto loc_5045;
        case 0x504a: goto loc_504a;
        case 0x504d: goto loc_504d;
        case 0x505a: goto loc_505a;
        case 0x505d: goto loc_505d;
        case 0x5060: goto loc_5060;
        case 0x5066: goto loc_5066;
        case 0x5072: goto loc_5072;
        case 0x5074: goto loc_5074;
        case 0x5088: goto loc_5088;
        case 0x509a: goto loc_509a;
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
loc_5021:
    /* RET NC */
    /* 01:5021 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5022;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5022:
    /* DEC A */
    /* 01:5022 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x5023;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5023:
    /* AND $03 */
    /* 01:5023 */     gb_and8(ctx, 0x03);
    /* LD ($d001),A */
    /* 01:5025 */     gb_write8(ctx, 0xd001, ctx->a);
    ctx->pc = 0x5028;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5028:
    /* LDH A,($FF00+$cc) */
    /* 01:5028 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $90 */
    /* 01:502a */     gb_and8(ctx, 0x90);
    /* JR Z,50 */
    /* 01:502c */     if (ctx->f_z) {
        ctx->pc = 0x5060;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x502e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_502e:
    /* LD A,($d001) */
    /* 01:502e */     ctx->a = gb_read8(ctx, 0xd001);
    /* CP $03 */
    /* 01:5031 */     gb_cp8(ctx, 0x03);
    /* JP Z,$4558 */
    /* 01:5033 */     if (ctx->f_z) {
        ctx->pc = 0x4558;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5036;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5036:
    /* LD HL,$db80 */
    /* 01:5036 */     ctx->hl = 0xdb80;
    /* LD B,$00 */
    /* 01:5039 */     ctx->b = 0x00;
    /* LD A,($d001) */
    /* 01:503b */     ctx->a = gb_read8(ctx, 0xd001);
    ctx->pc = 0x503e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_503e:
    /* AND A */
    /* 01:503e */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 01:503f */     if (ctx->f_z) {
        ctx->pc = 0x504d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5041;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5041:
    /* CP $01 */
    /* 01:5041 */     gb_cp8(ctx, 0x01);
    /* JR Z,5 */
    /* 01:5043 */     if (ctx->f_z) {
        ctx->pc = 0x504a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5045;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5045:
    /* LD HL,$db8a */
    /* 01:5045 */     ctx->hl = 0xdb8a;
    /* JR 3 */
    /* 01:5048 */     gb_tick(ctx, 12);
    ctx->pc = 0x504d; return;
loc_504a:
    /* LD HL,$db85 */
    /* 01:504a */     ctx->hl = 0xdb85;
    ctx->pc = 0x504d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_504d:
    /* XOR A */
    /* 01:504d */     gb_xor8(ctx, ctx->a);
    /* OR (HL) */
    /* 01:504e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:504f */     ctx->hl++;
    /* OR (HL) */
    /* 01:5050 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:5051 */     ctx->hl++;
    /* OR (HL) */
    /* 01:5052 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:5053 */     ctx->hl++;
    /* OR (HL) */
    /* 01:5054 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 01:5055 */     ctx->hl++;
    /* OR (HL) */
    /* 01:5056 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 01:5057 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 01:5058 */     if (ctx->f_z) {
        ctx->pc = 0x5060;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x505a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_505a:
    /* CALL $44d9 */
    /* 01:505a */     gb_push16(ctx, 0x505d);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_505d:
    /* CALL $49c1 */
    /* 01:505d */     gb_push16(ctx, 0x5060);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5060:
    /* LD A,($d001) */
    /* 01:5060 */     ctx->a = gb_read8(ctx, 0xd001);
    /* LD E,A */
    /* 01:5063 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5064 */     ctx->d = 0x00;
    ctx->pc = 0x5066;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5066:
    /* LD HL,$48e7 */
    /* 01:5066 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:5069 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:506a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:506c */     gb_and8(ctx, 0x08);
    /* LD A,(HL) */
    /* 01:506e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:506f */     ctx->hl = 0xc000;
    ctx->pc = 0x5072;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5072:
    /* JR Z,20 */
    /* 01:5072 */     if (ctx->f_z) {
        ctx->pc = 0x5088;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5074:
    /* PUSH AF */
    /* 01:5074 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5075 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5075 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:5076 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:5078 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5078 */     ctx->hl++;
    /* XOR A */
    /* 01:5079 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:507a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507a */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:507b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507b */     ctx->hl++;
    /* POP AF */
    /* 01:507c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:507d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507d */     ctx->hl++;
    /* LD A,$18 */
    /* 01:507e */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5080 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:5081 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:5083 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5083 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5084 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:5086 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5087 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5088:
    /* PUSH AF */
    /* 01:5088 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5089 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:508a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508c */     ctx->hl++;
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:505c */
void func_01_505c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x505c: goto loc_505c;
        case 0x505d: goto loc_505d;
        case 0x5060: goto loc_5060;
        case 0x5066: goto loc_5066;
        case 0x5072: goto loc_5072;
        case 0x5074: goto loc_5074;
        case 0x5088: goto loc_5088;
        case 0x509a: goto loc_509a;
        default: break;
    }

loc_505c:
    /* LD B,H */
    /* 01:505c */     ctx->b = ctx->h;
    ctx->pc = 0x505d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_505d:
    /* CALL $49c1 */
    /* 01:505d */     gb_push16(ctx, 0x5060);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5060:
    /* LD A,($d001) */
    /* 01:5060 */     ctx->a = gb_read8(ctx, 0xd001);
    /* LD E,A */
    /* 01:5063 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5064 */     ctx->d = 0x00;
    ctx->pc = 0x5066;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5066:
    /* LD HL,$48e7 */
    /* 01:5066 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:5069 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:506a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:506c */     gb_and8(ctx, 0x08);
    /* LD A,(HL) */
    /* 01:506e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:506f */     ctx->hl = 0xc000;
    ctx->pc = 0x5072;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5072:
    /* JR Z,20 */
    /* 01:5072 */     if (ctx->f_z) {
        ctx->pc = 0x5088;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5074:
    /* PUSH AF */
    /* 01:5074 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5075 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5075 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:5076 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:5078 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5078 */     ctx->hl++;
    /* XOR A */
    /* 01:5079 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:507a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507a */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:507b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507b */     ctx->hl++;
    /* POP AF */
    /* 01:507c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:507d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507d */     ctx->hl++;
    /* LD A,$18 */
    /* 01:507e */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5080 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:5081 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:5083 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5083 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5084 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:5086 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5087 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5088:
    /* PUSH AF */
    /* 01:5088 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5089 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:508a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508c */     ctx->hl++;
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:505f */
void func_01_505f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x505f: goto loc_505f;
        case 0x5060: goto loc_5060;
        case 0x5066: goto loc_5066;
        case 0x5072: goto loc_5072;
        case 0x5074: goto loc_5074;
        case 0x5088: goto loc_5088;
        case 0x509a: goto loc_509a;
        default: break;
    }

loc_505f:
    /* LD C,C */
    /* 01:505f */     ctx->c = ctx->c;
    ctx->pc = 0x5060;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5060:
    /* LD A,($d001) */
    /* 01:5060 */     ctx->a = gb_read8(ctx, 0xd001);
    /* LD E,A */
    /* 01:5063 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5064 */     ctx->d = 0x00;
    ctx->pc = 0x5066;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5066:
    /* LD HL,$48e7 */
    /* 01:5066 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:5069 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:506a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:506c */     gb_and8(ctx, 0x08);
    /* LD A,(HL) */
    /* 01:506e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:506f */     ctx->hl = 0xc000;
    ctx->pc = 0x5072;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5072:
    /* JR Z,20 */
    /* 01:5072 */     if (ctx->f_z) {
        ctx->pc = 0x5088;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5074:
    /* PUSH AF */
    /* 01:5074 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5075 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5075 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:5076 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:5078 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5078 */     ctx->hl++;
    /* XOR A */
    /* 01:5079 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:507a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507a */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:507b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507b */     ctx->hl++;
    /* POP AF */
    /* 01:507c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:507d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507d */     ctx->hl++;
    /* LD A,$18 */
    /* 01:507e */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5080 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:5081 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:5083 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5083 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5084 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:5086 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5087 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5088:
    /* PUSH AF */
    /* 01:5088 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5089 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:508a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508c */     ctx->hl++;
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:508b */
void func_01_508b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x508b: goto loc_508b;
        case 0x509a: goto loc_509a;
        default: break;
    }

loc_508b:
    /* STOP */
    /* 01:508b */     gb_stop(ctx);
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:509f */
void func_01_509f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x509f: goto loc_509f;
        default: break;
    }

loc_509f:
    /* LD A,($d001) */
    /* 01:509f */     ctx->a = gb_read8(ctx, 0xd001);
    /* LD E,A */
    /* 01:50a2 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:50a3 */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:50a5 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:50a8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:50a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:50aa */     ctx->hl = 0xc000;
    /* ADD A,$05 */
    /* 01:50ad */     gb_add8(ctx, 0x05);
    /* LD (HL+),A */
    /* 01:50af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:50af */     ctx->hl++;
    /* LD A,$14 */
    /* 01:50b0 */     ctx->a = 0x14;
    /* LD (HL+),A */
    /* 01:50b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:50b2 */     ctx->hl++;
    /* LD A,$be */
    /* 01:50b3 */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:50b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:50b5 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:50b6 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:50b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:50b9 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
}

/* Function at 01:50a0 */
void func_01_50a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50a0: goto loc_50a0;
        default: break;
    }

loc_50a0:
    /* LD BC,$5fd0 */
    /* 01:50a0 */     ctx->bc = 0x5fd0;
    /* LD D,$00 */
    /* 01:50a3 */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:50a5 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:50a8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:50a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:50aa */     ctx->hl = 0xc000;
    /* ADD A,$05 */
    /* 01:50ad */     gb_add8(ctx, 0x05);
    /* LD (HL+),A */
    /* 01:50af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:50af */     ctx->hl++;
    /* LD A,$14 */
    /* 01:50b0 */     ctx->a = 0x14;
    /* LD (HL+),A */
    /* 01:50b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:50b2 */     ctx->hl++;
    /* LD A,$be */
    /* 01:50b3 */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:50b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:50b5 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:50b6 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:50b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:50b9 */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
}

/* Function at 01:50be */
void func_01_50be(GBContext* ctx) {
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
        case 0x50be: goto loc_50be;
        case 0x50c2: goto loc_50c2;
        case 0x50c3: goto loc_50c3;
        case 0x50c6: goto loc_50c6;
        case 0x50da: goto loc_50da;
        case 0x50ed: goto loc_50ed;
        case 0x50f3: goto loc_50f3;
        case 0x50f6: goto loc_50f6;
        case 0x50fc: goto loc_50fc;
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
loc_50be:
    /* SBC A,B */
    /* 01:50be */     gb_sbc8(ctx, ctx->b);
    /* CALL NZ,$7e44 */
    /* 01:50bf */     if (!ctx->f_z) {
        gb_push16(ctx, 0x50c2);
        ctx->pc = 0x7e44;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50c2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50c2:
    /* SBC A,C */
    /* 01:50c2 */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_50c3:
    /* INC B */
    /* 01:50c3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,H */
    /* 01:50c4 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50c5 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x50c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50c6:
    /* SBC A,C */
    /* 01:50c6 */     gb_sbc8(ctx, ctx->c);
    /* INC H */
    /* 01:50c7 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,H */
    /* 01:50c8 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:50ca */     gb_sbc8(ctx, ctx->c);
    /* LD H,H */
    /* 01:50cb */     ctx->h = ctx->h;
    /* LD B,H */
    /* 01:50cc */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:50ce */     gb_sbc8(ctx, ctx->c);
    /* ADD A,H */
    /* 01:50cf */     gb_add8(ctx, ctx->h);
    /* LD B,H */
    /* 01:50d0 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 01:50d2 */     gb_sbc8(ctx, ctx->b);
    /* XOR L */
    /* 01:50d3 */     gb_xor8(ctx, ctx->l);
    /* LD B,H */
    /* 01:50d4 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 01:50d6 */     gb_sbc8(ctx, ctx->b);
    /* CALL $7e44 */
    /* 01:50d7 */     gb_push16(ctx, 0x50da);
    ctx->pc = 0x7e44;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_50da:
    /* SBC A,C */
    /* 01:50da */     gb_sbc8(ctx, ctx->c);
    /* DEC C */
    /* 01:50db */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,H */
    /* 01:50dc */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50dd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:50de */     gb_sbc8(ctx, ctx->c);
    /* DEC L */
    /* 01:50df */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD B,H */
    /* 01:50e0 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:50e2 */     gb_sbc8(ctx, ctx->c);
    /* LD L,L */
    /* 01:50e3 */     ctx->l = ctx->l;
    /* LD B,H */
    /* 01:50e4 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:50e6 */     gb_sbc8(ctx, ctx->c);
    /* ADC A,L */
    /* 01:50e7 */     gb_adc8(ctx, ctx->l);
    /* LD B,H */
    /* 01:50e8 */     ctx->b = ctx->h;
    /* LD A,(HL) */
    /* 01:50e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c6b */
    /* 01:50ea */     gb_push16(ctx, 0x50ed);
    ctx->pc = 0x6c6b;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_50ed:
    /* LDH A,($FF00+$cc) */
    /* 01:50ed */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $08 */
    /* 01:50ef */     gb_and8(ctx, 0x08);
    /* JR Z,9 */
    /* 01:50f1 */     if (ctx->f_z) {
        ctx->pc = 0x50fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50f3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50f3:
    /* LD A,($d002) */
    /* 01:50f3 */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x50f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50f6:
    /* INC A */
    /* 01:50f6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 01:50f7 */     gb_and8(ctx, 0x03);
    /* LD ($d002),A */
    /* 01:50f9 */     gb_write8(ctx, 0xd002, ctx->a);
    ctx->pc = 0x50fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50fc:
    /* LDH A,($FF00+$cc) */
    /* 01:50fc */     ctx->a = gb_read8(ctx, 0xffcc);
    ctx->pc = 0x50fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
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
}

/* Function at 01:50f4 */
void func_01_50f4(GBContext* ctx) {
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
        case 0x50f4: goto loc_50f4;
        case 0x50f6: goto loc_50f6;
        case 0x50fc: goto loc_50fc;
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
loc_50f4:
    /* LD (BC),A */
    /* 01:50f4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NC */
    /* 01:50f5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50f6:
    /* INC A */
    /* 01:50f6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 01:50f7 */     gb_and8(ctx, 0x03);
    /* LD ($d002),A */
    /* 01:50f9 */     gb_write8(ctx, 0xd002, ctx->a);
    ctx->pc = 0x50fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50fc:
    /* LDH A,($FF00+$cc) */
    /* 01:50fc */     ctx->a = gb_read8(ctx, 0xffcc);
    ctx->pc = 0x50fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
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
}

/* Function at 01:5120 */
void func_01_5120(GBContext* ctx) {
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
        case 0x5120: goto loc_5120;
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
loc_5120:
    /* SUB B */
    /* 01:5120 */     gb_sub8(ctx, ctx->b);
    /* JR Z,17 */
    /* 01:5121 */     if (ctx->f_z) {
        ctx->pc = 0x5134;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5123;
    gb_tick(ctx, 12);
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
}

/* Function at 01:5135 */
void func_01_5135(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x5135: goto loc_5135;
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
        default: break;
    }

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
loc_5135:
    /* ADD A,B */
    /* 01:5135 */     gb_add8(ctx, ctx->b);
    /* LD D,C */
    /* 01:5136 */     ctx->d = ctx->c;
    ctx->pc = 0x5137;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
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
}

/* Function at 01:5138 */
void func_01_5138(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x5138: goto loc_5138;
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
        default: break;
    }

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
loc_5138:
    /* RST $20 */
    /* 01:5138 */     gb_push16(ctx, 0x5139);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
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
}

/* Function at 01:515c */
void func_01_515c(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x515c: goto loc_515c;
        case 0x515d: goto loc_515d;
        case 0x5161: goto loc_5161;
        case 0x5165: goto loc_5165;
        case 0x516e: goto loc_516e;
        case 0x5177: goto loc_5177;
        default: break;
    }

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
loc_515c:
    /* RET NC */
    /* 01:515c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x515d;
    gb_tick(ctx, 8);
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
}

/* Function at 01:516f */
void func_01_516f(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x516f: goto loc_516f;
        default: break;
    }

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
loc_516f:
    /* INC H */
    /* 01:516f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* SBC A,C */
    /* 01:5170 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db85 */
    /* 01:5171 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5174 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:5178 */
void func_01_5178(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x5178: goto loc_5178;
        default: break;
    }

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
loc_5178:
    /* ADD A,H */
    /* 01:5178 */     gb_add8(ctx, ctx->h);
    /* SBC A,C */
    /* 01:5179 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db8a */
    /* 01:517a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:517d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:5180 */
void func_01_5180(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5072: goto loc_5072;
        case 0x5074: goto loc_5074;
        case 0x5088: goto loc_5088;
        case 0x509a: goto loc_509a;
        case 0x5180: goto loc_5180;
        case 0x5183: goto loc_5183;
        case 0x5192: goto loc_5192;
        case 0x5198: goto loc_5198;
        case 0x51b3: goto loc_51b3;
        case 0x51b7: goto loc_51b7;
        case 0x51ce: goto loc_51ce;
        case 0x51d0: goto loc_51d0;
        default: break;
    }

loc_5072:
    /* JR Z,20 */
    /* 01:5072 */     if (ctx->f_z) {
        ctx->pc = 0x5088;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5074:
    /* PUSH AF */
    /* 01:5074 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5075 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5075 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:5076 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:5078 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5078 */     ctx->hl++;
    /* XOR A */
    /* 01:5079 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:507a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507a */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:507b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507b */     ctx->hl++;
    /* POP AF */
    /* 01:507c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:507d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507d */     ctx->hl++;
    /* LD A,$18 */
    /* 01:507e */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5080 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:5081 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:5083 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5083 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5084 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:5086 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5087 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5088:
    /* PUSH AF */
    /* 01:5088 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5089 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:508a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508c */     ctx->hl++;
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_5180:
    /* LD A,($d002) */
    /* 01:5180 */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x5183;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5183:
    /* LD E,A */
    /* 01:5183 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5184 */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:5186 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:5189 */     gb_add16(ctx, ctx->de);
    /* LD A,($d002) */
    /* 01:518a */     ctx->a = gb_read8(ctx, 0xd002);
    /* CP $03 */
    /* 01:518d */     gb_cp8(ctx, 0x03);
    /* JP Z,$51ce */
    /* 01:518f */     if (ctx->f_z) {
        ctx->pc = 0x51ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5192;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5192:
    /* LDH A,($FF00+$e7) */
    /* 01:5192 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:5194 */     gb_and8(ctx, 0x08);
    /* JR Z,27 */
    /* 01:5196 */     if (ctx->f_z) {
        ctx->pc = 0x51b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5198;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5198:
    /* LD A,(HL) */
    /* 01:5198 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:5199 */     ctx->hl = 0xc008;
    /* PUSH AF */
    /* 01:519c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:519d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:519d */     ctx->hl++;
    /* LD A,$58 */
    /* 01:519e */     ctx->a = 0x58;
    /* LD (HL+),A */
    /* 01:51a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a0 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51a1 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:51a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a3 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51a4 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:51a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a6 */     ctx->hl++;
    /* POP AF */
    /* 01:51a7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:51a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a8 */     ctx->hl++;
    /* LD A,$60 */
    /* 01:51a9 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 01:51ab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ab */     ctx->hl++;
    /* LD A,$02 */
    /* 01:51ac */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:51ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ae */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51af */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:51b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:51b2 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
loc_51b3:
    /* LD A,(HL) */
    /* 01:51b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:51b4 */     ctx->hl = 0xc008;
    ctx->pc = 0x51b7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_51b7:
    /* PUSH AF */
    /* 01:51b7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:51b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51b8 */     ctx->hl++;
    /* LD A,$58 */
    /* 01:51b9 */     ctx->a = 0x58;
    /* LD (HL+),A */
    /* 01:51bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51bb */     ctx->hl++;
    /* LD A,$02 */
    /* 01:51bc */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:51be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51be */     ctx->hl++;
    /* LD A,$20 */
    /* 01:51bf */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:51c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c1 */     ctx->hl++;
    /* POP AF */
    /* 01:51c2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:51c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c3 */     ctx->hl++;
    /* LD A,$60 */
    /* 01:51c4 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 01:51c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51c7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:51c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c9 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:51ca */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:51cc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:51cd */     gb_ret(ctx);
    gb_tick(ctx, 156);
    return;
loc_51ce:
    /* LDH A,($FF00+$e7) */
    /* 01:51ce */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x51d0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51d0:
    /* AND $08 */
    /* 01:51d0 */     gb_and8(ctx, 0x08);
    /* LD A,(HL) */
    /* 01:51d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:51d3 */     ctx->hl = 0xc008;
    /* JP $5072 */
    /* 01:51d6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5072; return;
}

/* Function at 01:5181 */
void func_01_5181(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5072: goto loc_5072;
        case 0x5074: goto loc_5074;
        case 0x5088: goto loc_5088;
        case 0x509a: goto loc_509a;
        case 0x5181: goto loc_5181;
        case 0x5183: goto loc_5183;
        case 0x5192: goto loc_5192;
        case 0x5198: goto loc_5198;
        case 0x51b3: goto loc_51b3;
        case 0x51b7: goto loc_51b7;
        case 0x51ce: goto loc_51ce;
        case 0x51d0: goto loc_51d0;
        default: break;
    }

loc_5072:
    /* JR Z,20 */
    /* 01:5072 */     if (ctx->f_z) {
        ctx->pc = 0x5088;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5074:
    /* PUSH AF */
    /* 01:5074 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5075 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5075 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:5076 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:5078 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5078 */     ctx->hl++;
    /* XOR A */
    /* 01:5079 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:507a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507a */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:507b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507b */     ctx->hl++;
    /* POP AF */
    /* 01:507c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:507d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507d */     ctx->hl++;
    /* LD A,$18 */
    /* 01:507e */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5080 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:5081 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:5083 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5083 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5084 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:5086 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5087 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5088:
    /* PUSH AF */
    /* 01:5088 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5089 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:508a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508c */     ctx->hl++;
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_5181:
    /* LD (BC),A */
    /* 01:5181 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NC */
    /* 01:5182 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5183;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5183:
    /* LD E,A */
    /* 01:5183 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5184 */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:5186 */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:5189 */     gb_add16(ctx, ctx->de);
    /* LD A,($d002) */
    /* 01:518a */     ctx->a = gb_read8(ctx, 0xd002);
    /* CP $03 */
    /* 01:518d */     gb_cp8(ctx, 0x03);
    /* JP Z,$51ce */
    /* 01:518f */     if (ctx->f_z) {
        ctx->pc = 0x51ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5192;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5192:
    /* LDH A,($FF00+$e7) */
    /* 01:5192 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:5194 */     gb_and8(ctx, 0x08);
    /* JR Z,27 */
    /* 01:5196 */     if (ctx->f_z) {
        ctx->pc = 0x51b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5198;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5198:
    /* LD A,(HL) */
    /* 01:5198 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:5199 */     ctx->hl = 0xc008;
    /* PUSH AF */
    /* 01:519c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:519d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:519d */     ctx->hl++;
    /* LD A,$58 */
    /* 01:519e */     ctx->a = 0x58;
    /* LD (HL+),A */
    /* 01:51a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a0 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51a1 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:51a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a3 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51a4 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:51a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a6 */     ctx->hl++;
    /* POP AF */
    /* 01:51a7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:51a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51a8 */     ctx->hl++;
    /* LD A,$60 */
    /* 01:51a9 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 01:51ab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ab */     ctx->hl++;
    /* LD A,$02 */
    /* 01:51ac */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:51ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ae */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51af */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:51b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:51b2 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
loc_51b3:
    /* LD A,(HL) */
    /* 01:51b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:51b4 */     ctx->hl = 0xc008;
    ctx->pc = 0x51b7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_51b7:
    /* PUSH AF */
    /* 01:51b7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:51b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51b8 */     ctx->hl++;
    /* LD A,$58 */
    /* 01:51b9 */     ctx->a = 0x58;
    /* LD (HL+),A */
    /* 01:51bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51bb */     ctx->hl++;
    /* LD A,$02 */
    /* 01:51bc */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:51be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51be */     ctx->hl++;
    /* LD A,$20 */
    /* 01:51bf */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:51c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c1 */     ctx->hl++;
    /* POP AF */
    /* 01:51c2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:51c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c3 */     ctx->hl++;
    /* LD A,$60 */
    /* 01:51c4 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 01:51c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51c7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:51c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c9 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:51ca */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:51cc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:51cd */     gb_ret(ctx);
    gb_tick(ctx, 156);
    return;
loc_51ce:
    /* LDH A,($FF00+$e7) */
    /* 01:51ce */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x51d0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51d0:
    /* AND $08 */
    /* 01:51d0 */     gb_and8(ctx, 0x08);
    /* LD A,(HL) */
    /* 01:51d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:51d3 */     ctx->hl = 0xc008;
    /* JP $5072 */
    /* 01:51d6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5072; return;
}

/* Function at 01:51b6 */
void func_01_51b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51b6: goto loc_51b6;
        case 0x51b7: goto loc_51b7;
        default: break;
    }

loc_51b6:
    /* RET NZ */
    /* 01:51b6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51b7:
    /* PUSH AF */
    /* 01:51b7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:51b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51b8 */     ctx->hl++;
    /* LD A,$58 */
    /* 01:51b9 */     ctx->a = 0x58;
    /* LD (HL+),A */
    /* 01:51bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51bb */     ctx->hl++;
    /* LD A,$02 */
    /* 01:51bc */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:51be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51be */     ctx->hl++;
    /* LD A,$20 */
    /* 01:51bf */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:51c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c1 */     ctx->hl++;
    /* POP AF */
    /* 01:51c2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:51c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c3 */     ctx->hl++;
    /* LD A,$60 */
    /* 01:51c4 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 01:51c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51c7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:51c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51c9 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:51ca */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:51cc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:51cd */     gb_ret(ctx);
    gb_tick(ctx, 156);
    return;
}

/* Function at 01:51cf */
void func_01_51cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5072: goto loc_5072;
        case 0x5074: goto loc_5074;
        case 0x5088: goto loc_5088;
        case 0x509a: goto loc_509a;
        case 0x51cf: goto loc_51cf;
        case 0x51d0: goto loc_51d0;
        default: break;
    }

loc_5072:
    /* JR Z,20 */
    /* 01:5072 */     if (ctx->f_z) {
        ctx->pc = 0x5088;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5074:
    /* PUSH AF */
    /* 01:5074 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5075 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5075 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:5076 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:5078 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5078 */     ctx->hl++;
    /* XOR A */
    /* 01:5079 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:507a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507a */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:507b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507b */     ctx->hl++;
    /* POP AF */
    /* 01:507c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:507d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:507d */     ctx->hl++;
    /* LD A,$18 */
    /* 01:507e */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5080 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:5081 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:5083 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5083 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5084 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:5086 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5087 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5088:
    /* PUSH AF */
    /* 01:5088 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5089 */     ctx->hl++;
    /* LD A,$10 */
    /* 01:508a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 01:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508c */     ctx->hl++;
    /* LD A,$02 */
    /* 01:508d */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:508f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:508f */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5090 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5092 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5092 */     ctx->hl++;
    /* POP AF */
    /* 01:5093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:5094 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5094 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:5095 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:5097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5097 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5098 */     ctx->a = 0x00;
    ctx->pc = 0x509a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_509a:
    /* LD (HL+),A */
    /* 01:509a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:509a */     ctx->hl++;
    /* LD A,$20 */
    /* 01:509b */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:509d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:509e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_51cf:
    /* RST $20 */
    /* 01:51cf */     gb_push16(ctx, 0x51d0);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d0:
    /* AND $08 */
    /* 01:51d0 */     gb_and8(ctx, 0x08);
    /* LD A,(HL) */
    /* 01:51d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:51d3 */     ctx->hl = 0xc008;
    /* JP $5072 */
    /* 01:51d6 */     gb_tick(ctx, 16);
    ctx->pc = 0x5072; return;
}

/* Function at 01:51d9 */
void func_01_51d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51d9: goto loc_51d9;
        case 0x51dc: goto loc_51dc;
        case 0x51e7: goto loc_51e7;
        default: break;
    }

loc_51d9:
    /* LD A,($d002) */
    /* 01:51d9 */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x51dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51dc:
    /* LD E,A */
    /* 01:51dc */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:51dd */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:51df */     ctx->hl = 0x48e7;
    /* ADD HL,DE */
    /* 01:51e2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:51e3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:51e4 */     ctx->hl = 0xc008;
    ctx->pc = 0x51e7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_51e7:
    /* ADD A,$05 */
    /* 01:51e7 */     gb_add8(ctx, 0x05);
    /* LD (HL+),A */
    /* 01:51e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51e9 */     ctx->hl++;
    /* LD A,$5c */
    /* 01:51ea */     ctx->a = 0x5c;
    /* LD (HL+),A */
    /* 01:51ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ec */     ctx->hl++;
    /* LD A,$be */
    /* 01:51ed */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:51ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ef */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51f0 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:51f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:51f3 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 01:51e0 */
void func_01_51e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51e0: goto loc_51e0;
        case 0x51e1: goto loc_51e1;
        case 0x51e7: goto loc_51e7;
        default: break;
    }

loc_51e0:
    /* RST $20 */
    /* 01:51e0 */     gb_push16(ctx, 0x51e1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e1:
    /* LD C,B */
    /* 01:51e1 */     ctx->c = ctx->b;
    /* ADD HL,DE */
    /* 01:51e2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:51e3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c008 */
    /* 01:51e4 */     ctx->hl = 0xc008;
    ctx->pc = 0x51e7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51e7:
    /* ADD A,$05 */
    /* 01:51e7 */     gb_add8(ctx, 0x05);
    /* LD (HL+),A */
    /* 01:51e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51e9 */     ctx->hl++;
    /* LD A,$5c */
    /* 01:51ea */     ctx->a = 0x5c;
    /* LD (HL+),A */
    /* 01:51ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ec */     ctx->hl++;
    /* LD A,$be */
    /* 01:51ed */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:51ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:51ef */     ctx->hl++;
    /* LD A,$00 */
    /* 01:51f0 */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:51f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:51f3 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 01:51f4 */
void func_01_51f4(GBContext* ctx) {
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
        case 0x51f4: goto loc_51f4;
        case 0x51f7: goto loc_51f7;
        case 0x51fa: goto loc_51fa;
        case 0x51fd: goto loc_51fd;
        case 0x5201: goto loc_5201;
        case 0x5203: goto loc_5203;
        case 0x520a: goto loc_520a;
        case 0x520d: goto loc_520d;
        case 0x5218: goto loc_5218;
        case 0x522f: goto loc_522f;
        case 0x5232: goto loc_5232;
        case 0x5237: goto loc_5237;
        case 0x523d: goto loc_523d;
        case 0x5240: goto loc_5240;
        case 0x5244: goto loc_5244;
        case 0x5246: goto loc_5246;
        case 0x5251: goto loc_5251;
        case 0x5254: goto loc_5254;
        case 0x5257: goto loc_5257;
        case 0x525d: goto loc_525d;
        case 0x5263: goto loc_5263;
        case 0x5271: goto loc_5271;
        case 0x5277: goto loc_5277;
        case 0x527a: goto loc_527a;
        case 0x527d: goto loc_527d;
        case 0x5281: goto loc_5281;
        case 0x5285: goto loc_5285;
        case 0x528e: goto loc_528e;
        case 0x5297: goto loc_5297;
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
loc_51f4:
    /* CALL $509f */
    /* 01:51f4 */     gb_push16(ctx, 0x51f7);
    ctx->pc = 0x509f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f7:
    /* CALL $51d9 */
    /* 01:51f7 */     gb_push16(ctx, 0x51fa);
    ctx->pc = 0x51d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51fa:
    /* CALL $4f17 */
    /* 01:51fa */     gb_push16(ctx, 0x51fd);
    ctx->pc = 0x4f17;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51fd:
    /* LDH A,($FF00+$cc) */
    /* 01:51fd */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $90 */
    /* 01:51ff */     gb_and8(ctx, 0x90);
    ctx->pc = 0x5201;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5201:
    /* JR Z,61 */
    /* 01:5201 */     if (ctx->f_z) {
        ctx->pc = 0x5240;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5203;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5203:
    /* LD A,($d000) */
    /* 01:5203 */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:5206 */     gb_and8(ctx, ctx->a);
    /* JP Z,$4558 */
    /* 01:5207 */     if (ctx->f_z) {
        ctx->pc = 0x4558;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x520a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_520a:
    /* CALL $49c1 */
    /* 01:520a */     gb_push16(ctx, 0x520d);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_520d:
    /* LD A,($d001) */
    /* 01:520d */     ctx->a = gb_read8(ctx, 0xd001);
    /* SLA r */
    /* 01:5210 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5212 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5213 */     ctx->d = 0x00;
    /* LD HL,$4a01 */
    /* 01:5215 */     ctx->hl = 0x4a01;
    ctx->pc = 0x5218;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5218:
    /* ADD HL,DE */
    /* 01:5218 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 01:5219 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 01:521a */     ctx->hl++;
    /* LD B,(HL) */
    /* 01:521b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,($d002) */
    /* 01:521c */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 01:521f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5221 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5222 */     ctx->d = 0x00;
    /* LD HL,$4a01 */
    /* 01:5224 */     ctx->hl = 0x4a01;
    /* ADD HL,DE */
    /* 01:5227 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5228 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 01:5229 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:522a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:522b */     ctx->l = ctx->a;
    /* LD DE,$03ad */
    /* 01:522c */     ctx->de = 0x03ad;
    ctx->pc = 0x522f;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_522f:
    /* CALL $27c7 */
    /* 01:522f */     gb_push16(ctx, 0x5232);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5232:
    /* LD A,(BC) */
    /* 01:5232 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5233 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5234 */     gb_push16(ctx, 0x5237);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5237:
    /* LD (HL+),A */
    /* 01:5237 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5237 */     ctx->hl++;
    /* DEC DE */
    /* 01:5238 */     ctx->de--;
    /* LD A,E */
    /* 01:5239 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:523a */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:523b */     if (!ctx->f_z) {
        ctx->pc = 0x522f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x523d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_523d:
    /* JP $4558 */
    /* 01:523d */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
loc_5240:
    /* LDH A,($FF00+$cc) */
    /* 01:5240 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 5,A */
    /* 01:5242 */     gb_bit(ctx, 5, ctx->a);
    ctx->pc = 0x5244;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5244:
    /* JR Z,14 */
    /* 01:5244 */     if (ctx->f_z) {
        ctx->pc = 0x5254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5246;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5246:
    /* LD HL,$db96 */
    /* 01:5246 */     ctx->hl = 0xdb96;
    /* DEC (HL) */
    /* 01:5249 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 01:524a */     gb_xor8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:524b */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $4ec6 */
    /* 01:524e */     gb_push16(ctx, 0x5251);
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5251:
    /* JP $527a */
    /* 01:5251 */     gb_tick(ctx, 16);
    ctx->pc = 0x527a; return;
loc_5254:
    /* CALL $5137 */
    /* 01:5254 */     gb_push16(ctx, 0x5257);
    ctx->pc = 0x5137;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5257:
    /* LDH A,($FF00+$e7) */
    /* 01:5257 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5259 */     gb_and8(ctx, 0x10);
    /* JR Z,29 */
    /* 01:525b */     if (ctx->f_z) {
        ctx->pc = 0x527a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_525d:
    /* LD A,($d002) */
    /* 01:525d */     ctx->a = gb_read8(ctx, 0xd002);
    /* RLA */
    /* 01:5260 */     gb_rla(ctx);
    /* RLA */
    /* 01:5261 */     gb_rla(ctx);
    /* RLA */
    /* 01:5262 */     gb_rla(ctx);
    ctx->pc = 0x5263;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5263:
    /* AND $f8 */
    /* 01:5263 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 01:5265 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5266 */     ctx->d = 0x00;
    /* LD HL,$50d2 */
    /* 01:5268 */     ctx->hl = 0x50d2;
    /* ADD HL,DE */
    /* 01:526b */     gb_add16(ctx, ctx->de);
    /* LD DE,$d609 */
    /* 01:526c */     ctx->de = 0xd609;
    /* LD C,$08 */
    /* 01:526f */     ctx->c = 0x08;
    ctx->pc = 0x5271;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5271:
    /* LD A,(HL+) */
    /* 01:5271 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5271 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5272 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5273 */     ctx->de++;
    /* DEC C */
    /* 01:5274 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5275 */     if (!ctx->f_z) {
        ctx->pc = 0x5271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5277;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5277:
    /* XOR A */
    /* 01:5277 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:5278 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:5279 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_527a:
    /* LD A,($d002) */
    /* 01:527a */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x527d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_527d:
    /* CP $01 */
    /* 01:527d */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 01:527f */     if (ctx->f_z) {
        ctx->pc = 0x528e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5281;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5281:
    /* CP $02 */
    /* 01:5281 */     gb_cp8(ctx, 0x02);
    /* JR Z,18 */
    /* 01:5283 */     if (ctx->f_z) {
        ctx->pc = 0x5297;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5285;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5285:
    /* LD BC,$98cd */
    /* 01:5285 */     ctx->bc = 0x98cd;
    /* LD DE,$db80 */
    /* 01:5288 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:528b */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_528e:
    /* LD BC,$992d */
    /* 01:528e */     ctx->bc = 0x992d;
    /* LD DE,$db85 */
    /* 01:5291 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_5297:
    /* LD BC,$998d */
    /* 01:5297 */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:529a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:529d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:51fe */
void func_01_51fe(GBContext* ctx) {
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
        case 0x51fe: goto loc_51fe;
        case 0x5201: goto loc_5201;
        case 0x5203: goto loc_5203;
        case 0x520a: goto loc_520a;
        case 0x520d: goto loc_520d;
        case 0x5218: goto loc_5218;
        case 0x522f: goto loc_522f;
        case 0x5232: goto loc_5232;
        case 0x5237: goto loc_5237;
        case 0x523d: goto loc_523d;
        case 0x5240: goto loc_5240;
        case 0x5244: goto loc_5244;
        case 0x5246: goto loc_5246;
        case 0x5251: goto loc_5251;
        case 0x5254: goto loc_5254;
        case 0x5257: goto loc_5257;
        case 0x525d: goto loc_525d;
        case 0x5263: goto loc_5263;
        case 0x5271: goto loc_5271;
        case 0x5277: goto loc_5277;
        case 0x527a: goto loc_527a;
        case 0x527d: goto loc_527d;
        case 0x5281: goto loc_5281;
        case 0x5285: goto loc_5285;
        case 0x528e: goto loc_528e;
        case 0x5297: goto loc_5297;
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
loc_51fe:
    /* CALL Z,$90e6 */
    /* 01:51fe */     if (ctx->f_z) {
        gb_push16(ctx, 0x5201);
        ctx->pc = 0x90e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5201;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5201:
    /* JR Z,61 */
    /* 01:5201 */     if (ctx->f_z) {
        ctx->pc = 0x5240;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5203;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5203:
    /* LD A,($d000) */
    /* 01:5203 */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:5206 */     gb_and8(ctx, ctx->a);
    /* JP Z,$4558 */
    /* 01:5207 */     if (ctx->f_z) {
        ctx->pc = 0x4558;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x520a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_520a:
    /* CALL $49c1 */
    /* 01:520a */     gb_push16(ctx, 0x520d);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_520d:
    /* LD A,($d001) */
    /* 01:520d */     ctx->a = gb_read8(ctx, 0xd001);
    /* SLA r */
    /* 01:5210 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5212 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5213 */     ctx->d = 0x00;
    /* LD HL,$4a01 */
    /* 01:5215 */     ctx->hl = 0x4a01;
    ctx->pc = 0x5218;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5218:
    /* ADD HL,DE */
    /* 01:5218 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 01:5219 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 01:521a */     ctx->hl++;
    /* LD B,(HL) */
    /* 01:521b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,($d002) */
    /* 01:521c */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 01:521f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5221 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5222 */     ctx->d = 0x00;
    /* LD HL,$4a01 */
    /* 01:5224 */     ctx->hl = 0x4a01;
    /* ADD HL,DE */
    /* 01:5227 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5228 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 01:5229 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:522a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:522b */     ctx->l = ctx->a;
    /* LD DE,$03ad */
    /* 01:522c */     ctx->de = 0x03ad;
    ctx->pc = 0x522f;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_522f:
    /* CALL $27c7 */
    /* 01:522f */     gb_push16(ctx, 0x5232);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5232:
    /* LD A,(BC) */
    /* 01:5232 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5233 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5234 */     gb_push16(ctx, 0x5237);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5237:
    /* LD (HL+),A */
    /* 01:5237 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5237 */     ctx->hl++;
    /* DEC DE */
    /* 01:5238 */     ctx->de--;
    /* LD A,E */
    /* 01:5239 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:523a */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:523b */     if (!ctx->f_z) {
        ctx->pc = 0x522f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x523d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_523d:
    /* JP $4558 */
    /* 01:523d */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
loc_5240:
    /* LDH A,($FF00+$cc) */
    /* 01:5240 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 5,A */
    /* 01:5242 */     gb_bit(ctx, 5, ctx->a);
    ctx->pc = 0x5244;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5244:
    /* JR Z,14 */
    /* 01:5244 */     if (ctx->f_z) {
        ctx->pc = 0x5254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5246;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5246:
    /* LD HL,$db96 */
    /* 01:5246 */     ctx->hl = 0xdb96;
    /* DEC (HL) */
    /* 01:5249 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 01:524a */     gb_xor8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:524b */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $4ec6 */
    /* 01:524e */     gb_push16(ctx, 0x5251);
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5251:
    /* JP $527a */
    /* 01:5251 */     gb_tick(ctx, 16);
    ctx->pc = 0x527a; return;
loc_5254:
    /* CALL $5137 */
    /* 01:5254 */     gb_push16(ctx, 0x5257);
    ctx->pc = 0x5137;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5257:
    /* LDH A,($FF00+$e7) */
    /* 01:5257 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5259 */     gb_and8(ctx, 0x10);
    /* JR Z,29 */
    /* 01:525b */     if (ctx->f_z) {
        ctx->pc = 0x527a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_525d:
    /* LD A,($d002) */
    /* 01:525d */     ctx->a = gb_read8(ctx, 0xd002);
    /* RLA */
    /* 01:5260 */     gb_rla(ctx);
    /* RLA */
    /* 01:5261 */     gb_rla(ctx);
    /* RLA */
    /* 01:5262 */     gb_rla(ctx);
    ctx->pc = 0x5263;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5263:
    /* AND $f8 */
    /* 01:5263 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 01:5265 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5266 */     ctx->d = 0x00;
    /* LD HL,$50d2 */
    /* 01:5268 */     ctx->hl = 0x50d2;
    /* ADD HL,DE */
    /* 01:526b */     gb_add16(ctx, ctx->de);
    /* LD DE,$d609 */
    /* 01:526c */     ctx->de = 0xd609;
    /* LD C,$08 */
    /* 01:526f */     ctx->c = 0x08;
    ctx->pc = 0x5271;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5271:
    /* LD A,(HL+) */
    /* 01:5271 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5271 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5272 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5273 */     ctx->de++;
    /* DEC C */
    /* 01:5274 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5275 */     if (!ctx->f_z) {
        ctx->pc = 0x5271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5277;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5277:
    /* XOR A */
    /* 01:5277 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:5278 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:5279 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_527a:
    /* LD A,($d002) */
    /* 01:527a */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x527d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_527d:
    /* CP $01 */
    /* 01:527d */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 01:527f */     if (ctx->f_z) {
        ctx->pc = 0x528e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5281;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5281:
    /* CP $02 */
    /* 01:5281 */     gb_cp8(ctx, 0x02);
    /* JR Z,18 */
    /* 01:5283 */     if (ctx->f_z) {
        ctx->pc = 0x5297;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5285;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5285:
    /* LD BC,$98cd */
    /* 01:5285 */     ctx->bc = 0x98cd;
    /* LD DE,$db80 */
    /* 01:5288 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:528b */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_528e:
    /* LD BC,$992d */
    /* 01:528e */     ctx->bc = 0x992d;
    /* LD DE,$db85 */
    /* 01:5291 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_5297:
    /* LD BC,$998d */
    /* 01:5297 */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:529a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:529d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:5200 */
void func_01_5200(GBContext* ctx) {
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
        case 0x5200: goto loc_5200;
        case 0x5201: goto loc_5201;
        case 0x5203: goto loc_5203;
        case 0x520a: goto loc_520a;
        case 0x520d: goto loc_520d;
        case 0x5218: goto loc_5218;
        case 0x522f: goto loc_522f;
        case 0x5232: goto loc_5232;
        case 0x5237: goto loc_5237;
        case 0x523d: goto loc_523d;
        case 0x5240: goto loc_5240;
        case 0x5244: goto loc_5244;
        case 0x5246: goto loc_5246;
        case 0x5251: goto loc_5251;
        case 0x5254: goto loc_5254;
        case 0x5257: goto loc_5257;
        case 0x525d: goto loc_525d;
        case 0x5263: goto loc_5263;
        case 0x5271: goto loc_5271;
        case 0x5277: goto loc_5277;
        case 0x527a: goto loc_527a;
        case 0x527d: goto loc_527d;
        case 0x5281: goto loc_5281;
        case 0x5285: goto loc_5285;
        case 0x528e: goto loc_528e;
        case 0x5297: goto loc_5297;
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
loc_5200:
    /* SUB B */
    /* 01:5200 */     gb_sub8(ctx, ctx->b);
    ctx->pc = 0x5201;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5201:
    /* JR Z,61 */
    /* 01:5201 */     if (ctx->f_z) {
        ctx->pc = 0x5240;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5203;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5203:
    /* LD A,($d000) */
    /* 01:5203 */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:5206 */     gb_and8(ctx, ctx->a);
    /* JP Z,$4558 */
    /* 01:5207 */     if (ctx->f_z) {
        ctx->pc = 0x4558;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x520a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_520a:
    /* CALL $49c1 */
    /* 01:520a */     gb_push16(ctx, 0x520d);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_520d:
    /* LD A,($d001) */
    /* 01:520d */     ctx->a = gb_read8(ctx, 0xd001);
    /* SLA r */
    /* 01:5210 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5212 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5213 */     ctx->d = 0x00;
    /* LD HL,$4a01 */
    /* 01:5215 */     ctx->hl = 0x4a01;
    ctx->pc = 0x5218;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5218:
    /* ADD HL,DE */
    /* 01:5218 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 01:5219 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 01:521a */     ctx->hl++;
    /* LD B,(HL) */
    /* 01:521b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,($d002) */
    /* 01:521c */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 01:521f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5221 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5222 */     ctx->d = 0x00;
    /* LD HL,$4a01 */
    /* 01:5224 */     ctx->hl = 0x4a01;
    /* ADD HL,DE */
    /* 01:5227 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5228 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 01:5229 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:522a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:522b */     ctx->l = ctx->a;
    /* LD DE,$03ad */
    /* 01:522c */     ctx->de = 0x03ad;
    ctx->pc = 0x522f;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_522f:
    /* CALL $27c7 */
    /* 01:522f */     gb_push16(ctx, 0x5232);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5232:
    /* LD A,(BC) */
    /* 01:5232 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5233 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5234 */     gb_push16(ctx, 0x5237);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5237:
    /* LD (HL+),A */
    /* 01:5237 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5237 */     ctx->hl++;
    /* DEC DE */
    /* 01:5238 */     ctx->de--;
    /* LD A,E */
    /* 01:5239 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:523a */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:523b */     if (!ctx->f_z) {
        ctx->pc = 0x522f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x523d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_523d:
    /* JP $4558 */
    /* 01:523d */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
loc_5240:
    /* LDH A,($FF00+$cc) */
    /* 01:5240 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 5,A */
    /* 01:5242 */     gb_bit(ctx, 5, ctx->a);
    ctx->pc = 0x5244;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5244:
    /* JR Z,14 */
    /* 01:5244 */     if (ctx->f_z) {
        ctx->pc = 0x5254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5246;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5246:
    /* LD HL,$db96 */
    /* 01:5246 */     ctx->hl = 0xdb96;
    /* DEC (HL) */
    /* 01:5249 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 01:524a */     gb_xor8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:524b */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $4ec6 */
    /* 01:524e */     gb_push16(ctx, 0x5251);
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5251:
    /* JP $527a */
    /* 01:5251 */     gb_tick(ctx, 16);
    ctx->pc = 0x527a; return;
loc_5254:
    /* CALL $5137 */
    /* 01:5254 */     gb_push16(ctx, 0x5257);
    ctx->pc = 0x5137;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5257:
    /* LDH A,($FF00+$e7) */
    /* 01:5257 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5259 */     gb_and8(ctx, 0x10);
    /* JR Z,29 */
    /* 01:525b */     if (ctx->f_z) {
        ctx->pc = 0x527a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_525d:
    /* LD A,($d002) */
    /* 01:525d */     ctx->a = gb_read8(ctx, 0xd002);
    /* RLA */
    /* 01:5260 */     gb_rla(ctx);
    /* RLA */
    /* 01:5261 */     gb_rla(ctx);
    /* RLA */
    /* 01:5262 */     gb_rla(ctx);
    ctx->pc = 0x5263;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5263:
    /* AND $f8 */
    /* 01:5263 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 01:5265 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5266 */     ctx->d = 0x00;
    /* LD HL,$50d2 */
    /* 01:5268 */     ctx->hl = 0x50d2;
    /* ADD HL,DE */
    /* 01:526b */     gb_add16(ctx, ctx->de);
    /* LD DE,$d609 */
    /* 01:526c */     ctx->de = 0xd609;
    /* LD C,$08 */
    /* 01:526f */     ctx->c = 0x08;
    ctx->pc = 0x5271;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5271:
    /* LD A,(HL+) */
    /* 01:5271 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5271 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5272 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5273 */     ctx->de++;
    /* DEC C */
    /* 01:5274 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5275 */     if (!ctx->f_z) {
        ctx->pc = 0x5271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5277;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5277:
    /* XOR A */
    /* 01:5277 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:5278 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:5279 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_527a:
    /* LD A,($d002) */
    /* 01:527a */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x527d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_527d:
    /* CP $01 */
    /* 01:527d */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 01:527f */     if (ctx->f_z) {
        ctx->pc = 0x528e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5281;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5281:
    /* CP $02 */
    /* 01:5281 */     gb_cp8(ctx, 0x02);
    /* JR Z,18 */
    /* 01:5283 */     if (ctx->f_z) {
        ctx->pc = 0x5297;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5285;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5285:
    /* LD BC,$98cd */
    /* 01:5285 */     ctx->bc = 0x98cd;
    /* LD DE,$db80 */
    /* 01:5288 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:528b */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_528e:
    /* LD BC,$992d */
    /* 01:528e */     ctx->bc = 0x992d;
    /* LD DE,$db85 */
    /* 01:5291 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_5297:
    /* LD BC,$998d */
    /* 01:5297 */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:529a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:529d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:5241 */
void func_01_5241(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x5241: goto loc_5241;
        case 0x5244: goto loc_5244;
        case 0x5246: goto loc_5246;
        case 0x5251: goto loc_5251;
        case 0x5254: goto loc_5254;
        case 0x5257: goto loc_5257;
        case 0x525d: goto loc_525d;
        case 0x5263: goto loc_5263;
        case 0x5271: goto loc_5271;
        case 0x5277: goto loc_5277;
        case 0x527a: goto loc_527a;
        case 0x527d: goto loc_527d;
        case 0x5281: goto loc_5281;
        case 0x5285: goto loc_5285;
        case 0x528e: goto loc_528e;
        case 0x5297: goto loc_5297;
        default: break;
    }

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
loc_5241:
    /* CALL Z,$6fcb */
    /* 01:5241 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5244);
        ctx->pc = 0x6fcb;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5244;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5244:
    /* JR Z,14 */
    /* 01:5244 */     if (ctx->f_z) {
        ctx->pc = 0x5254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5246;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5246:
    /* LD HL,$db96 */
    /* 01:5246 */     ctx->hl = 0xdb96;
    /* DEC (HL) */
    /* 01:5249 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 01:524a */     gb_xor8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:524b */     gb_write8(ctx, 0xd000, ctx->a);
    /* CALL $4ec6 */
    /* 01:524e */     gb_push16(ctx, 0x5251);
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5251:
    /* JP $527a */
    /* 01:5251 */     gb_tick(ctx, 16);
    ctx->pc = 0x527a; return;
loc_5254:
    /* CALL $5137 */
    /* 01:5254 */     gb_push16(ctx, 0x5257);
    ctx->pc = 0x5137;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5257:
    /* LDH A,($FF00+$e7) */
    /* 01:5257 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5259 */     gb_and8(ctx, 0x10);
    /* JR Z,29 */
    /* 01:525b */     if (ctx->f_z) {
        ctx->pc = 0x527a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_525d:
    /* LD A,($d002) */
    /* 01:525d */     ctx->a = gb_read8(ctx, 0xd002);
    /* RLA */
    /* 01:5260 */     gb_rla(ctx);
    /* RLA */
    /* 01:5261 */     gb_rla(ctx);
    /* RLA */
    /* 01:5262 */     gb_rla(ctx);
    ctx->pc = 0x5263;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5263:
    /* AND $f8 */
    /* 01:5263 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 01:5265 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5266 */     ctx->d = 0x00;
    /* LD HL,$50d2 */
    /* 01:5268 */     ctx->hl = 0x50d2;
    /* ADD HL,DE */
    /* 01:526b */     gb_add16(ctx, ctx->de);
    /* LD DE,$d609 */
    /* 01:526c */     ctx->de = 0xd609;
    /* LD C,$08 */
    /* 01:526f */     ctx->c = 0x08;
    ctx->pc = 0x5271;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5271:
    /* LD A,(HL+) */
    /* 01:5271 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5271 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5272 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5273 */     ctx->de++;
    /* DEC C */
    /* 01:5274 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5275 */     if (!ctx->f_z) {
        ctx->pc = 0x5271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5277;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5277:
    /* XOR A */
    /* 01:5277 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:5278 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:5279 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_527a:
    /* LD A,($d002) */
    /* 01:527a */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x527d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_527d:
    /* CP $01 */
    /* 01:527d */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 01:527f */     if (ctx->f_z) {
        ctx->pc = 0x528e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5281;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5281:
    /* CP $02 */
    /* 01:5281 */     gb_cp8(ctx, 0x02);
    /* JR Z,18 */
    /* 01:5283 */     if (ctx->f_z) {
        ctx->pc = 0x5297;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5285;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5285:
    /* LD BC,$98cd */
    /* 01:5285 */     ctx->bc = 0x98cd;
    /* LD DE,$db80 */
    /* 01:5288 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:528b */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_528e:
    /* LD BC,$992d */
    /* 01:528e */     ctx->bc = 0x992d;
    /* LD DE,$db85 */
    /* 01:5291 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_5297:
    /* LD BC,$998d */
    /* 01:5297 */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:529a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:529d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:5256 */
void func_01_5256(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x5256: goto loc_5256;
        case 0x5257: goto loc_5257;
        case 0x525d: goto loc_525d;
        case 0x5263: goto loc_5263;
        case 0x5271: goto loc_5271;
        case 0x5277: goto loc_5277;
        case 0x527a: goto loc_527a;
        case 0x527d: goto loc_527d;
        case 0x5281: goto loc_5281;
        case 0x5285: goto loc_5285;
        case 0x528e: goto loc_528e;
        case 0x5297: goto loc_5297;
        default: break;
    }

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
loc_5256:
    /* LD D,C */
    /* 01:5256 */     ctx->d = ctx->c;
    ctx->pc = 0x5257;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5257:
    /* LDH A,($FF00+$e7) */
    /* 01:5257 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5259 */     gb_and8(ctx, 0x10);
    /* JR Z,29 */
    /* 01:525b */     if (ctx->f_z) {
        ctx->pc = 0x527a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_525d:
    /* LD A,($d002) */
    /* 01:525d */     ctx->a = gb_read8(ctx, 0xd002);
    /* RLA */
    /* 01:5260 */     gb_rla(ctx);
    /* RLA */
    /* 01:5261 */     gb_rla(ctx);
    /* RLA */
    /* 01:5262 */     gb_rla(ctx);
    ctx->pc = 0x5263;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5263:
    /* AND $f8 */
    /* 01:5263 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 01:5265 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5266 */     ctx->d = 0x00;
    /* LD HL,$50d2 */
    /* 01:5268 */     ctx->hl = 0x50d2;
    /* ADD HL,DE */
    /* 01:526b */     gb_add16(ctx, ctx->de);
    /* LD DE,$d609 */
    /* 01:526c */     ctx->de = 0xd609;
    /* LD C,$08 */
    /* 01:526f */     ctx->c = 0x08;
    ctx->pc = 0x5271;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5271:
    /* LD A,(HL+) */
    /* 01:5271 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5271 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5272 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5273 */     ctx->de++;
    /* DEC C */
    /* 01:5274 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5275 */     if (!ctx->f_z) {
        ctx->pc = 0x5271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5277;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5277:
    /* XOR A */
    /* 01:5277 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 01:5278 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 01:5279 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_527a:
    /* LD A,($d002) */
    /* 01:527a */     ctx->a = gb_read8(ctx, 0xd002);
    ctx->pc = 0x527d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_527d:
    /* CP $01 */
    /* 01:527d */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 01:527f */     if (ctx->f_z) {
        ctx->pc = 0x528e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5281;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5281:
    /* CP $02 */
    /* 01:5281 */     gb_cp8(ctx, 0x02);
    /* JR Z,18 */
    /* 01:5283 */     if (ctx->f_z) {
        ctx->pc = 0x5297;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5285;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5285:
    /* LD BC,$98cd */
    /* 01:5285 */     ctx->bc = 0x98cd;
    /* LD DE,$db80 */
    /* 01:5288 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:528b */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_528e:
    /* LD BC,$992d */
    /* 01:528e */     ctx->bc = 0x992d;
    /* LD DE,$db85 */
    /* 01:5291 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_5297:
    /* LD BC,$998d */
    /* 01:5297 */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:529a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:529d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:527b */
void func_01_527b(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x527b: goto loc_527b;
        case 0x527d: goto loc_527d;
        case 0x5281: goto loc_5281;
        case 0x5285: goto loc_5285;
        case 0x528e: goto loc_528e;
        case 0x5297: goto loc_5297;
        default: break;
    }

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
loc_527b:
    /* LD (BC),A */
    /* 01:527b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NC */
    /* 01:527c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x527d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_527d:
    /* CP $01 */
    /* 01:527d */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 01:527f */     if (ctx->f_z) {
        ctx->pc = 0x528e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5281;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5281:
    /* CP $02 */
    /* 01:5281 */     gb_cp8(ctx, 0x02);
    /* JR Z,18 */
    /* 01:5283 */     if (ctx->f_z) {
        ctx->pc = 0x5297;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5285;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5285:
    /* LD BC,$98cd */
    /* 01:5285 */     ctx->bc = 0x98cd;
    /* LD DE,$db80 */
    /* 01:5288 */     ctx->de = 0xdb80;
    /* JP $4855 */
    /* 01:528b */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_528e:
    /* LD BC,$992d */
    /* 01:528e */     ctx->bc = 0x992d;
    /* LD DE,$db85 */
    /* 01:5291 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
loc_5297:
    /* LD BC,$998d */
    /* 01:5297 */     ctx->bc = 0x998d;
    /* LD DE,$db8a */
    /* 01:529a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:529d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:528f */
void func_01_528f(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x528f: goto loc_528f;
        default: break;
    }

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
loc_528f:
    /* DEC L */
    /* 01:528f */     ctx->l = gb_dec8(ctx, ctx->l);
    /* SBC A,C */
    /* 01:5290 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db85 */
    /* 01:5291 */     ctx->de = 0xdb85;
    /* JP $4855 */
    /* 01:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:5298 */
void func_01_5298(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x5298: goto loc_5298;
        default: break;
    }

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
loc_5298:
    /* ADC A,L */
    /* 01:5298 */     gb_adc8(ctx, ctx->l);
    /* SBC A,C */
    /* 01:5299 */     gb_sbc8(ctx, ctx->c);
    /* LD DE,$db8a */
    /* 01:529a */     ctx->de = 0xdb8a;
    /* JP $4855 */
    /* 01:529d */     gb_tick(ctx, 16);
    ctx->pc = 0x4855; return;
}

/* Function at 01:532c */
void func_01_532c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x532c: goto loc_532c;
        case 0x532d: goto loc_532d;
        case 0x5330: goto loc_5330;
        case 0x5338: goto loc_5338;
        case 0x5340: goto loc_5340;
        case 0x5344: goto loc_5344;
        case 0x536b: goto loc_536b;
        case 0x537a: goto loc_537a;
        case 0x5380: goto loc_5380;
        case 0x53ab: goto loc_53ab;
        case 0x53ad: goto loc_53ad;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x53cf: goto loc_53cf;
        case 0x53dd: goto loc_53dd;
        case 0x53df: goto loc_53df;
        case 0x53ea: goto loc_53ea;
        case 0x53f3: goto loc_53f3;
        default: break;
    }

loc_532c:
    /* PUSH AF */
    /* 01:532c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x532d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_532d:
    /* CALL $27c7 */
    /* 01:532d */     gb_push16(ctx, 0x5330);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5330:
    /* LD A,(BC) */
    /* 01:5330 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($dc0f),A */
    /* 01:5331 */     gb_write8(ctx, 0xdc0f, ctx->a);
    /* INC BC */
    /* 01:5334 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5335 */     gb_push16(ctx, 0x5338);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5338:
    /* LD A,(BC) */
    /* 01:5338 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($dc0c),A */
    /* 01:5339 */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* INC BC */
    /* 01:533c */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:533d */     gb_push16(ctx, 0x5340);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5340:
    /* LD A,(BC) */
    /* 01:5340 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($dc0d),A */
    /* 01:5341 */     gb_write8(ctx, 0xdc0d, ctx->a);
    ctx->pc = 0x5344;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5344:
    /* LD A,$0b */
    /* 01:5344 */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 01:5346 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:5349 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:534a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:534d */     gb_xor8(ctx, ctx->a);
    /* LD ($c11c),A */
    /* 01:534e */     gb_write8(ctx, 0xc11c, ctx->a);
    /* LDH ($FF00+$9c),A */
    /* 01:5351 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD ($db93),A */
    /* 01:5353 */     gb_write8(ctx, 0xdb93, ctx->a);
    /* LD ($db94),A */
    /* 01:5356 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD ($db90),A */
    /* 01:5359 */     gb_write8(ctx, 0xdb90, ctx->a);
    /* LD ($db8f),A */
    /* 01:535c */     gb_write8(ctx, 0xdb8f, ctx->a);
    /* LD ($db92),A */
    /* 01:535f */     gb_write8(ctx, 0xdb92, ctx->a);
    /* LD ($db91),A */
    /* 01:5362 */     gb_write8(ctx, 0xdb91, ctx->a);
    /* LD A,($db6f) */
    /* 01:5365 */     ctx->a = gb_read8(ctx, 0xdb6f);
    /* AND A */
    /* 01:5368 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 01:5369 */     if (!ctx->f_z) {
        ctx->pc = 0x537a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x536b;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_536b:
    /* LD A,$16 */
    /* 01:536b */     ctx->a = 0x16;
    /* LD ($db6f),A */
    /* 01:536d */     gb_write8(ctx, 0xdb6f, ctx->a);
    /* LD A,$50 */
    /* 01:5370 */     ctx->a = 0x50;
    /* LD ($db70),A */
    /* 01:5372 */     gb_write8(ctx, 0xdb70, ctx->a);
    /* LD A,$27 */
    /* 01:5375 */     ctx->a = 0x27;
    /* LD ($db71),A */
    /* 01:5377 */     gb_write8(ctx, 0xdb71, ctx->a);
    ctx->pc = 0x537a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_537a:
    /* LD A,($db62) */
    /* 01:537a */     ctx->a = gb_read8(ctx, 0xdb62);
    /* AND A */
    /* 01:537d */     gb_and8(ctx, ctx->a);
    /* JR Z,59 */
    /* 01:537e */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5380;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5380:
    /* LD ($db9d),A */
    /* 01:5380 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,($db63) */
    /* 01:5383 */     ctx->a = gb_read8(ctx, 0xdb63);
    /* LD ($db9e),A */
    /* 01:5386 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* LD A,($db61) */
    /* 01:5389 */     ctx->a = gb_read8(ctx, 0xdb61);
    /* LDH ($FF00+$f6),A */
    /* 01:538c */     gb_write8(ctx, 0xfff6, ctx->a);
    /* LD ($db9c),A */
    /* 01:538e */     gb_write8(ctx, 0xdb9c, ctx->a);
    /* LD A,($db60) */
    /* 01:5391 */     ctx->a = gb_read8(ctx, 0xdb60);
    /* LDH ($FF00+$f7),A */
    /* 01:5394 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($db64) */
    /* 01:5396 */     ctx->a = gb_read8(ctx, 0xdb64);
    /* LD ($dbae),A */
    /* 01:5399 */     gb_write8(ctx, 0xdbae, ctx->a);
    /* XOR A */
    /* 01:539c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f9),A */
    /* 01:539d */     gb_write8(ctx, 0xfff9, ctx->a);
    /* LD A,$03 */
    /* 01:539f */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 01:53a1 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,($db5f) */
    /* 01:53a3 */     ctx->a = gb_read8(ctx, 0xdb5f);
    /* AND $01 */
    /* 01:53a6 */     gb_and8(ctx, 0x01);
    /* LD ($dba5),A */
    /* 01:53a8 */     gb_write8(ctx, 0xdba5, ctx->a);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_53ab:
    /* JR Z,8 */
    /* 01:53ab */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53ad:
    /* LD A,$04 */
    /* 01:53ad */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 01:53af */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 01:53b1 */     ctx->a = 0x02;
    /* LDH ($FF00+$9e),A */
    /* 01:53b3 */     gb_write8(ctx, 0xff9e, ctx->a);
    ctx->pc = 0x53b5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_53b5:
    /* LD A,$02 */
    /* 01:53b5 */     ctx->a = 0x02;
    /* LD ($d6ff),A */
    /* 01:53b7 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:53ba */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_53bb:
    /* LD A,$30 */
    /* 01:53bb */     ctx->a = 0x30;
    /* LD ($db78),A */
    /* 01:53bd */     gb_write8(ctx, 0xdb78, ctx->a);
    /* LD A,$30 */
    /* 01:53c0 */     ctx->a = 0x30;
    /* LD ($db77),A */
    /* 01:53c2 */     gb_write8(ctx, 0xdb77, ctx->a);
    /* LD A,$20 */
    /* 01:53c5 */     ctx->a = 0x20;
    /* LD ($db76),A */
    /* 01:53c7 */     gb_write8(ctx, 0xdb76, ctx->a);
    /* LD A,$a3 */
    /* 01:53ca */     ctx->a = 0xa3;
    /* LD ($db9c),A */
    /* 01:53cc */     gb_write8(ctx, 0xdb9c, ctx->a);
    ctx->pc = 0x53cf;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_53cf:
    /* LDH ($FF00+$f6),A */
    /* 01:53cf */     gb_write8(ctx, 0xfff6, ctx->a);
    /* LD ($db54),A */
    /* 01:53d1 */     gb_write8(ctx, 0xdb54, ctx->a);
    /* LD A,$01 */
    /* 01:53d4 */     ctx->a = 0x01;
    /* LD ($dba5),A */
    /* 01:53d6 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$10 */
    /* 01:53d9 */     ctx->a = 0x10;
    /* LDH ($FF00+$f7),A */
    /* 01:53db */     gb_write8(ctx, 0xfff7, ctx->a);
    ctx->pc = 0x53dd;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_53dd:
    /* LD A,$50 */
    /* 01:53dd */     ctx->a = 0x50;
    ctx->pc = 0x53df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53df:
    /* LD ($db9d),A */
    /* 01:53df */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,$60 */
    /* 01:53e2 */     ctx->a = 0x60;
    /* LD ($db9e),A */
    /* 01:53e4 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* XOR A */
    /* 01:53e7 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 01:53e8 */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x53ea;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_53ea:
    /* LD A,$03 */
    /* 01:53ea */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 01:53ec */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$16 */
    /* 01:53ee */     ctx->a = 0x16;
    /* LD ($db6f),A */
    /* 01:53f0 */     gb_write8(ctx, 0xdb6f, ctx->a);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53f3:
    /* LD A,$50 */
    /* 01:53f3 */     ctx->a = 0x50;
    /* LD ($db70),A */
    /* 01:53f5 */     gb_write8(ctx, 0xdb70, ctx->a);
    /* LD A,$27 */
    /* 01:53f8 */     ctx->a = 0x27;
    /* LD ($db71),A */
    /* 01:53fa */     gb_write8(ctx, 0xdb71, ctx->a);
    /* JR -74 */
    /* 01:53fd */     gb_tick(ctx, 12);
    ctx->pc = 0x53b5; return;
}

/* Function at 01:53cb */
void func_01_53cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53b5: goto loc_53b5;
        case 0x53cb: goto loc_53cb;
        case 0x53cf: goto loc_53cf;
        case 0x53dd: goto loc_53dd;
        case 0x53df: goto loc_53df;
        case 0x53ea: goto loc_53ea;
        case 0x53f3: goto loc_53f3;
        default: break;
    }

loc_53b5:
    /* LD A,$02 */
    /* 01:53b5 */     ctx->a = 0x02;
    /* LD ($d6ff),A */
    /* 01:53b7 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:53ba */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_53cb:
    /* AND E */
    /* 01:53cb */     gb_and8(ctx, ctx->e);
    /* LD ($db9c),A */
    /* 01:53cc */     gb_write8(ctx, 0xdb9c, ctx->a);
    ctx->pc = 0x53cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_53cf:
    /* LDH ($FF00+$f6),A */
    /* 01:53cf */     gb_write8(ctx, 0xfff6, ctx->a);
    /* LD ($db54),A */
    /* 01:53d1 */     gb_write8(ctx, 0xdb54, ctx->a);
    /* LD A,$01 */
    /* 01:53d4 */     ctx->a = 0x01;
    /* LD ($dba5),A */
    /* 01:53d6 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$10 */
    /* 01:53d9 */     ctx->a = 0x10;
    /* LDH ($FF00+$f7),A */
    /* 01:53db */     gb_write8(ctx, 0xfff7, ctx->a);
    ctx->pc = 0x53dd;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_53dd:
    /* LD A,$50 */
    /* 01:53dd */     ctx->a = 0x50;
    ctx->pc = 0x53df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53df:
    /* LD ($db9d),A */
    /* 01:53df */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,$60 */
    /* 01:53e2 */     ctx->a = 0x60;
    /* LD ($db9e),A */
    /* 01:53e4 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* XOR A */
    /* 01:53e7 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 01:53e8 */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x53ea;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_53ea:
    /* LD A,$03 */
    /* 01:53ea */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 01:53ec */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$16 */
    /* 01:53ee */     ctx->a = 0x16;
    /* LD ($db6f),A */
    /* 01:53f0 */     gb_write8(ctx, 0xdb6f, ctx->a);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53f3:
    /* LD A,$50 */
    /* 01:53f3 */     ctx->a = 0x50;
    /* LD ($db70),A */
    /* 01:53f5 */     gb_write8(ctx, 0xdb70, ctx->a);
    /* LD A,$27 */
    /* 01:53f8 */     ctx->a = 0x27;
    /* LD ($db71),A */
    /* 01:53fa */     gb_write8(ctx, 0xdb71, ctx->a);
    /* JR -74 */
    /* 01:53fd */     gb_tick(ctx, 12);
    ctx->pc = 0x53b5; return;
}

/* Function at 01:53da */
void func_01_53da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53b5: goto loc_53b5;
        case 0x53da: goto loc_53da;
        case 0x53dd: goto loc_53dd;
        case 0x53df: goto loc_53df;
        case 0x53ea: goto loc_53ea;
        case 0x53f3: goto loc_53f3;
        default: break;
    }

loc_53b5:
    /* LD A,$02 */
    /* 01:53b5 */     ctx->a = 0x02;
    /* LD ($d6ff),A */
    /* 01:53b7 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:53ba */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_53da:
    /* STOP */
    /* 01:53da */     gb_stop(ctx);
    /* RST $30 */
    /* 01:53dc */     gb_push16(ctx, 0x53dd);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53dd:
    /* LD A,$50 */
    /* 01:53dd */     ctx->a = 0x50;
    ctx->pc = 0x53df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53df:
    /* LD ($db9d),A */
    /* 01:53df */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,$60 */
    /* 01:53e2 */     ctx->a = 0x60;
    /* LD ($db9e),A */
    /* 01:53e4 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* XOR A */
    /* 01:53e7 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 01:53e8 */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x53ea;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_53ea:
    /* LD A,$03 */
    /* 01:53ea */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 01:53ec */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$16 */
    /* 01:53ee */     ctx->a = 0x16;
    /* LD ($db6f),A */
    /* 01:53f0 */     gb_write8(ctx, 0xdb6f, ctx->a);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53f3:
    /* LD A,$50 */
    /* 01:53f3 */     ctx->a = 0x50;
    /* LD ($db70),A */
    /* 01:53f5 */     gb_write8(ctx, 0xdb70, ctx->a);
    /* LD A,$27 */
    /* 01:53f8 */     ctx->a = 0x27;
    /* LD ($db71),A */
    /* 01:53fa */     gb_write8(ctx, 0xdb71, ctx->a);
    /* JR -74 */
    /* 01:53fd */     gb_tick(ctx, 12);
    ctx->pc = 0x53b5; return;
}

/* Function at 01:53ff */
void func_01_53ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53ff: goto loc_53ff;
        case 0x5400: goto loc_5400;
        case 0x5403: goto loc_5403;
        case 0x5407: goto loc_5407;
        case 0x540b: goto loc_540b;
        case 0x540f: goto loc_540f;
        case 0x5413: goto loc_5413;
        case 0x5417: goto loc_5417;
        default: break;
    }

loc_53ff:
    /* SBC A,L */
    /* 01:53ff */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x5400;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5400:
    /* SBC A,L */
    /* 01:5400 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,L */
    /* 01:5401 */     gb_sbc8(ctx, ctx->l);
    /* RST $38 */
    /* 01:5402 */     gb_push16(ctx, 0x5403);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5403:
    /* SBC A,L */
    /* 01:5403 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,L */
    /* 01:5404 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,L */
    /* 01:5405 */     gb_sbc8(ctx, ctx->l);
    /* RST $38 */
    /* 01:5406 */     gb_push16(ctx, 0x5407);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5407:
    /* SBC A,L */
    /* 01:5407 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,L */
    /* 01:5408 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,H */
    /* 01:5409 */     gb_sbc8(ctx, ctx->h);
    /* RST $38 */
    /* 01:540a */     gb_push16(ctx, 0x540b);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_540b:
    /* SBC A,L */
    /* 01:540b */     gb_sbc8(ctx, ctx->l);
    /* SBC A,L */
    /* 01:540c */     gb_sbc8(ctx, ctx->l);
    /* SBC A,H */
    /* 01:540d */     gb_sbc8(ctx, ctx->h);
    /* RST $38 */
    /* 01:540e */     gb_push16(ctx, 0x540f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_540f:
    /* LD (HL-),A */
    /* 01:540f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:540f */     ctx->hl--;
    /* LD (HL-),A */
    /* 01:5410 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5410 */     ctx->hl--;
    /* ADD HL,BC */
    /* 01:5411 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 01:5412 */     gb_push16(ctx, 0x5413);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5413:
    /* LD L,$2e */
    /* 01:5413 */     ctx->l = 0x2e;
    /* ADD HL,BC */
    /* 01:5415 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 01:5416 */     gb_push16(ctx, 0x5417);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5417:
    /* ADC A,D */
    /* 01:5417 */     gb_adc8(ctx, ctx->d);
    /* LD (HL-),A */
    /* 01:5418 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5418 */     ctx->hl--;
    /* JP HL */
    /* 01:5419 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    return;
}

/* Function at 01:54d3 */
void func_01_54d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54d3: goto loc_54d3;
        case 0x54da: goto loc_54da;
        default: break;
    }

loc_54d3:
    /* ADD SP,-20 */
    /* 01:54d3 */     gb_add_sp(ctx, -20);
    /* ADD SP,-1 */
    /* 01:54d5 */     gb_add_sp(ctx, -1);
    /* ADD SP,-23 */
    /* 01:54d7 */     gb_add_sp(ctx, -23);
    /* RST $38 */
    /* 01:54d9 */     gb_push16(ctx, 0x54da);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54da:
    /* NOP */
    /* 01:54da */     /* NOP */
    /* ADD SP,-20 */
    /* 01:54db */     gb_add_sp(ctx, -20);
    /* ADD SP,-1 */
    /* 01:54dd */     gb_add_sp(ctx, -1);
    /* ADD SP,-22 */
    /* 01:54df */     gb_add_sp(ctx, -22);
    /* JP HL */
    /* 01:54e1 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
}

/* Function at 01:54ef */
void func_01_54ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54ef: goto loc_54ef;
        default: break;
    }

loc_54ef:
    /* ADD SP,-1 */
    /* 01:54ef */     gb_add_sp(ctx, -1);
    /* NOP */
    /* 01:54f1 */     /* NOP */
    /* NOP */
    /* 01:54f2 */     /* NOP */
    /* NOP */
    /* 01:54f3 */     /* NOP */
    /* NOP */
    /* 01:54f4 */     /* NOP */
    /* ADD SP,-22 */
    /* 01:54f5 */     gb_add_sp(ctx, -22);
    /* JP HL */
    /* 01:54f7 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
}

/* Function at 01:5511 */
void func_01_5511(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5511: goto loc_5511;
        case 0x5521: goto loc_5521;
        case 0x5523: goto loc_5523;
        case 0x5528: goto loc_5528;
        default: break;
    }

loc_5511:
    /* LD C,C */
    /* 01:5511 */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:5512 */     ctx->a = ctx->a;
    /* SBC A,L */
    /* 01:5513 */     gb_sbc8(ctx, ctx->l);
    /* ADD HL,BC */
    /* 01:5514 */     gb_add16(ctx, ctx->bc);
    /* LD C,C */
    /* 01:5515 */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:5516 */     ctx->a = ctx->a;
    /* SBC A,L */
    /* 01:5517 */     gb_sbc8(ctx, ctx->l);
    /* ADD HL,HL */
    /* 01:5518 */     gb_add16(ctx, ctx->hl);
    /* LD C,C */
    /* 01:5519 */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:551a */     ctx->a = ctx->a;
    /* SBC A,L */
    /* 01:551b */     gb_sbc8(ctx, ctx->l);
    /* LD C,C */
    /* 01:551c */     ctx->c = ctx->c;
    /* LD C,C */
    /* 01:551d */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:551e */     ctx->a = ctx->a;
    /* SBC A,L */
    /* 01:551f */     gb_sbc8(ctx, ctx->l);
    /* LD L,C */
    /* 01:5520 */     ctx->l = ctx->c;
    ctx->pc = 0x5521;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5521:
    /* LD C,C */
    /* 01:5521 */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:5522 */     ctx->a = ctx->a;
    ctx->pc = 0x5523;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5523:
    /* SBC A,L */
    /* 01:5523 */     gb_sbc8(ctx, ctx->l);
    /* ADC A,C */
    /* 01:5524 */     gb_adc8(ctx, ctx->c);
    /* LD C,C */
    /* 01:5525 */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:5526 */     ctx->a = ctx->a;
    /* SBC A,L */
    /* 01:5527 */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x5528;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5528:
    /* XOR C */
    /* 01:5528 */     gb_xor8(ctx, ctx->c);
    /* LD C,C */
    /* 01:5529 */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:552a */     ctx->a = ctx->a;
    /* SBC A,L */
    /* 01:552b */     gb_sbc8(ctx, ctx->l);
    /* RET */
    /* 01:552c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:552d */
void func_01_552d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x552d: goto loc_552d;
        default: break;
    }

loc_552d:
    /* LD C,C */
    /* 01:552d */     ctx->c = ctx->c;
    /* LD A,A */
    /* 01:552e */     ctx->a = ctx->a;
    /* SBC A,L */
    /* 01:552f */     gb_sbc8(ctx, ctx->l);
    /* JP HL */
    /* 01:5530 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    return;
}

/* Function at 01:5538 */
void func_01_5538(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5538: goto loc_5538;
        case 0x5540: goto loc_5540;
        case 0x5546: goto loc_5546;
        case 0x555f: goto loc_555f;
        case 0x5568: goto loc_5568;
        case 0x556a: goto loc_556a;
        case 0x556b: goto loc_556b;
        case 0x558c: goto loc_558c;
        case 0x5599: goto loc_5599;
        case 0x55b3: goto loc_55b3;
        case 0x55be: goto loc_55be;
        case 0x55c5: goto loc_55c5;
        case 0x55ce: goto loc_55ce;
        case 0x55d6: goto loc_55d6;
        case 0x55dc: goto loc_55dc;
        case 0x55e7: goto loc_55e7;
        case 0x55f6: goto loc_55f6;
        case 0x55fe: goto loc_55fe;
        case 0x5604: goto loc_5604;
        case 0x5611: goto loc_5611;
        case 0x561b: goto loc_561b;
        case 0x561c: goto loc_561c;
        case 0x5620: goto loc_5620;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_5538:
    /* LD HL,$550f */
    /* 01:5538 */     ctx->hl = 0x550f;
    /* LD DE,$d650 */
    /* 01:553b */     ctx->de = 0xd650;
    /* LD C,$29 */
    /* 01:553e */     ctx->c = 0x29;
    ctx->pc = 0x5540;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5540:
    /* LD A,(HL+) */
    /* 01:5540 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5540 */     ctx->hl++;
    /* INC DE */
    /* 01:5541 */     ctx->de++;
    /* LD (DE),A */
    /* 01:5542 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC C */
    /* 01:5543 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5544 */     if (!ctx->f_z) {
        ctx->pc = 0x5540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5546;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5546:
    /* PUSH DE */
    /* 01:5546 */     gb_push16(ctx, ctx->de);
    /* XOR A */
    /* 01:5547 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:5548 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:554a */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:554c */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:554e */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD C,A */
    /* 01:5550 */     ctx->c = ctx->a;
    /* LD B,A */
    /* 01:5551 */     ctx->b = ctx->a;
    /* LD E,A */
    /* 01:5552 */     ctx->e = ctx->a;
    /* LD D,A */
    /* 01:5553 */     ctx->d = ctx->a;
    /* LD A,($dbb0) */
    /* 01:5554 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* SWAP r */
    /* 01:5557 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 01:5559 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:555b */     ctx->e = ctx->a;
    /* AND A */
    /* 01:555c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 01:555d */     if (ctx->f_z) {
        ctx->pc = 0x556a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x555f;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_555f:
    /* LD A,C */
    /* 01:555f */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 01:5560 */     gb_add8(ctx, 0x04);
    /* LD C,A */
    /* 01:5562 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:5563 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:5564 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:5565 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-9 */
    /* 01:5566 */     if (!ctx->f_z) {
        ctx->pc = 0x555f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5568;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5568:
    /* LD B,$00 */
    /* 01:5568 */     ctx->b = 0x00;
    ctx->pc = 0x556a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_556a:
    /* POP HL */
    /* 01:556a */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x556b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_556b:
    /* PUSH HL */
    /* 01:556b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$53ff */
    /* 01:556c */     ctx->hl = 0x53ff;
    /* ADD HL,BC */
    /* 01:556f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5570 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5571 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$540f */
    /* 01:5573 */     ctx->hl = 0x540f;
    /* ADD HL,BC */
    /* 01:5576 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5578 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$541f */
    /* 01:557a */     ctx->hl = 0x541f;
    /* ADD HL,BC */
    /* 01:557d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:557e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:557f */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$542f */
    /* 01:5581 */     ctx->hl = 0x542f;
    /* ADD HL,BC */
    /* 01:5584 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5585 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5586 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5588 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5589 */     gb_push16(ctx, 0x558c);
    ctx->pc = 0x5640;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_558c:
    /* PUSH HL */
    /* 01:558c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$53ff */
    /* 01:558d */     ctx->hl = 0x53ff;
    /* INC BC */
    /* 01:5590 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5591 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5592 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:5593 */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:5594 */     ctx->hl++;
    /* CP $ff */
    /* 01:5595 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-46 */
    /* 01:5597 */     if (!ctx->f_z) {
        ctx->pc = 0x556b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5599;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5599:
    /* XOR A */
    /* 01:5599 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:559a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* XOR A */
    /* 01:559b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:559c */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:559e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55a0 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:55a2 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD C,A */
    /* 01:55a4 */     ctx->c = ctx->a;
    /* LD B,A */
    /* 01:55a5 */     ctx->b = ctx->a;
    /* LD E,A */
    /* 01:55a6 */     ctx->e = ctx->a;
    /* LD D,A */
    /* 01:55a7 */     ctx->d = ctx->a;
    /* LD A,($dbb0) */
    /* 01:55a8 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* SWAP r */
    /* 01:55ab */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 01:55ad */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:55af */     ctx->e = ctx->a;
    /* AND A */
    /* 01:55b0 */     gb_and8(ctx, ctx->a);
    /* JR Z,94 */
    /* 01:55b1 */     if (ctx->f_z) {
        ctx->pc = 0x5611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55b3;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_55b3:
    /* LD B,$00 */
    /* 01:55b3 */     ctx->b = 0x00;
    /* LD A,C */
    /* 01:55b5 */     ctx->a = ctx->c;
    /* ADD A,$08 */
    /* 01:55b6 */     gb_add8(ctx, 0x08);
    /* LD C,A */
    /* 01:55b8 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55b9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55ba */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55bb */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55bc */     if (!ctx->f_z) {
        ctx->pc = 0x55b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55be;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55be:
    /* LD A,($dbb0) */
    /* 01:55be */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $03 */
    /* 01:55c1 */     gb_and8(ctx, 0x03);
    /* JR Z,34 */
    /* 01:55c3 */     if (ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55c5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_55c5:
    /* LD A,($dbb0) */
    /* 01:55c5 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $30 */
    /* 01:55c8 */     gb_and8(ctx, 0x30);
    /* CP $30 */
    /* 01:55ca */     gb_cp8(ctx, 0x30);
    /* JR Z,8 */
    /* 01:55cc */     if (ctx->f_z) {
        ctx->pc = 0x55d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55ce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_55ce:
    /* LD A,C */
    /* 01:55ce */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 01:55cf */     gb_add8(ctx, 0x04);
    /* LD C,A */
    /* 01:55d1 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:55d2 */     ctx->b = 0x00;
    /* JR 17 */
    /* 01:55d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x55e7; return;
loc_55d6:
    /* LD A,($dbb0) */
    /* 01:55d6 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $03 */
    /* 01:55d9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:55db */     ctx->e = ctx->a;
    ctx->pc = 0x55dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55dc:
    /* LD B,$00 */
    /* 01:55dc */     ctx->b = 0x00;
    /* LD A,C */
    /* 01:55de */     ctx->a = ctx->c;
    /* ADD A,$0b */
    /* 01:55df */     gb_add8(ctx, 0x0b);
    /* LD C,A */
    /* 01:55e1 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55e2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55e3 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55e4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55e5 */     if (!ctx->f_z) {
        ctx->pc = 0x55dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55e7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55e7:
    /* PUSH HL */
    /* 01:55e7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:55e8 */     ctx->hl = 0x543f;
    /* ADD HL,BC */
    /* 01:55eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:55ed */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5483 */
    /* 01:55ef */     ctx->hl = 0x5483;
    /* ADD HL,BC */
    /* 01:55f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:55f4 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x55f6;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_55f6:
    /* XOR A */
    /* 01:55f6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55f7 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$54c7 */
    /* 01:55f9 */     ctx->hl = 0x54c7;
    /* ADD HL,BC */
    /* 01:55fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x55fe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55fe:
    /* LDH ($FF00+$da),A */
    /* 01:55fe */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5600 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5601 */     gb_push16(ctx, 0x5604);
    ctx->pc = 0x5640;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5604:
    /* PUSH HL */
    /* 01:5604 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:5605 */     ctx->hl = 0x543f;
    /* INC BC */
    /* 01:5608 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5609 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:560a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:560b */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:560c */     ctx->hl++;
    /* CP $ff */
    /* 01:560d */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:560f */     if (!ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5611;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5611:
    /* XOR A */
    /* 01:5611 */     gb_xor8(ctx, ctx->a);
    /* LD B,A */
    /* 01:5612 */     ctx->b = ctx->a;
    /* LD C,A */
    /* 01:5613 */     ctx->c = ctx->a;
    /* LD A,($dbb0) */
    /* 01:5614 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* BIT 5,A */
    /* 01:5617 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,1 */
    /* 01:5619 */     if (ctx->f_z) {
        ctx->pc = 0x561c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_561b:
    /* INC BC */
    /* 01:561b */     ctx->bc++;
    ctx->pc = 0x561c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561c:
    /* PUSH HL */
    /* 01:561c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$550b */
    /* 01:561d */     ctx->hl = 0x550b;
    ctx->pc = 0x5620;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5620:
    /* ADD HL,BC */
    /* 01:5620 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5621;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5621:
    /* LD A,(HL) */
    /* 01:5621 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5622 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5624;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5624:
    /* LD HL,$550d */
    /* 01:5624 */     ctx->hl = 0x550d;
    /* ADD HL,BC */
    /* 01:5627 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5629 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 01:562b */     ctx->a = 0x01;
    /* LDH ($FF00+$d9),A */
    /* 01:562d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:562f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5631;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:556e */
void func_01_556e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x556b: goto loc_556b;
        case 0x556e: goto loc_556e;
        case 0x558c: goto loc_558c;
        case 0x5599: goto loc_5599;
        case 0x55b3: goto loc_55b3;
        case 0x55be: goto loc_55be;
        case 0x55c5: goto loc_55c5;
        case 0x55ce: goto loc_55ce;
        case 0x55d6: goto loc_55d6;
        case 0x55dc: goto loc_55dc;
        case 0x55e7: goto loc_55e7;
        case 0x55f6: goto loc_55f6;
        case 0x55fe: goto loc_55fe;
        case 0x5604: goto loc_5604;
        case 0x5611: goto loc_5611;
        case 0x561b: goto loc_561b;
        case 0x561c: goto loc_561c;
        case 0x5620: goto loc_5620;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_556b:
    /* PUSH HL */
    /* 01:556b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$53ff */
    /* 01:556c */     ctx->hl = 0x53ff;
    /* ADD HL,BC */
    /* 01:556f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5570 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5571 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$540f */
    /* 01:5573 */     ctx->hl = 0x540f;
    /* ADD HL,BC */
    /* 01:5576 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5578 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$541f */
    /* 01:557a */     ctx->hl = 0x541f;
    /* ADD HL,BC */
    /* 01:557d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:557e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:557f */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$542f */
    /* 01:5581 */     ctx->hl = 0x542f;
    /* ADD HL,BC */
    /* 01:5584 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5585 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5586 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5588 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5589 */     gb_push16(ctx, 0x558c);
    ctx->pc = 0x5640;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
    goto loc_558c; /* fallthrough */
loc_556e:
    /* LD D,E */
    /* 01:556e */     ctx->d = ctx->e;
    /* ADD HL,BC */
    /* 01:556f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5570 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5571 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$540f */
    /* 01:5573 */     ctx->hl = 0x540f;
    /* ADD HL,BC */
    /* 01:5576 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5578 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$541f */
    /* 01:557a */     ctx->hl = 0x541f;
    /* ADD HL,BC */
    /* 01:557d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:557e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:557f */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$542f */
    /* 01:5581 */     ctx->hl = 0x542f;
    /* ADD HL,BC */
    /* 01:5584 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5585 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5586 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5588 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5589 */     gb_push16(ctx, 0x558c);
    ctx->pc = 0x5640;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_558c:
    /* PUSH HL */
    /* 01:558c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$53ff */
    /* 01:558d */     ctx->hl = 0x53ff;
    /* INC BC */
    /* 01:5590 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5591 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5592 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:5593 */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:5594 */     ctx->hl++;
    /* CP $ff */
    /* 01:5595 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-46 */
    /* 01:5597 */     if (!ctx->f_z) {
        ctx->pc = 0x556b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5599;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5599:
    /* XOR A */
    /* 01:5599 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:559a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* XOR A */
    /* 01:559b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:559c */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:559e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55a0 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:55a2 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD C,A */
    /* 01:55a4 */     ctx->c = ctx->a;
    /* LD B,A */
    /* 01:55a5 */     ctx->b = ctx->a;
    /* LD E,A */
    /* 01:55a6 */     ctx->e = ctx->a;
    /* LD D,A */
    /* 01:55a7 */     ctx->d = ctx->a;
    /* LD A,($dbb0) */
    /* 01:55a8 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* SWAP r */
    /* 01:55ab */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 01:55ad */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:55af */     ctx->e = ctx->a;
    /* AND A */
    /* 01:55b0 */     gb_and8(ctx, ctx->a);
    /* JR Z,94 */
    /* 01:55b1 */     if (ctx->f_z) {
        ctx->pc = 0x5611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55b3;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_55b3:
    /* LD B,$00 */
    /* 01:55b3 */     ctx->b = 0x00;
    /* LD A,C */
    /* 01:55b5 */     ctx->a = ctx->c;
    /* ADD A,$08 */
    /* 01:55b6 */     gb_add8(ctx, 0x08);
    /* LD C,A */
    /* 01:55b8 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55b9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55ba */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55bb */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55bc */     if (!ctx->f_z) {
        ctx->pc = 0x55b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55be;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55be:
    /* LD A,($dbb0) */
    /* 01:55be */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $03 */
    /* 01:55c1 */     gb_and8(ctx, 0x03);
    /* JR Z,34 */
    /* 01:55c3 */     if (ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55c5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_55c5:
    /* LD A,($dbb0) */
    /* 01:55c5 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $30 */
    /* 01:55c8 */     gb_and8(ctx, 0x30);
    /* CP $30 */
    /* 01:55ca */     gb_cp8(ctx, 0x30);
    /* JR Z,8 */
    /* 01:55cc */     if (ctx->f_z) {
        ctx->pc = 0x55d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55ce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_55ce:
    /* LD A,C */
    /* 01:55ce */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 01:55cf */     gb_add8(ctx, 0x04);
    /* LD C,A */
    /* 01:55d1 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:55d2 */     ctx->b = 0x00;
    /* JR 17 */
    /* 01:55d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x55e7; return;
loc_55d6:
    /* LD A,($dbb0) */
    /* 01:55d6 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $03 */
    /* 01:55d9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:55db */     ctx->e = ctx->a;
    ctx->pc = 0x55dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55dc:
    /* LD B,$00 */
    /* 01:55dc */     ctx->b = 0x00;
    /* LD A,C */
    /* 01:55de */     ctx->a = ctx->c;
    /* ADD A,$0b */
    /* 01:55df */     gb_add8(ctx, 0x0b);
    /* LD C,A */
    /* 01:55e1 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55e2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55e3 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55e4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55e5 */     if (!ctx->f_z) {
        ctx->pc = 0x55dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55e7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55e7:
    /* PUSH HL */
    /* 01:55e7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:55e8 */     ctx->hl = 0x543f;
    /* ADD HL,BC */
    /* 01:55eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:55ed */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5483 */
    /* 01:55ef */     ctx->hl = 0x5483;
    /* ADD HL,BC */
    /* 01:55f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:55f4 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x55f6;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_55f6:
    /* XOR A */
    /* 01:55f6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55f7 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$54c7 */
    /* 01:55f9 */     ctx->hl = 0x54c7;
    /* ADD HL,BC */
    /* 01:55fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x55fe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55fe:
    /* LDH ($FF00+$da),A */
    /* 01:55fe */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5600 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5601 */     gb_push16(ctx, 0x5604);
    ctx->pc = 0x5640;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5604:
    /* PUSH HL */
    /* 01:5604 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:5605 */     ctx->hl = 0x543f;
    /* INC BC */
    /* 01:5608 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5609 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:560a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:560b */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:560c */     ctx->hl++;
    /* CP $ff */
    /* 01:560d */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:560f */     if (!ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5611;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5611:
    /* XOR A */
    /* 01:5611 */     gb_xor8(ctx, ctx->a);
    /* LD B,A */
    /* 01:5612 */     ctx->b = ctx->a;
    /* LD C,A */
    /* 01:5613 */     ctx->c = ctx->a;
    /* LD A,($dbb0) */
    /* 01:5614 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* BIT 5,A */
    /* 01:5617 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,1 */
    /* 01:5619 */     if (ctx->f_z) {
        ctx->pc = 0x561c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_561b:
    /* INC BC */
    /* 01:561b */     ctx->bc++;
    ctx->pc = 0x561c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561c:
    /* PUSH HL */
    /* 01:561c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$550b */
    /* 01:561d */     ctx->hl = 0x550b;
    ctx->pc = 0x5620;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5620:
    /* ADD HL,BC */
    /* 01:5620 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5621;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5621:
    /* LD A,(HL) */
    /* 01:5621 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5622 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5624;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5624:
    /* LD HL,$550d */
    /* 01:5624 */     ctx->hl = 0x550d;
    /* ADD HL,BC */
    /* 01:5627 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5629 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 01:562b */     ctx->a = 0x01;
    /* LDH ($FF00+$d9),A */
    /* 01:562d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:562f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5631;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:557c */
void func_01_557c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x556b: goto loc_556b;
        case 0x557c: goto loc_557c;
        case 0x558c: goto loc_558c;
        case 0x5599: goto loc_5599;
        case 0x55b3: goto loc_55b3;
        case 0x55be: goto loc_55be;
        case 0x55c5: goto loc_55c5;
        case 0x55ce: goto loc_55ce;
        case 0x55d6: goto loc_55d6;
        case 0x55dc: goto loc_55dc;
        case 0x55e7: goto loc_55e7;
        case 0x55f6: goto loc_55f6;
        case 0x55fe: goto loc_55fe;
        case 0x5604: goto loc_5604;
        case 0x5611: goto loc_5611;
        case 0x561b: goto loc_561b;
        case 0x561c: goto loc_561c;
        case 0x5620: goto loc_5620;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_556b:
    /* PUSH HL */
    /* 01:556b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$53ff */
    /* 01:556c */     ctx->hl = 0x53ff;
    /* ADD HL,BC */
    /* 01:556f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5570 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5571 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$540f */
    /* 01:5573 */     ctx->hl = 0x540f;
    /* ADD HL,BC */
    /* 01:5576 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5578 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$541f */
    /* 01:557a */     ctx->hl = 0x541f;
    /* ADD HL,BC */
    /* 01:557d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:557e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:557f */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$542f */
    /* 01:5581 */     ctx->hl = 0x542f;
    /* ADD HL,BC */
    /* 01:5584 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5585 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5586 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5588 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5589 */     gb_push16(ctx, 0x558c);
    ctx->pc = 0x5640;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
    goto loc_558c; /* fallthrough */
loc_557c:
    /* LD D,H */
    /* 01:557c */     ctx->d = ctx->h;
    /* ADD HL,BC */
    /* 01:557d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:557e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:557f */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$542f */
    /* 01:5581 */     ctx->hl = 0x542f;
    /* ADD HL,BC */
    /* 01:5584 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5585 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5586 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5588 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5589 */     gb_push16(ctx, 0x558c);
    ctx->pc = 0x5640;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_558c:
    /* PUSH HL */
    /* 01:558c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$53ff */
    /* 01:558d */     ctx->hl = 0x53ff;
    /* INC BC */
    /* 01:5590 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5591 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5592 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:5593 */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:5594 */     ctx->hl++;
    /* CP $ff */
    /* 01:5595 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-46 */
    /* 01:5597 */     if (!ctx->f_z) {
        ctx->pc = 0x556b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5599;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5599:
    /* XOR A */
    /* 01:5599 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:559a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* XOR A */
    /* 01:559b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:559c */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:559e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55a0 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:55a2 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD C,A */
    /* 01:55a4 */     ctx->c = ctx->a;
    /* LD B,A */
    /* 01:55a5 */     ctx->b = ctx->a;
    /* LD E,A */
    /* 01:55a6 */     ctx->e = ctx->a;
    /* LD D,A */
    /* 01:55a7 */     ctx->d = ctx->a;
    /* LD A,($dbb0) */
    /* 01:55a8 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* SWAP r */
    /* 01:55ab */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 01:55ad */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:55af */     ctx->e = ctx->a;
    /* AND A */
    /* 01:55b0 */     gb_and8(ctx, ctx->a);
    /* JR Z,94 */
    /* 01:55b1 */     if (ctx->f_z) {
        ctx->pc = 0x5611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55b3;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_55b3:
    /* LD B,$00 */
    /* 01:55b3 */     ctx->b = 0x00;
    /* LD A,C */
    /* 01:55b5 */     ctx->a = ctx->c;
    /* ADD A,$08 */
    /* 01:55b6 */     gb_add8(ctx, 0x08);
    /* LD C,A */
    /* 01:55b8 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55b9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55ba */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55bb */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55bc */     if (!ctx->f_z) {
        ctx->pc = 0x55b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55be;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55be:
    /* LD A,($dbb0) */
    /* 01:55be */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $03 */
    /* 01:55c1 */     gb_and8(ctx, 0x03);
    /* JR Z,34 */
    /* 01:55c3 */     if (ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55c5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_55c5:
    /* LD A,($dbb0) */
    /* 01:55c5 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $30 */
    /* 01:55c8 */     gb_and8(ctx, 0x30);
    /* CP $30 */
    /* 01:55ca */     gb_cp8(ctx, 0x30);
    /* JR Z,8 */
    /* 01:55cc */     if (ctx->f_z) {
        ctx->pc = 0x55d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55ce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_55ce:
    /* LD A,C */
    /* 01:55ce */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 01:55cf */     gb_add8(ctx, 0x04);
    /* LD C,A */
    /* 01:55d1 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:55d2 */     ctx->b = 0x00;
    /* JR 17 */
    /* 01:55d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x55e7; return;
loc_55d6:
    /* LD A,($dbb0) */
    /* 01:55d6 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* AND $03 */
    /* 01:55d9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:55db */     ctx->e = ctx->a;
    ctx->pc = 0x55dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55dc:
    /* LD B,$00 */
    /* 01:55dc */     ctx->b = 0x00;
    /* LD A,C */
    /* 01:55de */     ctx->a = ctx->c;
    /* ADD A,$0b */
    /* 01:55df */     gb_add8(ctx, 0x0b);
    /* LD C,A */
    /* 01:55e1 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55e2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55e3 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55e4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55e5 */     if (!ctx->f_z) {
        ctx->pc = 0x55dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55e7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55e7:
    /* PUSH HL */
    /* 01:55e7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:55e8 */     ctx->hl = 0x543f;
    /* ADD HL,BC */
    /* 01:55eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:55ed */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5483 */
    /* 01:55ef */     ctx->hl = 0x5483;
    /* ADD HL,BC */
    /* 01:55f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:55f4 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x55f6;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_55f6:
    /* XOR A */
    /* 01:55f6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55f7 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$54c7 */
    /* 01:55f9 */     ctx->hl = 0x54c7;
    /* ADD HL,BC */
    /* 01:55fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x55fe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55fe:
    /* LDH ($FF00+$da),A */
    /* 01:55fe */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5600 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5601 */     gb_push16(ctx, 0x5604);
    ctx->pc = 0x5640;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5604:
    /* PUSH HL */
    /* 01:5604 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:5605 */     ctx->hl = 0x543f;
    /* INC BC */
    /* 01:5608 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5609 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:560a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:560b */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:560c */     ctx->hl++;
    /* CP $ff */
    /* 01:560d */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:560f */     if (!ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5611;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5611:
    /* XOR A */
    /* 01:5611 */     gb_xor8(ctx, ctx->a);
    /* LD B,A */
    /* 01:5612 */     ctx->b = ctx->a;
    /* LD C,A */
    /* 01:5613 */     ctx->c = ctx->a;
    /* LD A,($dbb0) */
    /* 01:5614 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* BIT 5,A */
    /* 01:5617 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,1 */
    /* 01:5619 */     if (ctx->f_z) {
        ctx->pc = 0x561c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_561b:
    /* INC BC */
    /* 01:561b */     ctx->bc++;
    ctx->pc = 0x561c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561c:
    /* PUSH HL */
    /* 01:561c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$550b */
    /* 01:561d */     ctx->hl = 0x550b;
    ctx->pc = 0x5620;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5620:
    /* ADD HL,BC */
    /* 01:5620 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5621;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5621:
    /* LD A,(HL) */
    /* 01:5621 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5622 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5624;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5624:
    /* LD HL,$550d */
    /* 01:5624 */     ctx->hl = 0x550d;
    /* ADD HL,BC */
    /* 01:5627 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5629 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 01:562b */     ctx->a = 0x01;
    /* LDH ($FF00+$d9),A */
    /* 01:562d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:562f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5631;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:55c9 */
void func_01_55c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55c9: goto loc_55c9;
        case 0x55cb: goto loc_55cb;
        case 0x55cd: goto loc_55cd;
        case 0x55e7: goto loc_55e7;
        case 0x55f5: goto loc_55f5;
        case 0x55f6: goto loc_55f6;
        case 0x55fe: goto loc_55fe;
        case 0x5604: goto loc_5604;
        case 0x5611: goto loc_5611;
        case 0x561b: goto loc_561b;
        case 0x561c: goto loc_561c;
        case 0x5620: goto loc_5620;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_55c9:
    /* JR NC,-2 */
    /* 01:55c9 */     if (!ctx->f_c) {
        ctx->pc = 0x55c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_55c9;
    } /* NC */
    ctx->pc = 0x55cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55cb:
    /* JR NC,40 */
    /* 01:55cb */     if (!ctx->f_c) {
        ctx->pc = 0x55f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x55cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55cd:
    /* LD ($c679),SP */
    /* 01:55cd */     gb_write16(ctx, 0xc679, ctx->sp);
    /* INC B */
    /* 01:55d0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,A */
    /* 01:55d1 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:55d2 */     ctx->b = 0x00;
    /* JR 17 */
    /* 01:55d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x55e7; return;
loc_55e7:
    /* PUSH HL */
    /* 01:55e7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:55e8 */     ctx->hl = 0x543f;
    /* ADD HL,BC */
    /* 01:55eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:55ed */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5483 */
    /* 01:55ef */     ctx->hl = 0x5483;
    /* ADD HL,BC */
    /* 01:55f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:55f4 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x55f6;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    goto loc_55f6; /* fallthrough */
loc_55f5:
    /* RET C */
    /* 01:55f5 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x55f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55f6:
    /* XOR A */
    /* 01:55f6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55f7 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$54c7 */
    /* 01:55f9 */     ctx->hl = 0x54c7;
    /* ADD HL,BC */
    /* 01:55fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x55fe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55fe:
    /* LDH ($FF00+$da),A */
    /* 01:55fe */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5600 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5601 */     gb_push16(ctx, 0x5604);
    ctx->pc = 0x5640;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5604:
    /* PUSH HL */
    /* 01:5604 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:5605 */     ctx->hl = 0x543f;
    /* INC BC */
    /* 01:5608 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5609 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:560a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:560b */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:560c */     ctx->hl++;
    /* CP $ff */
    /* 01:560d */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:560f */     if (!ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5611;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5611:
    /* XOR A */
    /* 01:5611 */     gb_xor8(ctx, ctx->a);
    /* LD B,A */
    /* 01:5612 */     ctx->b = ctx->a;
    /* LD C,A */
    /* 01:5613 */     ctx->c = ctx->a;
    /* LD A,($dbb0) */
    /* 01:5614 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* BIT 5,A */
    /* 01:5617 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,1 */
    /* 01:5619 */     if (ctx->f_z) {
        ctx->pc = 0x561c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_561b:
    /* INC BC */
    /* 01:561b */     ctx->bc++;
    ctx->pc = 0x561c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561c:
    /* PUSH HL */
    /* 01:561c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$550b */
    /* 01:561d */     ctx->hl = 0x550b;
    ctx->pc = 0x5620;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5620:
    /* ADD HL,BC */
    /* 01:5620 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5621;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5621:
    /* LD A,(HL) */
    /* 01:5621 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5622 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5624;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5624:
    /* LD HL,$550d */
    /* 01:5624 */     ctx->hl = 0x550d;
    /* ADD HL,BC */
    /* 01:5627 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5629 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 01:562b */     ctx->a = 0x01;
    /* LDH ($FF00+$d9),A */
    /* 01:562d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:562f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5631;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:55e0 */
void func_01_55e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55dc: goto loc_55dc;
        case 0x55e0: goto loc_55e0;
        case 0x55e7: goto loc_55e7;
        case 0x55f6: goto loc_55f6;
        case 0x55fe: goto loc_55fe;
        case 0x5604: goto loc_5604;
        case 0x5611: goto loc_5611;
        case 0x561b: goto loc_561b;
        case 0x561c: goto loc_561c;
        case 0x5620: goto loc_5620;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_55dc:
    /* LD B,$00 */
    /* 01:55dc */     ctx->b = 0x00;
    /* LD A,C */
    /* 01:55de */     ctx->a = ctx->c;
    /* ADD A,$0b */
    /* 01:55df */     gb_add8(ctx, 0x0b);
    /* LD C,A */
    /* 01:55e1 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55e2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55e3 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55e4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55e5 */     if (!ctx->f_z) {
        ctx->pc = 0x55dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55e7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_55e7; /* fallthrough */
loc_55e0:
    /* DEC BC */
    /* 01:55e0 */     ctx->bc--;
    /* LD C,A */
    /* 01:55e1 */     ctx->c = ctx->a;
    /* DEC E */
    /* 01:55e2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:55e3 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:55e4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:55e5 */     if (!ctx->f_z) {
        ctx->pc = 0x55dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55e7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_55e7:
    /* PUSH HL */
    /* 01:55e7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:55e8 */     ctx->hl = 0x543f;
    /* ADD HL,BC */
    /* 01:55eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:55ed */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5483 */
    /* 01:55ef */     ctx->hl = 0x5483;
    /* ADD HL,BC */
    /* 01:55f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:55f4 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x55f6;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_55f6:
    /* XOR A */
    /* 01:55f6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55f7 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$54c7 */
    /* 01:55f9 */     ctx->hl = 0x54c7;
    /* ADD HL,BC */
    /* 01:55fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x55fe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55fe:
    /* LDH ($FF00+$da),A */
    /* 01:55fe */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5600 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5601 */     gb_push16(ctx, 0x5604);
    ctx->pc = 0x5640;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5604:
    /* PUSH HL */
    /* 01:5604 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:5605 */     ctx->hl = 0x543f;
    /* INC BC */
    /* 01:5608 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5609 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:560a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:560b */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:560c */     ctx->hl++;
    /* CP $ff */
    /* 01:560d */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:560f */     if (!ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5611;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5611:
    /* XOR A */
    /* 01:5611 */     gb_xor8(ctx, ctx->a);
    /* LD B,A */
    /* 01:5612 */     ctx->b = ctx->a;
    /* LD C,A */
    /* 01:5613 */     ctx->c = ctx->a;
    /* LD A,($dbb0) */
    /* 01:5614 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* BIT 5,A */
    /* 01:5617 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,1 */
    /* 01:5619 */     if (ctx->f_z) {
        ctx->pc = 0x561c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_561b:
    /* INC BC */
    /* 01:561b */     ctx->bc++;
    ctx->pc = 0x561c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561c:
    /* PUSH HL */
    /* 01:561c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$550b */
    /* 01:561d */     ctx->hl = 0x550b;
    ctx->pc = 0x5620;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5620:
    /* ADD HL,BC */
    /* 01:5620 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5621;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5621:
    /* LD A,(HL) */
    /* 01:5621 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5622 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5624;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5624:
    /* LD HL,$550d */
    /* 01:5624 */     ctx->hl = 0x550d;
    /* ADD HL,BC */
    /* 01:5627 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5629 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 01:562b */     ctx->a = 0x01;
    /* LDH ($FF00+$d9),A */
    /* 01:562d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:562f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5631;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:55e6 */
void func_01_55e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55e6: goto loc_55e6;
        case 0x55e7: goto loc_55e7;
        case 0x55f6: goto loc_55f6;
        case 0x55fe: goto loc_55fe;
        case 0x5604: goto loc_5604;
        case 0x5611: goto loc_5611;
        case 0x561b: goto loc_561b;
        case 0x561c: goto loc_561c;
        case 0x5620: goto loc_5620;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_55e6:
    /* PUSH AF */
    /* 01:55e6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x55e7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55e7:
    /* PUSH HL */
    /* 01:55e7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:55e8 */     ctx->hl = 0x543f;
    /* ADD HL,BC */
    /* 01:55eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:55ed */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5483 */
    /* 01:55ef */     ctx->hl = 0x5483;
    /* ADD HL,BC */
    /* 01:55f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:55f4 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x55f6;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_55f6:
    /* XOR A */
    /* 01:55f6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:55f7 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$54c7 */
    /* 01:55f9 */     ctx->hl = 0x54c7;
    /* ADD HL,BC */
    /* 01:55fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:55fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x55fe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55fe:
    /* LDH ($FF00+$da),A */
    /* 01:55fe */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5600 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5601 */     gb_push16(ctx, 0x5604);
    ctx->pc = 0x5640;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5604:
    /* PUSH HL */
    /* 01:5604 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$543f */
    /* 01:5605 */     ctx->hl = 0x543f;
    /* INC BC */
    /* 01:5608 */     ctx->bc++;
    /* ADD HL,BC */
    /* 01:5609 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:560a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 01:560b */     ctx->hl = gb_pop16(ctx);
    /* INC HL */
    /* 01:560c */     ctx->hl++;
    /* CP $ff */
    /* 01:560d */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:560f */     if (!ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5611;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5611:
    /* XOR A */
    /* 01:5611 */     gb_xor8(ctx, ctx->a);
    /* LD B,A */
    /* 01:5612 */     ctx->b = ctx->a;
    /* LD C,A */
    /* 01:5613 */     ctx->c = ctx->a;
    /* LD A,($dbb0) */
    /* 01:5614 */     ctx->a = gb_read8(ctx, 0xdbb0);
    /* BIT 5,A */
    /* 01:5617 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,1 */
    /* 01:5619 */     if (ctx->f_z) {
        ctx->pc = 0x561c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x561b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_561b:
    /* INC BC */
    /* 01:561b */     ctx->bc++;
    ctx->pc = 0x561c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561c:
    /* PUSH HL */
    /* 01:561c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$550b */
    /* 01:561d */     ctx->hl = 0x550b;
    ctx->pc = 0x5620;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5620:
    /* ADD HL,BC */
    /* 01:5620 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5621;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5621:
    /* LD A,(HL) */
    /* 01:5621 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5622 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5624;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5624:
    /* LD HL,$550d */
    /* 01:5624 */     ctx->hl = 0x550d;
    /* ADD HL,BC */
    /* 01:5627 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5629 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 01:562b */     ctx->a = 0x01;
    /* LDH ($FF00+$d9),A */
    /* 01:562d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:562f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5631;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:5623 */
void func_01_5623(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5623: goto loc_5623;
        case 0x5624: goto loc_5624;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_5623:
    /* RST $10 */
    /* 01:5623 */     gb_push16(ctx, 0x5624);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5624:
    /* LD HL,$550d */
    /* 01:5624 */     ctx->hl = 0x550d;
    /* ADD HL,BC */
    /* 01:5627 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5629 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 01:562b */     ctx->a = 0x01;
    /* LDH ($FF00+$d9),A */
    /* 01:562d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:562f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5631;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:5630 */
void func_01_5630(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5630: goto loc_5630;
        case 0x5631: goto loc_5631;
        case 0x5639: goto loc_5639;
        default: break;
    }

loc_5630:
    /* RST $30 */
    /* 01:5630 */     gb_push16(ctx, 0x5631);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5631:
    /* ADD A,$b1 */
    /* 01:5631 */     gb_add8(ctx, 0xb1);
    /* LDH ($FF00+$da),A */
    /* 01:5633 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:5635 */     ctx->hl = gb_pop16(ctx);
    /* CALL $5640 */
    /* 01:5636 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x5640;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5639:
    /* INC HL */
    /* 01:5639 */     ctx->hl++;
    /* LD A,$7f */
    /* 01:563a */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 01:563c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:563c */     ctx->hl++;
    /* XOR A */
    /* 01:563d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:563e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:563f */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:5640 */
void func_01_5640(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5640: goto loc_5640;
        case 0x5642: goto loc_5642;
        default: break;
    }

loc_5640:
    /* LDH A,($FF00+$d7) */
    /* 01:5640 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5642;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5642:
    /* LD (HL+),A */
    /* 01:5642 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5642 */     ctx->hl++;
    /* LDH A,($FF00+$d8) */
    /* 01:5643 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL+),A */
    /* 01:5645 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5645 */     ctx->hl++;
    /* LDH A,($FF00+$d9) */
    /* 01:5646 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD (HL+),A */
    /* 01:5648 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5648 */     ctx->hl++;
    /* LDH A,($FF00+$da) */
    /* 01:5649 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD (HL),A */
    /* 01:564b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:564c */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 01:5641 */
void func_01_5641(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5641: goto loc_5641;
        case 0x5642: goto loc_5642;
        default: break;
    }

loc_5641:
    /* RST $10 */
    /* 01:5641 */     gb_push16(ctx, 0x5642);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5642:
    /* LD (HL+),A */
    /* 01:5642 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5642 */     ctx->hl++;
    /* LDH A,($FF00+$d8) */
    /* 01:5643 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL+),A */
    /* 01:5645 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5645 */     ctx->hl++;
    /* LDH A,($FF00+$d9) */
    /* 01:5646 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD (HL+),A */
    /* 01:5648 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5648 */     ctx->hl++;
    /* LDH A,($FF00+$da) */
    /* 01:5649 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD (HL),A */
    /* 01:564b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:564c */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 01:5692 */
void func_01_5692(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5687: goto loc_5687;
        case 0x5692: goto loc_5692;
        case 0x5696: goto loc_5696;
        case 0x56a2: goto loc_56a2;
        case 0x56a5: goto loc_56a5;
        case 0x56a8: goto loc_56a8;
        case 0x56af: goto loc_56af;
        case 0x56ba: goto loc_56ba;
        case 0x56e2: goto loc_56e2;
        case 0x56eb: goto loc_56eb;
        case 0x56f3: goto loc_56f3;
        case 0x56fa: goto loc_56fa;
        case 0x56fe: goto loc_56fe;
        case 0x5700: goto loc_5700;
        case 0x5715: goto loc_5715;
        case 0x571a: goto loc_571a;
        default: break;
    }

loc_5687:
    /* XOR A */
    /* 01:5687 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:5688 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:568a */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$03 */
    /* 01:568b */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:568d */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:568f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:5690 */     ctx->hl++;
    /* DEC C */
    /* 01:5691 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x5692;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5692:
    /* LD A,C */
    /* 01:5692 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:5693 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:5694 */     if (!ctx->f_z) {
        ctx->pc = 0x5687;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5696;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5696:
    /* LD A,$01 */
    /* 01:5696 */     ctx->a = 0x01;
    /* LD ($d000),A */
    /* 01:5698 */     gb_write8(ctx, 0xd000, ctx->a);
    /* XOR A */
    /* 01:569b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:569c */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:569e */     ctx->ime_pending = 1;
    /* CALL $1d31 */
    /* 01:569f */     gb_push16(ctx, 0x56a2);
    ctx->pc = 0x1d31;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_56a2:
    /* CALL $0ef8 */
    /* 01:56a2 */     gb_push16(ctx, 0x56a5);
    ctx->pc = 0xef8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56a5:
    /* CALL $1a1d */
    /* 01:56a5 */     gb_push16(ctx, 0x56a8);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56a8:
    /* LD A,($c16b) */
    /* 01:56a8 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:56ab */     gb_cp8(ctx, 0x04);
    /* JR NZ,107 */
    /* 01:56ad */     if (!ctx->f_z) {
        ctx->pc = 0x571a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56af;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_56af:
    /* LD A,$03 */
    /* 01:56af */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:56b1 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:56b3 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:56b5 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* CALL $44d9 */
    /* 01:56b7 */     gb_push16(ctx, 0x56ba);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_56ba:
    /* XOR A */
    /* 01:56ba */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:56bb */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:56be */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:56c1 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD ($c1bf),A */
    /* 01:56c3 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:56c6 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c14f),A */
    /* 01:56c8 */     gb_write8(ctx, 0xc14f, ctx->a);
    /* LD ($c1b2),A */
    /* 01:56cb */     gb_write8(ctx, 0xc1b2, ctx->a);
    /* LD ($c1b3),A */
    /* 01:56ce */     gb_write8(ctx, 0xc1b3, ctx->a);
    /* LD A,($db54) */
    /* 01:56d1 */     ctx->a = gb_read8(ctx, 0xdb54);
    /* LD ($dbb4),A */
    /* 01:56d4 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* LD E,A */
    /* 01:56d7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:56d8 */     ctx->d = 0x00;
    /* LD HL,$5991 */
    /* 01:56da */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:56dd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:56de */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:56df */     gb_and8(ctx, ctx->a);
    /* JR Z,30 */
    /* 01:56e0 */     if (ctx->f_z) {
        ctx->pc = 0x5700;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56e2;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_56e2:
    /* SWAP r */
    /* 01:56e2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $07 */
    /* 01:56e4 */     gb_and8(ctx, 0x07);
    /* INC A */
    /* 01:56e6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $01 */
    /* 01:56e7 */     gb_cp8(ctx, 0x01);
    /* JR NZ,21 */
    /* 01:56e9 */     if (!ctx->f_z) {
        ctx->pc = 0x5700;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56eb;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_56eb:
    /* LD A,($c5a2) */
    /* 01:56eb */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:56ee */     gb_and8(ctx, ctx->a);
    /* LD A,$00 */
    /* 01:56ef */     ctx->a = 0x00;
    /* JR NZ,13 */
    /* 01:56f1 */     if (!ctx->f_z) {
        ctx->pc = 0x5700;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56f3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_56f3:
    /* LD HL,$d800 */
    /* 01:56f3 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:56f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:56f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 01:56f8 */     gb_and8(ctx, 0x20);
    ctx->pc = 0x56fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_56fa:
    /* LD A,$00 */
    /* 01:56fa */     ctx->a = 0x00;
    /* JR Z,2 */
    /* 01:56fc */     if (ctx->f_z) {
        ctx->pc = 0x5700;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56fe:
    /* LD A,$01 */
    /* 01:56fe */     ctx->a = 0x01;
    ctx->pc = 0x5700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5700:
    /* LD ($c1b1),A */
    /* 01:5700 */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,($dbb4) */
    /* 01:5703 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($c1b4),A */
    /* 01:5706 */     gb_write8(ctx, 0xc1b4, ctx->a);
    /* LDH A,($FF00+$40) */
    /* 01:5709 */     ctx->a = gb_read8(ctx, 0xff40);
    /* AND $df */
    /* 01:570b */     gb_and8(ctx, 0xdf);
    /* LD ($d6fd),A */
    /* 01:570d */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 01:5710 */     gb_write8(ctx, 0xff40, ctx->a);
    /* CALL $58af */
    /* 01:5712 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x58af;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_5715:
    /* LD A,$08 */
    /* 01:5715 */     ctx->a = 0x08;
    /* LD ($d6ff),A */
    /* 01:5717 */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x571a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_571a:
    /* RET */
    /* 01:571a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5701 */
void func_01_5701(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5701: goto loc_5701;
        case 0x5702: goto loc_5702;
        case 0x5715: goto loc_5715;
        case 0x571a: goto loc_571a;
        default: break;
    }

loc_5701:
    /* OR C */
    /* 01:5701 */     gb_or8(ctx, ctx->c);
    ctx->pc = 0x5702;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5702:
    /* POP BC */
    /* 01:5702 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($dbb4) */
    /* 01:5703 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($c1b4),A */
    /* 01:5706 */     gb_write8(ctx, 0xc1b4, ctx->a);
    /* LDH A,($FF00+$40) */
    /* 01:5709 */     ctx->a = gb_read8(ctx, 0xff40);
    /* AND $df */
    /* 01:570b */     gb_and8(ctx, 0xdf);
    /* LD ($d6fd),A */
    /* 01:570d */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 01:5710 */     gb_write8(ctx, 0xff40, ctx->a);
    /* CALL $58af */
    /* 01:5712 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x58af;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_5715:
    /* LD A,$08 */
    /* 01:5715 */     ctx->a = 0x08;
    /* LD ($d6ff),A */
    /* 01:5717 */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x571a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_571a:
    /* RET */
    /* 01:571a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5708 */
void func_01_5708(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5708: goto loc_5708;
        case 0x5715: goto loc_5715;
        case 0x571a: goto loc_571a;
        default: break;
    }

loc_5708:
    /* POP BC */
    /* 01:5708 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$40) */
    /* 01:5709 */     ctx->a = gb_read8(ctx, 0xff40);
    /* AND $df */
    /* 01:570b */     gb_and8(ctx, 0xdf);
    /* LD ($d6fd),A */
    /* 01:570d */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 01:5710 */     gb_write8(ctx, 0xff40, ctx->a);
    /* CALL $58af */
    /* 01:5712 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x58af;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5715:
    /* LD A,$08 */
    /* 01:5715 */     ctx->a = 0x08;
    /* LD ($d6ff),A */
    /* 01:5717 */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x571a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_571a:
    /* RET */
    /* 01:571a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:570a */
void func_01_570a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x570a: goto loc_570a;
        case 0x5715: goto loc_5715;
        case 0x571a: goto loc_571a;
        default: break;
    }

loc_570a:
    /* LD B,B */
    /* 01:570a */     ctx->b = ctx->b;
    /* AND $df */
    /* 01:570b */     gb_and8(ctx, 0xdf);
    /* LD ($d6fd),A */
    /* 01:570d */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 01:5710 */     gb_write8(ctx, 0xff40, ctx->a);
    /* CALL $58af */
    /* 01:5712 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x58af;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5715:
    /* LD A,$08 */
    /* 01:5715 */     ctx->a = 0x08;
    /* LD ($d6ff),A */
    /* 01:5717 */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x571a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_571a:
    /* RET */
    /* 01:571a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:571b */
void func_01_571b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x571b: goto loc_571b;
        case 0x5723: goto loc_5723;
        default: break;
    }

loc_571b:
    /* LD A,$0b */
    /* 01:571b */     ctx->a = 0x0b;
    /* LD ($d6fe),A */
    /* 01:571d */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* CALL $44d9 */
    /* 01:5720 */     gb_push16(ctx, 0x5723);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5723:
    /* RET */
    /* 01:5723 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5724 */
void func_01_5724(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5724: goto loc_5724;
        case 0x5729: goto loc_5729;
        case 0x5731: goto loc_5731;
        default: break;
    }

loc_5724:
    /* LD A,$0e */
    /* 01:5724 */     ctx->a = 0x0e;
    /* LD ($d6fe),A */
    /* 01:5726 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x5729;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5729:
    /* LD A,$01 */
    /* 01:5729 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:572b */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:572e */     gb_push16(ctx, 0x5731);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5731:
    /* RET */
    /* 01:5731 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5732 */
void func_01_5732(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5732: goto loc_5732;
        case 0x5735: goto loc_5735;
        case 0x573c: goto loc_573c;
        case 0x573f: goto loc_573f;
        case 0x5742: goto loc_5742;
        default: break;
    }

loc_5732:
    /* CALL $1a34 */
    /* 01:5732 */     gb_push16(ctx, 0x5735);
    ctx->pc = 0x1a34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5735:
    /* LD A,($c16b) */
    /* 01:5735 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:5738 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 01:573a */     if (!ctx->f_z) {
        ctx->pc = 0x5742;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x573c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_573c:
    /* CALL $44d9 */
    /* 01:573c */     gb_push16(ctx, 0x573f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_573f:
    /* CALL $49c1 */
    /* 01:573f */     gb_push16(ctx, 0x5742);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5742:
    /* RET */
    /* 01:5742 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5743 */
void func_01_5743(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5743: goto loc_5743;
        case 0x5749: goto loc_5749;
        case 0x574f: goto loc_574f;
        case 0x5758: goto loc_5758;
        case 0x575f: goto loc_575f;
        case 0x5765: goto loc_5765;
        case 0x5773: goto loc_5773;
        case 0x5778: goto loc_5778;
        case 0x577e: goto loc_577e;
        case 0x5786: goto loc_5786;
        case 0x578d: goto loc_578d;
        case 0x5796: goto loc_5796;
        case 0x579d: goto loc_579d;
        case 0x57a1: goto loc_57a1;
        case 0x57a5: goto loc_57a5;
        case 0x57b9: goto loc_57b9;
        case 0x57bc: goto loc_57bc;
        case 0x57c1: goto loc_57c1;
        case 0x57c3: goto loc_57c3;
        case 0x57c6: goto loc_57c6;
        case 0x57ca: goto loc_57ca;
        case 0x57cf: goto loc_57cf;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        case 0x57de: goto loc_57de;
        case 0x57e1: goto loc_57e1;
        case 0x57e4: goto loc_57e4;
        case 0x57ea: goto loc_57ea;
        case 0x57f2: goto loc_57f2;
        case 0x5800: goto loc_5800;
        case 0x5821: goto loc_5821;
        case 0x5829: goto loc_5829;
        case 0x582b: goto loc_582b;
        case 0x5830: goto loc_5830;
        case 0x583f: goto loc_583f;
        case 0x5842: goto loc_5842;
        case 0x5845: goto loc_5845;
        case 0x5848: goto loc_5848;
        default: break;
    }

loc_5743:
    /* LD A,($0005) */
    /* 01:5743 */     ctx->a = gb_read8(ctx, 0x0005);
    /* AND A */
    /* 01:5746 */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 01:5747 */     if (ctx->f_z) {
        ctx->pc = 0x5758;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5749;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5749:
    /* LDH A,($FF00+$cc) */
    /* 01:5749 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 7,A */
    /* 01:574b */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,9 */
    /* 01:574d */     if (ctx->f_z) {
        ctx->pc = 0x5758;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x574f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_574f:
    /* XOR A */
    /* 01:574f */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:5750 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* INC A */
    /* 01:5753 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($db95),A */
    /* 01:5754 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* RET */
    /* 01:5757 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_5758:
    /* LD A,($c19f) */
    /* 01:5758 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:575b */     gb_and8(ctx, ctx->a);
    /* JP NZ,$583f */
    /* 01:575c */     if (!ctx->f_z) {
        ctx->pc = 0x583f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x575f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_575f:
    /* LDH A,($FF00+$cc) */
    /* 01:575f */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 01:5761 */     gb_and8(ctx, 0x10);
    /* JR Z,121 */
    /* 01:5763 */     if (ctx->f_z) {
        ctx->pc = 0x57de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5765;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5765:
    /* LD A,($dbb4) */
    /* 01:5765 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD E,A */
    /* 01:5768 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5769 */     ctx->d = 0x00;
    /* LD HL,$5991 */
    /* 01:576b */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:576e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:576f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:5770 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 01:5771 */     if (ctx->f_z) {
        ctx->pc = 0x5796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5773;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5773:
    /* LD E,A */
    /* 01:5773 */     ctx->e = ctx->a;
    /* AND $f0 */
    /* 01:5774 */     gb_and8(ctx, 0xf0);
    /* JR NZ,21 */
    /* 01:5776 */     if (!ctx->f_z) {
        ctx->pc = 0x578d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5778;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5778:
    /* LD A,($c5a2) */
    /* 01:5778 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:577b */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 01:577c */     if (!ctx->f_z) {
        ctx->pc = 0x5796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x577e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_577e:
    /* PUSH DE */
    /* 01:577e */     gb_push16(ctx, ctx->de);
    /* LD A,($dbb4) */
    /* 01:577f */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD E,A */
    /* 01:5782 */     ctx->e = ctx->a;
    /* LD HL,$d800 */
    /* 01:5783 */     ctx->hl = 0xd800;
    ctx->pc = 0x5786;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5786:
    /* ADD HL,DE */
    /* 01:5786 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 01:5787 */     ctx->de = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 01:5788 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 01:5789 */     gb_and8(ctx, 0x20);
    /* JR Z,9 */
    /* 01:578b */     if (ctx->f_z) {
        ctx->pc = 0x5796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x578d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_578d:
    /* LD D,$00 */
    /* 01:578d */     ctx->d = 0x00;
    /* LD HL,$5941 */
    /* 01:578f */     ctx->hl = 0x5941;
    /* ADD HL,DE */
    /* 01:5792 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5793 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 35 */
    /* 01:5794 */     gb_tick(ctx, 12);
    ctx->pc = 0x57b9; return;
loc_5796:
    /* LD A,($dbb4) */
    /* 01:5796 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $24 */
    /* 01:5799 */     gb_cp8(ctx, 0x24);
    /* JR Z,4 */
    /* 01:579b */     if (ctx->f_z) {
        ctx->pc = 0x57a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x579d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_579d:
    /* CP $34 */
    /* 01:579d */     gb_cp8(ctx, 0x34);
    /* JR NZ,4 */
    /* 01:579f */     if (!ctx->f_z) {
        ctx->pc = 0x57a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57a1:
    /* LD A,$76 */
    /* 01:57a1 */     ctx->a = 0x76;
    /* JR 20 */
    /* 01:57a3 */     gb_tick(ctx, 12);
    ctx->pc = 0x57b9; return;
loc_57a5:
    /* RRA */
    /* 01:57a5 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:57a6 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 01:57a8 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:57a9 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:57ac */     gb_rra(ctx);
    /* RRA */
    /* 01:57ad */     gb_rra(ctx);
    /* AND $38 */
    /* 01:57ae */     gb_and8(ctx, 0x38);
    /* OR E */
    /* 01:57b0 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 01:57b1 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:57b2 */     ctx->d = 0x00;
    /* LD HL,$5901 */
    /* 01:57b4 */     ctx->hl = 0x5901;
    /* ADD HL,DE */
    /* 01:57b7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:57b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x57b9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_57b9:
    /* CALL $237c */
    /* 01:57b9 */     gb_push16(ctx, 0x57bc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bc:
    /* LD A,($c173) */
    /* 01:57bc */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $a7 */
    /* 01:57bf */     gb_cp8(ctx, 0xa7);
    ctx->pc = 0x57c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57c1:
    /* JR Z,7 */
    /* 01:57c1 */     if (ctx->f_z) {
        ctx->pc = 0x57ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57c3:
    /* LD A,($dbb4) */
    /* 01:57c3 */     ctx->a = gb_read8(ctx, 0xdbb4);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57c6:
    /* CP $37 */
    /* 01:57c6 */     gb_cp8(ctx, 0x37);
    /* JR NZ,5 */
    /* 01:57c8 */     if (!ctx->f_z) {
        ctx->pc = 0x57cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57ca:
    /* LD A,$01 */
    /* 01:57ca */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 01:57cc */     gb_write8(ctx, 0xc112, ctx->a);
    ctx->pc = 0x57cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57cf:
    /* LD A,($dbb4) */
    /* 01:57cf */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $70 */
    /* 01:57d2 */     gb_cp8(ctx, 0x70);
    /* LD A,$01 */
    /* 01:57d4 */     ctx->a = 0x01;
    /* JR NC,2 */
    /* 01:57d6 */     if (!ctx->f_c) {
        ctx->pc = 0x57da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_57de:
    /* LD A,($0003) */
    /* 01:57de */     ctx->a = gb_read8(ctx, 0x0003);
    ctx->pc = 0x57e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57e1:
    /* AND A */
    /* 01:57e1 */     gb_and8(ctx, ctx->a);
    /* JR Z,61 */
    /* 01:57e2 */     if (ctx->f_z) {
        ctx->pc = 0x5821;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57e4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57e4:
    /* LDH A,($FF00+$cb) */
    /* 01:57e4 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* CP $60 */
    /* 01:57e6 */     gb_cp8(ctx, 0x60);
    /* JR NZ,55 */
    /* 01:57e8 */     if (!ctx->f_z) {
        ctx->pc = 0x5821;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57ea:
    /* LD A,$0b */
    /* 01:57ea */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 01:57ec */     gb_write8(ctx, 0xdb95, ctx->a);
    /* CALL $0c79 */
    /* 01:57ef */     gb_push16(ctx, 0x57f2);
    ctx->pc = 0xc79;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_57f2:
    /* LD A,$00 */
    /* 01:57f2 */     ctx->a = 0x00;
    /* LD ($d401),A */
    /* 01:57f4 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD ($d402),A */
    /* 01:57f7 */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,($dbb4) */
    /* 01:57fa */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($d403),A */
    /* 01:57fd */     gb_write8(ctx, 0xd403, ctx->a);
    ctx->pc = 0x5800;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5800:
    /* LD A,$48 */
    /* 01:5800 */     ctx->a = 0x48;
    /* LD ($d404),A */
    /* 01:5802 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LD A,$52 */
    /* 01:5805 */     ctx->a = 0x52;
    /* LD ($d405),A */
    /* 01:5807 */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:580a */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 01:580c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:580e */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:5810 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 01:5811 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 01:5813 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 01:5815 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 01:5817 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 01:5818 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$07 */
    /* 01:581b */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:581d */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 01:5820 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_5821:
    /* LD E,$40 */
    /* 01:5821 */     ctx->e = 0x40;
    /* LD A,($0003) */
    /* 01:5823 */     ctx->a = gb_read8(ctx, 0x0003);
    /* AND A */
    /* 01:5826 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 01:5827 */     if (!ctx->f_z) {
        ctx->pc = 0x582b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5829;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5829:
    /* LD E,$60 */
    /* 01:5829 */     ctx->e = 0x60;
    ctx->pc = 0x582b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_582b:
    /* LDH A,($FF00+$cc) */
    /* 01:582b */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND E */
    /* 01:582d */     gb_and8(ctx, ctx->e);
    /* JR Z,15 */
    /* 01:582e */     if (ctx->f_z) {
        ctx->pc = 0x583f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5830;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5830:
    /* XOR A */
    /* 01:5830 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:5831 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:5834 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:5837 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:5839 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:583c */     gb_push16(ctx, 0x583f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_583f:
    /* CALL $58cf */
    /* 01:583f */     gb_push16(ctx, 0x5842);
    ctx->pc = 0x58cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5842:
    /* CALL $5aa9 */
    /* 01:5842 */     gb_push16(ctx, 0x5845);
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5845:
    /* CALL $5c81 */
    /* 01:5845 */     gb_push16(ctx, 0x5848);
    ctx->pc = 0x5c81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5848:
    /* RET */
    /* 01:5848 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:575e */
void func_01_575e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x575e: goto loc_575e;
        case 0x575f: goto loc_575f;
        case 0x5765: goto loc_5765;
        case 0x5773: goto loc_5773;
        case 0x5778: goto loc_5778;
        case 0x577e: goto loc_577e;
        case 0x5786: goto loc_5786;
        case 0x578d: goto loc_578d;
        case 0x5796: goto loc_5796;
        case 0x579d: goto loc_579d;
        case 0x57a1: goto loc_57a1;
        case 0x57a5: goto loc_57a5;
        case 0x57b9: goto loc_57b9;
        case 0x57bc: goto loc_57bc;
        case 0x57c1: goto loc_57c1;
        case 0x57c3: goto loc_57c3;
        case 0x57c6: goto loc_57c6;
        case 0x57ca: goto loc_57ca;
        case 0x57cf: goto loc_57cf;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        case 0x57de: goto loc_57de;
        case 0x57e1: goto loc_57e1;
        case 0x57e4: goto loc_57e4;
        case 0x57ea: goto loc_57ea;
        case 0x57f2: goto loc_57f2;
        case 0x5800: goto loc_5800;
        case 0x5821: goto loc_5821;
        case 0x5829: goto loc_5829;
        case 0x582b: goto loc_582b;
        case 0x5830: goto loc_5830;
        case 0x583f: goto loc_583f;
        case 0x5842: goto loc_5842;
        case 0x5845: goto loc_5845;
        case 0x5848: goto loc_5848;
        default: break;
    }

loc_575e:
    /* LD E,B */
    /* 01:575e */     ctx->e = ctx->b;
    ctx->pc = 0x575f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_575f:
    /* LDH A,($FF00+$cc) */
    /* 01:575f */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 01:5761 */     gb_and8(ctx, 0x10);
    /* JR Z,121 */
    /* 01:5763 */     if (ctx->f_z) {
        ctx->pc = 0x57de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5765;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5765:
    /* LD A,($dbb4) */
    /* 01:5765 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD E,A */
    /* 01:5768 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5769 */     ctx->d = 0x00;
    /* LD HL,$5991 */
    /* 01:576b */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:576e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:576f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:5770 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 01:5771 */     if (ctx->f_z) {
        ctx->pc = 0x5796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5773;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5773:
    /* LD E,A */
    /* 01:5773 */     ctx->e = ctx->a;
    /* AND $f0 */
    /* 01:5774 */     gb_and8(ctx, 0xf0);
    /* JR NZ,21 */
    /* 01:5776 */     if (!ctx->f_z) {
        ctx->pc = 0x578d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5778;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5778:
    /* LD A,($c5a2) */
    /* 01:5778 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:577b */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 01:577c */     if (!ctx->f_z) {
        ctx->pc = 0x5796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x577e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_577e:
    /* PUSH DE */
    /* 01:577e */     gb_push16(ctx, ctx->de);
    /* LD A,($dbb4) */
    /* 01:577f */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD E,A */
    /* 01:5782 */     ctx->e = ctx->a;
    /* LD HL,$d800 */
    /* 01:5783 */     ctx->hl = 0xd800;
    ctx->pc = 0x5786;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5786:
    /* ADD HL,DE */
    /* 01:5786 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 01:5787 */     ctx->de = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 01:5788 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 01:5789 */     gb_and8(ctx, 0x20);
    /* JR Z,9 */
    /* 01:578b */     if (ctx->f_z) {
        ctx->pc = 0x5796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x578d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_578d:
    /* LD D,$00 */
    /* 01:578d */     ctx->d = 0x00;
    /* LD HL,$5941 */
    /* 01:578f */     ctx->hl = 0x5941;
    /* ADD HL,DE */
    /* 01:5792 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5793 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 35 */
    /* 01:5794 */     gb_tick(ctx, 12);
    ctx->pc = 0x57b9; return;
loc_5796:
    /* LD A,($dbb4) */
    /* 01:5796 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $24 */
    /* 01:5799 */     gb_cp8(ctx, 0x24);
    /* JR Z,4 */
    /* 01:579b */     if (ctx->f_z) {
        ctx->pc = 0x57a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x579d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_579d:
    /* CP $34 */
    /* 01:579d */     gb_cp8(ctx, 0x34);
    /* JR NZ,4 */
    /* 01:579f */     if (!ctx->f_z) {
        ctx->pc = 0x57a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57a1:
    /* LD A,$76 */
    /* 01:57a1 */     ctx->a = 0x76;
    /* JR 20 */
    /* 01:57a3 */     gb_tick(ctx, 12);
    ctx->pc = 0x57b9; return;
loc_57a5:
    /* RRA */
    /* 01:57a5 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:57a6 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 01:57a8 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:57a9 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:57ac */     gb_rra(ctx);
    /* RRA */
    /* 01:57ad */     gb_rra(ctx);
    /* AND $38 */
    /* 01:57ae */     gb_and8(ctx, 0x38);
    /* OR E */
    /* 01:57b0 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 01:57b1 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:57b2 */     ctx->d = 0x00;
    /* LD HL,$5901 */
    /* 01:57b4 */     ctx->hl = 0x5901;
    /* ADD HL,DE */
    /* 01:57b7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:57b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x57b9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_57b9:
    /* CALL $237c */
    /* 01:57b9 */     gb_push16(ctx, 0x57bc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bc:
    /* LD A,($c173) */
    /* 01:57bc */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $a7 */
    /* 01:57bf */     gb_cp8(ctx, 0xa7);
    ctx->pc = 0x57c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57c1:
    /* JR Z,7 */
    /* 01:57c1 */     if (ctx->f_z) {
        ctx->pc = 0x57ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57c3:
    /* LD A,($dbb4) */
    /* 01:57c3 */     ctx->a = gb_read8(ctx, 0xdbb4);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57c6:
    /* CP $37 */
    /* 01:57c6 */     gb_cp8(ctx, 0x37);
    /* JR NZ,5 */
    /* 01:57c8 */     if (!ctx->f_z) {
        ctx->pc = 0x57cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57ca:
    /* LD A,$01 */
    /* 01:57ca */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 01:57cc */     gb_write8(ctx, 0xc112, ctx->a);
    ctx->pc = 0x57cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57cf:
    /* LD A,($dbb4) */
    /* 01:57cf */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $70 */
    /* 01:57d2 */     gb_cp8(ctx, 0x70);
    /* LD A,$01 */
    /* 01:57d4 */     ctx->a = 0x01;
    /* JR NC,2 */
    /* 01:57d6 */     if (!ctx->f_c) {
        ctx->pc = 0x57da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_57de:
    /* LD A,($0003) */
    /* 01:57de */     ctx->a = gb_read8(ctx, 0x0003);
    ctx->pc = 0x57e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57e1:
    /* AND A */
    /* 01:57e1 */     gb_and8(ctx, ctx->a);
    /* JR Z,61 */
    /* 01:57e2 */     if (ctx->f_z) {
        ctx->pc = 0x5821;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57e4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57e4:
    /* LDH A,($FF00+$cb) */
    /* 01:57e4 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* CP $60 */
    /* 01:57e6 */     gb_cp8(ctx, 0x60);
    /* JR NZ,55 */
    /* 01:57e8 */     if (!ctx->f_z) {
        ctx->pc = 0x5821;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57ea:
    /* LD A,$0b */
    /* 01:57ea */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 01:57ec */     gb_write8(ctx, 0xdb95, ctx->a);
    /* CALL $0c79 */
    /* 01:57ef */     gb_push16(ctx, 0x57f2);
    ctx->pc = 0xc79;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_57f2:
    /* LD A,$00 */
    /* 01:57f2 */     ctx->a = 0x00;
    /* LD ($d401),A */
    /* 01:57f4 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD ($d402),A */
    /* 01:57f7 */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,($dbb4) */
    /* 01:57fa */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($d403),A */
    /* 01:57fd */     gb_write8(ctx, 0xd403, ctx->a);
    ctx->pc = 0x5800;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5800:
    /* LD A,$48 */
    /* 01:5800 */     ctx->a = 0x48;
    /* LD ($d404),A */
    /* 01:5802 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LD A,$52 */
    /* 01:5805 */     ctx->a = 0x52;
    /* LD ($d405),A */
    /* 01:5807 */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:580a */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 01:580c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:580e */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:5810 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 01:5811 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 01:5813 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 01:5815 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 01:5817 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 01:5818 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$07 */
    /* 01:581b */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:581d */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 01:5820 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_5821:
    /* LD E,$40 */
    /* 01:5821 */     ctx->e = 0x40;
    /* LD A,($0003) */
    /* 01:5823 */     ctx->a = gb_read8(ctx, 0x0003);
    /* AND A */
    /* 01:5826 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 01:5827 */     if (!ctx->f_z) {
        ctx->pc = 0x582b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5829;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5829:
    /* LD E,$60 */
    /* 01:5829 */     ctx->e = 0x60;
    ctx->pc = 0x582b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_582b:
    /* LDH A,($FF00+$cc) */
    /* 01:582b */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND E */
    /* 01:582d */     gb_and8(ctx, ctx->e);
    /* JR Z,15 */
    /* 01:582e */     if (ctx->f_z) {
        ctx->pc = 0x583f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5830;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5830:
    /* XOR A */
    /* 01:5830 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:5831 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:5834 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:5837 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:5839 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:583c */     gb_push16(ctx, 0x583f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_583f:
    /* CALL $58cf */
    /* 01:583f */     gb_push16(ctx, 0x5842);
    ctx->pc = 0x58cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5842:
    /* CALL $5aa9 */
    /* 01:5842 */     gb_push16(ctx, 0x5845);
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5845:
    /* CALL $5c81 */
    /* 01:5845 */     gb_push16(ctx, 0x5848);
    ctx->pc = 0x5c81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5848:
    /* RET */
    /* 01:5848 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:578c */
void func_01_578c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x578c: goto loc_578c;
        case 0x578d: goto loc_578d;
        case 0x57b9: goto loc_57b9;
        case 0x57bc: goto loc_57bc;
        case 0x57c1: goto loc_57c1;
        case 0x57c3: goto loc_57c3;
        case 0x57c6: goto loc_57c6;
        case 0x57ca: goto loc_57ca;
        case 0x57cf: goto loc_57cf;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_578c:
    /* ADD HL,BC */
    /* 01:578c */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x578d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_578d:
    /* LD D,$00 */
    /* 01:578d */     ctx->d = 0x00;
    /* LD HL,$5941 */
    /* 01:578f */     ctx->hl = 0x5941;
    /* ADD HL,DE */
    /* 01:5792 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5793 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 35 */
    /* 01:5794 */     gb_tick(ctx, 12);
    ctx->pc = 0x57b9; return;
loc_57b9:
    /* CALL $237c */
    /* 01:57b9 */     gb_push16(ctx, 0x57bc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bc:
    /* LD A,($c173) */
    /* 01:57bc */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $a7 */
    /* 01:57bf */     gb_cp8(ctx, 0xa7);
    ctx->pc = 0x57c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57c1:
    /* JR Z,7 */
    /* 01:57c1 */     if (ctx->f_z) {
        ctx->pc = 0x57ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57c3:
    /* LD A,($dbb4) */
    /* 01:57c3 */     ctx->a = gb_read8(ctx, 0xdbb4);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57c6:
    /* CP $37 */
    /* 01:57c6 */     gb_cp8(ctx, 0x37);
    /* JR NZ,5 */
    /* 01:57c8 */     if (!ctx->f_z) {
        ctx->pc = 0x57cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57ca:
    /* LD A,$01 */
    /* 01:57ca */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 01:57cc */     gb_write8(ctx, 0xc112, ctx->a);
    ctx->pc = 0x57cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57cf:
    /* LD A,($dbb4) */
    /* 01:57cf */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $70 */
    /* 01:57d2 */     gb_cp8(ctx, 0x70);
    /* LD A,$01 */
    /* 01:57d4 */     ctx->a = 0x01;
    /* JR NC,2 */
    /* 01:57d6 */     if (!ctx->f_c) {
        ctx->pc = 0x57da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5791 */
void func_01_5791(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5791: goto loc_5791;
        case 0x57b9: goto loc_57b9;
        case 0x57bc: goto loc_57bc;
        case 0x57c1: goto loc_57c1;
        case 0x57c3: goto loc_57c3;
        case 0x57c6: goto loc_57c6;
        case 0x57ca: goto loc_57ca;
        case 0x57cf: goto loc_57cf;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_5791:
    /* LD E,C */
    /* 01:5791 */     ctx->e = ctx->c;
    /* ADD HL,DE */
    /* 01:5792 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5793 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 35 */
    /* 01:5794 */     gb_tick(ctx, 12);
    ctx->pc = 0x57b9; return;
loc_57b9:
    /* CALL $237c */
    /* 01:57b9 */     gb_push16(ctx, 0x57bc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bc:
    /* LD A,($c173) */
    /* 01:57bc */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $a7 */
    /* 01:57bf */     gb_cp8(ctx, 0xa7);
    ctx->pc = 0x57c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57c1:
    /* JR Z,7 */
    /* 01:57c1 */     if (ctx->f_z) {
        ctx->pc = 0x57ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57c3:
    /* LD A,($dbb4) */
    /* 01:57c3 */     ctx->a = gb_read8(ctx, 0xdbb4);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57c6:
    /* CP $37 */
    /* 01:57c6 */     gb_cp8(ctx, 0x37);
    /* JR NZ,5 */
    /* 01:57c8 */     if (!ctx->f_z) {
        ctx->pc = 0x57cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57ca:
    /* LD A,$01 */
    /* 01:57ca */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 01:57cc */     gb_write8(ctx, 0xc112, ctx->a);
    ctx->pc = 0x57cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57cf:
    /* LD A,($dbb4) */
    /* 01:57cf */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $70 */
    /* 01:57d2 */     gb_cp8(ctx, 0x70);
    /* LD A,$01 */
    /* 01:57d4 */     ctx->a = 0x01;
    /* JR NC,2 */
    /* 01:57d6 */     if (!ctx->f_c) {
        ctx->pc = 0x57da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:579a */
void func_01_579a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x579a: goto loc_579a;
        case 0x579d: goto loc_579d;
        case 0x57a1: goto loc_57a1;
        case 0x57a5: goto loc_57a5;
        case 0x57b9: goto loc_57b9;
        case 0x57bc: goto loc_57bc;
        case 0x57c1: goto loc_57c1;
        case 0x57c3: goto loc_57c3;
        case 0x57c6: goto loc_57c6;
        case 0x57ca: goto loc_57ca;
        case 0x57cf: goto loc_57cf;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_579a:
    /* INC H */
    /* 01:579a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR Z,4 */
    /* 01:579b */     if (ctx->f_z) {
        ctx->pc = 0x57a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x579d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_579d:
    /* CP $34 */
    /* 01:579d */     gb_cp8(ctx, 0x34);
    /* JR NZ,4 */
    /* 01:579f */     if (!ctx->f_z) {
        ctx->pc = 0x57a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57a1:
    /* LD A,$76 */
    /* 01:57a1 */     ctx->a = 0x76;
    /* JR 20 */
    /* 01:57a3 */     gb_tick(ctx, 12);
    ctx->pc = 0x57b9; return;
loc_57a5:
    /* RRA */
    /* 01:57a5 */     gb_rra(ctx);
    /* AND $07 */
    /* 01:57a6 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 01:57a8 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:57a9 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:57ac */     gb_rra(ctx);
    /* RRA */
    /* 01:57ad */     gb_rra(ctx);
    /* AND $38 */
    /* 01:57ae */     gb_and8(ctx, 0x38);
    /* OR E */
    /* 01:57b0 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 01:57b1 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:57b2 */     ctx->d = 0x00;
    /* LD HL,$5901 */
    /* 01:57b4 */     ctx->hl = 0x5901;
    /* ADD HL,DE */
    /* 01:57b7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:57b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x57b9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_57b9:
    /* CALL $237c */
    /* 01:57b9 */     gb_push16(ctx, 0x57bc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bc:
    /* LD A,($c173) */
    /* 01:57bc */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $a7 */
    /* 01:57bf */     gb_cp8(ctx, 0xa7);
    ctx->pc = 0x57c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57c1:
    /* JR Z,7 */
    /* 01:57c1 */     if (ctx->f_z) {
        ctx->pc = 0x57ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57c3:
    /* LD A,($dbb4) */
    /* 01:57c3 */     ctx->a = gb_read8(ctx, 0xdbb4);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57c6:
    /* CP $37 */
    /* 01:57c6 */     gb_cp8(ctx, 0x37);
    /* JR NZ,5 */
    /* 01:57c8 */     if (!ctx->f_z) {
        ctx->pc = 0x57cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57ca:
    /* LD A,$01 */
    /* 01:57ca */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 01:57cc */     gb_write8(ctx, 0xc112, ctx->a);
    ctx->pc = 0x57cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57cf:
    /* LD A,($dbb4) */
    /* 01:57cf */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $70 */
    /* 01:57d2 */     gb_cp8(ctx, 0x70);
    /* LD A,$01 */
    /* 01:57d4 */     ctx->a = 0x01;
    /* JR NC,2 */
    /* 01:57d6 */     if (!ctx->f_c) {
        ctx->pc = 0x57da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:57a7 */
void func_01_57a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57a7: goto loc_57a7;
        case 0x57b9: goto loc_57b9;
        case 0x57bc: goto loc_57bc;
        case 0x57c1: goto loc_57c1;
        case 0x57c3: goto loc_57c3;
        case 0x57c6: goto loc_57c6;
        case 0x57ca: goto loc_57ca;
        case 0x57cf: goto loc_57cf;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_57a7:
    /* RLCA */
    /* 01:57a7 */     gb_rlca(ctx);
    /* LD E,A */
    /* 01:57a8 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:57a9 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:57ac */     gb_rra(ctx);
    /* RRA */
    /* 01:57ad */     gb_rra(ctx);
    /* AND $38 */
    /* 01:57ae */     gb_and8(ctx, 0x38);
    /* OR E */
    /* 01:57b0 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 01:57b1 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:57b2 */     ctx->d = 0x00;
    /* LD HL,$5901 */
    /* 01:57b4 */     ctx->hl = 0x5901;
    /* ADD HL,DE */
    /* 01:57b7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:57b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x57b9;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_57b9:
    /* CALL $237c */
    /* 01:57b9 */     gb_push16(ctx, 0x57bc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bc:
    /* LD A,($c173) */
    /* 01:57bc */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $a7 */
    /* 01:57bf */     gb_cp8(ctx, 0xa7);
    ctx->pc = 0x57c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57c1:
    /* JR Z,7 */
    /* 01:57c1 */     if (ctx->f_z) {
        ctx->pc = 0x57ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57c3:
    /* LD A,($dbb4) */
    /* 01:57c3 */     ctx->a = gb_read8(ctx, 0xdbb4);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57c6:
    /* CP $37 */
    /* 01:57c6 */     gb_cp8(ctx, 0x37);
    /* JR NZ,5 */
    /* 01:57c8 */     if (!ctx->f_z) {
        ctx->pc = 0x57cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57ca:
    /* LD A,$01 */
    /* 01:57ca */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 01:57cc */     gb_write8(ctx, 0xc112, ctx->a);
    ctx->pc = 0x57cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57cf:
    /* LD A,($dbb4) */
    /* 01:57cf */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $70 */
    /* 01:57d2 */     gb_cp8(ctx, 0x70);
    /* LD A,$01 */
    /* 01:57d4 */     ctx->a = 0x01;
    /* JR NC,2 */
    /* 01:57d6 */     if (!ctx->f_c) {
        ctx->pc = 0x57da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:57cd */
void func_01_57cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57cd: goto loc_57cd;
        case 0x57cf: goto loc_57cf;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_57cd:
    /* LD (DE),A */
    /* 01:57cd */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP BC */
    /* 01:57ce */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x57cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_57cf:
    /* LD A,($dbb4) */
    /* 01:57cf */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* CP $70 */
    /* 01:57d2 */     gb_cp8(ctx, 0x70);
    /* LD A,$01 */
    /* 01:57d4 */     ctx->a = 0x01;
    /* JR NC,2 */
    /* 01:57d6 */     if (!ctx->f_c) {
        ctx->pc = 0x57da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:57d7 */
void func_01_57d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57d7: goto loc_57d7;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_57d7:
    /* LD (BC),A */
    /* 01:57d7 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x57d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57d8:
    /* LD A,$81 */
    /* 01:57d8 */     ctx->a = 0x81;
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* LD ($c19f),A */
    /* 01:57da */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 01:57dd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:57df */
void func_01_57df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57df: goto loc_57df;
        case 0x57e0: goto loc_57e0;
        case 0x57e1: goto loc_57e1;
        case 0x57e4: goto loc_57e4;
        case 0x57ea: goto loc_57ea;
        case 0x57f2: goto loc_57f2;
        case 0x5800: goto loc_5800;
        case 0x5821: goto loc_5821;
        case 0x5829: goto loc_5829;
        case 0x582b: goto loc_582b;
        case 0x5830: goto loc_5830;
        case 0x583f: goto loc_583f;
        case 0x5842: goto loc_5842;
        case 0x5845: goto loc_5845;
        case 0x5848: goto loc_5848;
        default: break;
    }

loc_57df:
    /* INC BC */
    /* 01:57df */     ctx->bc++;
    ctx->pc = 0x57e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57e0:
    /* NOP */
    /* 01:57e0 */     /* NOP */
    ctx->pc = 0x57e1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_57e1:
    /* AND A */
    /* 01:57e1 */     gb_and8(ctx, ctx->a);
    /* JR Z,61 */
    /* 01:57e2 */     if (ctx->f_z) {
        ctx->pc = 0x5821;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57e4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57e4:
    /* LDH A,($FF00+$cb) */
    /* 01:57e4 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* CP $60 */
    /* 01:57e6 */     gb_cp8(ctx, 0x60);
    /* JR NZ,55 */
    /* 01:57e8 */     if (!ctx->f_z) {
        ctx->pc = 0x5821;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57ea:
    /* LD A,$0b */
    /* 01:57ea */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 01:57ec */     gb_write8(ctx, 0xdb95, ctx->a);
    /* CALL $0c79 */
    /* 01:57ef */     gb_push16(ctx, 0x57f2);
    ctx->pc = 0xc79;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_57f2:
    /* LD A,$00 */
    /* 01:57f2 */     ctx->a = 0x00;
    /* LD ($d401),A */
    /* 01:57f4 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD ($d402),A */
    /* 01:57f7 */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,($dbb4) */
    /* 01:57fa */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($d403),A */
    /* 01:57fd */     gb_write8(ctx, 0xd403, ctx->a);
    ctx->pc = 0x5800;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5800:
    /* LD A,$48 */
    /* 01:5800 */     ctx->a = 0x48;
    /* LD ($d404),A */
    /* 01:5802 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LD A,$52 */
    /* 01:5805 */     ctx->a = 0x52;
    /* LD ($d405),A */
    /* 01:5807 */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:580a */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 01:580c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:580e */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:5810 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 01:5811 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 01:5813 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 01:5815 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 01:5817 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 01:5818 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$07 */
    /* 01:581b */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:581d */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 01:5820 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_5821:
    /* LD E,$40 */
    /* 01:5821 */     ctx->e = 0x40;
    /* LD A,($0003) */
    /* 01:5823 */     ctx->a = gb_read8(ctx, 0x0003);
    /* AND A */
    /* 01:5826 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 01:5827 */     if (!ctx->f_z) {
        ctx->pc = 0x582b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5829;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5829:
    /* LD E,$60 */
    /* 01:5829 */     ctx->e = 0x60;
    ctx->pc = 0x582b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_582b:
    /* LDH A,($FF00+$cc) */
    /* 01:582b */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND E */
    /* 01:582d */     gb_and8(ctx, ctx->e);
    /* JR Z,15 */
    /* 01:582e */     if (ctx->f_z) {
        ctx->pc = 0x583f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5830;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5830:
    /* XOR A */
    /* 01:5830 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:5831 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:5834 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:5837 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:5839 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:583c */     gb_push16(ctx, 0x583f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_583f:
    /* CALL $58cf */
    /* 01:583f */     gb_push16(ctx, 0x5842);
    ctx->pc = 0x58cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5842:
    /* CALL $5aa9 */
    /* 01:5842 */     gb_push16(ctx, 0x5845);
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5845:
    /* CALL $5c81 */
    /* 01:5845 */     gb_push16(ctx, 0x5848);
    ctx->pc = 0x5c81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5848:
    /* RET */
    /* 01:5848 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:57e3 */
void func_01_57e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57e3: goto loc_57e3;
        case 0x57e4: goto loc_57e4;
        case 0x57ea: goto loc_57ea;
        case 0x57f2: goto loc_57f2;
        case 0x5800: goto loc_5800;
        case 0x5821: goto loc_5821;
        case 0x5829: goto loc_5829;
        case 0x582b: goto loc_582b;
        case 0x5830: goto loc_5830;
        case 0x583f: goto loc_583f;
        case 0x5842: goto loc_5842;
        case 0x5845: goto loc_5845;
        case 0x5848: goto loc_5848;
        default: break;
    }

loc_57e3:
    /* DEC A */
    /* 01:57e3 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x57e4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_57e4:
    /* LDH A,($FF00+$cb) */
    /* 01:57e4 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* CP $60 */
    /* 01:57e6 */     gb_cp8(ctx, 0x60);
    /* JR NZ,55 */
    /* 01:57e8 */     if (!ctx->f_z) {
        ctx->pc = 0x5821;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57ea:
    /* LD A,$0b */
    /* 01:57ea */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 01:57ec */     gb_write8(ctx, 0xdb95, ctx->a);
    /* CALL $0c79 */
    /* 01:57ef */     gb_push16(ctx, 0x57f2);
    ctx->pc = 0xc79;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_57f2:
    /* LD A,$00 */
    /* 01:57f2 */     ctx->a = 0x00;
    /* LD ($d401),A */
    /* 01:57f4 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD ($d402),A */
    /* 01:57f7 */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,($dbb4) */
    /* 01:57fa */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($d403),A */
    /* 01:57fd */     gb_write8(ctx, 0xd403, ctx->a);
    ctx->pc = 0x5800;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5800:
    /* LD A,$48 */
    /* 01:5800 */     ctx->a = 0x48;
    /* LD ($d404),A */
    /* 01:5802 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LD A,$52 */
    /* 01:5805 */     ctx->a = 0x52;
    /* LD ($d405),A */
    /* 01:5807 */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:580a */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 01:580c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:580e */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:5810 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 01:5811 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 01:5813 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 01:5815 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 01:5817 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 01:5818 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$07 */
    /* 01:581b */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:581d */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 01:5820 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_5821:
    /* LD E,$40 */
    /* 01:5821 */     ctx->e = 0x40;
    /* LD A,($0003) */
    /* 01:5823 */     ctx->a = gb_read8(ctx, 0x0003);
    /* AND A */
    /* 01:5826 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 01:5827 */     if (!ctx->f_z) {
        ctx->pc = 0x582b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5829;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5829:
    /* LD E,$60 */
    /* 01:5829 */     ctx->e = 0x60;
    ctx->pc = 0x582b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_582b:
    /* LDH A,($FF00+$cc) */
    /* 01:582b */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND E */
    /* 01:582d */     gb_and8(ctx, ctx->e);
    /* JR Z,15 */
    /* 01:582e */     if (ctx->f_z) {
        ctx->pc = 0x583f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5830;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5830:
    /* XOR A */
    /* 01:5830 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:5831 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:5834 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:5837 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:5839 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:583c */     gb_push16(ctx, 0x583f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_583f:
    /* CALL $58cf */
    /* 01:583f */     gb_push16(ctx, 0x5842);
    ctx->pc = 0x58cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5842:
    /* CALL $5aa9 */
    /* 01:5842 */     gb_push16(ctx, 0x5845);
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5845:
    /* CALL $5c81 */
    /* 01:5845 */     gb_push16(ctx, 0x5848);
    ctx->pc = 0x5c81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5848:
    /* RET */
    /* 01:5848 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:57f1 */
void func_01_57f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57f1: goto loc_57f1;
        case 0x57f2: goto loc_57f2;
        case 0x5800: goto loc_5800;
        default: break;
    }

loc_57f1:
    /* INC C */
    /* 01:57f1 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x57f2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_57f2:
    /* LD A,$00 */
    /* 01:57f2 */     ctx->a = 0x00;
    /* LD ($d401),A */
    /* 01:57f4 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD ($d402),A */
    /* 01:57f7 */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,($dbb4) */
    /* 01:57fa */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($d403),A */
    /* 01:57fd */     gb_write8(ctx, 0xd403, ctx->a);
    ctx->pc = 0x5800;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5800:
    /* LD A,$48 */
    /* 01:5800 */     ctx->a = 0x48;
    /* LD ($d404),A */
    /* 01:5802 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LD A,$52 */
    /* 01:5805 */     ctx->a = 0x52;
    /* LD ($d405),A */
    /* 01:5807 */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:580a */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 01:580c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:580e */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 01:5810 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 01:5811 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 01:5813 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 01:5815 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 01:5817 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 01:5818 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$07 */
    /* 01:581b */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:581d */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 01:5820 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 01:5822 */
void func_01_5822(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5822: goto loc_5822;
        case 0x5829: goto loc_5829;
        case 0x582b: goto loc_582b;
        case 0x5830: goto loc_5830;
        case 0x583f: goto loc_583f;
        case 0x5842: goto loc_5842;
        case 0x5845: goto loc_5845;
        case 0x5848: goto loc_5848;
        default: break;
    }

loc_5822:
    /* LD B,B */
    /* 01:5822 */     ctx->b = ctx->b;
    /* LD A,($0003) */
    /* 01:5823 */     ctx->a = gb_read8(ctx, 0x0003);
    /* AND A */
    /* 01:5826 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 01:5827 */     if (!ctx->f_z) {
        ctx->pc = 0x582b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5829;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5829:
    /* LD E,$60 */
    /* 01:5829 */     ctx->e = 0x60;
    ctx->pc = 0x582b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_582b:
    /* LDH A,($FF00+$cc) */
    /* 01:582b */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND E */
    /* 01:582d */     gb_and8(ctx, ctx->e);
    /* JR Z,15 */
    /* 01:582e */     if (ctx->f_z) {
        ctx->pc = 0x583f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5830;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5830:
    /* XOR A */
    /* 01:5830 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:5831 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:5834 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:5837 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:5839 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:583c */     gb_push16(ctx, 0x583f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_583f:
    /* CALL $58cf */
    /* 01:583f */     gb_push16(ctx, 0x5842);
    ctx->pc = 0x58cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5842:
    /* CALL $5aa9 */
    /* 01:5842 */     gb_push16(ctx, 0x5845);
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5845:
    /* CALL $5c81 */
    /* 01:5845 */     gb_push16(ctx, 0x5848);
    ctx->pc = 0x5c81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5848:
    /* RET */
    /* 01:5848 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5835 */
void func_01_5835(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5835: goto loc_5835;
        case 0x583f: goto loc_583f;
        case 0x5842: goto loc_5842;
        case 0x5845: goto loc_5845;
        case 0x5848: goto loc_5848;
        default: break;
    }

loc_5835:
    /* LD L,H */
    /* 01:5835 */     ctx->l = ctx->h;
    /* POP BC */
    /* 01:5836 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$01 */
    /* 01:5837 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:5839 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* CALL $44d9 */
    /* 01:583c */     gb_push16(ctx, 0x583f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_583f:
    /* CALL $58cf */
    /* 01:583f */     gb_push16(ctx, 0x5842);
    ctx->pc = 0x58cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5842:
    /* CALL $5aa9 */
    /* 01:5842 */     gb_push16(ctx, 0x5845);
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5845:
    /* CALL $5c81 */
    /* 01:5845 */     gb_push16(ctx, 0x5848);
    ctx->pc = 0x5c81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5848:
    /* RET */
    /* 01:5848 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5854 */
void func_01_5854(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5854: goto loc_5854;
        case 0x5856: goto loc_5856;
        case 0x585b: goto loc_585b;
        case 0x5861: goto loc_5861;
        case 0x5870: goto loc_5870;
        case 0x587b: goto loc_587b;
        case 0x5881: goto loc_5881;
        case 0x5894: goto loc_5894;
        case 0x58aa: goto loc_58aa;
        case 0x58ac: goto loc_58ac;
        case 0x58af: goto loc_58af;
        case 0x58b4: goto loc_58b4;
        case 0x58bc: goto loc_58bc;
        case 0x58ce: goto loc_58ce;
        default: break;
    }

loc_5854:
    /* JR NZ,120 */
    /* 01:5854 */     if (!ctx->f_z) {
        ctx->pc = 0x58ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5856;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5856:
    /* LDH A,($FF00+$fe) */
    /* 01:5856 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:5858 */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 01:5859 */     if (ctx->f_z) {
        ctx->pc = 0x587b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x585b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_585b:
    /* LD HL,$dc10 */
    /* 01:585b */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:585e */     ctx->c = 0x80;
    /* DI */
    /* 01:5860 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x5861;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5861:
    /* LD A,$03 */
    /* 01:5861 */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:5863 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:5865 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 01:5866 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:5867 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:5869 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:586a */     ctx->hl++;
    /* DEC C */
    /* 01:586b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:586c */     ctx->a = ctx->c;
    /* AND A */
    /* 01:586d */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:586e */     if (!ctx->f_z) {
        ctx->pc = 0x5861;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5870;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5870:
    /* LD A,$03 */
    /* 01:5870 */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:5872 */     gb_write8(ctx, 0xff70, ctx->a);
    /* XOR A */
    /* 01:5874 */     gb_xor8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:5875 */     gb_write8(ctx, 0xd000, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:5878 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:587a */     ctx->ime_pending = 1;
    ctx->pc = 0x587b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_587b:
    /* LD A,$01 */
    /* 01:587b */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:587d */     gb_write8(ctx, 0xddd5, ctx->a);
    /* XOR A */
    /* 01:5880 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5881;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5881:
    /* LD ($c50a),A */
    /* 01:5881 */     gb_write8(ctx, 0xc50a, ctx->a);
    /* LD ($c116),A */
    /* 01:5884 */     gb_write8(ctx, 0xc116, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:5887 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:5889 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c167),A */
    /* 01:588b */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$07 */
    /* 01:588e */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 01:5890 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$70 */
    /* 01:5892 */     ctx->a = 0x70;
    ctx->pc = 0x5894;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5894:
    /* LDH ($FF00+$aa),A */
    /* 01:5894 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* LD A,$0b */
    /* 01:5896 */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 01:5898 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* LDH ($FF00+$bc),A */
    /* 01:589b */     gb_write8(ctx, 0xffbc, ctx->a);
    /* LD A,$02 */
    /* 01:589d */     ctx->a = 0x02;
    /* LD ($db96),A */
    /* 01:589f */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,($dba5) */
    /* 01:58a2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:58a5 */     gb_and8(ctx, ctx->a);
    /* LD A,$06 */
    /* 01:58a6 */     ctx->a = 0x06;
    /* JR NZ,2 */
    /* 01:58a8 */     if (!ctx->f_z) {
        ctx->pc = 0x58ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58aa;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_58aa:
    /* LD A,$07 */
    /* 01:58aa */     ctx->a = 0x07;
    ctx->pc = 0x58ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58ac:
    /* LD ($d6fe),A */
    /* 01:58ac */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x58af;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58af:
    /* LD HL,$c124 */
    /* 01:58af */     ctx->hl = 0xc124;
    /* LD E,$00 */
    /* 01:58b2 */     ctx->e = 0x00;
    ctx->pc = 0x58b4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58b4:
    /* XOR A */
    /* 01:58b4 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:58b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:58b5 */     ctx->hl++;
    /* INC E */
    /* 01:58b6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 01:58b7 */     ctx->a = ctx->e;
    /* CP $0c */
    /* 01:58b8 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,-8 */
    /* 01:58ba */     if (!ctx->f_z) {
        ctx->pc = 0x58b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58bc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_58bc:
    /* LD A,$80 */
    /* 01:58bc */     ctx->a = 0x80;
    /* LD ($db9a),A */
    /* 01:58be */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LD A,$07 */
    /* 01:58c1 */     ctx->a = 0x07;
    /* LDH ($FF00+$4b),A */
    /* 01:58c3 */     gb_write8(ctx, 0xff4b, ctx->a);
    /* LD A,$08 */
    /* 01:58c5 */     ctx->a = 0x08;
    /* LD ($c150),A */
    /* 01:58c7 */     gb_write8(ctx, 0xc150, ctx->a);
    /* XOR A */
    /* 01:58ca */     gb_xor8(ctx, ctx->a);
    /* LD ($c14f),A */
    /* 01:58cb */     gb_write8(ctx, 0xc14f, ctx->a);
    ctx->pc = 0x58ce;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_58ce:
    /* RET */
    /* 01:58ce */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5897 */
void func_01_5897(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5897: goto loc_5897;
        case 0x58aa: goto loc_58aa;
        case 0x58ac: goto loc_58ac;
        case 0x58af: goto loc_58af;
        case 0x58b4: goto loc_58b4;
        case 0x58bc: goto loc_58bc;
        case 0x58ce: goto loc_58ce;
        default: break;
    }

loc_5897:
    /* DEC BC */
    /* 01:5897 */     ctx->bc--;
    /* LD ($db95),A */
    /* 01:5898 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* LDH ($FF00+$bc),A */
    /* 01:589b */     gb_write8(ctx, 0xffbc, ctx->a);
    /* LD A,$02 */
    /* 01:589d */     ctx->a = 0x02;
    /* LD ($db96),A */
    /* 01:589f */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,($dba5) */
    /* 01:58a2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:58a5 */     gb_and8(ctx, ctx->a);
    /* LD A,$06 */
    /* 01:58a6 */     ctx->a = 0x06;
    /* JR NZ,2 */
    /* 01:58a8 */     if (!ctx->f_z) {
        ctx->pc = 0x58ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58aa;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_58aa:
    /* LD A,$07 */
    /* 01:58aa */     ctx->a = 0x07;
    ctx->pc = 0x58ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58ac:
    /* LD ($d6fe),A */
    /* 01:58ac */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x58af;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58af:
    /* LD HL,$c124 */
    /* 01:58af */     ctx->hl = 0xc124;
    /* LD E,$00 */
    /* 01:58b2 */     ctx->e = 0x00;
    ctx->pc = 0x58b4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58b4:
    /* XOR A */
    /* 01:58b4 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:58b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:58b5 */     ctx->hl++;
    /* INC E */
    /* 01:58b6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 01:58b7 */     ctx->a = ctx->e;
    /* CP $0c */
    /* 01:58b8 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,-8 */
    /* 01:58ba */     if (!ctx->f_z) {
        ctx->pc = 0x58b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58bc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_58bc:
    /* LD A,$80 */
    /* 01:58bc */     ctx->a = 0x80;
    /* LD ($db9a),A */
    /* 01:58be */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LD A,$07 */
    /* 01:58c1 */     ctx->a = 0x07;
    /* LDH ($FF00+$4b),A */
    /* 01:58c3 */     gb_write8(ctx, 0xff4b, ctx->a);
    /* LD A,$08 */
    /* 01:58c5 */     ctx->a = 0x08;
    /* LD ($c150),A */
    /* 01:58c7 */     gb_write8(ctx, 0xc150, ctx->a);
    /* XOR A */
    /* 01:58ca */     gb_xor8(ctx, ctx->a);
    /* LD ($c14f),A */
    /* 01:58cb */     gb_write8(ctx, 0xc14f, ctx->a);
    ctx->pc = 0x58ce;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_58ce:
    /* RET */
    /* 01:58ce */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:58cf */
void func_01_58cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58cf: goto loc_58cf;
        case 0x58d2: goto loc_58d2;
        case 0x58ee: goto loc_58ee;
        case 0x58f6: goto loc_58f6;
        case 0x58fa: goto loc_58fa;
        case 0x58fc: goto loc_58fc;
        case 0x58fd: goto loc_58fd;
        default: break;
    }

loc_58cf:
    /* LD HL,$c09c */
    /* 01:58cf */     ctx->hl = 0xc09c;
    ctx->pc = 0x58d2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58d2:
    /* LD A,($db54) */
    /* 01:58d2 */     ctx->a = gb_read8(ctx, 0xdb54);
    /* RRA */
    /* 01:58d5 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:58d6 */     gb_and8(ctx, 0x78);
    /* ADD A,$18 */
    /* 01:58d8 */     gb_add8(ctx, 0x18);
    /* LD (HL+),A */
    /* 01:58da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:58da */     ctx->hl++;
    /* LD A,($db54) */
    /* 01:58db */     ctx->a = gb_read8(ctx, 0xdb54);
    /* SWAP r */
    /* 01:58de */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 01:58e0 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:58e1 */     gb_and8(ctx, 0x78);
    /* ADD A,$18 */
    /* 01:58e3 */     gb_add8(ctx, 0x18);
    /* LD (HL+),A */
    /* 01:58e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:58e5 */     ctx->hl++;
    /* LD (HL),$3e */
    /* 01:58e6 */     gb_write8(ctx, ctx->hl, 0x3e);
    /* INC HL */
    /* 01:58e8 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 01:58e9 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:58eb */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 01:58ec */     if (ctx->f_z) {
        ctx->pc = 0x58fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ee;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_58ee:
    /* LD A,$00 */
    /* 01:58ee */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:58f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 01:58f1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:58f3 */     gb_and8(ctx, 0x08);
    /* RET Z */
    /* 01:58f5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x58f6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_58f6:
    /* LD A,$03 */
    /* 01:58f6 */     ctx->a = 0x03;
    /* LD (HL),A */
    /* 01:58f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:58f9 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_58fa:
    /* LDH A,($FF00+$e7) */
    /* 01:58fa */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x58fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58fc:
    /* RLA */
    /* 01:58fc */     gb_rla(ctx);
    ctx->pc = 0x58fd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58fd:
    /* AND $10 */
    /* 01:58fd */     gb_and8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:58ff */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5900 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:58d0 */
void func_01_58d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58d0: goto loc_58d0;
        case 0x58d2: goto loc_58d2;
        case 0x58ee: goto loc_58ee;
        case 0x58f6: goto loc_58f6;
        case 0x58fa: goto loc_58fa;
        case 0x58fc: goto loc_58fc;
        case 0x58fd: goto loc_58fd;
        default: break;
    }

loc_58d0:
    /* SBC A,H */
    /* 01:58d0 */     gb_sbc8(ctx, ctx->h);
    /* RET NZ */
    /* 01:58d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58d2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58d2:
    /* LD A,($db54) */
    /* 01:58d2 */     ctx->a = gb_read8(ctx, 0xdb54);
    /* RRA */
    /* 01:58d5 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:58d6 */     gb_and8(ctx, 0x78);
    /* ADD A,$18 */
    /* 01:58d8 */     gb_add8(ctx, 0x18);
    /* LD (HL+),A */
    /* 01:58da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:58da */     ctx->hl++;
    /* LD A,($db54) */
    /* 01:58db */     ctx->a = gb_read8(ctx, 0xdb54);
    /* SWAP r */
    /* 01:58de */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 01:58e0 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:58e1 */     gb_and8(ctx, 0x78);
    /* ADD A,$18 */
    /* 01:58e3 */     gb_add8(ctx, 0x18);
    /* LD (HL+),A */
    /* 01:58e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:58e5 */     ctx->hl++;
    /* LD (HL),$3e */
    /* 01:58e6 */     gb_write8(ctx, ctx->hl, 0x3e);
    /* INC HL */
    /* 01:58e8 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 01:58e9 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:58eb */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 01:58ec */     if (ctx->f_z) {
        ctx->pc = 0x58fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ee;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_58ee:
    /* LD A,$00 */
    /* 01:58ee */     ctx->a = 0x00;
    /* LD (HL),A */
    /* 01:58f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 01:58f1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:58f3 */     gb_and8(ctx, 0x08);
    /* RET Z */
    /* 01:58f5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x58f6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_58f6:
    /* LD A,$03 */
    /* 01:58f6 */     ctx->a = 0x03;
    /* LD (HL),A */
    /* 01:58f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:58f9 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_58fa:
    /* LDH A,($FF00+$e7) */
    /* 01:58fa */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x58fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58fc:
    /* RLA */
    /* 01:58fc */     gb_rla(ctx);
    ctx->pc = 0x58fd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58fd:
    /* AND $10 */
    /* 01:58fd */     gb_and8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:58ff */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5900 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:58fb */
void func_01_58fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58fb: goto loc_58fb;
        case 0x58fc: goto loc_58fc;
        case 0x58fd: goto loc_58fd;
        default: break;
    }

loc_58fb:
    /* RST $20 */
    /* 01:58fb */     gb_push16(ctx, 0x58fc);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58fc:
    /* RLA */
    /* 01:58fc */     gb_rla(ctx);
    ctx->pc = 0x58fd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58fd:
    /* AND $10 */
    /* 01:58fd */     gb_and8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:58ff */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:5900 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5903 */
void func_01_5903(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5903: goto loc_5903;
        case 0x5910: goto loc_5910;
        default: break;
    }

loc_5903:
    /* LD L,H */
    /* 01:5903 */     ctx->l = ctx->h;
    /* LD L,E */
    /* 01:5904 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 01:5905 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 01:5906 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 01:5907 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 01:5908 */     ctx->l = ctx->h;
    /* HALT */
    /* 01:5909 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x590a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x590a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* HALT */
    /* 01:590a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x590b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x590b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD A,C */
    /* 01:590b */     ctx->a = ctx->c;
    /* LD A,C */
    /* 01:590c */     ctx->a = ctx->c;
    /* LD A,C */
    /* 01:590d */     ctx->a = ctx->c;
    /* LD A,C */
    /* 01:590e */     ctx->a = ctx->c;
    /* LD A,C */
    /* 01:590f */     ctx->a = ctx->c;
    ctx->pc = 0x5910;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5910:
    /* LD A,C */
    /* 01:5910 */     ctx->a = ctx->c;
    /* LD L,D */
    /* 01:5911 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:5912 */     ctx->l = ctx->d;
    /* LD (HL),D */
    /* 01:5913 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,D */
    /* 01:5914 */     ctx->a = ctx->d;
    /* LD A,B */
    /* 01:5915 */     ctx->a = ctx->b;
    /* LD A,B */
    /* 01:5916 */     ctx->a = ctx->b;
    /* LD (HL),C */
    /* 01:5917 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 01:5918 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,D */
    /* 01:5919 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:591a */     ctx->l = ctx->d;
    /* LD (HL),D */
    /* 01:591b */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),B */
    /* 01:591c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,B */
    /* 01:591d */     ctx->a = ctx->b;
    /* LD A,B */
    /* 01:591e */     ctx->a = ctx->b;
    /* LD (HL),C */
    /* 01:591f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 01:5920 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,D */
    /* 01:5921 */     ctx->l = ctx->d;
    /* LD L,(HL) */
    /* 01:5922 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 01:5923 */     ctx->l = ctx->c;
    /* LD L,C */
    /* 01:5924 */     ctx->l = ctx->c;
    /* LD L,C */
    /* 01:5925 */     ctx->l = ctx->c;
    /* LD L,C */
    /* 01:5926 */     ctx->l = ctx->c;
    /* LD (HL),A */
    /* 01:5927 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),C */
    /* 01:5928 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,(HL) */
    /* 01:5929 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 01:592a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 01:592b */     ctx->l = ctx->c;
    /* LD L,C */
    /* 01:592c */     ctx->l = ctx->c;
    /* LD L,C */
    /* 01:592d */     ctx->l = ctx->c;
    /* LD L,C */
    /* 01:592e */     ctx->l = ctx->c;
    /* LD (HL),A */
    /* 01:592f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),A */
    /* 01:5930 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 01:5931 */     ctx->a = ctx->e;
    /* LD A,E */
    /* 01:5932 */     ctx->a = ctx->e;
    /* LD L,L */
    /* 01:5933 */     ctx->l = ctx->l;
    /* LD H,D */
    /* 01:5934 */     ctx->h = ctx->d;
    /* LD (HL),H */
    /* 01:5935 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 01:5936 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD L,A */
    /* 01:5937 */     ctx->l = ctx->a;
    /* LD L,B */
    /* 01:5938 */     ctx->l = ctx->b;
    /* LD (HL),E */
    /* 01:5939 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 01:593a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 01:593b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 01:593c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 01:593d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 01:593e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 01:593f */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD L,B */
    /* 01:5940 */     ctx->l = ctx->b;
    /* NOP */
    /* 01:5941 */     /* NOP */
    /* RETI */
    /* 01:5942 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 308);
    return;
    /* fallthrough to function */
    func_01_5943(ctx);
    return;
}

/* Function at 01:5943 */
void func_01_5943(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5943: goto loc_5943;
        case 0x5944: goto loc_5944;
        case 0x5948: goto loc_5948;
        case 0x594c: goto loc_594c;
        default: break;
    }

loc_5943:
    /* RET NZ */
    /* 01:5943 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5944;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5944:
    /* POP BC */
    /* 01:5944 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 01:5945 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5948;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5948:
    /* PUSH BC */
    /* 01:5948 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 01:5949 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 01:594b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x594c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_594c:
    /* RET */
    /* 01:594c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5997 */
void func_01_5997(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5997: goto loc_5997;
        case 0x59e0: goto loc_59e0;
        case 0x5a46: goto loc_5a46;
        case 0x5a69: goto loc_5a69;
        case 0x5a91: goto loc_5a91;
        default: break;
    }

loc_5997:
    /* LD A,$00 */
    /* 01:5997 */     ctx->a = 0x00;
    /* LD C,$00 */
    /* 01:5999 */     ctx->c = 0x00;
    /* ADD HL,SP */
    /* 01:599b */     gb_add16(ctx, ctx->sp);
    /* NOP */
    /* 01:599c */     /* NOP */
    /* NOP */
    /* 01:599d */     /* NOP */
    /* NOP */
    /* 01:599e */     /* NOP */
    /* RLA */
    /* 01:599f */     gb_rla(ctx);
    /* NOP */
    /* 01:59a0 */     /* NOP */
    /* JR 61 */
    /* 01:59a1 */     gb_tick(ctx, 12);
    ctx->pc = 0x59e0; return;
loc_59e0:
    /* NOP */
    /* 01:59e0 */     /* NOP */
    /* NOP */
    /* 01:59e1 */     /* NOP */
    /* NOP */
    /* 01:59e2 */     /* NOP */
    /* NOP */
    /* 01:59e3 */     /* NOP */
    /* NOP */
    /* 01:59e4 */     /* NOP */
    /* NOP */
    /* 01:59e5 */     /* NOP */
    /* NOP */
    /* 01:59e6 */     /* NOP */
    /* NOP */
    /* 01:59e7 */     /* NOP */
    /* NOP */
    /* 01:59e8 */     /* NOP */
    /* NOP */
    /* 01:59e9 */     /* NOP */
    /* NOP */
    /* 01:59ea */     /* NOP */
    /* NOP */
    /* 01:59eb */     /* NOP */
    /* NOP */
    /* 01:59ec */     /* NOP */
    /* NOP */
    /* 01:59ed */     /* NOP */
    /* NOP */
    /* 01:59ee */     /* NOP */
    /* NOP */
    /* 01:59ef */     /* NOP */
    /* NOP */
    /* 01:59f0 */     /* NOP */
    /* NOP */
    /* 01:59f1 */     /* NOP */
    /* NOP */
    /* 01:59f2 */     /* NOP */
    /* NOP */
    /* 01:59f3 */     /* NOP */
    /* NOP */
    /* 01:59f4 */     /* NOP */
    /* DEC C */
    /* 01:59f5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 01:59f6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:59f6 */     ctx->hl++;
    /* NOP */
    /* 01:59f7 */     /* NOP */
    /* NOP */
    /* 01:59f8 */     /* NOP */
    /* NOP */
    /* 01:59f9 */     /* NOP */
    /* NOP */
    /* 01:59fa */     /* NOP */
    /* NOP */
    /* 01:59fb */     /* NOP */
    /* NOP */
    /* 01:59fc */     /* NOP */
    /* NOP */
    /* 01:59fd */     /* NOP */
    /* NOP */
    /* 01:59fe */     /* NOP */
    /* NOP */
    /* 01:59ff */     /* NOP */
    /* NOP */
    /* 01:5a00 */     /* NOP */
    /* NOP */
    /* 01:5a01 */     /* NOP */
    /* NOP */
    /* 01:5a02 */     /* NOP */
    /* NOP */
    /* 01:5a03 */     /* NOP */
    /* NOP */
    /* 01:5a04 */     /* NOP */
    /* NOP */
    /* 01:5a05 */     /* NOP */
    /* NOP */
    /* 01:5a06 */     /* NOP */
    /* NOP */
    /* 01:5a07 */     /* NOP */
    /* NOP */
    /* 01:5a08 */     /* NOP */
    /* NOP */
    /* 01:5a09 */     /* NOP */
    /* NOP */
    /* 01:5a0a */     /* NOP */
    /* NOP */
    /* 01:5a0b */     /* NOP */
    /* NOP */
    /* 01:5a0c */     /* NOP */
    /* NOP */
    /* 01:5a0d */     /* NOP */
    /* NOP */
    /* 01:5a0e */     /* NOP */
    /* NOP */
    /* 01:5a0f */     /* NOP */
    /* NOP */
    /* 01:5a10 */     /* NOP */
    /* LD (BC),A */
    /* 01:5a11 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$363b */
    /* 01:5a12 */     ctx->hl = 0x363b;
    /* NOP */
    /* 01:5a15 */     /* NOP */
    /* NOP */
    /* 01:5a16 */     /* NOP */
    /* NOP */
    /* 01:5a17 */     /* NOP */
    /* NOP */
    /* 01:5a18 */     /* NOP */
    /* DEC A */
    /* 01:5a19 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 01:5a1a */     /* NOP */
    /* SCF */
    /* 01:5a1b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* NOP */
    /* 01:5a1c */     /* NOP */
    /* LD D,$00 */
    /* 01:5a1d */     ctx->d = 0x00;
    /* NOP */
    /* 01:5a1f */     /* NOP */
    /* NOP */
    /* 01:5a20 */     /* NOP */
    /* NOP */
    /* 01:5a21 */     /* NOP */
    /* NOP */
    /* 01:5a22 */     /* NOP */
    /* NOP */
    /* 01:5a23 */     /* NOP */
    /* LD H,$00 */
    /* 01:5a24 */     ctx->h = 0x00;
    /* NOP */
    /* 01:5a26 */     /* NOP */
    /* NOP */
    /* 01:5a27 */     /* NOP */
    /* NOP */
    /* 01:5a28 */     /* NOP */
    /* NOP */
    /* 01:5a29 */     /* NOP */
    /* NOP */
    /* 01:5a2a */     /* NOP */
    /* NOP */
    /* 01:5a2b */     /* NOP */
    /* ADD HL,BC */
    /* 01:5a2c */     gb_add16(ctx, ctx->bc);
    /* DEC BC */
    /* 01:5a2d */     ctx->bc--;
    /* ADD HL,BC */
    /* 01:5a2e */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 01:5a2f */     /* NOP */
    /* NOP */
    /* 01:5a30 */     /* NOP */
    /* NOP */
    /* 01:5a31 */     /* NOP */
    /* DEC (HL) */
    /* 01:5a32 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC A */
    /* 01:5a33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 01:5a34 */     /* NOP */
    /* DEC A */
    /* 01:5a35 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 01:5a36 */     /* NOP */
    /* NOP */
    /* 01:5a37 */     /* NOP */
    /* NOP */
    /* 01:5a38 */     /* NOP */
    /* NOP */
    /* 01:5a39 */     /* NOP */
    /* NOP */
    /* 01:5a3a */     /* NOP */
    /* NOP */
    /* 01:5a3b */     /* NOP */
    /* NOP */
    /* 01:5a3c */     /* NOP */
    /* LD A,(BC) */
    /* 01:5a3d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 01:5a3e */     /* NOP */
    /* NOP */
    /* 01:5a3f */     /* NOP */
    /* NOP */
    /* 01:5a40 */     /* NOP */
    /* LD A,(HL-) */
    /* 01:5a41 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5a41 */     ctx->hl--;
    /* INC (HL) */
    /* 01:5a42 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC A */
    /* 01:5a43 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR Z,0 */
    /* 01:5a44 */     if (ctx->f_z) {
        ctx->pc = 0x5a46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a46;
    gb_tick(ctx, 452);
    if (ctx->stopped) return;
loc_5a46:
    /* INC DE */
    /* 01:5a46 */     ctx->de++;
    /* RLCA */
    /* 01:5a47 */     gb_rlca(ctx);
    /* NOP */
    /* 01:5a48 */     /* NOP */
    /* NOP */
    /* 01:5a49 */     /* NOP */
    /* NOP */
    /* 01:5a4a */     /* NOP */
    /* NOP */
    /* 01:5a4b */     /* NOP */
    /* NOP */
    /* 01:5a4c */     /* NOP */
    /* NOP */
    /* 01:5a4d */     /* NOP */
    /* NOP */
    /* 01:5a4e */     /* NOP */
    /* NOP */
    /* 01:5a4f */     /* NOP */
    /* NOP */
    /* 01:5a50 */     /* NOP */
    /* NOP */
    /* 01:5a51 */     /* NOP */
    /* NOP */
    /* 01:5a52 */     /* NOP */
    /* NOP */
    /* 01:5a53 */     /* NOP */
    /* NOP */
    /* 01:5a54 */     /* NOP */
    /* NOP */
    /* 01:5a55 */     /* NOP */
    /* NOP */
    /* 01:5a56 */     /* NOP */
    /* NOP */
    /* 01:5a57 */     /* NOP */
    /* NOP */
    /* 01:5a58 */     /* NOP */
    /* NOP */
    /* 01:5a59 */     /* NOP */
    /* NOP */
    /* 01:5a5a */     /* NOP */
    /* NOP */
    /* 01:5a5b */     /* NOP */
    /* NOP */
    /* 01:5a5c */     /* NOP */
    /* NOP */
    /* 01:5a5d */     /* NOP */
    /* NOP */
    /* 01:5a5e */     /* NOP */
    /* NOP */
    /* 01:5a5f */     /* NOP */
    /* NOP */
    /* 01:5a60 */     /* NOP */
    /* NOP */
    /* 01:5a61 */     /* NOP */
    /* NOP */
    /* 01:5a62 */     /* NOP */
    /* INC B */
    /* 01:5a63 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$0000 */
    /* 01:5a64 */     ctx->de = 0x0000;
    /* JR C,0 */
    /* 01:5a67 */     if (ctx->f_c) {
        ctx->pc = 0x5a69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5a69;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_5a69:
    /* NOP */
    /* 01:5a69 */     /* NOP */
    /* DEC D */
    /* 01:5a6a */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 01:5a6b */     /* NOP */
    /* DEC A */
    /* 01:5a6c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 01:5a6d */     /* NOP */
    /* NOP */
    /* 01:5a6e */     /* NOP */
    /* NOP */
    /* 01:5a6f */     /* NOP */
    /* NOP */
    /* 01:5a70 */     /* NOP */
    /* NOP */
    /* 01:5a71 */     /* NOP */
    /* NOP */
    /* 01:5a72 */     /* NOP */
    /* NOP */
    /* 01:5a73 */     /* NOP */
    /* LD B,C */
    /* 01:5a74 */     ctx->b = ctx->c;
    /* NOP */
    /* 01:5a75 */     /* NOP */
    /* NOP */
    /* 01:5a76 */     /* NOP */
    /* NOP */
    /* 01:5a77 */     /* NOP */
    /* NOP */
    /* 01:5a78 */     /* NOP */
    /* DEC A */
    /* 01:5a79 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 01:5a7a */     /* NOP */
    /* NOP */
    /* 01:5a7b */     /* NOP */
    /* NOP */
    /* 01:5a7c */     /* NOP */
    /* NOP */
    /* 01:5a7d */     /* NOP */
    /* NOP */
    /* 01:5a7e */     /* NOP */
    /* LD ($0000),SP */
    /* 01:5a7f */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 01:5a82 */     /* NOP */
    /* LD BC,$0000 */
    /* 01:5a83 */     ctx->bc = 0x0000;
    /* NOP */
    /* 01:5a86 */     /* NOP */
    /* CCF */
    /* 01:5a87 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 01:5a88 */     /* NOP */
    /* NOP */
    /* 01:5a89 */     /* NOP */
    /* NOP */
    /* 01:5a8a */     /* NOP */
    /* NOP */
    /* 01:5a8b */     /* NOP */
    /* NOP */
    /* 01:5a8c */     /* NOP */
    /* NOP */
    /* 01:5a8d */     /* NOP */
    /* NOP */
    /* 01:5a8e */     /* NOP */
    /* NOP */
    /* 01:5a8f */     /* NOP */
    /* NOP */
    /* 01:5a90 */     /* NOP */
    ctx->pc = 0x5a91;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5a91:
    /* LDH A,($FF00+$f6) */
    /* 01:5a91 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 01:5a93 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5a94 */     ctx->d = 0x00;
    /* LD HL,$5991 */
    /* 01:5a96 */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:5a99 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 01:5a9a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$5941 */
    /* 01:5a9b */     ctx->hl = 0x5941;
    /* ADD HL,DE */
    /* 01:5a9e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5a9f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $237c */
    /* 01:5aa0 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 01:5a92 */
void func_01_5a92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a92: goto loc_5a92;
        default: break;
    }

loc_5a92:
    /* OR $5f */
    /* 01:5a92 */     gb_or8(ctx, 0x5f);
    /* LD D,$00 */
    /* 01:5a94 */     ctx->d = 0x00;
    /* LD HL,$5991 */
    /* 01:5a96 */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:5a99 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 01:5a9a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$5941 */
    /* 01:5a9b */     ctx->hl = 0x5941;
    /* ADD HL,DE */
    /* 01:5a9e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5a9f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $237c */
    /* 01:5aa0 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 01:5aa4 */
void func_01_5aa4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5aa4: goto loc_5aa4;
        case 0x5aa9: goto loc_5aa9;
        case 0x5abc: goto loc_5abc;
        case 0x5ac6: goto loc_5ac6;
        case 0x5aca: goto loc_5aca;
        case 0x5acd: goto loc_5acd;
        case 0x5ad1: goto loc_5ad1;
        case 0x5ad5: goto loc_5ad5;
        case 0x5ad8: goto loc_5ad8;
        case 0x5aea: goto loc_5aea;
        case 0x5b0a: goto loc_5b0a;
        case 0x5b17: goto loc_5b17;
        case 0x5b1c: goto loc_5b1c;
        case 0x5b22: goto loc_5b22;
        case 0x5b2d: goto loc_5b2d;
        case 0x5b30: goto loc_5b30;
        case 0x5b36: goto loc_5b36;
        case 0x5b38: goto loc_5b38;
        case 0x5b42: goto loc_5b42;
        case 0x5b48: goto loc_5b48;
        case 0x5b51: goto loc_5b51;
        case 0x5b57: goto loc_5b57;
        case 0x5b5c: goto loc_5b5c;
        case 0x5b68: goto loc_5b68;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b77: goto loc_5b77;
        case 0x5ba9: goto loc_5ba9;
        case 0x5bcb: goto loc_5bcb;
        case 0x5bcd: goto loc_5bcd;
        case 0x5be4: goto loc_5be4;
        default: break;
    }

loc_5aa4:
    /* LD BC,$00ff */
    /* 01:5aa4 */     ctx->bc = 0x00ff;
    /* LDH A,($FF00+$10) */
    /* 01:5aa7 */     ctx->a = gb_read8(ctx, 0xff10);
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5aa9:
    /* LD A,($dbb4) */
    /* 01:5aa9 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LDH ($FF00+$d7),A */
    /* 01:5aac */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c1b3) */
    /* 01:5aae */     ctx->a = gb_read8(ctx, 0xc1b3);
    /* LD HL,$c1b2 */
    /* 01:5ab1 */     ctx->hl = 0xc1b2;
    /* OR (HL) */
    /* 01:5ab4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c19f */
    /* 01:5ab5 */     ctx->hl = 0xc19f;
    /* OR (HL) */
    /* 01:5ab8 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$5b77 */
    /* 01:5ab9 */     if (!ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5abc;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5abc:
    /* LDH A,($FF00+$cb) */
    /* 01:5abc */     ctx->a = gb_read8(ctx, 0xffcb);
    /* LD C,A */
    /* 01:5abe */     ctx->c = ctx->a;
    /* LD HL,$c182 */
    /* 01:5abf */     ctx->hl = 0xc182;
    /* AND $0f */
    /* 01:5ac2 */     gb_and8(ctx, 0x0f);
    /* JR NZ,4 */
    /* 01:5ac4 */     if (!ctx->f_z) {
        ctx->pc = 0x5aca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ac6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5ac6:
    /* XOR A */
    /* 01:5ac6 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:5ac7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 11 */
    /* 01:5ac8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ad5; return;
loc_5aca:
    /* LD A,(HL) */
    /* 01:5aca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:5acb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:5acc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5acd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5acd:
    /* CP $18 */
    /* 01:5acd */     gb_cp8(ctx, 0x18);
    /* JR NZ,4 */
    /* 01:5acf */     if (!ctx->f_z) {
        ctx->pc = 0x5ad5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ad1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ad1:
    /* LD (HL),$15 */
    /* 01:5ad1 */     gb_write8(ctx, ctx->hl, 0x15);
    /* JR 3 */
    /* 01:5ad3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ad8; return;
loc_5ad5:
    /* LDH A,($FF00+$cc) */
    /* 01:5ad5 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* LD C,A */
    /* 01:5ad7 */     ctx->c = ctx->a;
    ctx->pc = 0x5ad8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ad8:
    /* LD A,C */
    /* 01:5ad8 */     ctx->a = ctx->c;
    /* AND $03 */
    /* 01:5ad9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:5adb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5adc */     ctx->d = 0x00;
    /* LD HL,$5aa3 */
    /* 01:5ade */     ctx->hl = 0x5aa3;
    /* ADD HL,DE */
    /* 01:5ae1 */     gb_add16(ctx, ctx->de);
    /* LD A,($dbb4) */
    /* 01:5ae2 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD D,A */
    /* 01:5ae5 */     ctx->d = ctx->a;
    /* AND $f0 */
    /* 01:5ae6 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 01:5ae8 */     ctx->e = ctx->a;
    /* LD A,D */
    /* 01:5ae9 */     ctx->a = ctx->d;
    ctx->pc = 0x5aea;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5aea:
    /* ADD A,(HL) */
    /* 01:5aea */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 01:5aeb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 01:5aed */     gb_or8(ctx, ctx->e);
    /* LD ($dbb4),A */
    /* 01:5aee */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* LD A,C */
    /* 01:5af1 */     ctx->a = ctx->c;
    /* RRA */
    /* 01:5af2 */     gb_rra(ctx);
    /* RRA */
    /* 01:5af3 */     gb_rra(ctx);
    /* AND $03 */
    /* 01:5af4 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:5af6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5af7 */     ctx->d = 0x00;
    /* LD HL,$5aa6 */
    /* 01:5af9 */     ctx->hl = 0x5aa6;
    /* ADD HL,DE */
    /* 01:5afc */     gb_add16(ctx, ctx->de);
    /* LD A,($dbb4) */
    /* 01:5afd */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* ADD A,(HL) */
    /* 01:5b00 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffd7 */
    /* 01:5b01 */     ctx->hl = 0xffd7;
    /* LD ($dbb4),A */
    /* 01:5b04 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* CP (HL) */
    /* 01:5b07 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,109 */
    /* 01:5b08 */     if (ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b0a;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_5b0a:
    /* LD E,A */
    /* 01:5b0a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5b0b */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 01:5b0d */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:5b10 */     gb_add16(ctx, ctx->de);
    /* LD A,($c5a2) */
    /* 01:5b11 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:5b14 */     gb_and8(ctx, ctx->a);
    /* JR NZ,22 */
    /* 01:5b15 */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b17;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5b17:
    /* LD A,(HL) */
    /* 01:5b17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $ff */
    /* 01:5b18 */     gb_and8(ctx, 0xff);
    /* JR NZ,17 */
    /* 01:5b1a */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b1c:
    /* LD A,($c17b) */
    /* 01:5b1c */     ctx->a = gb_read8(ctx, 0xc17b);
    /* AND A */
    /* 01:5b1f */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 01:5b20 */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b22;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b22:
    /* LD A,$09 */
    /* 01:5b22 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 01:5b24 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 01:5b26 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($dbb4),A */
    /* 01:5b28 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* JR 74 */
    /* 01:5b2b */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b2d:
    /* CALL $6c71 */
    /* 01:5b2d */     gb_push16(ctx, 0x5b30);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b30:
    /* LD HL,$5991 */
    /* 01:5b30 */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:5b33 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:5b35 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5b36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b36:
    /* JR Z,48 */
    /* 01:5b36 */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b38;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b38:
    /* SWAP r */
    /* 01:5b38 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $07 */
    /* 01:5b3a */     gb_and8(ctx, 0x07);
    /* INC A */
    /* 01:5b3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,A */
    /* 01:5b3d */     ctx->c = ctx->a;
    /* CP $01 */
    /* 01:5b3e */     gb_cp8(ctx, 0x01);
    /* JR NZ,15 */
    /* 01:5b40 */     if (!ctx->f_z) {
        ctx->pc = 0x5b51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b42;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b42:
    /* LD A,($c5a2) */
    /* 01:5b42 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:5b45 */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 01:5b46 */     if (!ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b48;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b48:
    /* LD HL,$d800 */
    /* 01:5b48 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:5b4b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 01:5b4d */     gb_and8(ctx, 0x20);
    /* JR Z,23 */
    /* 01:5b4f */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b51;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b51:
    /* LD A,($c1b1) */
    /* 01:5b51 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b54 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:5b55 */     if (!ctx->f_z) {
        ctx->pc = 0x5b5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b57:
    /* LD A,$10 */
    /* 01:5b57 */     ctx->a = 0x10;
    /* LD ($c1b2),A */
    /* 01:5b59 */     gb_write8(ctx, 0xc1b2, ctx->a);
    ctx->pc = 0x5b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b5c:
    /* LD A,C */
    /* 01:5b5c */     ctx->a = ctx->c;
    /* LD ($c1b1),A */
    /* 01:5b5d */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,($dbb4) */
    /* 01:5b60 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($c1b4),A */
    /* 01:5b63 */     gb_write8(ctx, 0xc1b4, ctx->a);
    /* JR 15 */
    /* 01:5b66 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b68:
    /* LD A,($c1b1) */
    /* 01:5b68 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b6b */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 01:5b6c */     if (ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b6e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b6e:
    /* XOR A */
    /* 01:5b6e */     gb_xor8(ctx, ctx->a);
    /* LD ($c1b1),A */
    /* 01:5b6f */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,$10 */
    /* 01:5b72 */     ctx->a = 0x10;
    /* LD ($c1b3),A */
    /* 01:5b74 */     gb_write8(ctx, 0xc1b3, ctx->a);
    ctx->pc = 0x5b77;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b77:
    /* LD HL,$c080 */
    /* 01:5b77 */     ctx->hl = 0xc080;
    /* LD A,($dbb4) */
    /* 01:5b7a */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:5b7d */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b7e */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b80 */     gb_add8(ctx, 0x14);
    /* LD E,A */
    /* 01:5b82 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:5b83 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* SWAP r */
    /* 01:5b86 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 01:5b88 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b89 */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b8b */     gb_add8(ctx, 0x14);
    /* LD D,A */
    /* 01:5b8d */     ctx->d = ctx->a;
    /* LD A,E */
    /* 01:5b8e */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b8f */     ctx->hl++;
    /* LD A,D */
    /* 01:5b90 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 01:5b91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b91 */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b92 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5b94 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:5b95 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 01:5b97 */     ctx->hl++;
    /* LD A,E */
    /* 01:5b98 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b99 */     ctx->hl++;
    /* LD A,D */
    /* 01:5b9a */     ctx->a = ctx->d;
    /* ADD A,$08 */
    /* 01:5b9b */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:5b9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b9d */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b9e */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5ba0 */     ctx->hl++;
    /* LD (HL),$20 */
    /* 01:5ba1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$e7) */
    /* 01:5ba3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5ba5 */     gb_and8(ctx, 0x10);
    /* JR NZ,59 */
    /* 01:5ba7 */     if (!ctx->f_z) {
        ctx->pc = 0x5be4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba9;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_5ba9:
    /* LD HL,$c088 */
    /* 01:5ba9 */     ctx->hl = 0xc088;
    /* LD A,E */
    /* 01:5bac */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bad */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5baf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5baf */     ctx->hl++;
    /* LD A,D */
    /* 01:5bb0 */     ctx->a = ctx->d;
    /* ADD A,$f6 */
    /* 01:5bb1 */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 01:5bb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb3 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bb4 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bb7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bb9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb9 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bba */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bbb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bbd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bbd */     ctx->hl++;
    /* LD A,D */
    /* 01:5bbe */     ctx->a = ctx->d;
    /* ADD A,$13 */
    /* 01:5bbf */     gb_add8(ctx, 0x13);
    /* LD (HL+),A */
    /* 01:5bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc1 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bc2 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bc4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc4 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5bc5 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5bc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc7 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bc8 */     ctx->a = ctx->e;
    /* ADD A,$f6 */
    /* 01:5bc9 */     gb_add8(ctx, 0xf6);
    ctx->pc = 0x5bcb;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5bcb:
    /* LD (HL+),A */
    /* 01:5bcb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcb */     ctx->hl++;
    /* LD A,D */
    /* 01:5bcc */     ctx->a = ctx->d;
    ctx->pc = 0x5bcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bcd:
    /* ADD A,$04 */
    /* 01:5bcd */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcf */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bd0 */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5bd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd2 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bd3 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bd5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd5 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bd6 */     ctx->a = ctx->e;
    /* ADD A,$0b */
    /* 01:5bd7 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:5bd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd9 */     ctx->hl++;
    /* LD A,D */
    /* 01:5bda */     ctx->a = ctx->d;
    /* ADD A,$04 */
    /* 01:5bdb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bdd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bdd */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bde */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5be0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be0 */     ctx->hl++;
    /* LD A,$40 */
    /* 01:5be1 */     ctx->a = 0x40;
    /* LD (HL+),A */
    /* 01:5be3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be3 */     ctx->hl++;
    ctx->pc = 0x5be4;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5be4:
    /* RET */
    /* 01:5be4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5ad4 */
void func_01_5ad4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ad4: goto loc_5ad4;
        case 0x5ad5: goto loc_5ad5;
        case 0x5ad8: goto loc_5ad8;
        case 0x5aea: goto loc_5aea;
        case 0x5b0a: goto loc_5b0a;
        case 0x5b17: goto loc_5b17;
        case 0x5b1c: goto loc_5b1c;
        case 0x5b22: goto loc_5b22;
        case 0x5b2d: goto loc_5b2d;
        case 0x5b30: goto loc_5b30;
        case 0x5b36: goto loc_5b36;
        case 0x5b38: goto loc_5b38;
        case 0x5b42: goto loc_5b42;
        case 0x5b48: goto loc_5b48;
        case 0x5b51: goto loc_5b51;
        case 0x5b57: goto loc_5b57;
        case 0x5b5c: goto loc_5b5c;
        case 0x5b68: goto loc_5b68;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b77: goto loc_5b77;
        case 0x5ba9: goto loc_5ba9;
        case 0x5bcb: goto loc_5bcb;
        case 0x5bcd: goto loc_5bcd;
        case 0x5be4: goto loc_5be4;
        default: break;
    }

loc_5ad4:
    /* INC BC */
    /* 01:5ad4 */     ctx->bc++;
    ctx->pc = 0x5ad5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ad5:
    /* LDH A,($FF00+$cc) */
    /* 01:5ad5 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* LD C,A */
    /* 01:5ad7 */     ctx->c = ctx->a;
    ctx->pc = 0x5ad8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ad8:
    /* LD A,C */
    /* 01:5ad8 */     ctx->a = ctx->c;
    /* AND $03 */
    /* 01:5ad9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:5adb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5adc */     ctx->d = 0x00;
    /* LD HL,$5aa3 */
    /* 01:5ade */     ctx->hl = 0x5aa3;
    /* ADD HL,DE */
    /* 01:5ae1 */     gb_add16(ctx, ctx->de);
    /* LD A,($dbb4) */
    /* 01:5ae2 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD D,A */
    /* 01:5ae5 */     ctx->d = ctx->a;
    /* AND $f0 */
    /* 01:5ae6 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 01:5ae8 */     ctx->e = ctx->a;
    /* LD A,D */
    /* 01:5ae9 */     ctx->a = ctx->d;
    ctx->pc = 0x5aea;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5aea:
    /* ADD A,(HL) */
    /* 01:5aea */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 01:5aeb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 01:5aed */     gb_or8(ctx, ctx->e);
    /* LD ($dbb4),A */
    /* 01:5aee */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* LD A,C */
    /* 01:5af1 */     ctx->a = ctx->c;
    /* RRA */
    /* 01:5af2 */     gb_rra(ctx);
    /* RRA */
    /* 01:5af3 */     gb_rra(ctx);
    /* AND $03 */
    /* 01:5af4 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:5af6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5af7 */     ctx->d = 0x00;
    /* LD HL,$5aa6 */
    /* 01:5af9 */     ctx->hl = 0x5aa6;
    /* ADD HL,DE */
    /* 01:5afc */     gb_add16(ctx, ctx->de);
    /* LD A,($dbb4) */
    /* 01:5afd */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* ADD A,(HL) */
    /* 01:5b00 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffd7 */
    /* 01:5b01 */     ctx->hl = 0xffd7;
    /* LD ($dbb4),A */
    /* 01:5b04 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* CP (HL) */
    /* 01:5b07 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,109 */
    /* 01:5b08 */     if (ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b0a;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_5b0a:
    /* LD E,A */
    /* 01:5b0a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5b0b */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 01:5b0d */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:5b10 */     gb_add16(ctx, ctx->de);
    /* LD A,($c5a2) */
    /* 01:5b11 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:5b14 */     gb_and8(ctx, ctx->a);
    /* JR NZ,22 */
    /* 01:5b15 */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b17;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5b17:
    /* LD A,(HL) */
    /* 01:5b17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $ff */
    /* 01:5b18 */     gb_and8(ctx, 0xff);
    /* JR NZ,17 */
    /* 01:5b1a */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b1c:
    /* LD A,($c17b) */
    /* 01:5b1c */     ctx->a = gb_read8(ctx, 0xc17b);
    /* AND A */
    /* 01:5b1f */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 01:5b20 */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b22;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b22:
    /* LD A,$09 */
    /* 01:5b22 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 01:5b24 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 01:5b26 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($dbb4),A */
    /* 01:5b28 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* JR 74 */
    /* 01:5b2b */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b2d:
    /* CALL $6c71 */
    /* 01:5b2d */     gb_push16(ctx, 0x5b30);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b30:
    /* LD HL,$5991 */
    /* 01:5b30 */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:5b33 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:5b35 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5b36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b36:
    /* JR Z,48 */
    /* 01:5b36 */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b38;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b38:
    /* SWAP r */
    /* 01:5b38 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $07 */
    /* 01:5b3a */     gb_and8(ctx, 0x07);
    /* INC A */
    /* 01:5b3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,A */
    /* 01:5b3d */     ctx->c = ctx->a;
    /* CP $01 */
    /* 01:5b3e */     gb_cp8(ctx, 0x01);
    /* JR NZ,15 */
    /* 01:5b40 */     if (!ctx->f_z) {
        ctx->pc = 0x5b51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b42;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b42:
    /* LD A,($c5a2) */
    /* 01:5b42 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:5b45 */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 01:5b46 */     if (!ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b48;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b48:
    /* LD HL,$d800 */
    /* 01:5b48 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:5b4b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 01:5b4d */     gb_and8(ctx, 0x20);
    /* JR Z,23 */
    /* 01:5b4f */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b51;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b51:
    /* LD A,($c1b1) */
    /* 01:5b51 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b54 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:5b55 */     if (!ctx->f_z) {
        ctx->pc = 0x5b5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b57:
    /* LD A,$10 */
    /* 01:5b57 */     ctx->a = 0x10;
    /* LD ($c1b2),A */
    /* 01:5b59 */     gb_write8(ctx, 0xc1b2, ctx->a);
    ctx->pc = 0x5b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b5c:
    /* LD A,C */
    /* 01:5b5c */     ctx->a = ctx->c;
    /* LD ($c1b1),A */
    /* 01:5b5d */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,($dbb4) */
    /* 01:5b60 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($c1b4),A */
    /* 01:5b63 */     gb_write8(ctx, 0xc1b4, ctx->a);
    /* JR 15 */
    /* 01:5b66 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b68:
    /* LD A,($c1b1) */
    /* 01:5b68 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b6b */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 01:5b6c */     if (ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b6e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b6e:
    /* XOR A */
    /* 01:5b6e */     gb_xor8(ctx, ctx->a);
    /* LD ($c1b1),A */
    /* 01:5b6f */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,$10 */
    /* 01:5b72 */     ctx->a = 0x10;
    /* LD ($c1b3),A */
    /* 01:5b74 */     gb_write8(ctx, 0xc1b3, ctx->a);
    ctx->pc = 0x5b77;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b77:
    /* LD HL,$c080 */
    /* 01:5b77 */     ctx->hl = 0xc080;
    /* LD A,($dbb4) */
    /* 01:5b7a */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:5b7d */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b7e */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b80 */     gb_add8(ctx, 0x14);
    /* LD E,A */
    /* 01:5b82 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:5b83 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* SWAP r */
    /* 01:5b86 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 01:5b88 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b89 */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b8b */     gb_add8(ctx, 0x14);
    /* LD D,A */
    /* 01:5b8d */     ctx->d = ctx->a;
    /* LD A,E */
    /* 01:5b8e */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b8f */     ctx->hl++;
    /* LD A,D */
    /* 01:5b90 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 01:5b91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b91 */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b92 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5b94 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:5b95 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 01:5b97 */     ctx->hl++;
    /* LD A,E */
    /* 01:5b98 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b99 */     ctx->hl++;
    /* LD A,D */
    /* 01:5b9a */     ctx->a = ctx->d;
    /* ADD A,$08 */
    /* 01:5b9b */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:5b9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b9d */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b9e */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5ba0 */     ctx->hl++;
    /* LD (HL),$20 */
    /* 01:5ba1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$e7) */
    /* 01:5ba3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5ba5 */     gb_and8(ctx, 0x10);
    /* JR NZ,59 */
    /* 01:5ba7 */     if (!ctx->f_z) {
        ctx->pc = 0x5be4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba9;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_5ba9:
    /* LD HL,$c088 */
    /* 01:5ba9 */     ctx->hl = 0xc088;
    /* LD A,E */
    /* 01:5bac */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bad */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5baf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5baf */     ctx->hl++;
    /* LD A,D */
    /* 01:5bb0 */     ctx->a = ctx->d;
    /* ADD A,$f6 */
    /* 01:5bb1 */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 01:5bb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb3 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bb4 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bb7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bb9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb9 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bba */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bbb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bbd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bbd */     ctx->hl++;
    /* LD A,D */
    /* 01:5bbe */     ctx->a = ctx->d;
    /* ADD A,$13 */
    /* 01:5bbf */     gb_add8(ctx, 0x13);
    /* LD (HL+),A */
    /* 01:5bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc1 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bc2 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bc4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc4 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5bc5 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5bc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc7 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bc8 */     ctx->a = ctx->e;
    /* ADD A,$f6 */
    /* 01:5bc9 */     gb_add8(ctx, 0xf6);
    ctx->pc = 0x5bcb;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5bcb:
    /* LD (HL+),A */
    /* 01:5bcb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcb */     ctx->hl++;
    /* LD A,D */
    /* 01:5bcc */     ctx->a = ctx->d;
    ctx->pc = 0x5bcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bcd:
    /* ADD A,$04 */
    /* 01:5bcd */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcf */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bd0 */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5bd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd2 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bd3 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bd5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd5 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bd6 */     ctx->a = ctx->e;
    /* ADD A,$0b */
    /* 01:5bd7 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:5bd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd9 */     ctx->hl++;
    /* LD A,D */
    /* 01:5bda */     ctx->a = ctx->d;
    /* ADD A,$04 */
    /* 01:5bdb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bdd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bdd */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bde */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5be0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be0 */     ctx->hl++;
    /* LD A,$40 */
    /* 01:5be1 */     ctx->a = 0x40;
    /* LD (HL+),A */
    /* 01:5be3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be3 */     ctx->hl++;
    ctx->pc = 0x5be4;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5be4:
    /* RET */
    /* 01:5be4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5afa */
void func_01_5afa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5afa: goto loc_5afa;
        case 0x5b0a: goto loc_5b0a;
        case 0x5b17: goto loc_5b17;
        case 0x5b1c: goto loc_5b1c;
        case 0x5b22: goto loc_5b22;
        case 0x5b2d: goto loc_5b2d;
        case 0x5b30: goto loc_5b30;
        case 0x5b36: goto loc_5b36;
        case 0x5b38: goto loc_5b38;
        case 0x5b42: goto loc_5b42;
        case 0x5b48: goto loc_5b48;
        case 0x5b51: goto loc_5b51;
        case 0x5b57: goto loc_5b57;
        case 0x5b5c: goto loc_5b5c;
        case 0x5b68: goto loc_5b68;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b77: goto loc_5b77;
        case 0x5ba9: goto loc_5ba9;
        case 0x5bcb: goto loc_5bcb;
        case 0x5bcd: goto loc_5bcd;
        case 0x5be4: goto loc_5be4;
        default: break;
    }

loc_5afa:
    /* AND (HL) */
    /* 01:5afa */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 01:5afb */     ctx->e = ctx->d;
    /* ADD HL,DE */
    /* 01:5afc */     gb_add16(ctx, ctx->de);
    /* LD A,($dbb4) */
    /* 01:5afd */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* ADD A,(HL) */
    /* 01:5b00 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffd7 */
    /* 01:5b01 */     ctx->hl = 0xffd7;
    /* LD ($dbb4),A */
    /* 01:5b04 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* CP (HL) */
    /* 01:5b07 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,109 */
    /* 01:5b08 */     if (ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b0a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5b0a:
    /* LD E,A */
    /* 01:5b0a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5b0b */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 01:5b0d */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:5b10 */     gb_add16(ctx, ctx->de);
    /* LD A,($c5a2) */
    /* 01:5b11 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:5b14 */     gb_and8(ctx, ctx->a);
    /* JR NZ,22 */
    /* 01:5b15 */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b17;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5b17:
    /* LD A,(HL) */
    /* 01:5b17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $ff */
    /* 01:5b18 */     gb_and8(ctx, 0xff);
    /* JR NZ,17 */
    /* 01:5b1a */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b1c:
    /* LD A,($c17b) */
    /* 01:5b1c */     ctx->a = gb_read8(ctx, 0xc17b);
    /* AND A */
    /* 01:5b1f */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 01:5b20 */     if (!ctx->f_z) {
        ctx->pc = 0x5b2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b22;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b22:
    /* LD A,$09 */
    /* 01:5b22 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 01:5b24 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 01:5b26 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($dbb4),A */
    /* 01:5b28 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* JR 74 */
    /* 01:5b2b */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b2d:
    /* CALL $6c71 */
    /* 01:5b2d */     gb_push16(ctx, 0x5b30);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b30:
    /* LD HL,$5991 */
    /* 01:5b30 */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:5b33 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:5b35 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5b36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b36:
    /* JR Z,48 */
    /* 01:5b36 */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b38;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b38:
    /* SWAP r */
    /* 01:5b38 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $07 */
    /* 01:5b3a */     gb_and8(ctx, 0x07);
    /* INC A */
    /* 01:5b3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,A */
    /* 01:5b3d */     ctx->c = ctx->a;
    /* CP $01 */
    /* 01:5b3e */     gb_cp8(ctx, 0x01);
    /* JR NZ,15 */
    /* 01:5b40 */     if (!ctx->f_z) {
        ctx->pc = 0x5b51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b42;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b42:
    /* LD A,($c5a2) */
    /* 01:5b42 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:5b45 */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 01:5b46 */     if (!ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b48;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b48:
    /* LD HL,$d800 */
    /* 01:5b48 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:5b4b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 01:5b4d */     gb_and8(ctx, 0x20);
    /* JR Z,23 */
    /* 01:5b4f */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b51;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b51:
    /* LD A,($c1b1) */
    /* 01:5b51 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b54 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:5b55 */     if (!ctx->f_z) {
        ctx->pc = 0x5b5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b57:
    /* LD A,$10 */
    /* 01:5b57 */     ctx->a = 0x10;
    /* LD ($c1b2),A */
    /* 01:5b59 */     gb_write8(ctx, 0xc1b2, ctx->a);
    ctx->pc = 0x5b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b5c:
    /* LD A,C */
    /* 01:5b5c */     ctx->a = ctx->c;
    /* LD ($c1b1),A */
    /* 01:5b5d */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,($dbb4) */
    /* 01:5b60 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($c1b4),A */
    /* 01:5b63 */     gb_write8(ctx, 0xc1b4, ctx->a);
    /* JR 15 */
    /* 01:5b66 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b68:
    /* LD A,($c1b1) */
    /* 01:5b68 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b6b */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 01:5b6c */     if (ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b6e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b6e:
    /* XOR A */
    /* 01:5b6e */     gb_xor8(ctx, ctx->a);
    /* LD ($c1b1),A */
    /* 01:5b6f */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,$10 */
    /* 01:5b72 */     ctx->a = 0x10;
    /* LD ($c1b3),A */
    /* 01:5b74 */     gb_write8(ctx, 0xc1b3, ctx->a);
    ctx->pc = 0x5b77;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b77:
    /* LD HL,$c080 */
    /* 01:5b77 */     ctx->hl = 0xc080;
    /* LD A,($dbb4) */
    /* 01:5b7a */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:5b7d */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b7e */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b80 */     gb_add8(ctx, 0x14);
    /* LD E,A */
    /* 01:5b82 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:5b83 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* SWAP r */
    /* 01:5b86 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 01:5b88 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b89 */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b8b */     gb_add8(ctx, 0x14);
    /* LD D,A */
    /* 01:5b8d */     ctx->d = ctx->a;
    /* LD A,E */
    /* 01:5b8e */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b8f */     ctx->hl++;
    /* LD A,D */
    /* 01:5b90 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 01:5b91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b91 */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b92 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5b94 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:5b95 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 01:5b97 */     ctx->hl++;
    /* LD A,E */
    /* 01:5b98 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b99 */     ctx->hl++;
    /* LD A,D */
    /* 01:5b9a */     ctx->a = ctx->d;
    /* ADD A,$08 */
    /* 01:5b9b */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:5b9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b9d */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b9e */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5ba0 */     ctx->hl++;
    /* LD (HL),$20 */
    /* 01:5ba1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$e7) */
    /* 01:5ba3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5ba5 */     gb_and8(ctx, 0x10);
    /* JR NZ,59 */
    /* 01:5ba7 */     if (!ctx->f_z) {
        ctx->pc = 0x5be4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba9;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_5ba9:
    /* LD HL,$c088 */
    /* 01:5ba9 */     ctx->hl = 0xc088;
    /* LD A,E */
    /* 01:5bac */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bad */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5baf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5baf */     ctx->hl++;
    /* LD A,D */
    /* 01:5bb0 */     ctx->a = ctx->d;
    /* ADD A,$f6 */
    /* 01:5bb1 */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 01:5bb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb3 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bb4 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bb7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bb9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb9 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bba */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bbb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bbd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bbd */     ctx->hl++;
    /* LD A,D */
    /* 01:5bbe */     ctx->a = ctx->d;
    /* ADD A,$13 */
    /* 01:5bbf */     gb_add8(ctx, 0x13);
    /* LD (HL+),A */
    /* 01:5bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc1 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bc2 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bc4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc4 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5bc5 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5bc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc7 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bc8 */     ctx->a = ctx->e;
    /* ADD A,$f6 */
    /* 01:5bc9 */     gb_add8(ctx, 0xf6);
    ctx->pc = 0x5bcb;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5bcb:
    /* LD (HL+),A */
    /* 01:5bcb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcb */     ctx->hl++;
    /* LD A,D */
    /* 01:5bcc */     ctx->a = ctx->d;
    ctx->pc = 0x5bcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bcd:
    /* ADD A,$04 */
    /* 01:5bcd */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcf */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bd0 */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5bd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd2 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bd3 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bd5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd5 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bd6 */     ctx->a = ctx->e;
    /* ADD A,$0b */
    /* 01:5bd7 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:5bd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd9 */     ctx->hl++;
    /* LD A,D */
    /* 01:5bda */     ctx->a = ctx->d;
    /* ADD A,$04 */
    /* 01:5bdb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bdd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bdd */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bde */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5be0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be0 */     ctx->hl++;
    /* LD A,$40 */
    /* 01:5be1 */     ctx->a = 0x40;
    /* LD (HL+),A */
    /* 01:5be3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be3 */     ctx->hl++;
    ctx->pc = 0x5be4;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5be4:
    /* RET */
    /* 01:5be4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5b21 */
void func_01_5b21(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b21: goto loc_5b21;
        case 0x5b22: goto loc_5b22;
        case 0x5b77: goto loc_5b77;
        case 0x5ba9: goto loc_5ba9;
        case 0x5bcb: goto loc_5bcb;
        case 0x5bcd: goto loc_5bcd;
        case 0x5be4: goto loc_5be4;
        default: break;
    }

loc_5b21:
    /* DEC BC */
    /* 01:5b21 */     ctx->bc--;
    ctx->pc = 0x5b22;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b22:
    /* LD A,$09 */
    /* 01:5b22 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 01:5b24 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 01:5b26 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($dbb4),A */
    /* 01:5b28 */     gb_write8(ctx, 0xdbb4, ctx->a);
    /* JR 74 */
    /* 01:5b2b */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b77:
    /* LD HL,$c080 */
    /* 01:5b77 */     ctx->hl = 0xc080;
    /* LD A,($dbb4) */
    /* 01:5b7a */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:5b7d */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b7e */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b80 */     gb_add8(ctx, 0x14);
    /* LD E,A */
    /* 01:5b82 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:5b83 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* SWAP r */
    /* 01:5b86 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 01:5b88 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b89 */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b8b */     gb_add8(ctx, 0x14);
    /* LD D,A */
    /* 01:5b8d */     ctx->d = ctx->a;
    /* LD A,E */
    /* 01:5b8e */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b8f */     ctx->hl++;
    /* LD A,D */
    /* 01:5b90 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 01:5b91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b91 */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b92 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5b94 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:5b95 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 01:5b97 */     ctx->hl++;
    /* LD A,E */
    /* 01:5b98 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b99 */     ctx->hl++;
    /* LD A,D */
    /* 01:5b9a */     ctx->a = ctx->d;
    /* ADD A,$08 */
    /* 01:5b9b */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:5b9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b9d */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b9e */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5ba0 */     ctx->hl++;
    /* LD (HL),$20 */
    /* 01:5ba1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$e7) */
    /* 01:5ba3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5ba5 */     gb_and8(ctx, 0x10);
    /* JR NZ,59 */
    /* 01:5ba7 */     if (!ctx->f_z) {
        ctx->pc = 0x5be4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba9;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_5ba9:
    /* LD HL,$c088 */
    /* 01:5ba9 */     ctx->hl = 0xc088;
    /* LD A,E */
    /* 01:5bac */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bad */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5baf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5baf */     ctx->hl++;
    /* LD A,D */
    /* 01:5bb0 */     ctx->a = ctx->d;
    /* ADD A,$f6 */
    /* 01:5bb1 */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 01:5bb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb3 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bb4 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bb7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bb9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb9 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bba */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bbb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bbd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bbd */     ctx->hl++;
    /* LD A,D */
    /* 01:5bbe */     ctx->a = ctx->d;
    /* ADD A,$13 */
    /* 01:5bbf */     gb_add8(ctx, 0x13);
    /* LD (HL+),A */
    /* 01:5bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc1 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bc2 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bc4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc4 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5bc5 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5bc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc7 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bc8 */     ctx->a = ctx->e;
    /* ADD A,$f6 */
    /* 01:5bc9 */     gb_add8(ctx, 0xf6);
    ctx->pc = 0x5bcb;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5bcb:
    /* LD (HL+),A */
    /* 01:5bcb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcb */     ctx->hl++;
    /* LD A,D */
    /* 01:5bcc */     ctx->a = ctx->d;
    ctx->pc = 0x5bcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bcd:
    /* ADD A,$04 */
    /* 01:5bcd */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcf */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bd0 */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5bd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd2 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bd3 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bd5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd5 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bd6 */     ctx->a = ctx->e;
    /* ADD A,$0b */
    /* 01:5bd7 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:5bd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd9 */     ctx->hl++;
    /* LD A,D */
    /* 01:5bda */     ctx->a = ctx->d;
    /* ADD A,$04 */
    /* 01:5bdb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bdd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bdd */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bde */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5be0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be0 */     ctx->hl++;
    /* LD A,$40 */
    /* 01:5be1 */     ctx->a = 0x40;
    /* LD (HL+),A */
    /* 01:5be3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be3 */     ctx->hl++;
    ctx->pc = 0x5be4;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5be4:
    /* RET */
    /* 01:5be4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5b2e */
void func_01_5b2e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b2e: goto loc_5b2e;
        case 0x5b30: goto loc_5b30;
        case 0x5b36: goto loc_5b36;
        case 0x5b38: goto loc_5b38;
        case 0x5b42: goto loc_5b42;
        case 0x5b48: goto loc_5b48;
        case 0x5b51: goto loc_5b51;
        case 0x5b57: goto loc_5b57;
        case 0x5b5c: goto loc_5b5c;
        case 0x5b68: goto loc_5b68;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b77: goto loc_5b77;
        case 0x5ba9: goto loc_5ba9;
        case 0x5bcb: goto loc_5bcb;
        case 0x5bcd: goto loc_5bcd;
        case 0x5be4: goto loc_5be4;
        default: break;
    }

loc_5b2e:
    /* LD (HL),C */
    /* 01:5b2e */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,H */
    /* 01:5b2f */     ctx->l = ctx->h;
    ctx->pc = 0x5b30;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b30:
    /* LD HL,$5991 */
    /* 01:5b30 */     ctx->hl = 0x5991;
    /* ADD HL,DE */
    /* 01:5b33 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:5b35 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5b36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b36:
    /* JR Z,48 */
    /* 01:5b36 */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b38;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b38:
    /* SWAP r */
    /* 01:5b38 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $07 */
    /* 01:5b3a */     gb_and8(ctx, 0x07);
    /* INC A */
    /* 01:5b3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,A */
    /* 01:5b3d */     ctx->c = ctx->a;
    /* CP $01 */
    /* 01:5b3e */     gb_cp8(ctx, 0x01);
    /* JR NZ,15 */
    /* 01:5b40 */     if (!ctx->f_z) {
        ctx->pc = 0x5b51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b42;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b42:
    /* LD A,($c5a2) */
    /* 01:5b42 */     ctx->a = gb_read8(ctx, 0xc5a2);
    /* AND A */
    /* 01:5b45 */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 01:5b46 */     if (!ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b48;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b48:
    /* LD HL,$d800 */
    /* 01:5b48 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 01:5b4b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5b4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 01:5b4d */     gb_and8(ctx, 0x20);
    /* JR Z,23 */
    /* 01:5b4f */     if (ctx->f_z) {
        ctx->pc = 0x5b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b51;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b51:
    /* LD A,($c1b1) */
    /* 01:5b51 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b54 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:5b55 */     if (!ctx->f_z) {
        ctx->pc = 0x5b5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b57:
    /* LD A,$10 */
    /* 01:5b57 */     ctx->a = 0x10;
    /* LD ($c1b2),A */
    /* 01:5b59 */     gb_write8(ctx, 0xc1b2, ctx->a);
    ctx->pc = 0x5b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b5c:
    /* LD A,C */
    /* 01:5b5c */     ctx->a = ctx->c;
    /* LD ($c1b1),A */
    /* 01:5b5d */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,($dbb4) */
    /* 01:5b60 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* LD ($c1b4),A */
    /* 01:5b63 */     gb_write8(ctx, 0xc1b4, ctx->a);
    /* JR 15 */
    /* 01:5b66 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b68:
    /* LD A,($c1b1) */
    /* 01:5b68 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5b6b */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 01:5b6c */     if (ctx->f_z) {
        ctx->pc = 0x5b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b6e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b6e:
    /* XOR A */
    /* 01:5b6e */     gb_xor8(ctx, ctx->a);
    /* LD ($c1b1),A */
    /* 01:5b6f */     gb_write8(ctx, 0xc1b1, ctx->a);
    /* LD A,$10 */
    /* 01:5b72 */     ctx->a = 0x10;
    /* LD ($c1b3),A */
    /* 01:5b74 */     gb_write8(ctx, 0xc1b3, ctx->a);
    ctx->pc = 0x5b77;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b77:
    /* LD HL,$c080 */
    /* 01:5b77 */     ctx->hl = 0xc080;
    /* LD A,($dbb4) */
    /* 01:5b7a */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* RRA */
    /* 01:5b7d */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b7e */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b80 */     gb_add8(ctx, 0x14);
    /* LD E,A */
    /* 01:5b82 */     ctx->e = ctx->a;
    /* LD A,($dbb4) */
    /* 01:5b83 */     ctx->a = gb_read8(ctx, 0xdbb4);
    /* SWAP r */
    /* 01:5b86 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 01:5b88 */     gb_rra(ctx);
    /* AND $78 */
    /* 01:5b89 */     gb_and8(ctx, 0x78);
    /* ADD A,$14 */
    /* 01:5b8b */     gb_add8(ctx, 0x14);
    /* LD D,A */
    /* 01:5b8d */     ctx->d = ctx->a;
    /* LD A,E */
    /* 01:5b8e */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b8f */     ctx->hl++;
    /* LD A,D */
    /* 01:5b90 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 01:5b91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b91 */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b92 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5b94 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:5b95 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 01:5b97 */     ctx->hl++;
    /* LD A,E */
    /* 01:5b98 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b99 */     ctx->hl++;
    /* LD A,D */
    /* 01:5b9a */     ctx->a = ctx->d;
    /* ADD A,$08 */
    /* 01:5b9b */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:5b9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b9d */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b9e */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5ba0 */     ctx->hl++;
    /* LD (HL),$20 */
    /* 01:5ba1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$e7) */
    /* 01:5ba3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5ba5 */     gb_and8(ctx, 0x10);
    /* JR NZ,59 */
    /* 01:5ba7 */     if (!ctx->f_z) {
        ctx->pc = 0x5be4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba9;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_5ba9:
    /* LD HL,$c088 */
    /* 01:5ba9 */     ctx->hl = 0xc088;
    /* LD A,E */
    /* 01:5bac */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bad */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5baf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5baf */     ctx->hl++;
    /* LD A,D */
    /* 01:5bb0 */     ctx->a = ctx->d;
    /* ADD A,$f6 */
    /* 01:5bb1 */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 01:5bb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb3 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bb4 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bb7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bb9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb9 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bba */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bbb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bbd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bbd */     ctx->hl++;
    /* LD A,D */
    /* 01:5bbe */     ctx->a = ctx->d;
    /* ADD A,$13 */
    /* 01:5bbf */     gb_add8(ctx, 0x13);
    /* LD (HL+),A */
    /* 01:5bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc1 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bc2 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bc4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc4 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5bc5 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5bc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc7 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bc8 */     ctx->a = ctx->e;
    /* ADD A,$f6 */
    /* 01:5bc9 */     gb_add8(ctx, 0xf6);
    ctx->pc = 0x5bcb;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5bcb:
    /* LD (HL+),A */
    /* 01:5bcb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcb */     ctx->hl++;
    /* LD A,D */
    /* 01:5bcc */     ctx->a = ctx->d;
    ctx->pc = 0x5bcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bcd:
    /* ADD A,$04 */
    /* 01:5bcd */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcf */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bd0 */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5bd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd2 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bd3 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bd5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd5 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bd6 */     ctx->a = ctx->e;
    /* ADD A,$0b */
    /* 01:5bd7 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:5bd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd9 */     ctx->hl++;
    /* LD A,D */
    /* 01:5bda */     ctx->a = ctx->d;
    /* ADD A,$04 */
    /* 01:5bdb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bdd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bdd */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bde */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5be0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be0 */     ctx->hl++;
    /* LD A,$40 */
    /* 01:5be1 */     ctx->a = 0x40;
    /* LD (HL+),A */
    /* 01:5be3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be3 */     ctx->hl++;
    ctx->pc = 0x5be4;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5be4:
    /* RET */
    /* 01:5be4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5b8a */
void func_01_5b8a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b8a: goto loc_5b8a;
        case 0x5ba9: goto loc_5ba9;
        case 0x5bcb: goto loc_5bcb;
        case 0x5bcd: goto loc_5bcd;
        case 0x5be4: goto loc_5be4;
        default: break;
    }

loc_5b8a:
    /* LD A,B */
    /* 01:5b8a */     ctx->a = ctx->b;
    /* ADD A,$14 */
    /* 01:5b8b */     gb_add8(ctx, 0x14);
    /* LD D,A */
    /* 01:5b8d */     ctx->d = ctx->a;
    /* LD A,E */
    /* 01:5b8e */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b8f */     ctx->hl++;
    /* LD A,D */
    /* 01:5b90 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 01:5b91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b91 */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b92 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5b94 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:5b95 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 01:5b97 */     ctx->hl++;
    /* LD A,E */
    /* 01:5b98 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 01:5b99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b99 */     ctx->hl++;
    /* LD A,D */
    /* 01:5b9a */     ctx->a = ctx->d;
    /* ADD A,$08 */
    /* 01:5b9b */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:5b9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5b9d */     ctx->hl++;
    /* LD (HL),$f0 */
    /* 01:5b9e */     gb_write8(ctx, ctx->hl, 0xf0);
    /* INC HL */
    /* 01:5ba0 */     ctx->hl++;
    /* LD (HL),$20 */
    /* 01:5ba1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$e7) */
    /* 01:5ba3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:5ba5 */     gb_and8(ctx, 0x10);
    /* JR NZ,59 */
    /* 01:5ba7 */     if (!ctx->f_z) {
        ctx->pc = 0x5be4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba9;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_5ba9:
    /* LD HL,$c088 */
    /* 01:5ba9 */     ctx->hl = 0xc088;
    /* LD A,E */
    /* 01:5bac */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bad */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5baf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5baf */     ctx->hl++;
    /* LD A,D */
    /* 01:5bb0 */     ctx->a = ctx->d;
    /* ADD A,$f6 */
    /* 01:5bb1 */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 01:5bb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb3 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bb4 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb6 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bb7 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bb9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bb9 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bba */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:5bbb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bbd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bbd */     ctx->hl++;
    /* LD A,D */
    /* 01:5bbe */     ctx->a = ctx->d;
    /* ADD A,$13 */
    /* 01:5bbf */     gb_add8(ctx, 0x13);
    /* LD (HL+),A */
    /* 01:5bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc1 */     ctx->hl++;
    /* LD A,$f6 */
    /* 01:5bc2 */     ctx->a = 0xf6;
    /* LD (HL+),A */
    /* 01:5bc4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc4 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:5bc5 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:5bc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bc7 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bc8 */     ctx->a = ctx->e;
    /* ADD A,$f6 */
    /* 01:5bc9 */     gb_add8(ctx, 0xf6);
    ctx->pc = 0x5bcb;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5bcb:
    /* LD (HL+),A */
    /* 01:5bcb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcb */     ctx->hl++;
    /* LD A,D */
    /* 01:5bcc */     ctx->a = ctx->d;
    ctx->pc = 0x5bcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bcd:
    /* ADD A,$04 */
    /* 01:5bcd */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bcf */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bd0 */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5bd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd2 */     ctx->hl++;
    /* LD A,$00 */
    /* 01:5bd3 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 01:5bd5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd5 */     ctx->hl++;
    /* LD A,E */
    /* 01:5bd6 */     ctx->a = ctx->e;
    /* ADD A,$0b */
    /* 01:5bd7 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:5bd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bd9 */     ctx->hl++;
    /* LD A,D */
    /* 01:5bda */     ctx->a = ctx->d;
    /* ADD A,$04 */
    /* 01:5bdb */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:5bdd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5bdd */     ctx->hl++;
    /* LD A,$f8 */
    /* 01:5bde */     ctx->a = 0xf8;
    /* LD (HL+),A */
    /* 01:5be0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be0 */     ctx->hl++;
    /* LD A,$40 */
    /* 01:5be1 */     ctx->a = 0x40;
    /* LD (HL+),A */
    /* 01:5be3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5be3 */     ctx->hl++;
    ctx->pc = 0x5be4;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5be4:
    /* RET */
    /* 01:5be4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5c60 */
void func_01_5c60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c60: goto loc_5c60;
        case 0x5c63: goto loc_5c63;
        case 0x5c67: goto loc_5c67;
        case 0x5c68: goto loc_5c68;
        case 0x5c6f: goto loc_5c6f;
        case 0x5c76: goto loc_5c76;
        case 0x5c7b: goto loc_5c7b;
        case 0x5c7d: goto loc_5c7d;
        case 0x5c7f: goto loc_5c7f;
        case 0x5c81: goto loc_5c81;
        case 0x5c88: goto loc_5c88;
        case 0x5ca7: goto loc_5ca7;
        case 0x5cb3: goto loc_5cb3;
        case 0x5cd2: goto loc_5cd2;
        case 0x5cd4: goto loc_5cd4;
        case 0x5cda: goto loc_5cda;
        case 0x5cdb: goto loc_5cdb;
        case 0x5cf3: goto loc_5cf3;
        case 0x5cf5: goto loc_5cf5;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d09: goto loc_5d09;
        case 0x5d10: goto loc_5d10;
        case 0x5d18: goto loc_5d18;
        case 0x5d40: goto loc_5d40;
        case 0x5d4b: goto loc_5d4b;
        default: break;
    }

loc_5c60:
    /* LD H,H */
    /* 01:5c60 */     ctx->h = ctx->h;
    /* LD (BC),A */
    /* 01:5c61 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 01:5c62 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x5c63;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c63:
    /* LDH A,(C) */
    /* 01:5c63 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD H,H */
    /* 01:5c64 */     ctx->h = ctx->h;
    /* JR NZ,1 */
    /* 01:5c65 */     if (!ctx->f_z) {
        ctx->pc = 0x5c68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c67;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c67:
    /* LD (HL+),A */
    /* 01:5c67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5c67 */     ctx->hl++;
    ctx->pc = 0x5c68;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c68:
    /* LD BC,$0624 */
    /* 01:5c68 */     ctx->bc = 0x0624;
    /* LD H,$06 */
    /* 01:5c6b */     ctx->h = 0x06;
    /* JR Z,7 */
    /* 01:5c6d */     if (ctx->f_z) {
        ctx->pc = 0x5c76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c6f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c6f:
    /* LD A,(HL+) */
    /* 01:5c6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5c6f */     ctx->hl++;
    /* RLCA */
    /* 01:5c70 */     gb_rlca(ctx);
    /* INC L */
    /* 01:5c71 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 01:5c72 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,$05 */
    /* 01:5c73 */     ctx->l = 0x05;
    /* INC L */
    /* 01:5c75 */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x5c76;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5c76:
    /* DEC B */
    /* 01:5c76 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,$05 */
    /* 01:5c77 */     ctx->l = 0x05;
    /* JR Z,120 */
    /* 01:5c79 */     if (ctx->f_z) {
        ctx->pc = 0x5cf3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c7b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c7b:
    /* JR Z,120 */
    /* 01:5c7b */     if (ctx->f_z) {
        ctx->pc = 0x5cf5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c7d:
    /* JR Z,40 */
    /* 01:5c7d */     if (ctx->f_z) {
        ctx->pc = 0x5ca7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c7f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c7f:
    /* LD A,B */
    /* 01:5c7f */     ctx->a = ctx->b;
    /* LD A,B */
    /* 01:5c80 */     ctx->a = ctx->b;
    ctx->pc = 0x5c81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c81:
    /* LD A,($c340) */
    /* 01:5c81 */     ctx->a = gb_read8(ctx, 0xc340);
    /* PUSH AF */
    /* 01:5c84 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $5c8d */
    /* 01:5c85 */     gb_push16(ctx, 0x5c88);
    ctx->pc = 0x5c8d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5c88:
    /* POP AF */
    /* 01:5c88 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($c340),A */
    /* 01:5c89 */     gb_write8(ctx, 0xc340, ctx->a);
    /* RET */
    /* 01:5c8c */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_5ca7:
    /* INC BC */
    /* 01:5ca7 */     ctx->bc++;
    /* JR 9 */
    /* 01:5ca8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cb3; return;
loc_5cb3:
    /* LD ($c1b0),A */
    /* 01:5cb3 */     gb_write8(ctx, 0xc1b0, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 01:5cb6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$00 */
    /* 01:5cb8 */     ctx->a = 0x00;
    /* LD ($c3c0),A */
    /* 01:5cba */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,$08 */
    /* 01:5cbd */     ctx->a = 0x08;
    /* LD ($c340),A */
    /* 01:5cbf */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD A,$00 */
    /* 01:5cc2 */     ctx->a = 0x00;
    /* LD ($c123),A */
    /* 01:5cc4 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:5cc7 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD E,$00 */
    /* 01:5cc9 */     ctx->e = 0x00;
    /* LD A,($c1b4) */
    /* 01:5ccb */     ctx->a = gb_read8(ctx, 0xc1b4);
    /* CP $70 */
    /* 01:5cce */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 01:5cd0 */     if (ctx->f_c) {
        ctx->pc = 0x5cd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5cd2:
    /* LD E,$02 */
    /* 01:5cd2 */     ctx->e = 0x02;
    ctx->pc = 0x5cd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cd4:
    /* AND $0f */
    /* 01:5cd4 */     gb_and8(ctx, 0x0f);
    /* CP $08 */
    /* 01:5cd6 */     gb_cp8(ctx, 0x08);
    /* JR NC,1 */
    /* 01:5cd8 */     if (!ctx->f_c) {
        ctx->pc = 0x5cdb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5cda:
    /* INC E */
    /* 01:5cda */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5cdb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5cdb:
    /* LD D,$00 */
    /* 01:5cdb */     ctx->d = 0x00;
    /* LD HL,$5c79 */
    /* 01:5cdd */     ctx->hl = 0x5c79;
    /* ADD HL,DE */
    /* 01:5ce0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:5ce2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5c7d */
    /* 01:5ce4 */     ctx->hl = 0x5c7d;
    /* ADD HL,DE */
    /* 01:5ce7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:5ce9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($c1b0) */
    /* 01:5ceb */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* RLA */
    /* 01:5cee */     gb_rla(ctx);
    /* RLA */
    /* 01:5cef */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf0 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf1 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf2 */     gb_rla(ctx);
    ctx->pc = 0x5cf3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5cf3:
    /* AND $e0 */
    /* 01:5cf3 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x5cf5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf5:
    /* LD E,A */
    /* 01:5cf5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5cf6 */     ctx->d = 0x00;
    /* LD HL,$5be5 */
    /* 01:5cf8 */     ctx->hl = 0x5be5;
    /* ADD HL,DE */
    /* 01:5cfb */     gb_add16(ctx, ctx->de);
    /* LD A,$08 */
    /* 01:5cfc */     ctx->a = 0x08;
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cfe:
    /* LD ($c3c0),A */
    /* 01:5cfe */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* XOR A */
    /* 01:5d01 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:5d02 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD C,$08 */
    /* 01:5d04 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 01:5d06 */     gb_push16(ctx, 0x5d09);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d09:
    /* LD A,($c1b0) */
    /* 01:5d09 */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* CP $00 */
    /* 01:5d0c */     gb_cp8(ctx, 0x00);
    /* JR NZ,59 */
    /* 01:5d0e */     if (!ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* LD A,($c1b1) */
    /* 01:5d10 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* DEC A */
    /* 01:5d13 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $80 */
    /* 01:5d14 */     gb_cp8(ctx, 0x80);
    /* JR NC,51 */
    /* 01:5d16 */     if (!ctx->f_c) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d18:
    /* LDH ($FF00+$f1),A */
    /* 01:5d18 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$c030 */
    /* 01:5d1a */     ctx->de = 0xc030;
    /* LDH A,($FF00+$ec) */
    /* 01:5d1d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d1f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d20 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:5d21 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (DE),A */
    /* 01:5d23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d24 */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 01:5d25 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 01:5d27 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5d28 */     ctx->b = 0x00;
    /* SLA r */
    /* 01:5d2a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d2c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:5d2e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d30 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$5c65 */
    /* 01:5d32 */     ctx->hl = 0x5c65;
    /* ADD HL,BC */
    /* 01:5d35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 01:5d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d36 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d38 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d39 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d3a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3b */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 01:5d3c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d3e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3f */     ctx->de++;
    ctx->pc = 0x5d40;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_5d40:
    /* LDH A,($FF00+$ee) */
    /* 01:5d40 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:5d42 */     gb_add8(ctx, 0x08);
    /* LD (DE),A */
    /* 01:5d44 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d45 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d46 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d47 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d48 */     ctx->de++;
    /* LD A,(HL) */
    /* 01:5d49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 01:5d4a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5d4b:
    /* RET */
    /* 01:5d4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5c8d */
void func_01_5c8d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c8d: goto loc_5c8d;
        case 0x5c93: goto loc_5c93;
        case 0x5c9a: goto loc_5c9a;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca4: goto loc_5ca4;
        case 0x5caa: goto loc_5caa;
        case 0x5cb1: goto loc_5cb1;
        case 0x5cb3: goto loc_5cb3;
        case 0x5cd2: goto loc_5cd2;
        case 0x5cd4: goto loc_5cd4;
        case 0x5cda: goto loc_5cda;
        case 0x5cdb: goto loc_5cdb;
        case 0x5cf3: goto loc_5cf3;
        case 0x5cf5: goto loc_5cf5;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d09: goto loc_5d09;
        case 0x5d10: goto loc_5d10;
        case 0x5d18: goto loc_5d18;
        case 0x5d40: goto loc_5d40;
        case 0x5d4b: goto loc_5d4b;
        default: break;
    }

loc_5c8d:
    /* LD A,($c1b3) */
    /* 01:5c8d */     ctx->a = gb_read8(ctx, 0xc1b3);
    /* AND A */
    /* 01:5c90 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 01:5c91 */     if (ctx->f_z) {
        ctx->pc = 0x5c9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c93;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c93:
    /* DEC A */
    /* 01:5c93 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c1b3),A */
    /* 01:5c94 */     gb_write8(ctx, 0xc1b3, ctx->a);
    /* CPL */
    /* 01:5c97 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 10 */
    /* 01:5c98 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ca4; return;
loc_5c9a:
    /* LD A,($c1b2) */
    /* 01:5c9a */     ctx->a = gb_read8(ctx, 0xc1b2);
    /* AND A */
    /* 01:5c9d */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5caa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ca0:
    /* DEC A */
    /* 01:5ca0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c1b2),A */
    /* 01:5ca1 */     gb_write8(ctx, 0xc1b2, ctx->a);
    ctx->pc = 0x5ca4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ca4:
    /* RRA */
    /* 01:5ca4 */     gb_rra(ctx);
    /* RRA */
    /* 01:5ca5 */     gb_rra(ctx);
    /* AND $03 */
    /* 01:5ca6 */     gb_and8(ctx, 0x03);
    /* JR 9 */
    /* 01:5ca8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cb3; return;
loc_5caa:
    /* LD A,($c1b1) */
    /* 01:5caa */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5cad */     gb_and8(ctx, ctx->a);
    /* JP Z,$5d4b */
    /* 01:5cae */     if (ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cb1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cb1:
    /* LD A,$00 */
    /* 01:5cb1 */     ctx->a = 0x00;
    ctx->pc = 0x5cb3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cb3:
    /* LD ($c1b0),A */
    /* 01:5cb3 */     gb_write8(ctx, 0xc1b0, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 01:5cb6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$00 */
    /* 01:5cb8 */     ctx->a = 0x00;
    /* LD ($c3c0),A */
    /* 01:5cba */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,$08 */
    /* 01:5cbd */     ctx->a = 0x08;
    /* LD ($c340),A */
    /* 01:5cbf */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD A,$00 */
    /* 01:5cc2 */     ctx->a = 0x00;
    /* LD ($c123),A */
    /* 01:5cc4 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:5cc7 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD E,$00 */
    /* 01:5cc9 */     ctx->e = 0x00;
    /* LD A,($c1b4) */
    /* 01:5ccb */     ctx->a = gb_read8(ctx, 0xc1b4);
    /* CP $70 */
    /* 01:5cce */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 01:5cd0 */     if (ctx->f_c) {
        ctx->pc = 0x5cd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5cd2:
    /* LD E,$02 */
    /* 01:5cd2 */     ctx->e = 0x02;
    ctx->pc = 0x5cd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cd4:
    /* AND $0f */
    /* 01:5cd4 */     gb_and8(ctx, 0x0f);
    /* CP $08 */
    /* 01:5cd6 */     gb_cp8(ctx, 0x08);
    /* JR NC,1 */
    /* 01:5cd8 */     if (!ctx->f_c) {
        ctx->pc = 0x5cdb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5cda:
    /* INC E */
    /* 01:5cda */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5cdb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5cdb:
    /* LD D,$00 */
    /* 01:5cdb */     ctx->d = 0x00;
    /* LD HL,$5c79 */
    /* 01:5cdd */     ctx->hl = 0x5c79;
    /* ADD HL,DE */
    /* 01:5ce0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:5ce2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5c7d */
    /* 01:5ce4 */     ctx->hl = 0x5c7d;
    /* ADD HL,DE */
    /* 01:5ce7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:5ce9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($c1b0) */
    /* 01:5ceb */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* RLA */
    /* 01:5cee */     gb_rla(ctx);
    /* RLA */
    /* 01:5cef */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf0 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf1 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf2 */     gb_rla(ctx);
    ctx->pc = 0x5cf3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5cf3:
    /* AND $e0 */
    /* 01:5cf3 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x5cf5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf5:
    /* LD E,A */
    /* 01:5cf5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5cf6 */     ctx->d = 0x00;
    /* LD HL,$5be5 */
    /* 01:5cf8 */     ctx->hl = 0x5be5;
    /* ADD HL,DE */
    /* 01:5cfb */     gb_add16(ctx, ctx->de);
    /* LD A,$08 */
    /* 01:5cfc */     ctx->a = 0x08;
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cfe:
    /* LD ($c3c0),A */
    /* 01:5cfe */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* XOR A */
    /* 01:5d01 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:5d02 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD C,$08 */
    /* 01:5d04 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 01:5d06 */     gb_push16(ctx, 0x5d09);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d09:
    /* LD A,($c1b0) */
    /* 01:5d09 */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* CP $00 */
    /* 01:5d0c */     gb_cp8(ctx, 0x00);
    /* JR NZ,59 */
    /* 01:5d0e */     if (!ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* LD A,($c1b1) */
    /* 01:5d10 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* DEC A */
    /* 01:5d13 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $80 */
    /* 01:5d14 */     gb_cp8(ctx, 0x80);
    /* JR NC,51 */
    /* 01:5d16 */     if (!ctx->f_c) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d18:
    /* LDH ($FF00+$f1),A */
    /* 01:5d18 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$c030 */
    /* 01:5d1a */     ctx->de = 0xc030;
    /* LDH A,($FF00+$ec) */
    /* 01:5d1d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d1f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d20 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:5d21 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (DE),A */
    /* 01:5d23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d24 */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 01:5d25 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 01:5d27 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5d28 */     ctx->b = 0x00;
    /* SLA r */
    /* 01:5d2a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d2c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:5d2e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d30 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$5c65 */
    /* 01:5d32 */     ctx->hl = 0x5c65;
    /* ADD HL,BC */
    /* 01:5d35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 01:5d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d36 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d38 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d39 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d3a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3b */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 01:5d3c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d3e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3f */     ctx->de++;
    ctx->pc = 0x5d40;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_5d40:
    /* LDH A,($FF00+$ee) */
    /* 01:5d40 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:5d42 */     gb_add8(ctx, 0x08);
    /* LD (DE),A */
    /* 01:5d44 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d45 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d46 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d47 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d48 */     ctx->de++;
    /* LD A,(HL) */
    /* 01:5d49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 01:5d4a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5d4b:
    /* RET */
    /* 01:5d4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5c8e */
void func_01_5c8e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c8e: goto loc_5c8e;
        case 0x5c93: goto loc_5c93;
        case 0x5c9a: goto loc_5c9a;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca4: goto loc_5ca4;
        case 0x5caa: goto loc_5caa;
        case 0x5cb1: goto loc_5cb1;
        case 0x5cb3: goto loc_5cb3;
        case 0x5cd2: goto loc_5cd2;
        case 0x5cd4: goto loc_5cd4;
        case 0x5cda: goto loc_5cda;
        case 0x5cdb: goto loc_5cdb;
        case 0x5cf3: goto loc_5cf3;
        case 0x5cf5: goto loc_5cf5;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d09: goto loc_5d09;
        case 0x5d10: goto loc_5d10;
        case 0x5d18: goto loc_5d18;
        case 0x5d40: goto loc_5d40;
        case 0x5d4b: goto loc_5d4b;
        default: break;
    }

loc_5c8e:
    /* OR E */
    /* 01:5c8e */     gb_or8(ctx, ctx->e);
    /* POP BC */
    /* 01:5c8f */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 01:5c90 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 01:5c91 */     if (ctx->f_z) {
        ctx->pc = 0x5c9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c93;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c93:
    /* DEC A */
    /* 01:5c93 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c1b3),A */
    /* 01:5c94 */     gb_write8(ctx, 0xc1b3, ctx->a);
    /* CPL */
    /* 01:5c97 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 10 */
    /* 01:5c98 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ca4; return;
loc_5c9a:
    /* LD A,($c1b2) */
    /* 01:5c9a */     ctx->a = gb_read8(ctx, 0xc1b2);
    /* AND A */
    /* 01:5c9d */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5caa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ca0:
    /* DEC A */
    /* 01:5ca0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c1b2),A */
    /* 01:5ca1 */     gb_write8(ctx, 0xc1b2, ctx->a);
    ctx->pc = 0x5ca4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ca4:
    /* RRA */
    /* 01:5ca4 */     gb_rra(ctx);
    /* RRA */
    /* 01:5ca5 */     gb_rra(ctx);
    /* AND $03 */
    /* 01:5ca6 */     gb_and8(ctx, 0x03);
    /* JR 9 */
    /* 01:5ca8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cb3; return;
loc_5caa:
    /* LD A,($c1b1) */
    /* 01:5caa */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5cad */     gb_and8(ctx, ctx->a);
    /* JP Z,$5d4b */
    /* 01:5cae */     if (ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cb1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cb1:
    /* LD A,$00 */
    /* 01:5cb1 */     ctx->a = 0x00;
    ctx->pc = 0x5cb3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cb3:
    /* LD ($c1b0),A */
    /* 01:5cb3 */     gb_write8(ctx, 0xc1b0, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 01:5cb6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$00 */
    /* 01:5cb8 */     ctx->a = 0x00;
    /* LD ($c3c0),A */
    /* 01:5cba */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,$08 */
    /* 01:5cbd */     ctx->a = 0x08;
    /* LD ($c340),A */
    /* 01:5cbf */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD A,$00 */
    /* 01:5cc2 */     ctx->a = 0x00;
    /* LD ($c123),A */
    /* 01:5cc4 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:5cc7 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD E,$00 */
    /* 01:5cc9 */     ctx->e = 0x00;
    /* LD A,($c1b4) */
    /* 01:5ccb */     ctx->a = gb_read8(ctx, 0xc1b4);
    /* CP $70 */
    /* 01:5cce */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 01:5cd0 */     if (ctx->f_c) {
        ctx->pc = 0x5cd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5cd2:
    /* LD E,$02 */
    /* 01:5cd2 */     ctx->e = 0x02;
    ctx->pc = 0x5cd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cd4:
    /* AND $0f */
    /* 01:5cd4 */     gb_and8(ctx, 0x0f);
    /* CP $08 */
    /* 01:5cd6 */     gb_cp8(ctx, 0x08);
    /* JR NC,1 */
    /* 01:5cd8 */     if (!ctx->f_c) {
        ctx->pc = 0x5cdb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5cda:
    /* INC E */
    /* 01:5cda */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5cdb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5cdb:
    /* LD D,$00 */
    /* 01:5cdb */     ctx->d = 0x00;
    /* LD HL,$5c79 */
    /* 01:5cdd */     ctx->hl = 0x5c79;
    /* ADD HL,DE */
    /* 01:5ce0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:5ce2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5c7d */
    /* 01:5ce4 */     ctx->hl = 0x5c7d;
    /* ADD HL,DE */
    /* 01:5ce7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:5ce9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($c1b0) */
    /* 01:5ceb */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* RLA */
    /* 01:5cee */     gb_rla(ctx);
    /* RLA */
    /* 01:5cef */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf0 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf1 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf2 */     gb_rla(ctx);
    ctx->pc = 0x5cf3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5cf3:
    /* AND $e0 */
    /* 01:5cf3 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x5cf5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf5:
    /* LD E,A */
    /* 01:5cf5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5cf6 */     ctx->d = 0x00;
    /* LD HL,$5be5 */
    /* 01:5cf8 */     ctx->hl = 0x5be5;
    /* ADD HL,DE */
    /* 01:5cfb */     gb_add16(ctx, ctx->de);
    /* LD A,$08 */
    /* 01:5cfc */     ctx->a = 0x08;
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cfe:
    /* LD ($c3c0),A */
    /* 01:5cfe */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* XOR A */
    /* 01:5d01 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:5d02 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD C,$08 */
    /* 01:5d04 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 01:5d06 */     gb_push16(ctx, 0x5d09);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d09:
    /* LD A,($c1b0) */
    /* 01:5d09 */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* CP $00 */
    /* 01:5d0c */     gb_cp8(ctx, 0x00);
    /* JR NZ,59 */
    /* 01:5d0e */     if (!ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* LD A,($c1b1) */
    /* 01:5d10 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* DEC A */
    /* 01:5d13 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $80 */
    /* 01:5d14 */     gb_cp8(ctx, 0x80);
    /* JR NC,51 */
    /* 01:5d16 */     if (!ctx->f_c) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d18:
    /* LDH ($FF00+$f1),A */
    /* 01:5d18 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$c030 */
    /* 01:5d1a */     ctx->de = 0xc030;
    /* LDH A,($FF00+$ec) */
    /* 01:5d1d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d1f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d20 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:5d21 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (DE),A */
    /* 01:5d23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d24 */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 01:5d25 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 01:5d27 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5d28 */     ctx->b = 0x00;
    /* SLA r */
    /* 01:5d2a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d2c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:5d2e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d30 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$5c65 */
    /* 01:5d32 */     ctx->hl = 0x5c65;
    /* ADD HL,BC */
    /* 01:5d35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 01:5d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d36 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d38 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d39 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d3a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3b */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 01:5d3c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d3e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3f */     ctx->de++;
    ctx->pc = 0x5d40;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_5d40:
    /* LDH A,($FF00+$ee) */
    /* 01:5d40 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:5d42 */     gb_add8(ctx, 0x08);
    /* LD (DE),A */
    /* 01:5d44 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d45 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d46 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d47 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d48 */     ctx->de++;
    /* LD A,(HL) */
    /* 01:5d49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 01:5d4a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5d4b:
    /* RET */
    /* 01:5d4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5c9b */
void func_01_5c9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c9b: goto loc_5c9b;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca4: goto loc_5ca4;
        case 0x5caa: goto loc_5caa;
        case 0x5cb1: goto loc_5cb1;
        case 0x5cb3: goto loc_5cb3;
        case 0x5cd2: goto loc_5cd2;
        case 0x5cd4: goto loc_5cd4;
        case 0x5cda: goto loc_5cda;
        case 0x5cdb: goto loc_5cdb;
        case 0x5cf3: goto loc_5cf3;
        case 0x5cf5: goto loc_5cf5;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d09: goto loc_5d09;
        case 0x5d10: goto loc_5d10;
        case 0x5d18: goto loc_5d18;
        case 0x5d40: goto loc_5d40;
        case 0x5d4b: goto loc_5d4b;
        default: break;
    }

loc_5c9b:
    /* OR D */
    /* 01:5c9b */     gb_or8(ctx, ctx->d);
    /* POP BC */
    /* 01:5c9c */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 01:5c9d */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5caa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ca0:
    /* DEC A */
    /* 01:5ca0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c1b2),A */
    /* 01:5ca1 */     gb_write8(ctx, 0xc1b2, ctx->a);
    ctx->pc = 0x5ca4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ca4:
    /* RRA */
    /* 01:5ca4 */     gb_rra(ctx);
    /* RRA */
    /* 01:5ca5 */     gb_rra(ctx);
    /* AND $03 */
    /* 01:5ca6 */     gb_and8(ctx, 0x03);
    /* JR 9 */
    /* 01:5ca8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cb3; return;
loc_5caa:
    /* LD A,($c1b1) */
    /* 01:5caa */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* AND A */
    /* 01:5cad */     gb_and8(ctx, ctx->a);
    /* JP Z,$5d4b */
    /* 01:5cae */     if (ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cb1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cb1:
    /* LD A,$00 */
    /* 01:5cb1 */     ctx->a = 0x00;
    ctx->pc = 0x5cb3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cb3:
    /* LD ($c1b0),A */
    /* 01:5cb3 */     gb_write8(ctx, 0xc1b0, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 01:5cb6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$00 */
    /* 01:5cb8 */     ctx->a = 0x00;
    /* LD ($c3c0),A */
    /* 01:5cba */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,$08 */
    /* 01:5cbd */     ctx->a = 0x08;
    /* LD ($c340),A */
    /* 01:5cbf */     gb_write8(ctx, 0xc340, ctx->a);
    /* LD A,$00 */
    /* 01:5cc2 */     ctx->a = 0x00;
    /* LD ($c123),A */
    /* 01:5cc4 */     gb_write8(ctx, 0xc123, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:5cc7 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD E,$00 */
    /* 01:5cc9 */     ctx->e = 0x00;
    /* LD A,($c1b4) */
    /* 01:5ccb */     ctx->a = gb_read8(ctx, 0xc1b4);
    /* CP $70 */
    /* 01:5cce */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 01:5cd0 */     if (ctx->f_c) {
        ctx->pc = 0x5cd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5cd2:
    /* LD E,$02 */
    /* 01:5cd2 */     ctx->e = 0x02;
    ctx->pc = 0x5cd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cd4:
    /* AND $0f */
    /* 01:5cd4 */     gb_and8(ctx, 0x0f);
    /* CP $08 */
    /* 01:5cd6 */     gb_cp8(ctx, 0x08);
    /* JR NC,1 */
    /* 01:5cd8 */     if (!ctx->f_c) {
        ctx->pc = 0x5cdb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5cda:
    /* INC E */
    /* 01:5cda */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5cdb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5cdb:
    /* LD D,$00 */
    /* 01:5cdb */     ctx->d = 0x00;
    /* LD HL,$5c79 */
    /* 01:5cdd */     ctx->hl = 0x5c79;
    /* ADD HL,DE */
    /* 01:5ce0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:5ce2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5c7d */
    /* 01:5ce4 */     ctx->hl = 0x5c7d;
    /* ADD HL,DE */
    /* 01:5ce7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:5ce9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($c1b0) */
    /* 01:5ceb */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* RLA */
    /* 01:5cee */     gb_rla(ctx);
    /* RLA */
    /* 01:5cef */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf0 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf1 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf2 */     gb_rla(ctx);
    ctx->pc = 0x5cf3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5cf3:
    /* AND $e0 */
    /* 01:5cf3 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x5cf5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf5:
    /* LD E,A */
    /* 01:5cf5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5cf6 */     ctx->d = 0x00;
    /* LD HL,$5be5 */
    /* 01:5cf8 */     ctx->hl = 0x5be5;
    /* ADD HL,DE */
    /* 01:5cfb */     gb_add16(ctx, ctx->de);
    /* LD A,$08 */
    /* 01:5cfc */     ctx->a = 0x08;
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cfe:
    /* LD ($c3c0),A */
    /* 01:5cfe */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* XOR A */
    /* 01:5d01 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:5d02 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD C,$08 */
    /* 01:5d04 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 01:5d06 */     gb_push16(ctx, 0x5d09);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d09:
    /* LD A,($c1b0) */
    /* 01:5d09 */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* CP $00 */
    /* 01:5d0c */     gb_cp8(ctx, 0x00);
    /* JR NZ,59 */
    /* 01:5d0e */     if (!ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* LD A,($c1b1) */
    /* 01:5d10 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* DEC A */
    /* 01:5d13 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $80 */
    /* 01:5d14 */     gb_cp8(ctx, 0x80);
    /* JR NC,51 */
    /* 01:5d16 */     if (!ctx->f_c) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d18:
    /* LDH ($FF00+$f1),A */
    /* 01:5d18 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$c030 */
    /* 01:5d1a */     ctx->de = 0xc030;
    /* LDH A,($FF00+$ec) */
    /* 01:5d1d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d1f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d20 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:5d21 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (DE),A */
    /* 01:5d23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d24 */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 01:5d25 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 01:5d27 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5d28 */     ctx->b = 0x00;
    /* SLA r */
    /* 01:5d2a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d2c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:5d2e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d30 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$5c65 */
    /* 01:5d32 */     ctx->hl = 0x5c65;
    /* ADD HL,BC */
    /* 01:5d35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 01:5d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d36 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d38 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d39 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d3a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3b */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 01:5d3c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d3e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3f */     ctx->de++;
    ctx->pc = 0x5d40;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_5d40:
    /* LDH A,($FF00+$ee) */
    /* 01:5d40 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:5d42 */     gb_add8(ctx, 0x08);
    /* LD (DE),A */
    /* 01:5d44 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d45 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d46 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d47 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d48 */     ctx->de++;
    /* LD A,(HL) */
    /* 01:5d49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 01:5d4a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5d4b:
    /* RET */
    /* 01:5d4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5ce6 */
void func_01_5ce6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ce6: goto loc_5ce6;
        case 0x5cf3: goto loc_5cf3;
        case 0x5cf5: goto loc_5cf5;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d09: goto loc_5d09;
        case 0x5d10: goto loc_5d10;
        case 0x5d18: goto loc_5d18;
        case 0x5d40: goto loc_5d40;
        case 0x5d4b: goto loc_5d4b;
        default: break;
    }

loc_5ce6:
    /* LD E,H */
    /* 01:5ce6 */     ctx->e = ctx->h;
    /* ADD HL,DE */
    /* 01:5ce7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5ce8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:5ce9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($c1b0) */
    /* 01:5ceb */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* RLA */
    /* 01:5cee */     gb_rla(ctx);
    /* RLA */
    /* 01:5cef */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf0 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf1 */     gb_rla(ctx);
    /* RLA */
    /* 01:5cf2 */     gb_rla(ctx);
    ctx->pc = 0x5cf3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5cf3:
    /* AND $e0 */
    /* 01:5cf3 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x5cf5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf5:
    /* LD E,A */
    /* 01:5cf5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5cf6 */     ctx->d = 0x00;
    /* LD HL,$5be5 */
    /* 01:5cf8 */     ctx->hl = 0x5be5;
    /* ADD HL,DE */
    /* 01:5cfb */     gb_add16(ctx, ctx->de);
    /* LD A,$08 */
    /* 01:5cfc */     ctx->a = 0x08;
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cfe:
    /* LD ($c3c0),A */
    /* 01:5cfe */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* XOR A */
    /* 01:5d01 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:5d02 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD C,$08 */
    /* 01:5d04 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 01:5d06 */     gb_push16(ctx, 0x5d09);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d09:
    /* LD A,($c1b0) */
    /* 01:5d09 */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* CP $00 */
    /* 01:5d0c */     gb_cp8(ctx, 0x00);
    /* JR NZ,59 */
    /* 01:5d0e */     if (!ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* LD A,($c1b1) */
    /* 01:5d10 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* DEC A */
    /* 01:5d13 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $80 */
    /* 01:5d14 */     gb_cp8(ctx, 0x80);
    /* JR NC,51 */
    /* 01:5d16 */     if (!ctx->f_c) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d18:
    /* LDH ($FF00+$f1),A */
    /* 01:5d18 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$c030 */
    /* 01:5d1a */     ctx->de = 0xc030;
    /* LDH A,($FF00+$ec) */
    /* 01:5d1d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d1f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d20 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:5d21 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (DE),A */
    /* 01:5d23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d24 */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 01:5d25 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 01:5d27 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5d28 */     ctx->b = 0x00;
    /* SLA r */
    /* 01:5d2a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d2c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:5d2e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d30 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$5c65 */
    /* 01:5d32 */     ctx->hl = 0x5c65;
    /* ADD HL,BC */
    /* 01:5d35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 01:5d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d36 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d38 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d39 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d3a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3b */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 01:5d3c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d3e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3f */     ctx->de++;
    ctx->pc = 0x5d40;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_5d40:
    /* LDH A,($FF00+$ee) */
    /* 01:5d40 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:5d42 */     gb_add8(ctx, 0x08);
    /* LD (DE),A */
    /* 01:5d44 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d45 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d46 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d47 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d48 */     ctx->de++;
    /* LD A,(HL) */
    /* 01:5d49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 01:5d4a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5d4b:
    /* RET */
    /* 01:5d4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5cfa */
void func_01_5cfa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cfa: goto loc_5cfa;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d09: goto loc_5d09;
        case 0x5d10: goto loc_5d10;
        case 0x5d18: goto loc_5d18;
        case 0x5d40: goto loc_5d40;
        case 0x5d4b: goto loc_5d4b;
        default: break;
    }

loc_5cfa:
    /* LD E,E */
    /* 01:5cfa */     ctx->e = ctx->e;
    /* ADD HL,DE */
    /* 01:5cfb */     gb_add16(ctx, ctx->de);
    /* LD A,$08 */
    /* 01:5cfc */     ctx->a = 0x08;
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5cfe:
    /* LD ($c3c0),A */
    /* 01:5cfe */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* XOR A */
    /* 01:5d01 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:5d02 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD C,$08 */
    /* 01:5d04 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 01:5d06 */     gb_push16(ctx, 0x5d09);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d09:
    /* LD A,($c1b0) */
    /* 01:5d09 */     ctx->a = gb_read8(ctx, 0xc1b0);
    /* CP $00 */
    /* 01:5d0c */     gb_cp8(ctx, 0x00);
    /* JR NZ,59 */
    /* 01:5d0e */     if (!ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* LD A,($c1b1) */
    /* 01:5d10 */     ctx->a = gb_read8(ctx, 0xc1b1);
    /* DEC A */
    /* 01:5d13 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $80 */
    /* 01:5d14 */     gb_cp8(ctx, 0x80);
    /* JR NC,51 */
    /* 01:5d16 */     if (!ctx->f_c) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d18:
    /* LDH ($FF00+$f1),A */
    /* 01:5d18 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$c030 */
    /* 01:5d1a */     ctx->de = 0xc030;
    /* LDH A,($FF00+$ec) */
    /* 01:5d1d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d1f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d20 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:5d21 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (DE),A */
    /* 01:5d23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d24 */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 01:5d25 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 01:5d27 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5d28 */     ctx->b = 0x00;
    /* SLA r */
    /* 01:5d2a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d2c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:5d2e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d30 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$5c65 */
    /* 01:5d32 */     ctx->hl = 0x5c65;
    /* ADD HL,BC */
    /* 01:5d35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 01:5d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d36 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d38 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d39 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d3a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3b */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 01:5d3c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d3e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3f */     ctx->de++;
    ctx->pc = 0x5d40;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_5d40:
    /* LDH A,($FF00+$ee) */
    /* 01:5d40 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:5d42 */     gb_add8(ctx, 0x08);
    /* LD (DE),A */
    /* 01:5d44 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d45 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d46 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d47 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d48 */     ctx->de++;
    /* LD A,(HL) */
    /* 01:5d49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 01:5d4a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5d4b:
    /* RET */
    /* 01:5d4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5d19 */
void func_01_5d19(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d19: goto loc_5d19;
        case 0x5d40: goto loc_5d40;
        case 0x5d4b: goto loc_5d4b;
        default: break;
    }

loc_5d19:
    /* POP AF */
    /* 01:5d19 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD DE,$c030 */
    /* 01:5d1a */     ctx->de = 0xc030;
    /* LDH A,($FF00+$ec) */
    /* 01:5d1d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d1f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d20 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 01:5d21 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (DE),A */
    /* 01:5d23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d24 */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 01:5d25 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 01:5d27 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5d28 */     ctx->b = 0x00;
    /* SLA r */
    /* 01:5d2a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d2c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:5d2e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:5d30 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$5c65 */
    /* 01:5d32 */     ctx->hl = 0x5c65;
    /* ADD HL,BC */
    /* 01:5d35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 01:5d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d36 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d38 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d39 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d3a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3b */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 01:5d3c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 01:5d3e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d3f */     ctx->de++;
    ctx->pc = 0x5d40;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_5d40:
    /* LDH A,($FF00+$ee) */
    /* 01:5d40 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:5d42 */     gb_add8(ctx, 0x08);
    /* LD (DE),A */
    /* 01:5d44 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d45 */     ctx->de++;
    /* LD A,(HL+) */
    /* 01:5d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5d46 */     ctx->hl++;
    /* LD (DE),A */
    /* 01:5d47 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 01:5d48 */     ctx->de++;
    /* LD A,(HL) */
    /* 01:5d49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 01:5d4a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5d4b:
    /* RET */
    /* 01:5d4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5d76 */
void func_01_5d76(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d76: goto loc_5d76;
        case 0x5d8b: goto loc_5d8b;
        case 0x5da3: goto loc_5da3;
        case 0x5daa: goto loc_5daa;
        case 0x5dad: goto loc_5dad;
        case 0x5daf: goto loc_5daf;
        case 0x5db5: goto loc_5db5;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc3: goto loc_5dc3;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dcd: goto loc_5dcd;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd8: goto loc_5dd8;
        case 0x5dda: goto loc_5dda;
        case 0x5dde: goto loc_5dde;
        case 0x5de3: goto loc_5de3;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_5d76:
    /* SBC A,C */
    /* 01:5d76 */     gb_sbc8(ctx, ctx->c);
    /* ADC A,E */
    /* 01:5d77 */     gb_adc8(ctx, ctx->e);
    /* LD B,$7e */
    /* 01:5d78 */     ctx->b = 0x7e;
    /* LD A,(HL) */
    /* 01:5d7a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d7b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d7c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d7d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d7e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d7f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 01:5d80 */     gb_sbc8(ctx, ctx->c);
    /* XOR E */
    /* 01:5d81 */     gb_xor8(ctx, ctx->e);
    /* LD B,$7e */
    /* 01:5d82 */     ctx->b = 0x7e;
    /* LD A,(HL) */
    /* 01:5d84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d85 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d86 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d87 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 01:5d89 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 01:5d8a */     /* NOP */
    ctx->pc = 0x5d8b;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_5d8b:
    /* LD A,($d600) */
    /* 01:5d8b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:5d8e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5d8f */     ctx->d = 0x00;
    /* ADD A,$14 */
    /* 01:5d91 */     gb_add8(ctx, 0x14);
    /* LD ($d600),A */
    /* 01:5d93 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 01:5d96 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:5d99 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 01:5d9a */     gb_push16(ctx, ctx->de);
    /* LD BC,$5d4c */
    /* 01:5d9b */     ctx->bc = 0x5d4c;
    /* LDH A,($FF00+$db) */
    /* 01:5d9e */     ctx->a = gb_read8(ctx, 0xffdb);
    /* AND A */
    /* 01:5da0 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:5da1 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5da3;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5da3:
    /* LD BC,$5d61 */
    /* 01:5da3 */     ctx->bc = 0x5d61;
    /* CP $01 */
    /* 01:5da6 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:5da8 */     if (ctx->f_z) {
        ctx->pc = 0x5dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5daa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5daa:
    /* LD BC,$5d76 */
    /* 01:5daa */     ctx->bc = 0x5d76;
    ctx->pc = 0x5dad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dad:
    /* LD E,$15 */
    /* 01:5dad */     ctx->e = 0x15;
    ctx->pc = 0x5daf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5daf:
    /* LD A,(BC) */
    /* 01:5daf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5db0 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5db1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5db1 */     ctx->hl++;
    /* DEC E */
    /* 01:5db2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 01:5db3 */     if (!ctx->f_z) {
        ctx->pc = 0x5daf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5db5:
    /* POP DE */
    /* 01:5db5 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d604 */
    /* 01:5db6 */     ctx->hl = 0xd604;
    /* ADD HL,DE */
    /* 01:5db9 */     gb_add16(ctx, ctx->de);
    /* LD C,$00 */
    /* 01:5dba */     ctx->c = 0x00;
    /* LDH A,($FF00+$d9) */
    /* 01:5dbc */     ctx->a = gb_read8(ctx, 0xffd9);
    /* AND A */
    /* 01:5dbe */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 01:5dbf */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dc1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5dc1:
    /* LDH ($FF00+$d7),A */
    /* 01:5dc1 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5dc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dc3:
    /* LDH A,($FF00+$d7) */
    /* 01:5dc3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $08 */
    /* 01:5dc5 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 01:5dc7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* JR C,15 */
    /* 01:5dc9 */     if (ctx->f_c) {
        ctx->pc = 0x5dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5dcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5dcb:
    /* LD A,$ae */
    /* 01:5dcb */     ctx->a = 0xae;
    ctx->pc = 0x5dcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dcd:
    /* LD (HL+),A */
    /* 01:5dcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dcd */     ctx->hl++;
    /* INC C */
    /* 01:5dce */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dcf */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5dd0 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5dd2 */     if (!ctx->f_z) {
        ctx->pc = 0x5dd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5dd4:
    /* LD A,L */
    /* 01:5dd4 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5dd5 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5dd7 */     ctx->l = ctx->a;
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd8:
    /* JR -23 */
    /* 01:5dd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dc3; return;
loc_5dda:
    /* ADD A,$08 */
    /* 01:5dda */     gb_add8(ctx, 0x08);
    /* JR Z,5 */
    /* 01:5ddc */     if (ctx->f_z) {
        ctx->pc = 0x5de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dde:
    /* LD A,$ae */
    /* 01:5dde */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 01:5de0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5de0 */     ctx->hl++;
    /* JR 8 */
    /* 01:5de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5deb; return;
loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5ddb */
void func_01_5ddb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ddb: goto loc_5ddb;
        case 0x5dde: goto loc_5dde;
        case 0x5de3: goto loc_5de3;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_5ddb:
    /* LD ($0528),SP */
    /* 01:5ddb */     gb_write16(ctx, 0x0528, ctx->sp);
    ctx->pc = 0x5dde;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5dde:
    /* LD A,$ae */
    /* 01:5dde */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 01:5de0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5de0 */     ctx->hl++;
    /* JR 8 */
    /* 01:5de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5deb; return;
loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5de4 */
void func_01_5de4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5de3: goto loc_5de3;
        case 0x5de4: goto loc_5de4;
        case 0x5de7: goto loc_5de7;
        case 0x5de8: goto loc_5de8;
        case 0x5dea: goto loc_5dea;
        case 0x5deb: goto loc_5deb;
        case 0x5df1: goto loc_5df1;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_5de3:
    /* LDH A,($FF00+$da) */
    /* 01:5de3 */     ctx->a = gb_read8(ctx, 0xffda);
    /* CP C */
    /* 01:5de5 */     gb_cp8(ctx, ctx->c);
    /* JR Z,15 */
    /* 01:5de6 */     if (ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_5de8; /* fallthrough */
loc_5de4:
    /* JP C,$28b9 */
    /* 01:5de4 */     if (ctx->f_c) {
        ctx->pc = 0x28b9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5de7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5de7:
    /* RRCA */
    /* 01:5de7 */     gb_rrca(ctx);
    ctx->pc = 0x5de8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5de8:
    /* LD A,$ae */
    /* 01:5de8 */     ctx->a = 0xae;
    ctx->pc = 0x5dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dea:
    /* LD (HL+),A */
    /* 01:5dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5dea */     ctx->hl++;
    ctx->pc = 0x5deb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5deb:
    /* INC C */
    /* 01:5deb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5dec */     ctx->a = ctx->c;
    /* CP $07 */
    /* 01:5ded */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 01:5def */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df1:
    /* LD A,L */
    /* 01:5df1 */     ctx->a = ctx->l;
    /* ADD A,$03 */
    /* 01:5df2 */     gb_add8(ctx, 0x03);
    /* LD L,A */
    /* 01:5df4 */     ctx->l = ctx->a;
    ctx->pc = 0x5df5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df5:
    /* JR -20 */
    /* 01:5df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5de3; return;
loc_5df7:
    /* RET */
    /* 01:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5df8 */
void func_01_5df8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5df8: goto loc_5df8;
        case 0x5e04: goto loc_5e04;
        case 0x5e08: goto loc_5e08;
        case 0x5e09: goto loc_5e09;
        case 0x5e0b: goto loc_5e0b;
        case 0x5e11: goto loc_5e11;
        case 0x5e13: goto loc_5e13;
        case 0x5e17: goto loc_5e17;
        case 0x5e19: goto loc_5e19;
        case 0x5e1d: goto loc_5e1d;
        default: break;
    }

loc_5df8:
    /* XOR A */
    /* 01:5df8 */     gb_xor8(ctx, ctx->a);
    /* LD DE,$dba7 */
    /* 01:5df9 */     ctx->de = 0xdba7;
    /* LD (DE),A */
    /* 01:5dfc */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD B,$01 */
    /* 01:5dfd */     ctx->b = 0x01;
    /* LD C,$00 */
    /* 01:5dff */     ctx->c = 0x00;
    /* LD HL,$db80 */
    /* 01:5e01 */     ctx->hl = 0xdb80;
    ctx->pc = 0x5e04;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5e04:
    /* LD A,(HL+) */
    /* 01:5e04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5e04 */     ctx->hl++;
    /* AND A */
    /* 01:5e05 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:5e06 */     if (ctx->f_z) {
        ctx->pc = 0x5e0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e08:
    /* LD A,(DE) */
    /* 01:5e08 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x5e09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e09:
    /* OR B */
    /* 01:5e09 */     gb_or8(ctx, ctx->b);
    /* LD (DE),A */
    /* 01:5e0a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5e0b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e0b:
    /* INC C */
    /* 01:5e0b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5e0c */     ctx->a = ctx->c;
    /* CP $05 */
    /* 01:5e0d */     gb_cp8(ctx, 0x05);
    /* JR NZ,2 */
    /* 01:5e0f */     if (!ctx->f_z) {
        ctx->pc = 0x5e13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e11:
    /* LD B,$02 */
    /* 01:5e11 */     ctx->b = 0x02;
    ctx->pc = 0x5e13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e13:
    /* CP $0a */
    /* 01:5e13 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,2 */
    /* 01:5e15 */     if (!ctx->f_z) {
        ctx->pc = 0x5e19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e17:
    /* LD B,$04 */
    /* 01:5e17 */     ctx->b = 0x04;
    ctx->pc = 0x5e19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e19:
    /* CP $0f */
    /* 01:5e19 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,-25 */
    /* 01:5e1b */     if (!ctx->f_z) {
        ctx->pc = 0x5e04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e1d:
    /* RET */
    /* 01:5e1d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5dfe */
void func_01_5dfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dfe: goto loc_5dfe;
        case 0x5e04: goto loc_5e04;
        case 0x5e08: goto loc_5e08;
        case 0x5e09: goto loc_5e09;
        case 0x5e0b: goto loc_5e0b;
        case 0x5e11: goto loc_5e11;
        case 0x5e13: goto loc_5e13;
        case 0x5e17: goto loc_5e17;
        case 0x5e19: goto loc_5e19;
        case 0x5e1d: goto loc_5e1d;
        default: break;
    }

loc_5dfe:
    /* LD BC,$000e */
    /* 01:5dfe */     ctx->bc = 0x000e;
    /* LD HL,$db80 */
    /* 01:5e01 */     ctx->hl = 0xdb80;
    ctx->pc = 0x5e04;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e04:
    /* LD A,(HL+) */
    /* 01:5e04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5e04 */     ctx->hl++;
    /* AND A */
    /* 01:5e05 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:5e06 */     if (ctx->f_z) {
        ctx->pc = 0x5e0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e08:
    /* LD A,(DE) */
    /* 01:5e08 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x5e09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e09:
    /* OR B */
    /* 01:5e09 */     gb_or8(ctx, ctx->b);
    /* LD (DE),A */
    /* 01:5e0a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5e0b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e0b:
    /* INC C */
    /* 01:5e0b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5e0c */     ctx->a = ctx->c;
    /* CP $05 */
    /* 01:5e0d */     gb_cp8(ctx, 0x05);
    /* JR NZ,2 */
    /* 01:5e0f */     if (!ctx->f_z) {
        ctx->pc = 0x5e13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e11:
    /* LD B,$02 */
    /* 01:5e11 */     ctx->b = 0x02;
    ctx->pc = 0x5e13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e13:
    /* CP $0a */
    /* 01:5e13 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,2 */
    /* 01:5e15 */     if (!ctx->f_z) {
        ctx->pc = 0x5e19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e17:
    /* LD B,$04 */
    /* 01:5e17 */     ctx->b = 0x04;
    ctx->pc = 0x5e19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e19:
    /* CP $0f */
    /* 01:5e19 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,-25 */
    /* 01:5e1b */     if (!ctx->f_z) {
        ctx->pc = 0x5e04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e1d:
    /* RET */
    /* 01:5e1d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5e18 */
void func_01_5e18(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e04: goto loc_5e04;
        case 0x5e08: goto loc_5e08;
        case 0x5e09: goto loc_5e09;
        case 0x5e0b: goto loc_5e0b;
        case 0x5e11: goto loc_5e11;
        case 0x5e13: goto loc_5e13;
        case 0x5e17: goto loc_5e17;
        case 0x5e18: goto loc_5e18;
        case 0x5e19: goto loc_5e19;
        case 0x5e1d: goto loc_5e1d;
        default: break;
    }

loc_5e04:
    /* LD A,(HL+) */
    /* 01:5e04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5e04 */     ctx->hl++;
    /* AND A */
    /* 01:5e05 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:5e06 */     if (ctx->f_z) {
        ctx->pc = 0x5e0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e08:
    /* LD A,(DE) */
    /* 01:5e08 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x5e09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e09:
    /* OR B */
    /* 01:5e09 */     gb_or8(ctx, ctx->b);
    /* LD (DE),A */
    /* 01:5e0a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5e0b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e0b:
    /* INC C */
    /* 01:5e0b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5e0c */     ctx->a = ctx->c;
    /* CP $05 */
    /* 01:5e0d */     gb_cp8(ctx, 0x05);
    /* JR NZ,2 */
    /* 01:5e0f */     if (!ctx->f_z) {
        ctx->pc = 0x5e13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e11:
    /* LD B,$02 */
    /* 01:5e11 */     ctx->b = 0x02;
    ctx->pc = 0x5e13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e13:
    /* CP $0a */
    /* 01:5e13 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,2 */
    /* 01:5e15 */     if (!ctx->f_z) {
        ctx->pc = 0x5e19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e17:
    /* LD B,$04 */
    /* 01:5e17 */     ctx->b = 0x04;
    ctx->pc = 0x5e19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5e19; /* fallthrough */
loc_5e18:
    /* INC B */
    /* 01:5e18 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5e19;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5e19:
    /* CP $0f */
    /* 01:5e19 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,-25 */
    /* 01:5e1b */     if (!ctx->f_z) {
        ctx->pc = 0x5e04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e1d:
    /* RET */
    /* 01:5e1d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5e1e */
void func_01_5e1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e1e: goto loc_5e1e;
        case 0x5e21: goto loc_5e21;
        case 0x5e27: goto loc_5e27;
        case 0x5e35: goto loc_5e35;
        case 0x5e38: goto loc_5e38;
        case 0x5e3e: goto loc_5e3e;
        case 0x5e4d: goto loc_5e4d;
        case 0x5e50: goto loc_5e50;
        case 0x5e55: goto loc_5e55;
        case 0x5e5b: goto loc_5e5b;
        case 0x5e61: goto loc_5e61;
        case 0x5e64: goto loc_5e64;
        case 0x5e69: goto loc_5e69;
        case 0x5e6f: goto loc_5e6f;
        case 0x5e75: goto loc_5e75;
        case 0x5e78: goto loc_5e78;
        case 0x5e7d: goto loc_5e7d;
        case 0x5e83: goto loc_5e83;
        case 0x5e86: goto loc_5e86;
        case 0x5e8c: goto loc_5e8c;
        case 0x5e90: goto loc_5e90;
        case 0x5e96: goto loc_5e96;
        case 0x5e9a: goto loc_5e9a;
        case 0x5ea0: goto loc_5ea0;
        default: break;
    }

loc_5e1e:
    /* CALL $5eca */
    /* 01:5e1e */     gb_push16(ctx, 0x5e21);
    ctx->pc = 0x5eca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e21:
    /* LD A,($db5a) */
    /* 01:5e21 */     ctx->a = gb_read8(ctx, 0xdb5a);
    /* AND A */
    /* 01:5e24 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 01:5e25 */     if (!ctx->f_z) {
        ctx->pc = 0x5e35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e27;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e27:
    /* LD A,($db5b) */
    /* 01:5e27 */     ctx->a = gb_read8(ctx, 0xdb5b);
    /* LD E,A */
    /* 01:5e2a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5e2b */     ctx->d = 0x00;
    /* LD HL,$52a0 */
    /* 01:5e2d */     ctx->hl = 0x52a0;
    /* ADD HL,DE */
    /* 01:5e30 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db5a),A */
    /* 01:5e32 */     gb_write8(ctx, 0xdb5a, ctx->a);
    ctx->pc = 0x5e35;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5e35:
    /* CALL $27f9 */
    /* 01:5e35 */     gb_push16(ctx, 0x5e38);
    ctx->pc = 0x27f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e38:
    /* LD A,($dba6) */
    /* 01:5e38 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* SLA r */
    /* 01:5e3b */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5e3d */     ctx->e = ctx->a;
    ctx->pc = 0x5e3e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e3e:
    /* LD D,$00 */
    /* 01:5e3e */     ctx->d = 0x00;
    /* LD HL,$49fb */
    /* 01:5e40 */     ctx->hl = 0x49fb;
    /* ADD HL,DE */
    /* 01:5e43 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:5e44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5e44 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:5e45 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:5e46 */     ctx->l = ctx->a;
    /* LD BC,$d800 */
    /* 01:5e47 */     ctx->bc = 0xd800;
    /* LD DE,$0380 */
    /* 01:5e4a */     ctx->de = 0x0380;
    ctx->pc = 0x5e4d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5e4d:
    /* CALL $27c7 */
    /* 01:5e4d */     gb_push16(ctx, 0x5e50);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e50:
    /* LD A,(BC) */
    /* 01:5e50 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5e51 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5e52 */     gb_push16(ctx, 0x5e55);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e55:
    /* LD (HL+),A */
    /* 01:5e55 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e55 */     ctx->hl++;
    /* DEC DE */
    /* 01:5e56 */     ctx->de--;
    /* LD A,E */
    /* 01:5e57 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:5e58 */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:5e59 */     if (!ctx->f_z) {
        ctx->pc = 0x5e4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e5b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e5b:
    /* LD BC,$ddda */
    /* 01:5e5b */     ctx->bc = 0xddda;
    /* LD DE,$0005 */
    /* 01:5e5e */     ctx->de = 0x0005;
    ctx->pc = 0x5e61;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e61:
    /* CALL $27c7 */
    /* 01:5e61 */     gb_push16(ctx, 0x5e64);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e64:
    /* LD A,(BC) */
    /* 01:5e64 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5e65 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5e66 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e69:
    /* LD (HL+),A */
    /* 01:5e69 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e69 */     ctx->hl++;
    /* DEC DE */
    /* 01:5e6a */     ctx->de--;
    /* LD A,E */
    /* 01:5e6b */     ctx->a = ctx->e;
    /* OR D */
    /* 01:5e6c */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:5e6d */     if (!ctx->f_z) {
        ctx->pc = 0x5e61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e6f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e6f:
    /* LD BC,$dde0 */
    /* 01:5e6f */     ctx->bc = 0xdde0;
    /* LD DE,$0020 */
    /* 01:5e72 */     ctx->de = 0x0020;
    ctx->pc = 0x5e75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e75:
    /* CALL $27c7 */
    /* 01:5e75 */     gb_push16(ctx, 0x5e78);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e78:
    /* LD A,(BC) */
    /* 01:5e78 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5e79 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5e7a */     gb_push16(ctx, 0x5e7d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e7d:
    /* LD (HL+),A */
    /* 01:5e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e7d */     ctx->hl++;
    /* DEC DE */
    /* 01:5e7e */     ctx->de--;
    /* LD A,E */
    /* 01:5e7f */     ctx->a = ctx->e;
    /* OR D */
    /* 01:5e80 */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:5e81 */     if (!ctx->f_z) {
        ctx->pc = 0x5e75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e83;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e83:
    /* CALL $27c7 */
    /* 01:5e83 */     gb_push16(ctx, 0x5e86);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e86:
    /* LD A,($dc0f) */
    /* 01:5e86 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* CALL $27c7 */
    /* 01:5e89 */     gb_push16(ctx, 0x5e8c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e8c:
    /* LD (HL+),A */
    /* 01:5e8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e8c */     ctx->hl++;
    /* CALL $27c7 */
    /* 01:5e8d */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e90:
    /* LD A,($dc0c) */
    /* 01:5e90 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* CALL $27c7 */
    /* 01:5e93 */     gb_push16(ctx, 0x5e96);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e96:
    /* LD (HL+),A */
    /* 01:5e96 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e96 */     ctx->hl++;
    /* CALL $27c7 */
    /* 01:5e97 */     gb_push16(ctx, 0x5e9a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e9a:
    /* LD A,($dc0d) */
    /* 01:5e9a */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* CALL $27c7 */
    /* 01:5e9d */     gb_push16(ctx, 0x5ea0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5ea0:
    /* LD (HL+),A */
    /* 01:5ea0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5ea0 */     ctx->hl++;
    /* RET */
    /* 01:5ea1 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 01:5e2e */
void func_01_5e2e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e2e: goto loc_5e2e;
        case 0x5e35: goto loc_5e35;
        case 0x5e38: goto loc_5e38;
        case 0x5e3e: goto loc_5e3e;
        case 0x5e4d: goto loc_5e4d;
        case 0x5e50: goto loc_5e50;
        case 0x5e55: goto loc_5e55;
        case 0x5e5b: goto loc_5e5b;
        case 0x5e61: goto loc_5e61;
        case 0x5e64: goto loc_5e64;
        case 0x5e69: goto loc_5e69;
        case 0x5e6f: goto loc_5e6f;
        case 0x5e75: goto loc_5e75;
        case 0x5e78: goto loc_5e78;
        case 0x5e7d: goto loc_5e7d;
        case 0x5e83: goto loc_5e83;
        case 0x5e86: goto loc_5e86;
        case 0x5e8c: goto loc_5e8c;
        case 0x5e90: goto loc_5e90;
        case 0x5e96: goto loc_5e96;
        case 0x5e9a: goto loc_5e9a;
        case 0x5ea0: goto loc_5ea0;
        default: break;
    }

loc_5e2e:
    /* AND B */
    /* 01:5e2e */     gb_and8(ctx, ctx->b);
    /* LD D,D */
    /* 01:5e2f */     ctx->d = ctx->d;
    /* ADD HL,DE */
    /* 01:5e30 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:5e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db5a),A */
    /* 01:5e32 */     gb_write8(ctx, 0xdb5a, ctx->a);
    ctx->pc = 0x5e35;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e35:
    /* CALL $27f9 */
    /* 01:5e35 */     gb_push16(ctx, 0x5e38);
    ctx->pc = 0x27f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e38:
    /* LD A,($dba6) */
    /* 01:5e38 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* SLA r */
    /* 01:5e3b */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:5e3d */     ctx->e = ctx->a;
    ctx->pc = 0x5e3e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e3e:
    /* LD D,$00 */
    /* 01:5e3e */     ctx->d = 0x00;
    /* LD HL,$49fb */
    /* 01:5e40 */     ctx->hl = 0x49fb;
    /* ADD HL,DE */
    /* 01:5e43 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:5e44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5e44 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:5e45 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:5e46 */     ctx->l = ctx->a;
    /* LD BC,$d800 */
    /* 01:5e47 */     ctx->bc = 0xd800;
    /* LD DE,$0380 */
    /* 01:5e4a */     ctx->de = 0x0380;
    ctx->pc = 0x5e4d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5e4d:
    /* CALL $27c7 */
    /* 01:5e4d */     gb_push16(ctx, 0x5e50);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e50:
    /* LD A,(BC) */
    /* 01:5e50 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5e51 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5e52 */     gb_push16(ctx, 0x5e55);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e55:
    /* LD (HL+),A */
    /* 01:5e55 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e55 */     ctx->hl++;
    /* DEC DE */
    /* 01:5e56 */     ctx->de--;
    /* LD A,E */
    /* 01:5e57 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:5e58 */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:5e59 */     if (!ctx->f_z) {
        ctx->pc = 0x5e4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e5b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e5b:
    /* LD BC,$ddda */
    /* 01:5e5b */     ctx->bc = 0xddda;
    /* LD DE,$0005 */
    /* 01:5e5e */     ctx->de = 0x0005;
    ctx->pc = 0x5e61;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e61:
    /* CALL $27c7 */
    /* 01:5e61 */     gb_push16(ctx, 0x5e64);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e64:
    /* LD A,(BC) */
    /* 01:5e64 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5e65 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5e66 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e69:
    /* LD (HL+),A */
    /* 01:5e69 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e69 */     ctx->hl++;
    /* DEC DE */
    /* 01:5e6a */     ctx->de--;
    /* LD A,E */
    /* 01:5e6b */     ctx->a = ctx->e;
    /* OR D */
    /* 01:5e6c */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:5e6d */     if (!ctx->f_z) {
        ctx->pc = 0x5e61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e6f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e6f:
    /* LD BC,$dde0 */
    /* 01:5e6f */     ctx->bc = 0xdde0;
    /* LD DE,$0020 */
    /* 01:5e72 */     ctx->de = 0x0020;
    ctx->pc = 0x5e75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e75:
    /* CALL $27c7 */
    /* 01:5e75 */     gb_push16(ctx, 0x5e78);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e78:
    /* LD A,(BC) */
    /* 01:5e78 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5e79 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5e7a */     gb_push16(ctx, 0x5e7d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e7d:
    /* LD (HL+),A */
    /* 01:5e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e7d */     ctx->hl++;
    /* DEC DE */
    /* 01:5e7e */     ctx->de--;
    /* LD A,E */
    /* 01:5e7f */     ctx->a = ctx->e;
    /* OR D */
    /* 01:5e80 */     gb_or8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 01:5e81 */     if (!ctx->f_z) {
        ctx->pc = 0x5e75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e83;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e83:
    /* CALL $27c7 */
    /* 01:5e83 */     gb_push16(ctx, 0x5e86);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e86:
    /* LD A,($dc0f) */
    /* 01:5e86 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* CALL $27c7 */
    /* 01:5e89 */     gb_push16(ctx, 0x5e8c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e8c:
    /* LD (HL+),A */
    /* 01:5e8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e8c */     ctx->hl++;
    /* CALL $27c7 */
    /* 01:5e8d */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e90:
    /* LD A,($dc0c) */
    /* 01:5e90 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* CALL $27c7 */
    /* 01:5e93 */     gb_push16(ctx, 0x5e96);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e96:
    /* LD (HL+),A */
    /* 01:5e96 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5e96 */     ctx->hl++;
    /* CALL $27c7 */
    /* 01:5e97 */     gb_push16(ctx, 0x5e9a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e9a:
    /* LD A,($dc0d) */
    /* 01:5e9a */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* CALL $27c7 */
    /* 01:5e9d */     gb_push16(ctx, 0x5ea0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5ea0:
    /* LD (HL+),A */
    /* 01:5ea0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5ea0 */     ctx->hl++;
    /* RET */
    /* 01:5ea1 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 01:5ea2 */
void func_01_5ea2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ea2: goto loc_5ea2;
        default: break;
    }

loc_5ea2:
    /* LD B,$d9 */
    /* 01:5ea2 */     ctx->b = 0xd9;
    /* DEC HL */
    /* 01:5ea4 */     ctx->hl--;
    /* RETI */
    /* 01:5ea5 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ea6 in bank 1 */
    return;
}

/* Function at 01:5eae */
void func_01_5eae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eae: goto loc_5eae;
        case 0x5eb4: goto loc_5eb4;
        case 0x5eb8: goto loc_5eb8;
        case 0x5ebc: goto loc_5ebc;
        case 0x5ec0: goto loc_5ec0;
        default: break;
    }

loc_5eae:
    /* ADD SP,-38 */
    /* 01:5eae */     gb_add_sp(ctx, -38);
    /* INC (HL) */
    /* 01:5eb0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP C,$daa4 */
    /* 01:5eb1 */     if (ctx->f_c) {
        ctx->pc = 0xdaa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5eb4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5eb4:
    /* OR C */
    /* 01:5eb4 */     gb_or8(ctx, ctx->c);
    /* JP C,$d844 */
    /* 01:5eb5 */     if (ctx->f_c) {
        ctx->pc = 0xd844;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5eb8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5eb8:
    /* XOR E */
    /* 01:5eb8 */     gb_xor8(ctx, ctx->e);
    /* JP C,$dae5 */
    /* 01:5eb9 */     if (ctx->f_c) {
        ctx->pc = 0xdae5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ebc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ebc:
    /* ADD SP,-39 */
    /* 01:5ebc */     gb_add_sp(ctx, -39);
    /* LD A,B */
    /* 01:5ebe */     ctx->a = ctx->b;
    /* RET C */
    /* 01:5ebf */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5ec0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ec0:
    /* LDH A,(C) */
    /* 01:5ec0 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RETI */
    /* 01:5ec1 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* fallthrough to function */
    func_01_5ec2(ctx);
    return;
}

/* Function at 01:5ec2 */
