#include "prototypes.h"
#include "fast_wait.h"
void func_21_5f40(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f40: goto loc_5f40;
        case 0x5f45: goto loc_5f45;
        case 0x5f49: goto loc_5f49;
        case 0x5f4f: goto loc_5f4f;
        case 0x5f51: goto loc_5f51;
        case 0x5f59: goto loc_5f59;
        default: break;
    }

loc_5f40:
    /* LD E,E */
    /* 21:5f40 */     ctx->e = ctx->e;
    /* LD (HL+),A */
    /* 21:5f41 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:5f41 */     ctx->hl++;
    /* CALL NZ,$2126 */
    /* 21:5f42 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5f45);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f45:
    /* DEC D */
    /* 21:5f45 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5f46 */     /* NOP */
    /* NOP */
    /* 21:5f47 */     /* NOP */
    /* RST $38 */
    /* 21:5f48 */     gb_push16(ctx, 0x5f49);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f49:
    /* LD B,A */
    /* 21:5f49 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5f4a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5f4b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5f4c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5f4d */     if (ctx->f_z) {
        ctx->pc = 0x5f4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f4f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f4f:
    /* NOP */
    /* 21:5f4f */     /* NOP */
    /* RST $38 */
    /* 21:5f50 */     gb_push16(ctx, 0x5f51);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f51:
    /* LD B,A */
    /* 21:5f51 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5f52 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5f53 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5f54 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5f55 */     gb_stop(ctx);
    /* NOP */
    /* 21:5f57 */     /* NOP */
    /* RST $38 */
    /* 21:5f58 */     gb_push16(ctx, 0x5f59);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f59:
    /* LD B,A */
    /* 21:5f59 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5f5a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5f5b(ctx);
    return;
}

/* Function at 21:5f5b */
void func_21_5f5b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f5b: goto loc_5f5b;
        case 0x5f61: goto loc_5f61;
        default: break;
    }

loc_5f5b:
    /* LD DE,$10ce */
    /* 21:5f5b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5f5e */     /* NOP */
    /* NOP */
    /* 21:5f5f */     /* NOP */
    /* RST $38 */
    /* 21:5f60 */     gb_push16(ctx, 0x5f61);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f61:
    /* LD A,A */
    /* 21:5f61 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5f62 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5f63 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5f64 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5f65 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5f66 */     /* NOP */
    /* NOP */
    /* 21:5f67 */     /* NOP */
    /* PUSH BC */
    /* 21:5f68 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5f69 */     ctx->c = ctx->h;
    /* RETI */
    /* 21:5f6a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5f6b in bank 33 */
    return;
}

/* Function at 21:5f91 */
void func_21_5f91(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f91: goto loc_5f91;
        case 0x5f95: goto loc_5f95;
        case 0x5f99: goto loc_5f99;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa1: goto loc_5fa1;
        case 0x5fa9: goto loc_5fa9;
        default: break;
    }

loc_5f91:
    /* LD B,A */
    /* 21:5f91 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5f92 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5f95);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f95;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f95:
    /* DEC D */
    /* 21:5f95 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5f96 */     /* NOP */
    /* NOP */
    /* 21:5f97 */     /* NOP */
    /* RST $38 */
    /* 21:5f98 */     gb_push16(ctx, 0x5f99);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f99:
    /* LD B,A */
    /* 21:5f99 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5f9a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5f9b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5f9c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5f9d */     if (ctx->f_z) {
        ctx->pc = 0x5f9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f9f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f9f:
    /* NOP */
    /* 21:5f9f */     /* NOP */
    /* RST $38 */
    /* 21:5fa0 */     gb_push16(ctx, 0x5fa1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fa1:
    /* LD B,A */
    /* 21:5fa1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5fa2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5fa3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5fa4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5fa5 */     gb_stop(ctx);
    /* NOP */
    /* 21:5fa7 */     /* NOP */
    /* RST $38 */
    /* 21:5fa8 */     gb_push16(ctx, 0x5fa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fa9:
    /* LD B,A */
    /* 21:5fa9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5faa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5fab(ctx);
    return;
}

/* Function at 21:5fab */
void func_21_5fab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fab: goto loc_5fab;
        case 0x5fb1: goto loc_5fb1;
        default: break;
    }

loc_5fab:
    /* LD DE,$10ce */
    /* 21:5fab */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5fae */     /* NOP */
    /* NOP */
    /* 21:5faf */     /* NOP */
    /* RST $38 */
    /* 21:5fb0 */     gb_push16(ctx, 0x5fb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb1:
    /* LD A,A */
    /* 21:5fb1 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5fb2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5fb3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5fb4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5fb5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5fb6 */     /* NOP */
    /* NOP */
    /* 21:5fb7 */     /* NOP */
    /* RETI */
    /* 21:5fb8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5fb9 in bank 33 */
    return;
}

/* Function at 21:5fe1 */
void func_21_5fe1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fe1: goto loc_5fe1;
        case 0x5fe5: goto loc_5fe5;
        case 0x5fe9: goto loc_5fe9;
        case 0x5fef: goto loc_5fef;
        case 0x5ff1: goto loc_5ff1;
        case 0x5ff9: goto loc_5ff9;
        default: break;
    }

loc_5fe1:
    /* LD B,A */
    /* 21:5fe1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5fe2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5fe5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fe5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5fe5:
    /* DEC D */
    /* 21:5fe5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5fe6 */     /* NOP */
    /* NOP */
    /* 21:5fe7 */     /* NOP */
    /* RST $38 */
    /* 21:5fe8 */     gb_push16(ctx, 0x5fe9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fe9:
    /* LD B,A */
    /* 21:5fe9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5fea */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5feb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5fec */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5fed */     if (ctx->f_z) {
        ctx->pc = 0x5fef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5fef:
    /* NOP */
    /* 21:5fef */     /* NOP */
    /* RST $38 */
    /* 21:5ff0 */     gb_push16(ctx, 0x5ff1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ff1:
    /* LD B,A */
    /* 21:5ff1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:5ff2 */     gb_rla(ctx);
    /* INC D */
    /* 21:5ff3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:5ff4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:5ff7 */     /* NOP */
    /* RST $38 */
    /* 21:5ff8 */     gb_push16(ctx, 0x5ff9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ff9:
    /* LD B,A */
    /* 21:5ff9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5ffa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ffb in bank 33 */
    return;
}

/* Function at 21:6010 */
void func_21_6010(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6010: goto loc_6010;
        case 0x6017: goto loc_6017;
        case 0x6029: goto loc_6029;
        case 0x602f: goto loc_602f;
        case 0x6031: goto loc_6031;
        case 0x6035: goto loc_6035;
        case 0x6039: goto loc_6039;
        case 0x603f: goto loc_603f;
        case 0x6041: goto loc_6041;
        case 0x6049: goto loc_6049;
        default: break;
    }

loc_6010:
    /* ADD A,A */
    /* 21:6010 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:6011 */     ctx->a = ctx->l;
    /* LD D,$7e */
    /* 21:6012 */     ctx->d = 0x7e;
    /* ADC A,L */
    /* 21:6014 */     gb_adc8(ctx, ctx->l);
    /* JR C,0 */
    /* 21:6015 */     if (ctx->f_c) {
        ctx->pc = 0x6017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6017;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6017:
    /* NOP */
    /* 21:6017 */     /* NOP */
    /* LD D,D */
    /* 21:6018 */     ctx->d = ctx->d;
    /* LD C,D */
    /* 21:6019 */     ctx->c = ctx->d;
    /* ADC A,$39 */
    /* 21:601a */     gb_adc8(ctx, 0x39);
    /* ADD HL,HL */
    /* 21:601c */     gb_add16(ctx, ctx->hl);
    /* DEC H */
    /* 21:601d */     ctx->h = gb_dec8(ctx, ctx->h);
    /* NOP */
    /* 21:601e */     /* NOP */
    /* NOP */
    /* 21:601f */     /* NOP */
    /* ADD A,A */
    /* 21:6020 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:6021 */     ctx->a = ctx->l;
    /* LD D,$7e */
    /* 21:6022 */     ctx->d = 0x7e;
    /* LD L,H */
    /* 21:6024 */     ctx->l = ctx->h;
    /* LD H,B */
    /* 21:6025 */     ctx->h = ctx->b;
    /* NOP */
    /* 21:6026 */     /* NOP */
    /* NOP */
    /* 21:6027 */     /* NOP */
    /* RST $38 */
    /* 21:6028 */     gb_push16(ctx, 0x6029);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6029:
    /* LD B,A */
    /* 21:6029 */     ctx->b = ctx->a;
    /* DI */
    /* 21:602a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:602b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:602c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:602d */     if (ctx->f_z) {
        ctx->pc = 0x602f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x602f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_602f:
    /* NOP */
    /* 21:602f */     /* NOP */
    /* RST $38 */
    /* 21:6030 */     gb_push16(ctx, 0x6031);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6031:
    /* LD B,A */
    /* 21:6031 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:6032 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6035);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6035;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6035:
    /* DEC D */
    /* 21:6035 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6036 */     /* NOP */
    /* NOP */
    /* 21:6037 */     /* NOP */
    /* RST $38 */
    /* 21:6038 */     gb_push16(ctx, 0x6039);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6039:
    /* LD B,A */
    /* 21:6039 */     ctx->b = ctx->a;
    /* DI */
    /* 21:603a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:603b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:603c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:603d */     if (ctx->f_z) {
        ctx->pc = 0x603f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x603f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_603f:
    /* NOP */
    /* 21:603f */     /* NOP */
    /* RST $38 */
    /* 21:6040 */     gb_push16(ctx, 0x6041);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6041:
    /* LD B,A */
    /* 21:6041 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6042 */     gb_rla(ctx);
    /* INC D */
    /* 21:6043 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6044 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6047 */     /* NOP */
    /* RST $38 */
    /* 21:6048 */     gb_push16(ctx, 0x6049);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6049:
    /* LD B,A */
    /* 21:6049 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:604a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x604b in bank 33 */
    return;
}

/* Function at 21:6081 */
void func_21_6081(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6081: goto loc_6081;
        case 0x6085: goto loc_6085;
        case 0x6089: goto loc_6089;
        case 0x608f: goto loc_608f;
        case 0x6091: goto loc_6091;
        case 0x6099: goto loc_6099;
        default: break;
    }

loc_6081:
    /* LD B,A */
    /* 21:6081 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:6082 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6085);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6085;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6085:
    /* DEC D */
    /* 21:6085 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6086 */     /* NOP */
    /* NOP */
    /* 21:6087 */     /* NOP */
    /* RST $38 */
    /* 21:6088 */     gb_push16(ctx, 0x6089);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6089:
    /* LD B,A */
    /* 21:6089 */     ctx->b = ctx->a;
    /* DI */
    /* 21:608a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:608b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:608c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:608d */     if (ctx->f_z) {
        ctx->pc = 0x608f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x608f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_608f:
    /* NOP */
    /* 21:608f */     /* NOP */
    /* RST $38 */
    /* 21:6090 */     gb_push16(ctx, 0x6091);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6091:
    /* LD B,A */
    /* 21:6091 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6092 */     gb_rla(ctx);
    /* INC D */
    /* 21:6093 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6094 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6097 */     /* NOP */
    /* RST $38 */
    /* 21:6098 */     gb_push16(ctx, 0x6099);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6099:
    /* LD B,A */
    /* 21:6099 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:609a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x609b in bank 33 */
    return;
}

/* Function at 21:60d1 */
void func_21_60d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60d1: goto loc_60d1;
        case 0x60d5: goto loc_60d5;
        case 0x60d9: goto loc_60d9;
        case 0x60df: goto loc_60df;
        case 0x60e1: goto loc_60e1;
        case 0x60e9: goto loc_60e9;
        default: break;
    }

loc_60d1:
    /* LD B,A */
    /* 21:60d1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:60d2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x60d5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60d5:
    /* DEC D */
    /* 21:60d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:60d6 */     /* NOP */
    /* NOP */
    /* 21:60d7 */     /* NOP */
    /* RST $38 */
    /* 21:60d8 */     gb_push16(ctx, 0x60d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60d9:
    /* LD B,A */
    /* 21:60d9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:60da */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:60db */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:60dc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:60dd */     if (ctx->f_z) {
        ctx->pc = 0x60df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60df:
    /* NOP */
    /* 21:60df */     /* NOP */
    /* RST $38 */
    /* 21:60e0 */     gb_push16(ctx, 0x60e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e1:
    /* LD B,A */
    /* 21:60e1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:60e2 */     gb_rla(ctx);
    /* INC D */
    /* 21:60e3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:60e4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:60e7 */     /* NOP */
    /* RST $38 */
    /* 21:60e8 */     gb_push16(ctx, 0x60e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e9:
    /* LD B,A */
    /* 21:60e9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:60ea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x60eb in bank 33 */
    return;
}

/* Function at 21:611c */
void func_21_611c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x611c: goto loc_611c;
        case 0x6125: goto loc_6125;
        case 0x6129: goto loc_6129;
        case 0x612f: goto loc_612f;
        case 0x6131: goto loc_6131;
        case 0x6139: goto loc_6139;
        default: break;
    }

loc_611c:
    /* ADC A,E */
    /* 21:611c */     gb_adc8(ctx, ctx->e);
    /* LD B,C */
    /* 21:611d */     ctx->b = ctx->c;
    /* RLA */
    /* 21:611e */     gb_rla(ctx);
    /* LD L,E */
    /* 21:611f */     ctx->l = ctx->e;
    /* SUB H */
    /* 21:6120 */     gb_sub8(ctx, ctx->h);
    /* LD A,(HL) */
    /* 21:6121 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $657d */
    /* 21:6122 */     gb_push16(ctx, 0x6125);
    ctx->pc = 0x657d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6125:
    /* INC (HL) */
    /* 21:6125 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 21:6126 */     /* NOP */
    /* NOP */
    /* 21:6127 */     /* NOP */
    /* RST $38 */
    /* 21:6128 */     gb_push16(ctx, 0x6129);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6129:
    /* LD B,A */
    /* 21:6129 */     ctx->b = ctx->a;
    /* DI */
    /* 21:612a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:612b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:612c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:612d */     if (ctx->f_z) {
        ctx->pc = 0x612f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x612f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_612f:
    /* NOP */
    /* 21:612f */     /* NOP */
    /* RST $38 */
    /* 21:6130 */     gb_push16(ctx, 0x6131);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6131:
    /* LD B,A */
    /* 21:6131 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6132 */     gb_rla(ctx);
    /* INC D */
    /* 21:6133 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6134 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6137 */     /* NOP */
    /* RST $38 */
    /* 21:6138 */     gb_push16(ctx, 0x6139);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6139:
    /* LD B,A */
    /* 21:6139 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:613a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x613b in bank 33 */
    return;
}

/* Function at 21:613d */
void func_21_613d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x613d: goto loc_613d;
        case 0x6143: goto loc_6143;
        default: break;
    }

loc_613d:
    /* STOP */
    /* 21:613d */     gb_stop(ctx);
    /* NOP */
    /* 21:613f */     /* NOP */
    /* LD (DE),A */
    /* 21:6140 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,A */
    /* 21:6141 */     ctx->a = ctx->a;
    /* RST $20 */
    /* 21:6142 */     gb_push16(ctx, 0x6143);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6143:
    /* LD A,H */
    /* 21:6143 */     ctx->a = ctx->h;
    /* NOP */
    /* 21:6144 */     /* NOP */
    /* INC (HL) */
    /* 21:6145 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 21:6146 */     /* NOP */
    /* NOP */
    /* 21:6147 */     /* NOP */
    /* CP D */
    /* 21:6148 */     gb_cp8(ctx, ctx->d);
    /* LD A,(HL-) */
    /* 21:6149 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:6149 */     ctx->hl--;
    /* LD (HL),B */
    /* 21:614a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD HL,BC */
    /* 21:614b */     gb_add16(ctx, ctx->bc);
    /* RET */
    /* 21:614c */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
}

/* Function at 21:614d */
void func_21_614d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x614d: goto loc_614d;
        case 0x61b5: goto loc_61b5;
        case 0x6207: goto loc_6207;
        case 0x620f: goto loc_620f;
        default: break;
    }

loc_614d:
    /* LD ($0000),SP */
    /* 21:614d */     gb_write16(ctx, 0x0000, ctx->sp);
    /* LD D,A */
    /* 21:6150 */     ctx->d = ctx->a;
    /* LD L,$d9 */
    /* 21:6151 */     ctx->l = 0xd9;
    /* LD DE,$10ce */
    /* 21:6153 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6156 */     /* NOP */
    /* NOP */
    /* 21:6157 */     /* NOP */
    /* JR 91 */
    /* 21:6158 */     gb_tick(ctx, 12);
    ctx->pc = 0x61b5; return;
loc_61b5:
    /* DEC B */
    /* 21:61b5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 21:61b6 */     /* NOP */
    /* NOP */
    /* 21:61b7 */     /* NOP */
    /* INC SP */
    /* 21:61b8 */     ctx->sp++;
    /* LD H,D */
    /* 21:61b9 */     ctx->h = ctx->d;
    /* JR 75 */
    /* 21:61ba */     gb_tick(ctx, 12);
    ctx->pc = 0x6207; return;
loc_6207:
    /* NOP */
    /* 21:6207 */     /* NOP */
    /* LD C,A */
    /* 21:6208 */     ctx->c = ctx->a;
    /* LD D,D */
    /* 21:6209 */     ctx->d = ctx->d;
    /* LD H,A */
    /* 21:620a */     ctx->h = ctx->a;
    /* ADD HL,SP */
    /* 21:620b */     gb_add16(ctx, ctx->sp);
    /* JP NZ,$002c */
    /* 21:620c */     if (!ctx->f_z) {
        ctx->pc = 0x2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_620f:
    /* NOP */
    /* 21:620f */     /* NOP */
    /* STOP */
    /* 21:6210 */     gb_stop(ctx);
    /* RETI */
    /* 21:6212 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6213 in bank 33 */
    return;
}

/* Function at 21:6170 */
void func_21_6170(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6170: goto loc_6170;
        case 0x6175: goto loc_6175;
        case 0x6179: goto loc_6179;
        case 0x617f: goto loc_617f;
        case 0x6181: goto loc_6181;
        case 0x6189: goto loc_6189;
        default: break;
    }

loc_6170:
    /* SUB H */
    /* 21:6170 */     gb_sub8(ctx, ctx->h);
    /* LD A,(HL) */
    /* 21:6171 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $657d */
    /* 21:6172 */     gb_push16(ctx, 0x6175);
    ctx->pc = 0x657d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6175:
    /* INC (HL) */
    /* 21:6175 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 21:6176 */     /* NOP */
    /* NOP */
    /* 21:6177 */     /* NOP */
    /* RST $38 */
    /* 21:6178 */     gb_push16(ctx, 0x6179);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6179:
    /* LD B,A */
    /* 21:6179 */     ctx->b = ctx->a;
    /* DI */
    /* 21:617a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:617b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:617c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:617d */     if (ctx->f_z) {
        ctx->pc = 0x617f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x617f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_617f:
    /* NOP */
    /* 21:617f */     /* NOP */
    /* RST $38 */
    /* 21:6180 */     gb_push16(ctx, 0x6181);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6181:
    /* LD B,A */
    /* 21:6181 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6182 */     gb_rla(ctx);
    /* INC D */
    /* 21:6183 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6184 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6187 */     /* NOP */
    /* RST $38 */
    /* 21:6188 */     gb_push16(ctx, 0x6189);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6189:
    /* LD B,A */
    /* 21:6189 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:618a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x618b in bank 33 */
    return;
}

/* Function at 21:618d */
void func_21_618d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x618d: goto loc_618d;
        case 0x6193: goto loc_6193;
        default: break;
    }

loc_618d:
    /* STOP */
    /* 21:618d */     gb_stop(ctx);
    /* NOP */
    /* 21:618f */     /* NOP */
    /* LD (DE),A */
    /* 21:6190 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,A */
    /* 21:6191 */     ctx->a = ctx->a;
    /* RST $20 */
    /* 21:6192 */     gb_push16(ctx, 0x6193);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6193:
    /* LD A,H */
    /* 21:6193 */     ctx->a = ctx->h;
    /* NOP */
    /* 21:6194 */     /* NOP */
    /* INC (HL) */
    /* 21:6195 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 21:6196 */     /* NOP */
    /* NOP */
    /* 21:6197 */     /* NOP */
    /* CP D */
    /* 21:6198 */     gb_cp8(ctx, ctx->d);
    /* LD A,(HL-) */
    /* 21:6199 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:6199 */     ctx->hl--;
    /* LD (HL),B */
    /* 21:619a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD HL,BC */
    /* 21:619b */     gb_add16(ctx, ctx->bc);
    /* RET */
    /* 21:619c */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
}

/* Function at 21:619d */
void func_21_619d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x619d: goto loc_619d;
        case 0x6205: goto loc_6205;
        case 0x6207: goto loc_6207;
        case 0x620f: goto loc_620f;
        default: break;
    }

loc_619d:
    /* LD ($0000),SP */
    /* 21:619d */     gb_write16(ctx, 0x0000, ctx->sp);
    /* LD D,A */
    /* 21:61a0 */     ctx->d = ctx->a;
    /* LD L,$d9 */
    /* 21:61a1 */     ctx->l = 0xd9;
    /* LD DE,$10ce */
    /* 21:61a3 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:61a6 */     /* NOP */
    /* NOP */
    /* 21:61a7 */     /* NOP */
    /* JR 91 */
    /* 21:61a8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6205; return;
loc_6205:
    /* STOP */
    /* 21:6205 */     gb_stop(ctx);
loc_6207:
    /* NOP */
    /* 21:6207 */     /* NOP */
    /* LD C,A */
    /* 21:6208 */     ctx->c = ctx->a;
    /* LD D,D */
    /* 21:6209 */     ctx->d = ctx->d;
    /* LD H,A */
    /* 21:620a */     ctx->h = ctx->a;
    /* ADD HL,SP */
    /* 21:620b */     gb_add16(ctx, ctx->sp);
    /* JP NZ,$002c */
    /* 21:620c */     if (!ctx->f_z) {
        ctx->pc = 0x2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_620f:
    /* NOP */
    /* 21:620f */     /* NOP */
    /* STOP */
    /* 21:6210 */     gb_stop(ctx);
    /* RETI */
    /* 21:6212 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6213 in bank 33 */
    return;
}

/* Function at 21:61aa */
void func_21_61aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61aa: goto loc_61aa;
        case 0x61b5: goto loc_61b5;
        case 0x6207: goto loc_6207;
        case 0x620f: goto loc_620f;
        default: break;
    }

loc_61aa:
    /* LD A,(BC) */
    /* 21:61aa */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 21:61ab */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$5c),A */
    /* 21:61ac */     gb_write8(ctx, 0xff5c, ctx->a);
    /* NOP */
    /* 21:61ae */     /* NOP */
    /* NOP */
    /* 21:61af */     /* NOP */
    /* INC SP */
    /* 21:61b0 */     ctx->sp++;
    /* LD H,D */
    /* 21:61b1 */     ctx->h = ctx->d;
    /* CCF */
    /* 21:61b2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 21:61b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC SP */
    /* 21:61b4 */     ctx->sp++;
    ctx->pc = 0x61b5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61b5:
    /* DEC B */
    /* 21:61b5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 21:61b6 */     /* NOP */
    /* NOP */
    /* 21:61b7 */     /* NOP */
    /* INC SP */
    /* 21:61b8 */     ctx->sp++;
    /* LD H,D */
    /* 21:61b9 */     ctx->h = ctx->d;
    /* JR 75 */
    /* 21:61ba */     gb_tick(ctx, 12);
    ctx->pc = 0x6207; return;
loc_6207:
    /* NOP */
    /* 21:6207 */     /* NOP */
    /* LD C,A */
    /* 21:6208 */     ctx->c = ctx->a;
    /* LD D,D */
    /* 21:6209 */     ctx->d = ctx->d;
    /* LD H,A */
    /* 21:620a */     ctx->h = ctx->a;
    /* ADD HL,SP */
    /* 21:620b */     gb_add16(ctx, ctx->sp);
    /* JP NZ,$002c */
    /* 21:620c */     if (!ctx->f_z) {
        ctx->pc = 0x2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_620f:
    /* NOP */
    /* 21:620f */     /* NOP */
    /* STOP */
    /* 21:6210 */     gb_stop(ctx);
    /* RETI */
    /* 21:6212 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6213 in bank 33 */
    return;
}

/* Function at 21:61d0 */
void func_21_61d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61d0: goto loc_61d0;
        case 0x61d5: goto loc_61d5;
        case 0x61d9: goto loc_61d9;
        case 0x61df: goto loc_61df;
        case 0x61e1: goto loc_61e1;
        case 0x61e9: goto loc_61e9;
        default: break;
    }

loc_61d0:
    /* STOP */
    /* 21:61d0 */     gb_stop(ctx);
    /* CALL NZ,$2126 */
    /* 21:61d2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x61d5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61d5:
    /* DEC D */
    /* 21:61d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:61d6 */     /* NOP */
    /* NOP */
    /* 21:61d7 */     /* NOP */
    /* RST $38 */
    /* 21:61d8 */     gb_push16(ctx, 0x61d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d9:
    /* LD B,A */
    /* 21:61d9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:61da */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:61db */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:61dc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:61dd */     if (ctx->f_z) {
        ctx->pc = 0x61df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61df:
    /* NOP */
    /* 21:61df */     /* NOP */
    /* RST $38 */
    /* 21:61e0 */     gb_push16(ctx, 0x61e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e1:
    /* LD B,A */
    /* 21:61e1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:61e2 */     gb_rla(ctx);
    /* INC D */
    /* 21:61e3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:61e4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:61e7 */     /* NOP */
    /* RST $38 */
    /* 21:61e8 */     gb_push16(ctx, 0x61e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e9:
    /* LD B,A */
    /* 21:61e9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:61ea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_61eb(ctx);
    return;
}

/* Function at 21:61eb */
void func_21_61eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61eb: goto loc_61eb;
        default: break;
    }

loc_61eb:
    /* LD DE,$10ce */
    /* 21:61eb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:61ee */     /* NOP */
    /* NOP */
    /* 21:61ef */     /* NOP */
    /* LD (HL),$47 */
    /* 21:61f0 */     gb_write8(ctx, ctx->hl, 0x47);
    /* LD C,(HL) */
    /* 21:61f2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,$46 */
    /* 21:61f3 */     ctx->h = 0x46;
    /* LD BC,$0000 */
    /* 21:61f5 */     ctx->bc = 0x0000;
    /* STOP */
    /* 21:61f8 */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 21:61fa */     gb_add16(ctx, ctx->hl);
    /* LD BC,$1a72 */
    /* 21:61fb */     ctx->bc = 0x1a72;
    /* NOP */
    /* 21:61fe */     /* NOP */
    /* NOP */
    /* 21:61ff */     /* NOP */
    /* STOP */
    /* 21:6200 */     gb_stop(ctx);
    /* RETI */
    /* 21:6202 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
    /* fallthrough to function */
    func_21_6203(ctx);
    return;
}

/* Function at 21:6203 */
void func_21_6203(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6203: goto loc_6203;
        case 0x6207: goto loc_6207;
        case 0x620f: goto loc_620f;
        default: break;
    }

loc_6203:
    /* LD DE,$10ce */
    /* 21:6203 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6206 */     /* NOP */
    ctx->pc = 0x6207;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6207:
    /* NOP */
    /* 21:6207 */     /* NOP */
    /* LD C,A */
    /* 21:6208 */     ctx->c = ctx->a;
    /* LD D,D */
    /* 21:6209 */     ctx->d = ctx->d;
    /* LD H,A */
    /* 21:620a */     ctx->h = ctx->a;
    /* ADD HL,SP */
    /* 21:620b */     gb_add16(ctx, ctx->sp);
    /* JP NZ,$002c */
    /* 21:620c */     if (!ctx->f_z) {
        ctx->pc = 0x2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_620f:
    /* NOP */
    /* 21:620f */     /* NOP */
    /* STOP */
    /* 21:6210 */     gb_stop(ctx);
    /* RETI */
    /* 21:6212 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6213 in bank 33 */
    return;
}

/* Function at 21:6221 */
void func_21_6221(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6221: goto loc_6221;
        case 0x6225: goto loc_6225;
        case 0x6229: goto loc_6229;
        case 0x622f: goto loc_622f;
        case 0x6231: goto loc_6231;
        case 0x6239: goto loc_6239;
        default: break;
    }

loc_6221:
    /* LD B,A */
    /* 21:6221 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:6222 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6225);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6225;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6225:
    /* DEC D */
    /* 21:6225 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6226 */     /* NOP */
    /* NOP */
    /* 21:6227 */     /* NOP */
    /* RST $38 */
    /* 21:6228 */     gb_push16(ctx, 0x6229);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6229:
    /* LD B,A */
    /* 21:6229 */     ctx->b = ctx->a;
    /* DI */
    /* 21:622a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:622b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:622c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:622d */     if (ctx->f_z) {
        ctx->pc = 0x622f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x622f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_622f:
    /* NOP */
    /* 21:622f */     /* NOP */
    /* RST $38 */
    /* 21:6230 */     gb_push16(ctx, 0x6231);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6231:
    /* LD B,A */
    /* 21:6231 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6232 */     gb_rla(ctx);
    /* INC D */
    /* 21:6233 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6234 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6237 */     /* NOP */
    /* RST $38 */
    /* 21:6238 */     gb_push16(ctx, 0x6239);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6239:
    /* LD B,A */
    /* 21:6239 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:623a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x623b in bank 33 */
    return;
}

/* Function at 21:6269 */
void func_21_6269(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6269: goto loc_6269;
        case 0x626f: goto loc_626f;
        case 0x6271: goto loc_6271;
        case 0x6278: goto loc_6278;
        case 0x6279: goto loc_6279;
        case 0x627f: goto loc_627f;
        case 0x6281: goto loc_6281;
        case 0x6289: goto loc_6289;
        default: break;
    }

loc_6269:
    /* LD B,A */
    /* 21:6269 */     ctx->b = ctx->a;
    /* DI */
    /* 21:626a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:626b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:626c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:626d */     if (ctx->f_z) {
        ctx->pc = 0x626f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x626f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_626f:
    /* NOP */
    /* 21:626f */     /* NOP */
    /* RST $38 */
    /* 21:6270 */     gb_push16(ctx, 0x6271);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6271:
    /* LD B,A */
    /* 21:6271 */     ctx->b = ctx->a;
    /* LD B,L */
    /* 21:6272 */     ctx->b = ctx->l;
    /* LD A,L */
    /* 21:6273 */     ctx->a = ctx->l;
    /* AND H */
    /* 21:6274 */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 21:6275 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,D */
    /* 21:6276 */     ctx->h = ctx->d;
    /* JR NZ,-1 */
    /* 21:6277 */     if (!ctx->f_z) {
        ctx->pc = 0x6278;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6279;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_6279; /* fallthrough */
loc_6278:
    /* RST $38 */
    /* 21:6278 */     gb_push16(ctx, 0x6279);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6279:
    /* LD B,A */
    /* 21:6279 */     ctx->b = ctx->a;
    /* DI */
    /* 21:627a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:627b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:627c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:627d */     if (ctx->f_z) {
        ctx->pc = 0x627f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x627f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_627f:
    /* NOP */
    /* 21:627f */     /* NOP */
    /* RST $38 */
    /* 21:6280 */     gb_push16(ctx, 0x6281);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6281:
    /* LD B,A */
    /* 21:6281 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6282 */     gb_rla(ctx);
    /* INC D */
    /* 21:6283 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6284 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6287 */     /* NOP */
    /* RST $38 */
    /* 21:6288 */     gb_push16(ctx, 0x6289);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6289:
    /* LD B,A */
    /* 21:6289 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:628a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_628b(ctx);
    return;
}

/* Function at 21:628b */
void func_21_628b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x628b: goto loc_628b;
        default: break;
    }

loc_628b:
    /* LD DE,$10ce */
    /* 21:628b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:628e */     /* NOP */
    /* NOP */
    /* 21:628f */     /* NOP */
    /* LD (HL),$47 */
    /* 21:6290 */     gb_write8(ctx, ctx->hl, 0x47);
    /* LD C,(HL) */
    /* 21:6292 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,$46 */
    /* 21:6293 */     ctx->h = 0x46;
    /* LD BC,$0000 */
    /* 21:6295 */     ctx->bc = 0x0000;
    /* STOP */
    /* 21:6298 */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 21:629a */     gb_add16(ctx, ctx->hl);
    /* LD BC,$1a72 */
    /* 21:629b */     ctx->bc = 0x1a72;
    /* NOP */
    /* 21:629e */     /* NOP */
    /* NOP */
    /* 21:629f */     /* NOP */
    /* STOP */
    /* 21:62a0 */     gb_stop(ctx);
    /* RETI */
    /* 21:62a2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
    /* fallthrough to function */
    func_21_62a3(ctx);
    return;
}

/* Function at 21:62a3 */
void func_21_62a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62a3: goto loc_62a3;
        case 0x62af: goto loc_62af;
        default: break;
    }

loc_62a3:
    /* LD DE,$10ce */
    /* 21:62a3 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:62a6 */     /* NOP */
    /* NOP */
    /* 21:62a7 */     /* NOP */
    /* LD C,A */
    /* 21:62a8 */     ctx->c = ctx->a;
    /* LD D,D */
    /* 21:62a9 */     ctx->d = ctx->d;
    /* LD H,A */
    /* 21:62aa */     ctx->h = ctx->a;
    /* ADD HL,SP */
    /* 21:62ab */     gb_add16(ctx, ctx->sp);
    /* JP NZ,$002c */
    /* 21:62ac */     if (!ctx->f_z) {
        ctx->pc = 0x2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62af;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_62af:
    /* NOP */
    /* 21:62af */     /* NOP */
    /* STOP */
    /* 21:62b0 */     gb_stop(ctx);
    /* RETI */
    /* 21:62b2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62b3 in bank 33 */
    return;
}

/* Function at 21:62c0 */
void func_21_62c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62c0: goto loc_62c0;
        case 0x62c9: goto loc_62c9;
        case 0x62cf: goto loc_62cf;
        case 0x62d1: goto loc_62d1;
        case 0x62d9: goto loc_62d9;
        default: break;
    }

loc_62c0:
    /* LD D,D */
    /* 21:62c0 */     ctx->d = ctx->d;
    /* LD D,$d9 */
    /* 21:62c1 */     ctx->d = 0xd9;
    /* LD DE,$10ce */
    /* 21:62c3 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:62c6 */     /* NOP */
    /* NOP */
    /* 21:62c7 */     /* NOP */
    /* RST $38 */
    /* 21:62c8 */     gb_push16(ctx, 0x62c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62c9:
    /* LD B,A */
    /* 21:62c9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:62ca */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:62cb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:62cc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:62cd */     if (ctx->f_z) {
        ctx->pc = 0x62cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62cf:
    /* NOP */
    /* 21:62cf */     /* NOP */
    /* RST $38 */
    /* 21:62d0 */     gb_push16(ctx, 0x62d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62d1:
    /* LD B,A */
    /* 21:62d1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:62d2 */     gb_rla(ctx);
    /* INC D */
    /* 21:62d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:62d4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:62d7 */     /* NOP */
    /* RST $38 */
    /* 21:62d8 */     gb_push16(ctx, 0x62d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62d9:
    /* LD B,A */
    /* 21:62d9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:62da */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62db in bank 33 */
    return;
}

/* Function at 21:6310 */
void func_21_6310(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6310: goto loc_6310;
        case 0x6319: goto loc_6319;
        case 0x631f: goto loc_631f;
        case 0x6321: goto loc_6321;
        case 0x6329: goto loc_6329;
        default: break;
    }

loc_6310:
    /* LD D,D */
    /* 21:6310 */     ctx->d = ctx->d;
    /* LD D,$d9 */
    /* 21:6311 */     ctx->d = 0xd9;
    /* LD DE,$10ce */
    /* 21:6313 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6316 */     /* NOP */
    /* NOP */
    /* 21:6317 */     /* NOP */
    /* RST $38 */
    /* 21:6318 */     gb_push16(ctx, 0x6319);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6319:
    /* LD B,A */
    /* 21:6319 */     ctx->b = ctx->a;
    /* DI */
    /* 21:631a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:631b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:631c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:631d */     if (ctx->f_z) {
        ctx->pc = 0x631f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x631f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_631f:
    /* NOP */
    /* 21:631f */     /* NOP */
    /* RST $38 */
    /* 21:6320 */     gb_push16(ctx, 0x6321);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6321:
    /* LD B,A */
    /* 21:6321 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6322 */     gb_rla(ctx);
    /* INC D */
    /* 21:6323 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6324 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6327 */     /* NOP */
    /* RST $38 */
    /* 21:6328 */     gb_push16(ctx, 0x6329);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6329:
    /* LD B,A */
    /* 21:6329 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:632a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x632b in bank 33 */
    return;
}

/* Function at 21:6343 */
void func_21_6343(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6343: goto loc_6343;
        case 0x63a7: goto loc_63a7;
        case 0x63ac: goto loc_63ac;
        case 0x63ad: goto loc_63ad;
        case 0x63af: goto loc_63af;
        case 0x63b5: goto loc_63b5;
        case 0x63b9: goto loc_63b9;
        case 0x63bf: goto loc_63bf;
        case 0x63c1: goto loc_63c1;
        case 0x63c9: goto loc_63c9;
        default: break;
    }

loc_6343:
    /* LD A,(HL-) */
    /* 21:6343 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:6343 */     ctx->hl--;
    /* LD B,B */
    /* 21:6344 */     ctx->b = ctx->b;
    /* LD HL,$0000 */
    /* 21:6345 */     ctx->hl = 0x0000;
    /* DEC C */
    /* 21:6348 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* HALT */
    /* 21:6349 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x634a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x634a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,L */
    /* 21:634a */     ctx->b = ctx->l;
    /* LD A,L */
    /* 21:634b */     ctx->a = ctx->l;
    /* AND H */
    /* 21:634c */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 21:634d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 21:634e */     /* NOP */
    /* NOP */
    /* 21:634f */     /* NOP */
    /* INC SP */
    /* 21:6350 */     ctx->sp++;
    /* LD H,D */
    /* 21:6351 */     ctx->h = ctx->d;
    /* CCF */
    /* 21:6352 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 21:6353 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC SP */
    /* 21:6354 */     ctx->sp++;
    /* DEC B */
    /* 21:6355 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 21:6356 */     /* NOP */
    /* NOP */
    /* 21:6357 */     /* NOP */
    /* INC SP */
    /* 21:6358 */     ctx->sp++;
    /* LD H,D */
    /* 21:6359 */     ctx->h = ctx->d;
    /* JR 75 */
    /* 21:635a */     gb_tick(ctx, 12);
    ctx->pc = 0x63a7; return;
loc_63a7:
    /* NOP */
    /* 21:63a7 */     /* NOP */
    /* NOP */
    /* 21:63a8 */     /* NOP */
    /* NOP */
    /* 21:63a9 */     /* NOP */
    /* NOP */
    /* 21:63aa */     /* NOP */
    /* NOP */
    /* 21:63ab */     /* NOP */
    ctx->pc = 0x63ac;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63ac:
    /* RST $18 */
    /* 21:63ac */     gb_push16(ctx, 0x63ad);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63ad:
    /* LD A,(DE) */
    /* 21:63ad */     ctx->a = gb_read8(ctx, ctx->de);
    /* RST $38 */
    /* 21:63ae */     gb_push16(ctx, 0x63af);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63af:
    /* LD A,A */
    /* 21:63af */     ctx->a = ctx->a;
    /* LD (HL),H */
    /* 21:63b0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:63b1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL NZ,$2126 */
    /* 21:63b2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x63b5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63b5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_63b5:
    /* DEC D */
    /* 21:63b5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:63b6 */     /* NOP */
    /* NOP */
    /* 21:63b7 */     /* NOP */
    /* RST $38 */
    /* 21:63b8 */     gb_push16(ctx, 0x63b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63b9:
    /* LD B,A */
    /* 21:63b9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:63ba */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:63bb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:63bc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:63bd */     if (ctx->f_z) {
        ctx->pc = 0x63bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63bf:
    /* NOP */
    /* 21:63bf */     /* NOP */
    /* RST $38 */
    /* 21:63c0 */     gb_push16(ctx, 0x63c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63c1:
    /* LD B,A */
    /* 21:63c1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:63c2 */     gb_rla(ctx);
    /* INC D */
    /* 21:63c3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:63c4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:63c7 */     /* NOP */
    /* RST $38 */
    /* 21:63c8 */     gb_push16(ctx, 0x63c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63c9:
    /* LD B,A */
    /* 21:63c9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:63ca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x63cb in bank 33 */
    return;
}

/* Function at 21:6360 */
void func_21_6360(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6360: goto loc_6360;
        case 0x6369: goto loc_6369;
        case 0x636f: goto loc_636f;
        case 0x6371: goto loc_6371;
        case 0x6379: goto loc_6379;
        default: break;
    }

loc_6360:
    /* LD D,D */
    /* 21:6360 */     ctx->d = ctx->d;
    /* LD D,$16 */
    /* 21:6361 */     ctx->d = 0x16;
    /* LD A,(HL) */
    /* 21:6363 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,H */
    /* 21:6364 */     ctx->l = ctx->h;
    /* LD H,B */
    /* 21:6365 */     ctx->h = ctx->b;
    /* NOP */
    /* 21:6366 */     /* NOP */
    /* NOP */
    /* 21:6367 */     /* NOP */
    /* RST $38 */
    /* 21:6368 */     gb_push16(ctx, 0x6369);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6369:
    /* LD B,A */
    /* 21:6369 */     ctx->b = ctx->a;
    /* DI */
    /* 21:636a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:636b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:636c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:636d */     if (ctx->f_z) {
        ctx->pc = 0x636f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_636f:
    /* NOP */
    /* 21:636f */     /* NOP */
    /* RST $38 */
    /* 21:6370 */     gb_push16(ctx, 0x6371);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6371:
    /* LD B,A */
    /* 21:6371 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6372 */     gb_rla(ctx);
    /* INC D */
    /* 21:6373 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6374 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6377 */     /* NOP */
    /* RST $38 */
    /* 21:6378 */     gb_push16(ctx, 0x6379);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6379:
    /* LD B,A */
    /* 21:6379 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:637a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x637b in bank 33 */
    return;
}

/* Function at 21:63d5 */
void func_21_63d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63d5: goto loc_63d5;
        default: break;
    }

loc_63d5:
    /* INC D */
    /* 21:63d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 21:63d6 */     /* NOP */
    /* NOP */
    /* 21:63d7 */     /* NOP */
    /* LD (HL),H */
    /* 21:63d8 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:63d9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,E */
    /* 21:63da */     ctx->l = ctx->e;
    /* LD BC,$2319 */
    /* 21:63db */     ctx->bc = 0x2319;
    /* NOP */
    /* 21:63de */     /* NOP */
    /* NOP */
    /* 21:63df */     /* NOP */
    /* LD (HL),H */
    /* 21:63e0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:63e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RETI */
    /* 21:63e2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
    /* fallthrough to function */
    func_21_63e3(ctx);
    return;
}

/* Function at 21:63e3 */
void func_21_63e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63e3: goto loc_63e3;
        default: break;
    }

loc_63e3:
    /* LD DE,$10ce */
    /* 21:63e3 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:63e6 */     /* NOP */
    /* NOP */
    /* 21:63e7 */     /* NOP */
    /* DEC C */
    /* 21:63e8 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* HALT */
    /* 21:63e9 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x63ea;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x63ea;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,L */
    /* 21:63ea */     ctx->b = ctx->l;
    /* LD A,L */
    /* 21:63eb */     ctx->a = ctx->l;
    /* AND H */
    /* 21:63ec */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 21:63ed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 21:63ee */     /* NOP */
    /* NOP */
    /* 21:63ef */     /* NOP */
    /* LD (HL),H */
    /* 21:63f0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:63f1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RETI */
    /* 21:63f2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
    /* warning: fallthrough to unanalyzed code at 0x63f3 in bank 33 */
    return;
}

/* Function at 21:6401 */
void func_21_6401(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6401: goto loc_6401;
        case 0x6405: goto loc_6405;
        case 0x6409: goto loc_6409;
        case 0x640f: goto loc_640f;
        case 0x6411: goto loc_6411;
        case 0x6419: goto loc_6419;
        default: break;
    }

loc_6401:
    /* LD B,A */
    /* 21:6401 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:6402 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6405);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6405;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6405:
    /* DEC D */
    /* 21:6405 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6406 */     /* NOP */
    /* NOP */
    /* 21:6407 */     /* NOP */
    /* RST $38 */
    /* 21:6408 */     gb_push16(ctx, 0x6409);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6409:
    /* LD B,A */
    /* 21:6409 */     ctx->b = ctx->a;
    /* DI */
    /* 21:640a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:640b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:640c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:640d */     if (ctx->f_z) {
        ctx->pc = 0x640f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x640f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_640f:
    /* NOP */
    /* 21:640f */     /* NOP */
    /* RST $38 */
    /* 21:6410 */     gb_push16(ctx, 0x6411);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6411:
    /* LD B,A */
    /* 21:6411 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6412 */     gb_rla(ctx);
    /* INC D */
    /* 21:6413 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6414 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6417 */     /* NOP */
    /* RST $38 */
    /* 21:6418 */     gb_push16(ctx, 0x6419);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6419:
    /* LD B,A */
    /* 21:6419 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:641a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x641b in bank 33 */
    return;
}

/* Function at 21:6431 */
void func_21_6431(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6431: goto loc_6431;
        case 0x6497: goto loc_6497;
        case 0x6499: goto loc_6499;
        case 0x649f: goto loc_649f;
        case 0x64a0: goto loc_64a0;
        case 0x64a5: goto loc_64a5;
        case 0x64a9: goto loc_64a9;
        case 0x64af: goto loc_64af;
        case 0x64b1: goto loc_64b1;
        case 0x64b9: goto loc_64b9;
        default: break;
    }

loc_6431:
    /* LD B,A */
    /* 21:6431 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6432 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6433 */     ctx->d = ctx->c;
    /* AND $44 */
    /* 21:6434 */     gb_and8(ctx, 0x44);
    /* NOP */
    /* 21:6436 */     /* NOP */
    /* NOP */
    /* 21:6437 */     /* NOP */
    /* SBC A,E */
    /* 21:6438 */     gb_sbc8(ctx, ctx->e);
    /* LD B,A */
    /* 21:6439 */     ctx->b = ctx->a;
    /* LD C,(HL) */
    /* 21:643a */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,$46 */
    /* 21:643b */     ctx->h = 0x46;
    /* LD BC,$0000 */
    /* 21:643d */     ctx->bc = 0x0000;
    /* INC SP */
    /* 21:6440 */     ctx->sp++;
    /* LD H,D */
    /* 21:6441 */     ctx->h = ctx->d;
    /* CCF */
    /* 21:6442 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 21:6443 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC SP */
    /* 21:6444 */     ctx->sp++;
    /* DEC B */
    /* 21:6445 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 21:6446 */     /* NOP */
    /* NOP */
    /* 21:6447 */     /* NOP */
    /* INC SP */
    /* 21:6448 */     ctx->sp++;
    /* LD H,D */
    /* 21:6449 */     ctx->h = ctx->d;
    /* JR 75 */
    /* 21:644a */     gb_tick(ctx, 12);
    ctx->pc = 0x6497; return;
loc_6497:
    /* NOP */
    /* 21:6497 */     /* NOP */
    /* RST $38 */
    /* 21:6498 */     gb_push16(ctx, 0x6499);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6499:
    /* LD B,A */
    /* 21:6499 */     ctx->b = ctx->a;
    /* DI */
    /* 21:649a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:649b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:649c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:649d */     if (ctx->f_z) {
        ctx->pc = 0x649f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x649f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_649f:
    /* NOP */
    /* 21:649f */     /* NOP */
    ctx->pc = 0x64a0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_64a0:
    /* LD (HL),H */
    /* 21:64a0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:64a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL NZ,$2126 */
    /* 21:64a2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x64a5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64a5:
    /* DEC D */
    /* 21:64a5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:64a6 */     /* NOP */
    /* NOP */
    /* 21:64a7 */     /* NOP */
    /* RST $38 */
    /* 21:64a8 */     gb_push16(ctx, 0x64a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64a9:
    /* LD B,A */
    /* 21:64a9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:64aa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:64ab */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:64ac */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:64ad */     if (ctx->f_z) {
        ctx->pc = 0x64af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_64af:
    /* NOP */
    /* 21:64af */     /* NOP */
    /* RST $38 */
    /* 21:64b0 */     gb_push16(ctx, 0x64b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b1:
    /* LD B,A */
    /* 21:64b1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:64b2 */     gb_rla(ctx);
    /* INC D */
    /* 21:64b3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:64b4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:64b7 */     /* NOP */
    /* RST $38 */
    /* 21:64b8 */     gb_push16(ctx, 0x64b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b9:
    /* LD B,A */
    /* 21:64b9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:64ba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x64bb in bank 33 */
    return;
}

/* Function at 21:6450 */
void func_21_6450(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6450: goto loc_6450;
        case 0x6455: goto loc_6455;
        case 0x6459: goto loc_6459;
        case 0x645f: goto loc_645f;
        case 0x6461: goto loc_6461;
        case 0x6469: goto loc_6469;
        default: break;
    }

loc_6450:
    /* LD (HL),H */
    /* 21:6450 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:6451 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL NZ,$2126 */
    /* 21:6452 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6455);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6455;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6455:
    /* DEC D */
    /* 21:6455 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6456 */     /* NOP */
    /* NOP */
    /* 21:6457 */     /* NOP */
    /* RST $38 */
    /* 21:6458 */     gb_push16(ctx, 0x6459);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6459:
    /* LD B,A */
    /* 21:6459 */     ctx->b = ctx->a;
    /* DI */
    /* 21:645a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:645b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:645c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:645d */     if (ctx->f_z) {
        ctx->pc = 0x645f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_645f:
    /* NOP */
    /* 21:645f */     /* NOP */
    /* RST $38 */
    /* 21:6460 */     gb_push16(ctx, 0x6461);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6461:
    /* LD B,A */
    /* 21:6461 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6462 */     gb_rla(ctx);
    /* INC D */
    /* 21:6463 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6464 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6467 */     /* NOP */
    /* RST $38 */
    /* 21:6468 */     gb_push16(ctx, 0x6469);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6469:
    /* LD B,A */
    /* 21:6469 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:646a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x646b in bank 33 */
    return;
}

/* Function at 21:6478 */
void func_21_6478(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6478: goto loc_6478;
        case 0x6481: goto loc_6481;
        default: break;
    }

loc_6478:
    /* LD (HL),H */
    /* 21:6478 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:6479 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,E */
    /* 21:647a */     ctx->l = ctx->e;
    /* LD BC,$2319 */
    /* 21:647b */     ctx->bc = 0x2319;
    /* NOP */
    /* 21:647e */     /* NOP */
    /* NOP */
    /* 21:647f */     /* NOP */
    /* RST $38 */
    /* 21:6480 */     gb_push16(ctx, 0x6481);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6481:
    /* LD B,A */
    /* 21:6481 */     ctx->b = ctx->a;
    /* STOP */
    /* 21:6482 */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 21:6484 */     gb_add16(ctx, ctx->hl);
    /* LD BC,$00a5 */
    /* 21:6485 */     ctx->bc = 0x00a5;
    /* DEC C */
    /* 21:6488 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* HALT */
    /* 21:6489 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x648a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x648a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,L */
    /* 21:648a */     ctx->b = ctx->l;
    /* LD A,L */
    /* 21:648b */     ctx->a = ctx->l;
    /* AND H */
    /* 21:648c */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 21:648d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 21:648e */     /* NOP */
    /* NOP */
    /* 21:648f */     /* NOP */
    /* LD (HL),H */
    /* 21:6490 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 21:6491 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RETI */
    /* 21:6492 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6493 in bank 33 */
    return;
}

/* Function at 21:64fc */
void func_21_64fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64fc: goto loc_64fc;
        case 0x64ff: goto loc_64ff;
        case 0x6509: goto loc_6509;
        case 0x650f: goto loc_650f;
        case 0x6511: goto loc_6511;
        case 0x6519: goto loc_6519;
        default: break;
    }

loc_64fc:
    /* LD C,(HL) */
    /* 21:64fc */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,C */
    /* 21:64fd */     ctx->d = ctx->c;
    /* RST $38 */
    /* 21:64fe */     gb_push16(ctx, 0x64ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64ff:
    /* LD A,A */
    /* 21:64ff */     ctx->a = ctx->a;
    /* LD D,D */
    /* 21:6500 */     ctx->d = ctx->d;
    /* LD L,$d9 */
    /* 21:6501 */     ctx->l = 0xd9;
    /* LD DE,$10ce */
    /* 21:6503 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6506 */     /* NOP */
    /* NOP */
    /* 21:6507 */     /* NOP */
    /* RST $38 */
    /* 21:6508 */     gb_push16(ctx, 0x6509);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6509:
    /* LD B,A */
    /* 21:6509 */     ctx->b = ctx->a;
    /* DI */
    /* 21:650a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:650b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:650c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:650d */     if (ctx->f_z) {
        ctx->pc = 0x650f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x650f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_650f:
    /* NOP */
    /* 21:650f */     /* NOP */
    /* RST $38 */
    /* 21:6510 */     gb_push16(ctx, 0x6511);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6511:
    /* LD B,A */
    /* 21:6511 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6512 */     gb_rla(ctx);
    /* INC D */
    /* 21:6513 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6514 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6517 */     /* NOP */
    /* RST $38 */
    /* 21:6518 */     gb_push16(ctx, 0x6519);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6519:
    /* LD B,A */
    /* 21:6519 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:651a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x651b in bank 33 */
    return;
}

/* Function at 21:6561 */
void func_21_6561(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6561: goto loc_6561;
        case 0x6565: goto loc_6565;
        case 0x6569: goto loc_6569;
        case 0x656f: goto loc_656f;
        case 0x6571: goto loc_6571;
        case 0x6579: goto loc_6579;
        default: break;
    }

loc_6561:
    /* LD B,A */
    /* 21:6561 */     ctx->b = ctx->a;
    /* JP Z,$2126 */
    /* 21:6562 */     if (ctx->f_z) {
        ctx->pc = 0x2126;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6565;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6565:
    /* DEC D */
    /* 21:6565 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6566 */     /* NOP */
    /* NOP */
    /* 21:6567 */     /* NOP */
    /* RST $38 */
    /* 21:6568 */     gb_push16(ctx, 0x6569);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6569:
    /* LD B,A */
    /* 21:6569 */     ctx->b = ctx->a;
    /* DI */
    /* 21:656a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:656b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:656c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:656d */     if (ctx->f_z) {
        ctx->pc = 0x656f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x656f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_656f:
    /* NOP */
    /* 21:656f */     /* NOP */
    /* RST $38 */
    /* 21:6570 */     gb_push16(ctx, 0x6571);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6571:
    /* LD B,A */
    /* 21:6571 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6572 */     gb_rla(ctx);
    /* INC D */
    /* 21:6573 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6574 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6577 */     /* NOP */
    /* RST $38 */
    /* 21:6578 */     gb_push16(ctx, 0x6579);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6579:
    /* LD B,A */
    /* 21:6579 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:657a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x657b in bank 33 */
    return;
}

/* Function at 21:657d */
void func_21_657d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x657d: goto loc_657d;
        case 0x6587: goto loc_6587;
        case 0x65a9: goto loc_65a9;
        case 0x65af: goto loc_65af;
        case 0x65b0: goto loc_65b0;
        case 0x65b9: goto loc_65b9;
        case 0x65bf: goto loc_65bf;
        case 0x65c1: goto loc_65c1;
        case 0x65c9: goto loc_65c9;
        default: break;
    }

loc_657d:
    /* STOP */
    /* 21:657d */     gb_stop(ctx);
    /* NOP */
    /* 21:657f */     /* NOP */
    /* SBC A,$73 */
    /* 21:6580 */     gb_sbc8(ctx, 0x73);
    /* CP (HL) */
    /* 21:6582 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,C */
    /* 21:6583 */     ctx->d = ctx->c;
    /* INC D */
    /* 21:6584 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR NC,0 */
    /* 21:6585 */     if (!ctx->f_c) {
        ctx->pc = 0x6587;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6587;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6587:
    /* NOP */
    /* 21:6587 */     /* NOP */
    /* LD D,D */
    /* 21:6588 */     ctx->d = ctx->d;
    /* LD L,$ad */
    /* 21:6589 */     ctx->l = 0xad;
    /* LD BC,$00c6 */
    /* 21:658b */     ctx->bc = 0x00c6;
    /* NOP */
    /* 21:658e */     /* NOP */
    /* NOP */
    /* 21:658f */     /* NOP */
    /* CCF */
    /* 21:6590 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$5a */
    /* 21:6591 */     gb_write8(ctx, ctx->hl, 0x5a);
    /* DEC H */
    /* 21:6593 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* XOR A */
    /* 21:6594 */     gb_xor8(ctx, ctx->a);
    /* INC D */
    /* 21:6595 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 21:6596 */     /* NOP */
    /* NOP */
    /* 21:6597 */     /* NOP */
    /* DEC C */
    /* 21:6598 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* HALT */
    /* 21:6599 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x659a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x659a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,L */
    /* 21:659a */     ctx->b = ctx->l;
    /* LD A,L */
    /* 21:659b */     ctx->a = ctx->l;
    /* AND H */
    /* 21:659c */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 21:659d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 21:659e */     /* NOP */
    /* NOP */
    /* 21:659f */     /* NOP */
    /* CCF */
    /* 21:65a0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$5a */
    /* 21:65a1 */     gb_write8(ctx, ctx->hl, 0x5a);
    /* DEC H */
    /* 21:65a3 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* XOR A */
    /* 21:65a4 */     gb_xor8(ctx, ctx->a);
    /* INC D */
    /* 21:65a5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 21:65a6 */     /* NOP */
    /* NOP */
    /* 21:65a7 */     /* NOP */
    /* RST $38 */
    /* 21:65a8 */     gb_push16(ctx, 0x65a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65a9:
    /* LD B,A */
    /* 21:65a9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:65aa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:65ab */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:65ac */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:65ad */     if (ctx->f_z) {
        ctx->pc = 0x65af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65af:
    /* NOP */
    /* 21:65af */     /* NOP */
    ctx->pc = 0x65b0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_65b0:
    /* AND A */
    /* 21:65b0 */     gb_and8(ctx, ctx->a);
    /* LD BC,$71ec */
    /* 21:65b1 */     ctx->bc = 0x71ec;
    /* AND H */
    /* 21:65b4 */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 21:65b5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 21:65b6 */     /* NOP */
    /* NOP */
    /* 21:65b7 */     /* NOP */
    /* RST $38 */
    /* 21:65b8 */     gb_push16(ctx, 0x65b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b9:
    /* LD B,A */
    /* 21:65b9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:65ba */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:65bb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:65bc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:65bd */     if (ctx->f_z) {
        ctx->pc = 0x65bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65bf:
    /* NOP */
    /* 21:65bf */     /* NOP */
    /* RST $38 */
    /* 21:65c0 */     gb_push16(ctx, 0x65c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65c1:
    /* LD B,A */
    /* 21:65c1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:65c2 */     gb_rla(ctx);
    /* INC D */
    /* 21:65c3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:65c4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:65c7 */     /* NOP */
    /* RST $38 */
    /* 21:65c8 */     gb_push16(ctx, 0x65c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65c9:
    /* LD B,A */
    /* 21:65c9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:65ca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x65cb in bank 33 */
    return;
}

/* Function at 21:6609 */
void func_21_6609(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6609: goto loc_6609;
        case 0x660f: goto loc_660f;
        case 0x6611: goto loc_6611;
        case 0x6619: goto loc_6619;
        default: break;
    }

loc_6609:
    /* LD B,A */
    /* 21:6609 */     ctx->b = ctx->a;
    /* DI */
    /* 21:660a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:660b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:660c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:660d */     if (ctx->f_z) {
        ctx->pc = 0x660f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x660f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_660f:
    /* NOP */
    /* 21:660f */     /* NOP */
    /* RST $38 */
    /* 21:6610 */     gb_push16(ctx, 0x6611);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6611:
    /* LD B,A */
    /* 21:6611 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6612 */     gb_rla(ctx);
    /* INC D */
    /* 21:6613 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6614 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6617 */     /* NOP */
    /* RST $38 */
    /* 21:6618 */     gb_push16(ctx, 0x6619);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6619:
    /* LD B,A */
    /* 21:6619 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:661a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x661b in bank 33 */
    return;
}

/* Function at 21:6647 */
void func_21_6647(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6647: goto loc_6647;
        case 0x664f: goto loc_664f;
        case 0x6659: goto loc_6659;
        case 0x665f: goto loc_665f;
        case 0x6661: goto loc_6661;
        case 0x6669: goto loc_6669;
        default: break;
    }

loc_6647:
    /* INC E */
    /* 21:6647 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CP $63 */
    /* 21:6648 */     gb_cp8(ctx, 0x63);
    /* SUB H */
    /* 21:664a */     gb_sub8(ctx, ctx->h);
    /* LD E,D */
    /* 21:664b */     ctx->e = ctx->d;
    /* LD L,D */
    /* 21:664c */     ctx->l = ctx->d;
    /* ADD HL,SP */
    /* 21:664d */     gb_add16(ctx, ctx->sp);
    /* RST $00 */
    /* 21:664e */     gb_push16(ctx, 0x664f);
    ctx->pc = 0x00;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_664f:
    /* INC E */
    /* 21:664f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* AND A */
    /* 21:6650 */     gb_and8(ctx, ctx->a);
    /* LD BC,$71ec */
    /* 21:6651 */     ctx->bc = 0x71ec;
    /* AND H */
    /* 21:6654 */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 21:6655 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 21:6656 */     /* NOP */
    /* NOP */
    /* 21:6657 */     /* NOP */
    /* RST $38 */
    /* 21:6658 */     gb_push16(ctx, 0x6659);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6659:
    /* LD B,A */
    /* 21:6659 */     ctx->b = ctx->a;
    /* DI */
    /* 21:665a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:665b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:665c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:665d */     if (ctx->f_z) {
        ctx->pc = 0x665f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x665f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_665f:
    /* NOP */
    /* 21:665f */     /* NOP */
    /* RST $38 */
    /* 21:6660 */     gb_push16(ctx, 0x6661);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6661:
    /* LD B,A */
    /* 21:6661 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6662 */     gb_rla(ctx);
    /* INC D */
    /* 21:6663 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6664 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6667 */     /* NOP */
    /* RST $38 */
    /* 21:6668 */     gb_push16(ctx, 0x6669);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6669:
    /* LD B,A */
    /* 21:6669 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:666a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x666b in bank 33 */
    return;
}

/* Function at 21:66a0 */
void func_21_66a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66a0: goto loc_66a0;
        case 0x66a9: goto loc_66a9;
        default: break;
    }

loc_66a0:
    /* AND A */
    /* 21:66a0 */     gb_and8(ctx, ctx->a);
    /* LD BC,$11d9 */
    /* 21:66a1 */     ctx->bc = 0x11d9;
    /* ADC A,$10 */
    /* 21:66a4 */     gb_adc8(ctx, 0x10);
    /* NOP */
    /* 21:66a6 */     /* NOP */
    /* NOP */
    /* 21:66a7 */     /* NOP */
    /* RST $38 */
    /* 21:66a8 */     gb_push16(ctx, 0x66a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66a9:
    /* LD B,A */
    /* 21:66a9 */     ctx->b = ctx->a;
    /* LD D,D */
    /* 21:66aa */     ctx->d = ctx->d;
    /* LD C,D */
    /* 21:66ab */     ctx->c = ctx->d;
    /* ADD HL,HL */
    /* 21:66ac */     gb_add16(ctx, ctx->hl);
    /* DEC H */
    /* 21:66ad */     ctx->h = gb_dec8(ctx, ctx->h);
    /* NOP */
    /* 21:66ae */     /* NOP */
    /* NOP */
    /* 21:66af */     /* NOP */
    /* SBC A,A */
    /* 21:66b0 */     gb_sbc8(ctx, ctx->a);
    /* LD (BC),A */
    /* 21:66b1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RETI */
    /* 21:66b2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
    /* fallthrough to function */
    func_21_66b3(ctx);
    return;
}

/* Function at 21:66b3 */
void func_21_66b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66b3: goto loc_66b3;
        case 0x66b9: goto loc_66b9;
        case 0x66bf: goto loc_66bf;
        case 0x66c1: goto loc_66c1;
        case 0x66c9: goto loc_66c9;
        default: break;
    }

loc_66b3:
    /* LD DE,$10ce */
    /* 21:66b3 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:66b6 */     /* NOP */
    /* NOP */
    /* 21:66b7 */     /* NOP */
    /* RST $38 */
    /* 21:66b8 */     gb_push16(ctx, 0x66b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b9:
    /* LD B,A */
    /* 21:66b9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:66ba */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:66bb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:66bc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:66bd */     if (ctx->f_z) {
        ctx->pc = 0x66bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_66bf:
    /* NOP */
    /* 21:66bf */     /* NOP */
    /* RST $38 */
    /* 21:66c0 */     gb_push16(ctx, 0x66c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c1:
    /* LD B,A */
    /* 21:66c1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:66c2 */     gb_rla(ctx);
    /* INC D */
    /* 21:66c3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:66c4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:66c7 */     /* NOP */
    /* RST $38 */
    /* 21:66c8 */     gb_push16(ctx, 0x66c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c9:
    /* LD B,A */
    /* 21:66c9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:66ca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x66cb in bank 33 */
    return;
}

/* Function at 21:66e8 */
void func_21_66e8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66e8: goto loc_66e8;
        default: break;
    }

loc_66e8:
    /* CP $63 */
    /* 21:66e8 */     gb_cp8(ctx, 0x63);
    /* LD (DE),A */
    /* 21:66ea */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,A */
    /* 21:66eb */     ctx->a = ctx->a;
    /* PUSH HL */
    /* 21:66ec */     gb_push16(ctx, ctx->hl);
    /* LD A,L */
    /* 21:66ed */     ctx->a = ctx->l;
    /* NOP */
    /* 21:66ee */     /* NOP */
    /* NOP */
    /* 21:66ef */     /* NOP */
    /* SBC A,A */
    /* 21:66f0 */     gb_sbc8(ctx, ctx->a);
    /* LD (BC),A */
    /* 21:66f1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RETI */
    /* 21:66f2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
    /* warning: fallthrough to unanalyzed code at 0x66f3 in bank 33 */
    return;
}

/* Function at 21:66f9 */
void func_21_66f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66f9: goto loc_66f9;
        case 0x66ff: goto loc_66ff;
        case 0x6701: goto loc_6701;
        case 0x6707: goto loc_6707;
        case 0x6709: goto loc_6709;
        case 0x670f: goto loc_670f;
        case 0x6711: goto loc_6711;
        case 0x6719: goto loc_6719;
        default: break;
    }

loc_66f9:
    /* LD B,A */
    /* 21:66f9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:66fa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:66fb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:66fc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:66fd */     if (ctx->f_z) {
        ctx->pc = 0x66ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66ff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_66ff:
    /* NOP */
    /* 21:66ff */     /* NOP */
    /* RST $38 */
    /* 21:6700 */     gb_push16(ctx, 0x6701);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6701:
    /* LD B,A */
    /* 21:6701 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6702 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6703 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6704 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6705 */     if (ctx->f_z) {
        ctx->pc = 0x6707;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6707;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6707:
    /* NOP */
    /* 21:6707 */     /* NOP */
    /* RST $38 */
    /* 21:6708 */     gb_push16(ctx, 0x6709);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6709:
    /* LD B,A */
    /* 21:6709 */     ctx->b = ctx->a;
    /* DI */
    /* 21:670a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:670b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:670c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:670d */     if (ctx->f_z) {
        ctx->pc = 0x670f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x670f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_670f:
    /* NOP */
    /* 21:670f */     /* NOP */
    /* RST $38 */
    /* 21:6710 */     gb_push16(ctx, 0x6711);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6711:
    /* LD B,A */
    /* 21:6711 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6712 */     gb_rla(ctx);
    /* INC D */
    /* 21:6713 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6714 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6717 */     /* NOP */
    /* RST $38 */
    /* 21:6718 */     gb_push16(ctx, 0x6719);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6719:
    /* LD B,A */
    /* 21:6719 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:671a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x671b in bank 33 */
    return;
}

/* Function at 21:6738 */
void func_21_6738(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6738: goto loc_6738;
        case 0x6797: goto loc_6797;
        case 0x67e7: goto loc_67e7;
        case 0x67e9: goto loc_67e9;
        default: break;
    }

loc_6738:
    /* CP $63 */
    /* 21:6738 */     gb_cp8(ctx, 0x63);
    /* LD (DE),A */
    /* 21:673a */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,A */
    /* 21:673b */     ctx->a = ctx->a;
    /* PUSH HL */
    /* 21:673c */     gb_push16(ctx, ctx->hl);
    /* LD A,L */
    /* 21:673d */     ctx->a = ctx->l;
    /* NOP */
    /* 21:673e */     /* NOP */
    /* NOP */
    /* 21:673f */     /* NOP */
    /* INC SP */
    /* 21:6740 */     ctx->sp++;
    /* LD H,D */
    /* 21:6741 */     ctx->h = ctx->d;
    /* CCF */
    /* 21:6742 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 21:6743 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC SP */
    /* 21:6744 */     ctx->sp++;
    /* DEC B */
    /* 21:6745 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 21:6746 */     /* NOP */
    /* NOP */
    /* 21:6747 */     /* NOP */
    /* INC SP */
    /* 21:6748 */     ctx->sp++;
    /* LD H,D */
    /* 21:6749 */     ctx->h = ctx->d;
    /* JR 75 */
    /* 21:674a */     gb_tick(ctx, 12);
    ctx->pc = 0x6797; return;
loc_6797:
    /* NOP */
    /* 21:6797 */     /* NOP */
    /* INC SP */
    /* 21:6798 */     ctx->sp++;
    /* LD H,D */
    /* 21:6799 */     ctx->h = ctx->d;
    /* JR 75 */
    /* 21:679a */     gb_tick(ctx, 12);
    ctx->pc = 0x67e7; return;
loc_67e7:
    /* NOP */
    /* 21:67e7 */     /* NOP */
    /* RST $38 */
    /* 21:67e8 */     gb_push16(ctx, 0x67e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_67e9:
    /* LD B,A */
    /* 21:67e9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:67ea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x67eb in bank 33 */
    return;
}

/* Function at 21:674c */
void func_21_674c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x674c: goto loc_674c;
        case 0x6751: goto loc_6751;
        default: break;
    }

loc_674c:
    /* LD C,L */
    /* 21:674c */     ctx->c = ctx->l;
    /* DEC L */
    /* 21:674d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* NOP */
    /* 21:674e */     /* NOP */
    /* NOP */
    /* 21:674f */     /* NOP */
    /* RST $38 */
    /* 21:6750 */     gb_push16(ctx, 0x6751);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6751:
    /* LD B,A */
    /* 21:6751 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6752 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_6753(ctx);
    return;
}

/* Function at 21:6753 */
void func_21_6753(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6753: goto loc_6753;
        case 0x6759: goto loc_6759;
        case 0x675f: goto loc_675f;
        case 0x6761: goto loc_6761;
        case 0x6769: goto loc_6769;
        default: break;
    }

loc_6753:
    /* LD DE,$10ce */
    /* 21:6753 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6756 */     /* NOP */
    /* NOP */
    /* 21:6757 */     /* NOP */
    /* RST $38 */
    /* 21:6758 */     gb_push16(ctx, 0x6759);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6759:
    /* LD B,A */
    /* 21:6759 */     ctx->b = ctx->a;
    /* DI */
    /* 21:675a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:675b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:675c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:675d */     if (ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x675f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_675f:
    /* NOP */
    /* 21:675f */     /* NOP */
    /* RST $38 */
    /* 21:6760 */     gb_push16(ctx, 0x6761);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6761:
    /* LD B,A */
    /* 21:6761 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6762 */     gb_rla(ctx);
    /* INC D */
    /* 21:6763 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6764 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6767 */     /* NOP */
    /* RST $38 */
    /* 21:6768 */     gb_push16(ctx, 0x6769);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6769:
    /* LD B,A */
    /* 21:6769 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:676a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x676b in bank 33 */
    return;
}

/* Function at 21:6788 */
void func_21_6788(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6788: goto loc_6788;
        case 0x6797: goto loc_6797;
        case 0x67e7: goto loc_67e7;
        case 0x67e9: goto loc_67e9;
        default: break;
    }

loc_6788:
    /* CP $63 */
    /* 21:6788 */     gb_cp8(ctx, 0x63);
    /* LD (DE),A */
    /* 21:678a */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,A */
    /* 21:678b */     ctx->a = ctx->a;
    /* PUSH HL */
    /* 21:678c */     gb_push16(ctx, ctx->hl);
    /* LD A,L */
    /* 21:678d */     ctx->a = ctx->l;
    /* NOP */
    /* 21:678e */     /* NOP */
    /* NOP */
    /* 21:678f */     /* NOP */
    /* INC SP */
    /* 21:6790 */     ctx->sp++;
    /* LD H,D */
    /* 21:6791 */     ctx->h = ctx->d;
    /* CCF */
    /* 21:6792 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 21:6793 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC SP */
    /* 21:6794 */     ctx->sp++;
    /* DEC B */
    /* 21:6795 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 21:6796 */     /* NOP */
    ctx->pc = 0x6797;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6797:
    /* NOP */
    /* 21:6797 */     /* NOP */
    /* INC SP */
    /* 21:6798 */     ctx->sp++;
    /* LD H,D */
    /* 21:6799 */     ctx->h = ctx->d;
    /* JR 75 */
    /* 21:679a */     gb_tick(ctx, 12);
    ctx->pc = 0x67e7; return;
loc_67e7:
    /* NOP */
    /* 21:67e7 */     /* NOP */
    /* RST $38 */
    /* 21:67e8 */     gb_push16(ctx, 0x67e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_67e9:
    /* LD B,A */
    /* 21:67e9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:67ea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x67eb in bank 33 */
    return;
}

/* Function at 21:67c9 */
void func_21_67c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67c9: goto loc_67c9;
        case 0x67d1: goto loc_67d1;
        case 0x67d5: goto loc_67d5;
        case 0x67d9: goto loc_67d9;
        case 0x67df: goto loc_67df;
        case 0x67e1: goto loc_67e1;
        case 0x67e7: goto loc_67e7;
        case 0x67e9: goto loc_67e9;
        default: break;
    }

loc_67c9:
    /* LD B,A */
    /* 21:67c9 */     ctx->b = ctx->a;
    /* CP E */
    /* 21:67ca */     gb_cp8(ctx, ctx->e);
    /* LD (DE),A */
    /* 21:67cb */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD D,C */
    /* 21:67cc */     ctx->d = ctx->c;
    /* LD BC,$0000 */
    /* 21:67cd */     ctx->bc = 0x0000;
    /* RST $38 */
    /* 21:67d0 */     gb_push16(ctx, 0x67d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_67d1:
    /* LD B,A */
    /* 21:67d1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:67d2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x67d5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67d5:
    /* DEC D */
    /* 21:67d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:67d6 */     /* NOP */
    /* NOP */
    /* 21:67d7 */     /* NOP */
    /* RST $38 */
    /* 21:67d8 */     gb_push16(ctx, 0x67d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_67d9:
    /* LD B,A */
    /* 21:67d9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:67da */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:67db */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:67dc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:67dd */     if (ctx->f_z) {
        ctx->pc = 0x67df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_67df:
    /* NOP */
    /* 21:67df */     /* NOP */
    /* RST $38 */
    /* 21:67e0 */     gb_push16(ctx, 0x67e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_67e1:
    /* LD B,A */
    /* 21:67e1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:67e2 */     gb_rla(ctx);
    /* INC D */
    /* 21:67e3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:67e4 */     gb_write16(ctx, 0x0010, ctx->sp);
    ctx->pc = 0x67e7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_67e7:
    /* NOP */
    /* 21:67e7 */     /* NOP */
    /* RST $38 */
    /* 21:67e8 */     gb_push16(ctx, 0x67e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_67e9:
    /* LD B,A */
    /* 21:67e9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:67ea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x67eb in bank 33 */
    return;
}

/* Function at 21:6805 */
void func_21_6805(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6805: goto loc_6805;
        case 0x6809: goto loc_6809;
        case 0x6811: goto loc_6811;
        default: break;
    }

loc_6805:
    /* STOP */
    /* 21:6805 */     gb_stop(ctx);
    /* NOP */
    /* 21:6807 */     /* NOP */
    /* RST $38 */
    /* 21:6808 */     gb_push16(ctx, 0x6809);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6809:
    /* LD B,A */
    /* 21:6809 */     ctx->b = ctx->a;
    /* ADD HL,SP */
    /* 21:680a */     gb_add16(ctx, ctx->sp);
    /* LD C,$c7 */
    /* 21:680b */     ctx->c = 0xc7;
    /* NOP */
    /* 21:680d */     /* NOP */
    /* NOP */
    /* 21:680e */     /* NOP */
    /* NOP */
    /* 21:680f */     /* NOP */
    /* RST $38 */
    /* 21:6810 */     gb_push16(ctx, 0x6811);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6811:
    /* LD B,A */
    /* 21:6811 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6812 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6813 in bank 33 */
    return;
}

/* Function at 21:6821 */
void func_21_6821(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6821: goto loc_6821;
        case 0x6825: goto loc_6825;
        case 0x6829: goto loc_6829;
        case 0x682f: goto loc_682f;
        case 0x6831: goto loc_6831;
        case 0x6839: goto loc_6839;
        default: break;
    }

loc_6821:
    /* LD B,A */
    /* 21:6821 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:6822 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6825);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6825;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6825:
    /* DEC D */
    /* 21:6825 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6826 */     /* NOP */
    /* NOP */
    /* 21:6827 */     /* NOP */
    /* RST $38 */
    /* 21:6828 */     gb_push16(ctx, 0x6829);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6829:
    /* LD B,A */
    /* 21:6829 */     ctx->b = ctx->a;
    /* DI */
    /* 21:682a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:682b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:682c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:682d */     if (ctx->f_z) {
        ctx->pc = 0x682f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x682f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_682f:
    /* NOP */
    /* 21:682f */     /* NOP */
    /* RST $38 */
    /* 21:6830 */     gb_push16(ctx, 0x6831);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6831:
    /* LD B,A */
    /* 21:6831 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6832 */     gb_rla(ctx);
    /* INC D */
    /* 21:6833 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6834 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6837 */     /* NOP */
    /* RST $38 */
    /* 21:6838 */     gb_push16(ctx, 0x6839);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6839:
    /* LD B,A */
    /* 21:6839 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:683a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x683b in bank 33 */
    return;
}

/* Function at 21:686a */
void func_21_686a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x686a: goto loc_686a;
        case 0x687f: goto loc_687f;
        case 0x6881: goto loc_6881;
        case 0x6889: goto loc_6889;
        default: break;
    }

loc_686a:
    /* SBC A,E */
    /* 21:686a */     gb_sbc8(ctx, ctx->e);
    /* DEC DE */
    /* 21:686b */     ctx->de--;
    /* SUB B */
    /* 21:686c */     gb_sub8(ctx, ctx->b);
    /* LD B,L */
    /* 21:686d */     ctx->b = ctx->l;
    /* NOP */
    /* 21:686e */     /* NOP */
    /* NOP */
    /* 21:686f */     /* NOP */
    /* CP $63 */
    /* 21:6870 */     gb_cp8(ctx, 0x63);
    /* LD L,A */
    /* 21:6872 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:6873 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 21:6874 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,L */
    /* 21:6875 */     ctx->a = ctx->l;
    /* LD (HL+),A */
    /* 21:6876 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:6876 */     ctx->hl++;
    /* LD ($47ff),SP */
    /* 21:6877 */     gb_write16(ctx, 0x47ff, ctx->sp);
    /* DI */
    /* 21:687a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:687b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:687c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:687d */     if (ctx->f_z) {
        ctx->pc = 0x687f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x687f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_687f:
    /* NOP */
    /* 21:687f */     /* NOP */
    /* RST $38 */
    /* 21:6880 */     gb_push16(ctx, 0x6881);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6881:
    /* LD B,A */
    /* 21:6881 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6882 */     gb_rla(ctx);
    /* INC D */
    /* 21:6883 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6884 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6887 */     /* NOP */
    /* RST $38 */
    /* 21:6888 */     gb_push16(ctx, 0x6889);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6889:
    /* LD B,A */
    /* 21:6889 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:688a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x688b in bank 33 */
    return;
}

/* Function at 21:6899 */
void func_21_6899(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6899: goto loc_6899;
        case 0x68cf: goto loc_68cf;
        case 0x68d1: goto loc_68d1;
        case 0x68d9: goto loc_68d9;
        default: break;
    }

loc_6899:
    /* LD A,A */
    /* 21:6899 */     ctx->a = ctx->a;
    /* ADD A,E */
    /* 21:689a */     gb_add8(ctx, ctx->e);
    /* INC SP */
    /* 21:689b */     ctx->sp++;
    /* DEC H */
    /* 21:689c */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD (DE),A */
    /* 21:689d */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (HL+),A */
    /* 21:689e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:689e */     ctx->hl++;
    /* LD ($5755),SP */
    /* 21:689f */     gb_write16(ctx, 0x5755, ctx->sp);
    /* ADC A,E */
    /* 21:68a2 */     gb_adc8(ctx, ctx->e);
    /* LD B,D */
    /* 21:68a3 */     ctx->b = ctx->d;
    /* INC B */
    /* 21:68a4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,L */
    /* 21:68a5 */     ctx->a = ctx->l;
    /* LD (HL+),A */
    /* 21:68a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:68a6 */     ctx->hl++;
    /* LD ($63fe),SP */
    /* 21:68a7 */     gb_write16(ctx, 0x63fe, ctx->sp);
    /* LD E,B */
    /* 21:68aa */     ctx->e = ctx->b;
    /* LD L,$04 */
    /* 21:68ab */     ctx->l = 0x04;
    /* LD A,L */
    /* 21:68ad */     ctx->a = ctx->l;
    /* LD (HL+),A */
    /* 21:68ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:68ae */     ctx->hl++;
    /* LD ($63fe),SP */
    /* 21:68af */     gb_write16(ctx, 0x63fe, ctx->sp);
    /* CP D */
    /* 21:68b2 */     gb_cp8(ctx, ctx->d);
    /* LD L,$50 */
    /* 21:68b3 */     ctx->l = 0x50;
    /* DEC D */
    /* 21:68b5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 21:68b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:68b6 */     ctx->hl++;
    /* LD ($6f7f),SP */
    /* 21:68b7 */     gb_write16(ctx, 0x6f7f, ctx->sp);
    /* LD D,D */
    /* 21:68ba */     ctx->d = ctx->d;
    /* LD E,$e5 */
    /* 21:68bb */     ctx->e = 0xe5;
    /* INC C */
    /* 21:68bd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 21:68be */     /* NOP */
    /* NOP */
    /* 21:68bf */     /* NOP */
    /* CP $63 */
    /* 21:68c0 */     gb_cp8(ctx, 0x63);
    /* LD L,A */
    /* 21:68c2 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:68c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 21:68c4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,L */
    /* 21:68c5 */     ctx->a = ctx->l;
    /* LD (HL+),A */
    /* 21:68c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:68c6 */     ctx->hl++;
    /* LD ($47ff),SP */
    /* 21:68c7 */     gb_write16(ctx, 0x47ff, ctx->sp);
    /* DI */
    /* 21:68ca */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:68cb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:68cc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:68cd */     if (ctx->f_z) {
        ctx->pc = 0x68cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68cf;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
loc_68cf:
    /* NOP */
    /* 21:68cf */     /* NOP */
    /* RST $38 */
    /* 21:68d0 */     gb_push16(ctx, 0x68d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d1:
    /* LD B,A */
    /* 21:68d1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:68d2 */     gb_rla(ctx);
    /* INC D */
    /* 21:68d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:68d4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:68d7 */     /* NOP */
    /* RST $38 */
    /* 21:68d8 */     gb_push16(ctx, 0x68d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d9:
    /* LD B,A */
    /* 21:68d9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:68da */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x68db in bank 33 */
    return;
}

/* Function at 21:6909 */
void func_21_6909(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6909: goto loc_6909;
        case 0x691f: goto loc_691f;
        case 0x6921: goto loc_6921;
        case 0x6929: goto loc_6929;
        default: break;
    }

loc_6909:
    /* LD A,A */
    /* 21:6909 */     ctx->a = ctx->a;
    /* NOP */
    /* 21:690a */     /* NOP */
    /* NOP */
    /* 21:690b */     /* NOP */
    /* LD (HL),C */
    /* 21:690c */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 21:690d */     ctx->b = ctx->h;
    /* LD A,A */
    /* 21:690e */     ctx->a = ctx->a;
    /* LD A,L */
    /* 21:690f */     ctx->a = ctx->l;
    /* CP $63 */
    /* 21:6910 */     gb_cp8(ctx, 0x63);
    /* LD L,A */
    /* 21:6912 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:6913 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 21:6914 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,L */
    /* 21:6915 */     ctx->a = ctx->l;
    /* LD (HL+),A */
    /* 21:6916 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:6916 */     ctx->hl++;
    /* LD ($47ff),SP */
    /* 21:6917 */     gb_write16(ctx, 0x47ff, ctx->sp);
    /* DI */
    /* 21:691a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:691b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:691c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:691d */     if (ctx->f_z) {
        ctx->pc = 0x691f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x691f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_691f:
    /* NOP */
    /* 21:691f */     /* NOP */
    /* RST $38 */
    /* 21:6920 */     gb_push16(ctx, 0x6921);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6921:
    /* LD B,A */
    /* 21:6921 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6922 */     gb_rla(ctx);
    /* INC D */
    /* 21:6923 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6924 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6927 */     /* NOP */
    /* RST $38 */
    /* 21:6928 */     gb_push16(ctx, 0x6929);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6929:
    /* LD B,A */
    /* 21:6929 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:692a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x692b in bank 33 */
    return;
}

/* Function at 21:6939 */
void func_21_6939(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6939: goto loc_6939;
        case 0x6967: goto loc_6967;
        case 0x6969: goto loc_6969;
        case 0x696f: goto loc_696f;
        case 0x6971: goto loc_6971;
        case 0x6979: goto loc_6979;
        default: break;
    }

loc_6939:
    /* LD A,A */
    /* 21:6939 */     ctx->a = ctx->a;
    /* ADD A,E */
    /* 21:693a */     gb_add8(ctx, ctx->e);
    /* INC SP */
    /* 21:693b */     ctx->sp++;
    /* DEC H */
    /* 21:693c */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD (DE),A */
    /* 21:693d */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (HL+),A */
    /* 21:693e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:693e */     ctx->hl++;
    /* LD ($5755),SP */
    /* 21:693f */     gb_write16(ctx, 0x5755, ctx->sp);
    /* ADC A,E */
    /* 21:6942 */     gb_adc8(ctx, ctx->e);
    /* LD B,D */
    /* 21:6943 */     ctx->b = ctx->d;
    /* INC B */
    /* 21:6944 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,L */
    /* 21:6945 */     ctx->a = ctx->l;
    /* LD (HL+),A */
    /* 21:6946 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:6946 */     ctx->hl++;
    /* LD ($63fe),SP */
    /* 21:6947 */     gb_write16(ctx, 0x63fe, ctx->sp);
    /* LD E,B */
    /* 21:694a */     ctx->e = ctx->b;
    /* LD L,$04 */
    /* 21:694b */     ctx->l = 0x04;
    /* LD A,L */
    /* 21:694d */     ctx->a = ctx->l;
    /* LD (HL+),A */
    /* 21:694e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:694e */     ctx->hl++;
    /* LD ($63fe),SP */
    /* 21:694f */     gb_write16(ctx, 0x63fe, ctx->sp);
    /* CP D */
    /* 21:6952 */     gb_cp8(ctx, ctx->d);
    /* LD L,$50 */
    /* 21:6953 */     ctx->l = 0x50;
    /* DEC D */
    /* 21:6955 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 21:6956 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:6956 */     ctx->hl++;
    /* LD ($47ff),SP */
    /* 21:6957 */     gb_write16(ctx, 0x47ff, ctx->sp);
    /* ADD HL,DE */
    /* 21:695a */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:695b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:695c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:695d */     gb_stop(ctx);
    /* NOP */
    /* 21:695f */     /* NOP */
    /* ADD HL,SP */
    /* 21:6960 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6961 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6963 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6964 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6965 */     if (ctx->f_z) {
        ctx->pc = 0x6967;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6967;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
loc_6967:
    /* NOP */
    /* 21:6967 */     /* NOP */
    /* RST $38 */
    /* 21:6968 */     gb_push16(ctx, 0x6969);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6969:
    /* LD B,A */
    /* 21:6969 */     ctx->b = ctx->a;
    /* DI */
    /* 21:696a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:696b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:696c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:696d */     if (ctx->f_z) {
        ctx->pc = 0x696f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x696f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_696f:
    /* NOP */
    /* 21:696f */     /* NOP */
    /* RST $38 */
    /* 21:6970 */     gb_push16(ctx, 0x6971);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6971:
    /* LD B,A */
    /* 21:6971 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6972 */     gb_rla(ctx);
    /* INC D */
    /* 21:6973 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6974 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6977 */     /* NOP */
    /* RST $38 */
    /* 21:6978 */     gb_push16(ctx, 0x6979);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6979:
    /* LD B,A */
    /* 21:6979 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:697a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_697b(ctx);
    return;
}

/* Function at 21:697b */
void func_21_697b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x697b: goto loc_697b;
        default: break;
    }

loc_697b:
    /* LD DE,$10ce */
    /* 21:697b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:697e */     /* NOP */
    /* NOP */
    /* 21:697f */     /* NOP */
    /* LD A,A */
    /* 21:6980 */     ctx->a = ctx->a;
    /* DEC SP */
    /* 21:6981 */     ctx->sp--;
    /* RETI */
    /* 21:6982 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6983 in bank 33 */
    return;
}

/* Function at 21:69a9 */
void func_21_69a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69a9: goto loc_69a9;
        case 0x69b7: goto loc_69b7;
        case 0x69b9: goto loc_69b9;
        case 0x69bf: goto loc_69bf;
        case 0x69c1: goto loc_69c1;
        case 0x69c9: goto loc_69c9;
        default: break;
    }

loc_69a9:
    /* LD B,A */
    /* 21:69a9 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:69aa */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:69ab */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:69ac */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:69ad */     gb_stop(ctx);
    /* NOP */
    /* 21:69af */     /* NOP */
    /* ADD HL,SP */
    /* 21:69b0 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:69b1 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:69b3 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:69b4 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:69b5 */     if (ctx->f_z) {
        ctx->pc = 0x69b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69b7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_69b7:
    /* NOP */
    /* 21:69b7 */     /* NOP */
    /* RST $38 */
    /* 21:69b8 */     gb_push16(ctx, 0x69b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b9:
    /* LD B,A */
    /* 21:69b9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:69ba */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:69bb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:69bc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:69bd */     if (ctx->f_z) {
        ctx->pc = 0x69bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_69bf:
    /* NOP */
    /* 21:69bf */     /* NOP */
    /* RST $38 */
    /* 21:69c0 */     gb_push16(ctx, 0x69c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c1:
    /* LD B,A */
    /* 21:69c1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:69c2 */     gb_rla(ctx);
    /* INC D */
    /* 21:69c3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:69c4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:69c7 */     /* NOP */
    /* RST $38 */
    /* 21:69c8 */     gb_push16(ctx, 0x69c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c9:
    /* LD B,A */
    /* 21:69c9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:69ca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_69cb(ctx);
    return;
}

/* Function at 21:69cb */
void func_21_69cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69cb: goto loc_69cb;
        default: break;
    }

loc_69cb:
    /* LD DE,$10ce */
    /* 21:69cb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:69ce */     /* NOP */
    /* NOP */
    /* 21:69cf */     /* NOP */
    /* LD A,A */
    /* 21:69d0 */     ctx->a = ctx->a;
    /* DEC SP */
    /* 21:69d1 */     ctx->sp--;
    /* RETI */
    /* 21:69d2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x69d3 in bank 33 */
    return;
}

/* Function at 21:69f8 */
void func_21_69f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69f8: goto loc_69f8;
        case 0x69ff: goto loc_69ff;
        case 0x6a07: goto loc_6a07;
        case 0x6a09: goto loc_6a09;
        case 0x6a0f: goto loc_6a0f;
        case 0x6a11: goto loc_6a11;
        case 0x6a19: goto loc_6a19;
        default: break;
    }

loc_69f8:
    /* ADD HL,SP */
    /* 21:69f8 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:69f9 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:69fb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:69fc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:69fd */     if (ctx->f_z) {
        ctx->pc = 0x69ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_69ff:
    /* NOP */
    /* 21:69ff */     /* NOP */
    /* ADD HL,SP */
    /* 21:6a00 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6a01 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6a03 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6a04 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6a05 */     if (ctx->f_z) {
        ctx->pc = 0x6a07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a07;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a07:
    /* NOP */
    /* 21:6a07 */     /* NOP */
    /* RST $38 */
    /* 21:6a08 */     gb_push16(ctx, 0x6a09);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a09:
    /* LD B,A */
    /* 21:6a09 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6a0a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6a0b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6a0c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6a0d */     if (ctx->f_z) {
        ctx->pc = 0x6a0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a0f:
    /* NOP */
    /* 21:6a0f */     /* NOP */
    /* RST $38 */
    /* 21:6a10 */     gb_push16(ctx, 0x6a11);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a11:
    /* LD B,A */
    /* 21:6a11 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6a12 */     gb_rla(ctx);
    /* INC D */
    /* 21:6a13 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6a14 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6a17 */     /* NOP */
    /* RST $38 */
    /* 21:6a18 */     gb_push16(ctx, 0x6a19);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a19:
    /* LD B,A */
    /* 21:6a19 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6a1a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_6a1b(ctx);
    return;
}

/* Function at 21:6a1b */
void func_21_6a1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a1b: goto loc_6a1b;
        default: break;
    }

loc_6a1b:
    /* LD DE,$10ce */
    /* 21:6a1b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6a1e */     /* NOP */
    /* NOP */
    /* 21:6a1f */     /* NOP */
    /* LD A,A */
    /* 21:6a20 */     ctx->a = ctx->a;
    /* DEC SP */
    /* 21:6a21 */     ctx->sp--;
    /* RETI */
    /* 21:6a22 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6a23 in bank 33 */
    return;
}

/* Function at 21:6a48 */
void func_21_6a48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a48: goto loc_6a48;
        case 0x6a4f: goto loc_6a4f;
        case 0x6a57: goto loc_6a57;
        case 0x6a59: goto loc_6a59;
        case 0x6a5f: goto loc_6a5f;
        case 0x6a61: goto loc_6a61;
        case 0x6a69: goto loc_6a69;
        default: break;
    }

loc_6a48:
    /* ADD HL,SP */
    /* 21:6a48 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6a49 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6a4b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6a4c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6a4d */     if (ctx->f_z) {
        ctx->pc = 0x6a4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a4f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a4f:
    /* NOP */
    /* 21:6a4f */     /* NOP */
    /* ADD HL,SP */
    /* 21:6a50 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6a51 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6a53 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6a54 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6a55 */     if (ctx->f_z) {
        ctx->pc = 0x6a57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a57;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a57:
    /* NOP */
    /* 21:6a57 */     /* NOP */
    /* RST $38 */
    /* 21:6a58 */     gb_push16(ctx, 0x6a59);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a59:
    /* LD B,A */
    /* 21:6a59 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6a5a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6a5b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6a5c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6a5d */     if (ctx->f_z) {
        ctx->pc = 0x6a5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a5f:
    /* NOP */
    /* 21:6a5f */     /* NOP */
    /* RST $38 */
    /* 21:6a60 */     gb_push16(ctx, 0x6a61);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a61:
    /* LD B,A */
    /* 21:6a61 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6a62 */     gb_rla(ctx);
    /* INC D */
    /* 21:6a63 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6a64 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6a67 */     /* NOP */
    /* RST $38 */
    /* 21:6a68 */     gb_push16(ctx, 0x6a69);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a69:
    /* LD B,A */
    /* 21:6a69 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6a6a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6a6b in bank 33 */
    return;
}

/* Function at 21:6a98 */
void func_21_6a98(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a98: goto loc_6a98;
        case 0x6a9f: goto loc_6a9f;
        case 0x6aa7: goto loc_6aa7;
        case 0x6aa9: goto loc_6aa9;
        case 0x6aaf: goto loc_6aaf;
        case 0x6ab1: goto loc_6ab1;
        case 0x6ab9: goto loc_6ab9;
        default: break;
    }

loc_6a98:
    /* ADD HL,SP */
    /* 21:6a98 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6a99 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6a9b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6a9c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6a9d */     if (ctx->f_z) {
        ctx->pc = 0x6a9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a9f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a9f:
    /* NOP */
    /* 21:6a9f */     /* NOP */
    /* ADD HL,SP */
    /* 21:6aa0 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6aa1 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6aa3 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6aa4 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6aa5 */     if (ctx->f_z) {
        ctx->pc = 0x6aa7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6aa7:
    /* NOP */
    /* 21:6aa7 */     /* NOP */
    /* RST $38 */
    /* 21:6aa8 */     gb_push16(ctx, 0x6aa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aa9:
    /* LD B,A */
    /* 21:6aa9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6aaa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6aab */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6aac */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6aad */     if (ctx->f_z) {
        ctx->pc = 0x6aaf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aaf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6aaf:
    /* NOP */
    /* 21:6aaf */     /* NOP */
    /* RST $38 */
    /* 21:6ab0 */     gb_push16(ctx, 0x6ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ab1:
    /* LD B,A */
    /* 21:6ab1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6ab2 */     gb_rla(ctx);
    /* INC D */
    /* 21:6ab3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6ab4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6ab7 */     /* NOP */
    /* RST $38 */
    /* 21:6ab8 */     gb_push16(ctx, 0x6ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ab9:
    /* LD B,A */
    /* 21:6ab9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6aba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6abb in bank 33 */
    return;
}

/* Function at 21:6ae4 */
void func_21_6ae4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ae4: goto loc_6ae4;
        case 0x6aef: goto loc_6aef;
        case 0x6af7: goto loc_6af7;
        case 0x6af9: goto loc_6af9;
        case 0x6aff: goto loc_6aff;
        case 0x6b01: goto loc_6b01;
        case 0x6b09: goto loc_6b09;
        default: break;
    }

loc_6ae4:
    /* LD HL,$0015 */
    /* 21:6ae4 */     ctx->hl = 0x0015;
    /* NOP */
    /* 21:6ae7 */     /* NOP */
    /* INC SP */
    /* 21:6ae8 */     ctx->sp++;
    /* LD H,D */
    /* 21:6ae9 */     ctx->h = ctx->d;
    /* LD A,(DE) */
    /* 21:6aea */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD BC,$0fff */
    /* 21:6aeb */     ctx->bc = 0x0fff;
    /* RST $38 */
    /* 21:6aee */     gb_push16(ctx, 0x6aef);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aef:
    /* LD A,A */
    /* 21:6aef */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 21:6af0 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6af1 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6af3 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6af4 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6af5 */     if (ctx->f_z) {
        ctx->pc = 0x6af7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6af7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6af7:
    /* NOP */
    /* 21:6af7 */     /* NOP */
    /* RST $38 */
    /* 21:6af8 */     gb_push16(ctx, 0x6af9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6af9:
    /* LD B,A */
    /* 21:6af9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6afa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6afb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6afc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6afd */     if (ctx->f_z) {
        ctx->pc = 0x6aff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6aff:
    /* NOP */
    /* 21:6aff */     /* NOP */
    /* RST $38 */
    /* 21:6b00 */     gb_push16(ctx, 0x6b01);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b01:
    /* LD B,A */
    /* 21:6b01 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6b02 */     gb_rla(ctx);
    /* INC D */
    /* 21:6b03 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6b04 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6b07 */     /* NOP */
    /* RST $38 */
    /* 21:6b08 */     gb_push16(ctx, 0x6b09);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b09:
    /* LD B,A */
    /* 21:6b09 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6b0a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_6b0b(ctx);
    return;
}

/* Function at 21:6b0b */
void func_21_6b0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b0b: goto loc_6b0b;
        default: break;
    }

loc_6b0b:
    /* LD DE,$10ce */
    /* 21:6b0b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6b0e */     /* NOP */
    /* NOP */
    /* 21:6b0f */     /* NOP */
    /* LD A,A */
    /* 21:6b10 */     ctx->a = ctx->a;
    /* DEC SP */
    /* 21:6b11 */     ctx->sp--;
    /* RETI */
    /* 21:6b12 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6b13 in bank 33 */
    return;
}

/* Function at 21:6b38 */
void func_21_6b38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b38: goto loc_6b38;
        case 0x6b3f: goto loc_6b3f;
        case 0x6b47: goto loc_6b47;
        case 0x6b49: goto loc_6b49;
        case 0x6b4f: goto loc_6b4f;
        case 0x6b51: goto loc_6b51;
        case 0x6b59: goto loc_6b59;
        default: break;
    }

loc_6b38:
    /* ADD HL,SP */
    /* 21:6b38 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6b39 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6b3b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6b3c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6b3d */     if (ctx->f_z) {
        ctx->pc = 0x6b3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b3f:
    /* NOP */
    /* 21:6b3f */     /* NOP */
    /* ADD HL,SP */
    /* 21:6b40 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6b41 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6b43 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6b44 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6b45 */     if (ctx->f_z) {
        ctx->pc = 0x6b47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b47;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b47:
    /* NOP */
    /* 21:6b47 */     /* NOP */
    /* RST $38 */
    /* 21:6b48 */     gb_push16(ctx, 0x6b49);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b49:
    /* LD B,A */
    /* 21:6b49 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6b4a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6b4b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6b4c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6b4d */     if (ctx->f_z) {
        ctx->pc = 0x6b4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b4f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b4f:
    /* NOP */
    /* 21:6b4f */     /* NOP */
    /* RST $38 */
    /* 21:6b50 */     gb_push16(ctx, 0x6b51);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b51:
    /* LD B,A */
    /* 21:6b51 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6b52 */     gb_rla(ctx);
    /* INC D */
    /* 21:6b53 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6b54 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6b57 */     /* NOP */
    /* RST $38 */
    /* 21:6b58 */     gb_push16(ctx, 0x6b59);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b59:
    /* LD B,A */
    /* 21:6b59 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6b5a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_6b5b(ctx);
    return;
}

/* Function at 21:6b5b */
void func_21_6b5b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b5b: goto loc_6b5b;
        default: break;
    }

loc_6b5b:
    /* LD DE,$10ce */
    /* 21:6b5b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6b5e */     /* NOP */
    /* NOP */
    /* 21:6b5f */     /* NOP */
    /* LD A,A */
    /* 21:6b60 */     ctx->a = ctx->a;
    /* DEC SP */
    /* 21:6b61 */     ctx->sp--;
    /* RETI */
    /* 21:6b62 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6b63 in bank 33 */
    return;
}

/* Function at 21:6b8c */
void func_21_6b8c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b8c: goto loc_6b8c;
        case 0x6b8f: goto loc_6b8f;
        case 0x6b97: goto loc_6b97;
        case 0x6b99: goto loc_6b99;
        case 0x6b9f: goto loc_6b9f;
        case 0x6ba1: goto loc_6ba1;
        case 0x6ba9: goto loc_6ba9;
        default: break;
    }

loc_6b8c:
    /* INC BC */
    /* 21:6b8c */     ctx->bc++;
    /* LD A,(HL) */
    /* 21:6b8d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:6b8e */     gb_push16(ctx, 0x6b8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b8f:
    /* LD A,A */
    /* 21:6b8f */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 21:6b90 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 21:6b91 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 21:6b93 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6b94 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6b95 */     if (ctx->f_z) {
        ctx->pc = 0x6b97;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b97;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b97:
    /* NOP */
    /* 21:6b97 */     /* NOP */
    /* RST $38 */
    /* 21:6b98 */     gb_push16(ctx, 0x6b99);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b99:
    /* LD B,A */
    /* 21:6b99 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6b9a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6b9b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6b9c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6b9d */     if (ctx->f_z) {
        ctx->pc = 0x6b9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b9f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b9f:
    /* NOP */
    /* 21:6b9f */     /* NOP */
    /* RST $38 */
    /* 21:6ba0 */     gb_push16(ctx, 0x6ba1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ba1:
    /* LD B,A */
    /* 21:6ba1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6ba2 */     gb_rla(ctx);
    /* INC D */
    /* 21:6ba3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6ba4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6ba7 */     /* NOP */
    /* RST $38 */
    /* 21:6ba8 */     gb_push16(ctx, 0x6ba9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ba9:
    /* LD B,A */
    /* 21:6ba9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6baa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_6bab(ctx);
    return;
}

/* Function at 21:6bab */
void func_21_6bab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bab: goto loc_6bab;
        default: break;
    }

loc_6bab:
    /* LD DE,$10ce */
    /* 21:6bab */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:6bae */     /* NOP */
    /* NOP */
    /* 21:6baf */     /* NOP */
    /* LD A,A */
    /* 21:6bb0 */     ctx->a = ctx->a;
    /* DEC SP */
    /* 21:6bb1 */     ctx->sp--;
    /* RETI */
    /* 21:6bb2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6bb3 in bank 33 */
    return;
}

/* Function at 21:6be1 */
void func_21_6be1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6be1: goto loc_6be1;
        case 0x6be5: goto loc_6be5;
        case 0x6be9: goto loc_6be9;
        case 0x6bef: goto loc_6bef;
        case 0x6bf1: goto loc_6bf1;
        case 0x6bf9: goto loc_6bf9;
        default: break;
    }

loc_6be1:
    /* LD B,A */
    /* 21:6be1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:6be2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6be5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6be5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6be5:
    /* DEC D */
    /* 21:6be5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6be6 */     /* NOP */
    /* NOP */
    /* 21:6be7 */     /* NOP */
    /* RST $38 */
    /* 21:6be8 */     gb_push16(ctx, 0x6be9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6be9:
    /* LD B,A */
    /* 21:6be9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:6bea */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:6beb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:6bec */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:6bed */     if (ctx->f_z) {
        ctx->pc = 0x6bef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6bef:
    /* NOP */
    /* 21:6bef */     /* NOP */
    /* RST $38 */
    /* 21:6bf0 */     gb_push16(ctx, 0x6bf1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bf1:
    /* LD B,A */
    /* 21:6bf1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6bf2 */     gb_rla(ctx);
    /* INC D */
    /* 21:6bf3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6bf4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6bf7 */     /* NOP */
    /* RST $38 */
    /* 21:6bf8 */     gb_push16(ctx, 0x6bf9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bf9:
    /* LD B,A */
    /* 21:6bf9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6bfa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6bfb in bank 33 */
    return;
}

/* Function at 21:6c39 */
void func_21_6c39(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c39: goto loc_6c39;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c41: goto loc_6c41;
        case 0x6c49: goto loc_6c49;
        default: break;
    }

loc_6c39:
    /* LD B,A */
    /* 21:6c39 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6c3a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6c3d */     if (ctx->f_z) {
        ctx->pc = 0x6c3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c3f:
    /* NOP */
    /* 21:6c3f */     /* NOP */
    /* RST $38 */
    /* 21:6c40 */     gb_push16(ctx, 0x6c41);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c41:
    /* LD B,A */
    /* 21:6c41 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6c42 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6c43 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6c44 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6c46 */     /* NOP */
    /* NOP */
    /* 21:6c47 */     /* NOP */
    /* RST $38 */
    /* 21:6c48 */     gb_push16(ctx, 0x6c49);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c49:
    /* LD B,A */
    /* 21:6c49 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6c4a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6c4b in bank 33 */
    return;
}

/* Function at 21:6c89 */
void func_21_6c89(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c89: goto loc_6c89;
        case 0x6c8f: goto loc_6c8f;
        case 0x6c91: goto loc_6c91;
        case 0x6c99: goto loc_6c99;
        default: break;
    }

loc_6c89:
    /* LD B,A */
    /* 21:6c89 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6c8a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6c8d */     if (ctx->f_z) {
        ctx->pc = 0x6c8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c8f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c8f:
    /* NOP */
    /* 21:6c8f */     /* NOP */
    /* RST $38 */
    /* 21:6c90 */     gb_push16(ctx, 0x6c91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c91:
    /* LD B,A */
    /* 21:6c91 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6c92 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6c93 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6c94 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6c96 */     /* NOP */
    /* NOP */
    /* 21:6c97 */     /* NOP */
    /* RST $38 */
    /* 21:6c98 */     gb_push16(ctx, 0x6c99);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c99:
    /* LD B,A */
    /* 21:6c99 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6c9a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6c9b in bank 33 */
    return;
}

/* Function at 21:6cd9 */
void func_21_6cd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cd9: goto loc_6cd9;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ce1: goto loc_6ce1;
        case 0x6ce9: goto loc_6ce9;
        default: break;
    }

loc_6cd9:
    /* LD B,A */
    /* 21:6cd9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6cda */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6cdd */     if (ctx->f_z) {
        ctx->pc = 0x6cdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cdf:
    /* NOP */
    /* 21:6cdf */     /* NOP */
    /* RST $38 */
    /* 21:6ce0 */     gb_push16(ctx, 0x6ce1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ce1:
    /* LD B,A */
    /* 21:6ce1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6ce2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6ce3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6ce4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6ce6 */     /* NOP */
    /* NOP */
    /* 21:6ce7 */     /* NOP */
    /* RST $38 */
    /* 21:6ce8 */     gb_push16(ctx, 0x6ce9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ce9:
    /* LD B,A */
    /* 21:6ce9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6cea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ceb in bank 33 */
    return;
}

/* Function at 21:6d29 */
void func_21_6d29(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d29: goto loc_6d29;
        case 0x6d2f: goto loc_6d2f;
        case 0x6d31: goto loc_6d31;
        case 0x6d39: goto loc_6d39;
        default: break;
    }

loc_6d29:
    /* LD B,A */
    /* 21:6d29 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6d2a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6d2d */     if (ctx->f_z) {
        ctx->pc = 0x6d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d2f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d2f:
    /* NOP */
    /* 21:6d2f */     /* NOP */
    /* RST $38 */
    /* 21:6d30 */     gb_push16(ctx, 0x6d31);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d31:
    /* LD B,A */
    /* 21:6d31 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6d32 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6d33 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6d34 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6d36 */     /* NOP */
    /* NOP */
    /* 21:6d37 */     /* NOP */
    /* RST $38 */
    /* 21:6d38 */     gb_push16(ctx, 0x6d39);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d39:
    /* LD B,A */
    /* 21:6d39 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6d3a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6d3b in bank 33 */
    return;
}

/* Function at 21:6d79 */
void func_21_6d79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d79: goto loc_6d79;
        case 0x6d7f: goto loc_6d7f;
        case 0x6d81: goto loc_6d81;
        case 0x6d89: goto loc_6d89;
        default: break;
    }

loc_6d79:
    /* LD B,A */
    /* 21:6d79 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6d7a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6d7d */     if (ctx->f_z) {
        ctx->pc = 0x6d7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d7f:
    /* NOP */
    /* 21:6d7f */     /* NOP */
    /* RST $38 */
    /* 21:6d80 */     gb_push16(ctx, 0x6d81);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d81:
    /* LD B,A */
    /* 21:6d81 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6d82 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6d83 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6d84 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6d86 */     /* NOP */
    /* NOP */
    /* 21:6d87 */     /* NOP */
    /* RST $38 */
    /* 21:6d88 */     gb_push16(ctx, 0x6d89);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d89:
    /* LD B,A */
    /* 21:6d89 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6d8a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6d8b in bank 33 */
    return;
}

/* Function at 21:6dc9 */
void func_21_6dc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dc9: goto loc_6dc9;
        case 0x6dcf: goto loc_6dcf;
        case 0x6dd1: goto loc_6dd1;
        case 0x6dd9: goto loc_6dd9;
        default: break;
    }

loc_6dc9:
    /* LD B,A */
    /* 21:6dc9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6dca */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6dcd */     if (ctx->f_z) {
        ctx->pc = 0x6dcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dcf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6dcf:
    /* NOP */
    /* 21:6dcf */     /* NOP */
    /* RST $38 */
    /* 21:6dd0 */     gb_push16(ctx, 0x6dd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6dd1:
    /* LD B,A */
    /* 21:6dd1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6dd2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6dd3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6dd4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6dd6 */     /* NOP */
    /* NOP */
    /* 21:6dd7 */     /* NOP */
    /* RST $38 */
    /* 21:6dd8 */     gb_push16(ctx, 0x6dd9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6dd9:
    /* LD B,A */
    /* 21:6dd9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6dda */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ddb in bank 33 */
    return;
}

/* Function at 21:6e19 */
void func_21_6e19(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e19: goto loc_6e19;
        case 0x6e1f: goto loc_6e1f;
        case 0x6e21: goto loc_6e21;
        case 0x6e29: goto loc_6e29;
        default: break;
    }

loc_6e19:
    /* LD B,A */
    /* 21:6e19 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6e1a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6e1d */     if (ctx->f_z) {
        ctx->pc = 0x6e1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e1f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e1f:
    /* NOP */
    /* 21:6e1f */     /* NOP */
    /* RST $38 */
    /* 21:6e20 */     gb_push16(ctx, 0x6e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e21:
    /* LD B,A */
    /* 21:6e21 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6e22 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6e23 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6e24 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6e26 */     /* NOP */
    /* NOP */
    /* 21:6e27 */     /* NOP */
    /* RST $38 */
    /* 21:6e28 */     gb_push16(ctx, 0x6e29);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e29:
    /* LD B,A */
    /* 21:6e29 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6e2a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6e2b in bank 33 */
    return;
}

/* Function at 21:6e69 */
void func_21_6e69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e69: goto loc_6e69;
        case 0x6e6f: goto loc_6e6f;
        case 0x6e71: goto loc_6e71;
        case 0x6e79: goto loc_6e79;
        default: break;
    }

loc_6e69:
    /* LD B,A */
    /* 21:6e69 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6e6a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6e6d */     if (ctx->f_z) {
        ctx->pc = 0x6e6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e6f:
    /* NOP */
    /* 21:6e6f */     /* NOP */
    /* RST $38 */
    /* 21:6e70 */     gb_push16(ctx, 0x6e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e71:
    /* LD B,A */
    /* 21:6e71 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6e72 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6e73 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6e74 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6e76 */     /* NOP */
    /* NOP */
    /* 21:6e77 */     /* NOP */
    /* RST $38 */
    /* 21:6e78 */     gb_push16(ctx, 0x6e79);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e79:
    /* LD B,A */
    /* 21:6e79 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6e7a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6e7b in bank 33 */
    return;
}

/* Function at 21:6eb9 */
void func_21_6eb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6eb9: goto loc_6eb9;
        case 0x6ebf: goto loc_6ebf;
        case 0x6ec1: goto loc_6ec1;
        case 0x6ec9: goto loc_6ec9;
        default: break;
    }

loc_6eb9:
    /* LD B,A */
    /* 21:6eb9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6eba */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6ebd */     if (ctx->f_z) {
        ctx->pc = 0x6ebf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ebf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ebf:
    /* NOP */
    /* 21:6ebf */     /* NOP */
    /* RST $38 */
    /* 21:6ec0 */     gb_push16(ctx, 0x6ec1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ec1:
    /* LD B,A */
    /* 21:6ec1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6ec2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6ec3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6ec4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6ec6 */     /* NOP */
    /* NOP */
    /* 21:6ec7 */     /* NOP */
    /* RST $38 */
    /* 21:6ec8 */     gb_push16(ctx, 0x6ec9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ec9:
    /* LD B,A */
    /* 21:6ec9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6eca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ecb in bank 33 */
    return;
}

/* Function at 21:6f09 */
void func_21_6f09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f09: goto loc_6f09;
        case 0x6f0f: goto loc_6f0f;
        case 0x6f11: goto loc_6f11;
        case 0x6f19: goto loc_6f19;
        default: break;
    }

loc_6f09:
    /* LD B,A */
    /* 21:6f09 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6f0a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6f0d */     if (ctx->f_z) {
        ctx->pc = 0x6f0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f0f:
    /* NOP */
    /* 21:6f0f */     /* NOP */
    /* RST $38 */
    /* 21:6f10 */     gb_push16(ctx, 0x6f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f11:
    /* LD B,A */
    /* 21:6f11 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6f12 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6f13 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6f14 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6f16 */     /* NOP */
    /* NOP */
    /* 21:6f17 */     /* NOP */
    /* RST $38 */
    /* 21:6f18 */     gb_push16(ctx, 0x6f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f19:
    /* LD B,A */
    /* 21:6f19 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6f1a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6f1b in bank 33 */
    return;
}

/* Function at 21:6f59 */
void func_21_6f59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f59: goto loc_6f59;
        case 0x6f5f: goto loc_6f5f;
        case 0x6f61: goto loc_6f61;
        case 0x6f69: goto loc_6f69;
        default: break;
    }

loc_6f59:
    /* LD B,A */
    /* 21:6f59 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6f5a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6f5d */     if (ctx->f_z) {
        ctx->pc = 0x6f5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f5f:
    /* NOP */
    /* 21:6f5f */     /* NOP */
    /* RST $38 */
    /* 21:6f60 */     gb_push16(ctx, 0x6f61);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f61:
    /* LD B,A */
    /* 21:6f61 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6f62 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6f63 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6f64 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6f66 */     /* NOP */
    /* NOP */
    /* 21:6f67 */     /* NOP */
    /* RST $38 */
    /* 21:6f68 */     gb_push16(ctx, 0x6f69);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f69:
    /* LD B,A */
    /* 21:6f69 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6f6a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6f6b in bank 33 */
    return;
}

/* Function at 21:6fa9 */
void func_21_6fa9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fa9: goto loc_6fa9;
        case 0x6faf: goto loc_6faf;
        case 0x6fb1: goto loc_6fb1;
        case 0x6fb9: goto loc_6fb9;
        default: break;
    }

loc_6fa9:
    /* LD B,A */
    /* 21:6fa9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6faa */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6fad */     if (ctx->f_z) {
        ctx->pc = 0x6faf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6faf:
    /* NOP */
    /* 21:6faf */     /* NOP */
    /* RST $38 */
    /* 21:6fb0 */     gb_push16(ctx, 0x6fb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fb1:
    /* LD B,A */
    /* 21:6fb1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:6fb2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:6fb3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:6fb4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:6fb6 */     /* NOP */
    /* NOP */
    /* 21:6fb7 */     /* NOP */
    /* RST $38 */
    /* 21:6fb8 */     gb_push16(ctx, 0x6fb9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fb9:
    /* LD B,A */
    /* 21:6fb9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:6fba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6fbb in bank 33 */
    return;
}

/* Function at 21:6ff9 */
void func_21_6ff9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ff9: goto loc_6ff9;
        case 0x6fff: goto loc_6fff;
        case 0x7001: goto loc_7001;
        case 0x7009: goto loc_7009;
        default: break;
    }

loc_6ff9:
    /* LD B,A */
    /* 21:6ff9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:6ffa */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:6ffd */     if (ctx->f_z) {
        ctx->pc = 0x6fff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6fff:
    /* NOP */
    /* 21:6fff */     /* NOP */
    /* RST $38 */
    /* 21:7000 */     gb_push16(ctx, 0x7001);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7001:
    /* LD B,A */
    /* 21:7001 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:7002 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:7003 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:7004 */     ctx->c = 0x14;
    /* NOP */
    /* 21:7006 */     /* NOP */
    /* NOP */
    /* 21:7007 */     /* NOP */
    /* RST $38 */
    /* 21:7008 */     gb_push16(ctx, 0x7009);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7009:
    /* LD B,A */
    /* 21:7009 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:700a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x700b in bank 33 */
    return;
}

/* Function at 21:7049 */
void func_21_7049(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7049: goto loc_7049;
        case 0x704f: goto loc_704f;
        case 0x7051: goto loc_7051;
        case 0x7059: goto loc_7059;
        default: break;
    }

loc_7049:
    /* LD B,A */
    /* 21:7049 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:704a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:704d */     if (ctx->f_z) {
        ctx->pc = 0x704f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x704f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_704f:
    /* NOP */
    /* 21:704f */     /* NOP */
    /* RST $38 */
    /* 21:7050 */     gb_push16(ctx, 0x7051);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7051:
    /* LD B,A */
    /* 21:7051 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:7052 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:7053 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:7054 */     ctx->c = 0x14;
    /* NOP */
    /* 21:7056 */     /* NOP */
    /* NOP */
    /* 21:7057 */     /* NOP */
    /* RST $38 */
    /* 21:7058 */     gb_push16(ctx, 0x7059);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7059:
    /* LD B,A */
    /* 21:7059 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:705a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x705b in bank 33 */
    return;
}

/* Function at 21:7099 */
void func_21_7099(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7099: goto loc_7099;
        case 0x709f: goto loc_709f;
        case 0x70a1: goto loc_70a1;
        case 0x70a9: goto loc_70a9;
        default: break;
    }

loc_7099:
    /* LD B,A */
    /* 21:7099 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:709a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:709d */     if (ctx->f_z) {
        ctx->pc = 0x709f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x709f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_709f:
    /* NOP */
    /* 21:709f */     /* NOP */
    /* RST $38 */
    /* 21:70a0 */     gb_push16(ctx, 0x70a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a1:
    /* LD B,A */
    /* 21:70a1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:70a2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:70a3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:70a4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:70a6 */     /* NOP */
    /* NOP */
    /* 21:70a7 */     /* NOP */
    /* RST $38 */
    /* 21:70a8 */     gb_push16(ctx, 0x70a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a9:
    /* LD B,A */
    /* 21:70a9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:70aa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x70ab in bank 33 */
    return;
}

/* Function at 21:70e9 */
void func_21_70e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70e9: goto loc_70e9;
        case 0x70ef: goto loc_70ef;
        case 0x70f1: goto loc_70f1;
        case 0x70f9: goto loc_70f9;
        default: break;
    }

loc_70e9:
    /* LD B,A */
    /* 21:70e9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:70ea */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:70ed */     if (ctx->f_z) {
        ctx->pc = 0x70ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70ef:
    /* NOP */
    /* 21:70ef */     /* NOP */
    /* RST $38 */
    /* 21:70f0 */     gb_push16(ctx, 0x70f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70f1:
    /* LD B,A */
    /* 21:70f1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:70f2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:70f3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:70f4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:70f6 */     /* NOP */
    /* NOP */
    /* 21:70f7 */     /* NOP */
    /* RST $38 */
    /* 21:70f8 */     gb_push16(ctx, 0x70f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70f9:
    /* LD B,A */
    /* 21:70f9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:70fa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x70fb in bank 33 */
    return;
}

/* Function at 21:712b */
void func_21_712b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x712b: goto loc_712b;
        case 0x7131: goto loc_7131;
        case 0x7135: goto loc_7135;
        case 0x7139: goto loc_7139;
        case 0x713f: goto loc_713f;
        case 0x7141: goto loc_7141;
        case 0x7149: goto loc_7149;
        default: break;
    }

loc_712b:
    /* LD A,A */
    /* 21:712b */     ctx->a = ctx->a;
    /* DEC A */
    /* 21:712c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($0000),SP */
    /* 21:712d */     gb_write16(ctx, 0x0000, ctx->sp);
    /* RST $38 */
    /* 21:7130 */     gb_push16(ctx, 0x7131);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7131:
    /* LD B,A */
    /* 21:7131 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7132 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7135);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7135;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7135:
    /* DEC D */
    /* 21:7135 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7136 */     /* NOP */
    /* NOP */
    /* 21:7137 */     /* NOP */
    /* RST $38 */
    /* 21:7138 */     gb_push16(ctx, 0x7139);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7139:
    /* LD B,A */
    /* 21:7139 */     ctx->b = ctx->a;
    /* DI */
    /* 21:713a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:713b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:713c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:713d */     if (ctx->f_z) {
        ctx->pc = 0x713f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x713f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_713f:
    /* NOP */
    /* 21:713f */     /* NOP */
    /* RST $38 */
    /* 21:7140 */     gb_push16(ctx, 0x7141);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7141:
    /* LD B,A */
    /* 21:7141 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:7142 */     gb_rla(ctx);
    /* INC D */
    /* 21:7143 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:7144 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:7147 */     /* NOP */
    /* RST $38 */
    /* 21:7148 */     gb_push16(ctx, 0x7149);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7149:
    /* LD B,A */
    /* 21:7149 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:714a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_714b(ctx);
    return;
}

/* Function at 21:714b */
void func_21_714b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x714b: goto loc_714b;
        default: break;
    }

loc_714b:
    /* LD DE,$10ce */
    /* 21:714b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:714e */     /* NOP */
    /* NOP */
    /* 21:714f */     /* NOP */
    /* LD E,D */
    /* 21:7150 */     ctx->e = ctx->d;
    /* INC BC */
    /* 21:7151 */     ctx->bc++;
    /* LD D,D */
    /* 21:7152 */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 21:7153 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,D */
    /* 21:7154 */     ctx->c = ctx->d;
    /* LD BC,$0000 */
    /* 21:7155 */     ctx->bc = 0x0000;
    /* ADD A,A */
    /* 21:7158 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:7159 */     ctx->a = ctx->l;
    /* AND $44 */
    /* 21:715a */     gb_and8(ctx, 0x44);
    /* DEC C */
    /* 21:715c */     ctx->c = gb_dec8(ctx, ctx->c);
    /* HALT */
    /* 21:715d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x715e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x715e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 21:715e */     /* NOP */
    /* NOP */
    /* 21:715f */     /* NOP */
    /* ADD A,A */
    /* 21:7160 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:7161 */     ctx->a = ctx->l;
    /* RETI */
    /* 21:7162 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
    /* fallthrough to function */
    func_21_7163(ctx);
    return;
}

/* Function at 21:7163 */
void func_21_7163(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7163: goto loc_7163;
        case 0x716b: goto loc_716b;
        case 0x716d: goto loc_716d;
        case 0x717f: goto loc_717f;
        case 0x7181: goto loc_7181;
        case 0x7185: goto loc_7185;
        case 0x7189: goto loc_7189;
        case 0x718f: goto loc_718f;
        case 0x7191: goto loc_7191;
        case 0x7199: goto loc_7199;
        default: break;
    }

loc_7163:
    /* LD DE,$10ce */
    /* 21:7163 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:7166 */     /* NOP */
    /* NOP */
    /* 21:7167 */     /* NOP */
    /* ADD A,A */
    /* 21:7168 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:7169 */     ctx->a = ctx->l;
    /* RST $18 */
    /* 21:716a */     gb_push16(ctx, 0x716b);
    ctx->pc = 0x18;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_716b:
    /* JR C,18 */
    /* 21:716b */     if (ctx->f_c) {
        ctx->pc = 0x717f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x716d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_716d:
    /* INC C */
    /* 21:716d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 21:716e */     /* NOP */
    /* NOP */
    /* 21:716f */     /* NOP */
    /* ADD A,A */
    /* 21:7170 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:7171 */     ctx->a = ctx->l;
    /* RETI */
    /* 21:7172 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7173 in bank 33 */
    return;
loc_717f:
    /* NOP */
    /* 21:717f */     /* NOP */
    /* RST $38 */
    /* 21:7180 */     gb_push16(ctx, 0x7181);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7181:
    /* LD B,A */
    /* 21:7181 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7182 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7185);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7185;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7185:
    /* DEC D */
    /* 21:7185 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7186 */     /* NOP */
    /* NOP */
    /* 21:7187 */     /* NOP */
    /* RST $38 */
    /* 21:7188 */     gb_push16(ctx, 0x7189);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7189:
    /* LD B,A */
    /* 21:7189 */     ctx->b = ctx->a;
    /* DI */
    /* 21:718a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:718b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:718c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:718d */     if (ctx->f_z) {
        ctx->pc = 0x718f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x718f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_718f:
    /* NOP */
    /* 21:718f */     /* NOP */
    /* RST $38 */
    /* 21:7190 */     gb_push16(ctx, 0x7191);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7191:
    /* LD B,A */
    /* 21:7191 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:7192 */     gb_rla(ctx);
    /* INC D */
    /* 21:7193 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:7194 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:7197 */     /* NOP */
    /* RST $38 */
    /* 21:7198 */     gb_push16(ctx, 0x7199);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7199:
    /* LD B,A */
    /* 21:7199 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:719a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x719b in bank 33 */
    return;
}

/* Function at 21:71a1 */
void func_21_71a1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71a1: goto loc_71a1;
        case 0x71b1: goto loc_71b1;
        default: break;
    }

loc_71a1:
    /* LD A,A */
    /* 21:71a1 */     ctx->a = ctx->a;
    /* ADD A,E */
    /* 21:71a2 */     gb_add8(ctx, ctx->e);
    /* INC SP */
    /* 21:71a3 */     ctx->sp++;
    /* LD HL,$2215 */
    /* 21:71a4 */     ctx->hl = 0x2215;
    /* LD ($7fff),SP */
    /* 21:71a7 */     gb_write16(ctx, 0x7fff, ctx->sp);
    /* DEC D */
    /* 21:71aa */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD (HL),$0c */
    /* 21:71ab */     gb_write8(ctx, ctx->hl, 0x0c);
    /* STOP */
    /* 21:71ad */     gb_stop(ctx);
    /* NOP */
    /* 21:71af */     /* NOP */
    /* RST $38 */
    /* 21:71b0 */     gb_push16(ctx, 0x71b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b1:
    /* LD B,A */
    /* 21:71b1 */     ctx->b = ctx->a;
    /* LD D,D */
    /* 21:71b2 */     ctx->d = ctx->d;
    /* LD E,$e5 */
    /* 21:71b3 */     ctx->e = 0xe5;
    /* INC C */
    /* 21:71b5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 21:71b6 */     /* NOP */
    /* NOP */
    /* 21:71b7 */     /* NOP */
    /* ADD A,E */
    /* 21:71b8 */     gb_add8(ctx, ctx->e);
    /* INC SP */
    /* 21:71b9 */     ctx->sp++;
    /* RETI */
    /* 21:71ba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x71bb in bank 33 */
    return;
}

/* Function at 21:71d1 */
void func_21_71d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71d1: goto loc_71d1;
        case 0x71d5: goto loc_71d5;
        case 0x71d9: goto loc_71d9;
        case 0x71df: goto loc_71df;
        case 0x71e1: goto loc_71e1;
        case 0x71e9: goto loc_71e9;
        default: break;
    }

loc_71d1:
    /* LD B,A */
    /* 21:71d1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:71d2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x71d5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71d5:
    /* DEC D */
    /* 21:71d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:71d6 */     /* NOP */
    /* NOP */
    /* 21:71d7 */     /* NOP */
    /* RST $38 */
    /* 21:71d8 */     gb_push16(ctx, 0x71d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d9:
    /* LD B,A */
    /* 21:71d9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:71da */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:71db */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:71dc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:71dd */     if (ctx->f_z) {
        ctx->pc = 0x71df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71df:
    /* NOP */
    /* 21:71df */     /* NOP */
    /* RST $38 */
    /* 21:71e0 */     gb_push16(ctx, 0x71e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e1:
    /* LD B,A */
    /* 21:71e1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:71e2 */     gb_rla(ctx);
    /* INC D */
    /* 21:71e3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:71e4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:71e7 */     /* NOP */
    /* RST $38 */
    /* 21:71e8 */     gb_push16(ctx, 0x71e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e9:
    /* LD B,A */
    /* 21:71e9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:71ea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x71eb in bank 33 */
    return;
}

/* Function at 21:7221 */
void func_21_7221(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7221: goto loc_7221;
        case 0x7225: goto loc_7225;
        case 0x7229: goto loc_7229;
        case 0x722f: goto loc_722f;
        case 0x7231: goto loc_7231;
        case 0x7239: goto loc_7239;
        default: break;
    }

loc_7221:
    /* LD B,A */
    /* 21:7221 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7222 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7225);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7225;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7225:
    /* DEC D */
    /* 21:7225 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7226 */     /* NOP */
    /* NOP */
    /* 21:7227 */     /* NOP */
    /* RST $38 */
    /* 21:7228 */     gb_push16(ctx, 0x7229);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7229:
    /* LD B,A */
    /* 21:7229 */     ctx->b = ctx->a;
    /* DI */
    /* 21:722a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:722b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:722c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:722d */     if (ctx->f_z) {
        ctx->pc = 0x722f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x722f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_722f:
    /* NOP */
    /* 21:722f */     /* NOP */
    /* RST $38 */
    /* 21:7230 */     gb_push16(ctx, 0x7231);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7231:
    /* LD B,A */
    /* 21:7231 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:7232 */     gb_rla(ctx);
    /* INC D */
    /* 21:7233 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:7234 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:7237 */     /* NOP */
    /* RST $38 */
    /* 21:7238 */     gb_push16(ctx, 0x7239);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7239:
    /* LD B,A */
    /* 21:7239 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:723a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x723b in bank 33 */
    return;
}

/* Function at 21:726c */
void func_21_726c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x726c: goto loc_726c;
        case 0x726f: goto loc_726f;
        case 0x7271: goto loc_7271;
        case 0x7275: goto loc_7275;
        case 0x7279: goto loc_7279;
        case 0x727f: goto loc_727f;
        case 0x7281: goto loc_7281;
        case 0x7289: goto loc_7289;
        default: break;
    }

loc_726c:
    /* AND D */
    /* 21:726c */     gb_and8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 21:726d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:726d */     ctx->hl++;
    /* RST $38 */
    /* 21:726e */     gb_push16(ctx, 0x726f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_726f:
    /* LD B,A */
    /* 21:726f */     ctx->b = ctx->a;
    /* RST $38 */
    /* 21:7270 */     gb_push16(ctx, 0x7271);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7271:
    /* LD B,A */
    /* 21:7271 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7272 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7275);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7275;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7275:
    /* DEC D */
    /* 21:7275 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7276 */     /* NOP */
    /* NOP */
    /* 21:7277 */     /* NOP */
    /* RST $38 */
    /* 21:7278 */     gb_push16(ctx, 0x7279);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7279:
    /* LD B,A */
    /* 21:7279 */     ctx->b = ctx->a;
    /* DI */
    /* 21:727a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:727b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:727c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:727d */     if (ctx->f_z) {
        ctx->pc = 0x727f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x727f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_727f:
    /* NOP */
    /* 21:727f */     /* NOP */
    /* RST $38 */
    /* 21:7280 */     gb_push16(ctx, 0x7281);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7281:
    /* LD B,A */
    /* 21:7281 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:7282 */     gb_rla(ctx);
    /* INC D */
    /* 21:7283 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:7284 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:7287 */     /* NOP */
    /* RST $38 */
    /* 21:7288 */     gb_push16(ctx, 0x7289);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7289:
    /* LD B,A */
    /* 21:7289 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:728a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x728b in bank 33 */
    return;
}

/* Function at 21:72c1 */
void func_21_72c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72c1: goto loc_72c1;
        case 0x72c5: goto loc_72c5;
        case 0x72c9: goto loc_72c9;
        case 0x72cf: goto loc_72cf;
        case 0x72d1: goto loc_72d1;
        case 0x72d9: goto loc_72d9;
        default: break;
    }

loc_72c1:
    /* LD B,A */
    /* 21:72c1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:72c2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x72c5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72c5:
    /* DEC D */
    /* 21:72c5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:72c6 */     /* NOP */
    /* NOP */
    /* 21:72c7 */     /* NOP */
    /* RST $38 */
    /* 21:72c8 */     gb_push16(ctx, 0x72c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72c9:
    /* LD B,A */
    /* 21:72c9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:72ca */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:72cb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:72cc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:72cd */     if (ctx->f_z) {
        ctx->pc = 0x72cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72cf:
    /* NOP */
    /* 21:72cf */     /* NOP */
    /* RST $38 */
    /* 21:72d0 */     gb_push16(ctx, 0x72d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72d1:
    /* LD B,A */
    /* 21:72d1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:72d2 */     gb_rla(ctx);
    /* INC D */
    /* 21:72d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:72d4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:72d7 */     /* NOP */
    /* RST $38 */
    /* 21:72d8 */     gb_push16(ctx, 0x72d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72d9:
    /* LD B,A */
    /* 21:72d9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:72da */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x72db in bank 33 */
    return;
}

/* Function at 21:730c */
void func_21_730c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x730c: goto loc_730c;
        case 0x730f: goto loc_730f;
        case 0x7311: goto loc_7311;
        case 0x7315: goto loc_7315;
        case 0x7319: goto loc_7319;
        case 0x731f: goto loc_731f;
        case 0x7321: goto loc_7321;
        case 0x7329: goto loc_7329;
        default: break;
    }

loc_730c:
    /* INC BC */
    /* 21:730c */     ctx->bc++;
    /* LD A,(HL) */
    /* 21:730d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:730e */     gb_push16(ctx, 0x730f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730f:
    /* LD B,A */
    /* 21:730f */     ctx->b = ctx->a;
    /* RST $38 */
    /* 21:7310 */     gb_push16(ctx, 0x7311);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7311:
    /* LD B,A */
    /* 21:7311 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7312 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7315);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7315:
    /* DEC D */
    /* 21:7315 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7316 */     /* NOP */
    /* NOP */
    /* 21:7317 */     /* NOP */
    /* RST $38 */
    /* 21:7318 */     gb_push16(ctx, 0x7319);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7319:
    /* LD B,A */
    /* 21:7319 */     ctx->b = ctx->a;
    /* DI */
    /* 21:731a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:731b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:731c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:731d */     if (ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x731f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_731f:
    /* NOP */
    /* 21:731f */     /* NOP */
    /* RST $38 */
    /* 21:7320 */     gb_push16(ctx, 0x7321);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7321:
    /* LD B,A */
    /* 21:7321 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:7322 */     gb_rla(ctx);
    /* INC D */
    /* 21:7323 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:7324 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:7327 */     /* NOP */
    /* RST $38 */
    /* 21:7328 */     gb_push16(ctx, 0x7329);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7329:
    /* LD B,A */
    /* 21:7329 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:732a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x732b in bank 33 */
    return;
}

/* Function at 21:7368 */
void func_21_7368(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7368: goto loc_7368;
        case 0x736f: goto loc_736f;
        default: break;
    }

loc_7368:
    /* CP $63 */
    /* 21:7368 */     gb_cp8(ctx, 0x63);
    /* LD SP,$c552 */
    /* 21:736a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:736d */     if (ctx->f_z) {
        ctx->pc = 0x736f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x736f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_736f:
    /* NOP */
    /* 21:736f */     /* NOP */
    /* CP $63 */
    /* 21:7370 */     gb_cp8(ctx, 0x63);
    /* LD A,A */
    /* 21:7372 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:7373 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:7374 */     ctx->c = 0x14;
    /* NOP */
    /* 21:7376 */     /* NOP */
    /* NOP */
    /* 21:7377 */     /* NOP */
    /* CP $63 */
    /* 21:7378 */     gb_cp8(ctx, 0x63);
    /* RETI */
    /* 21:737a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
    /* warning: fallthrough to unanalyzed code at 0x737b in bank 33 */
    return;
}

/* Function at 21:73b9 */
void func_21_73b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73b9: goto loc_73b9;
        case 0x73bf: goto loc_73bf;
        case 0x73c1: goto loc_73c1;
        case 0x73c9: goto loc_73c9;
        default: break;
    }

loc_73b9:
    /* LD B,A */
    /* 21:73b9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:73ba */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:73bd */     if (ctx->f_z) {
        ctx->pc = 0x73bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73bf:
    /* NOP */
    /* 21:73bf */     /* NOP */
    /* RST $38 */
    /* 21:73c0 */     gb_push16(ctx, 0x73c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73c1:
    /* LD B,A */
    /* 21:73c1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:73c2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:73c3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:73c4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:73c6 */     /* NOP */
    /* NOP */
    /* 21:73c7 */     /* NOP */
    /* RST $38 */
    /* 21:73c8 */     gb_push16(ctx, 0x73c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73c9:
    /* LD B,A */
    /* 21:73c9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:73ca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x73cb in bank 33 */
    return;
}

/* Function at 21:7409 */
void func_21_7409(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7409: goto loc_7409;
        case 0x740f: goto loc_740f;
        case 0x7411: goto loc_7411;
        case 0x7419: goto loc_7419;
        default: break;
    }

loc_7409:
    /* LD B,A */
    /* 21:7409 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:740a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:740d */     if (ctx->f_z) {
        ctx->pc = 0x740f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x740f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_740f:
    /* NOP */
    /* 21:740f */     /* NOP */
    /* RST $38 */
    /* 21:7410 */     gb_push16(ctx, 0x7411);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7411:
    /* LD B,A */
    /* 21:7411 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:7412 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:7413 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:7414 */     ctx->c = 0x14;
    /* NOP */
    /* 21:7416 */     /* NOP */
    /* NOP */
    /* 21:7417 */     /* NOP */
    /* RST $38 */
    /* 21:7418 */     gb_push16(ctx, 0x7419);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7419:
    /* LD B,A */
    /* 21:7419 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:741a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x741b in bank 33 */
    return;
}

/* Function at 21:7459 */
void func_21_7459(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7459: goto loc_7459;
        case 0x745f: goto loc_745f;
        case 0x7461: goto loc_7461;
        case 0x7469: goto loc_7469;
        default: break;
    }

loc_7459:
    /* LD B,A */
    /* 21:7459 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:745a */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:745d */     if (ctx->f_z) {
        ctx->pc = 0x745f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x745f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_745f:
    /* NOP */
    /* 21:745f */     /* NOP */
    /* RST $38 */
    /* 21:7460 */     gb_push16(ctx, 0x7461);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7461:
    /* LD B,A */
    /* 21:7461 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:7462 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:7463 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:7464 */     ctx->c = 0x14;
    /* NOP */
    /* 21:7466 */     /* NOP */
    /* NOP */
    /* 21:7467 */     /* NOP */
    /* RST $38 */
    /* 21:7468 */     gb_push16(ctx, 0x7469);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7469:
    /* LD B,A */
    /* 21:7469 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:746a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x746b in bank 33 */
    return;
}

/* Function at 21:74a9 */
void func_21_74a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74a9: goto loc_74a9;
        case 0x74af: goto loc_74af;
        case 0x74b1: goto loc_74b1;
        case 0x74b9: goto loc_74b9;
        default: break;
    }

loc_74a9:
    /* LD B,A */
    /* 21:74a9 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 21:74aa */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 21:74ad */     if (ctx->f_z) {
        ctx->pc = 0x74af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_74af:
    /* NOP */
    /* 21:74af */     /* NOP */
    /* RST $38 */
    /* 21:74b0 */     gb_push16(ctx, 0x74b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74b1:
    /* LD B,A */
    /* 21:74b1 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 21:74b2 */     ctx->a = ctx->a;
    /* INC L */
    /* 21:74b3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 21:74b4 */     ctx->c = 0x14;
    /* NOP */
    /* 21:74b6 */     /* NOP */
    /* NOP */
    /* 21:74b7 */     /* NOP */
    /* RST $38 */
    /* 21:74b8 */     gb_push16(ctx, 0x74b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74b9:
    /* LD B,A */
    /* 21:74b9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:74ba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x74bb in bank 33 */
    return;
}

/* Function at 21:75ba */
void func_21_75ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75ba: goto loc_75ba;
        case 0x75bf: goto loc_75bf;
        case 0x75c7: goto loc_75c7;
        case 0x75cb: goto loc_75cb;
        case 0x75cd: goto loc_75cd;
        case 0x75cf: goto loc_75cf;
        case 0x75d7: goto loc_75d7;
        case 0x75df: goto loc_75df;
        case 0x75e7: goto loc_75e7;
        case 0x75ef: goto loc_75ef;
        case 0x760c: goto loc_760c;
        case 0x760e: goto loc_760e;
        case 0x7615: goto loc_7615;
        case 0x7617: goto loc_7617;
        case 0x761f: goto loc_761f;
        case 0x7636: goto loc_7636;
        case 0x7637: goto loc_7637;
        case 0x763d: goto loc_763d;
        case 0x763f: goto loc_763f;
        case 0x7647: goto loc_7647;
        case 0x767b: goto loc_767b;
        case 0x767d: goto loc_767d;
        case 0x767f: goto loc_767f;
        case 0x7683: goto loc_7683;
        case 0x7685: goto loc_7685;
        case 0x7687: goto loc_7687;
        case 0x768d: goto loc_768d;
        case 0x768f: goto loc_768f;
        case 0x7695: goto loc_7695;
        case 0x76a3: goto loc_76a3;
        case 0x76a7: goto loc_76a7;
        default: break;
    }

loc_75ba:
    /* ADD A,H */
    /* 21:75ba */     gb_add8(ctx, ctx->h);
    /* DEC C */
    /* 21:75bb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 21:75bc */     /* NOP */
    /* NOP */
    /* 21:75bd */     /* NOP */
    /* RST $38 */
    /* 21:75be */     gb_push16(ctx, 0x75bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75bf:
    /* LD A,A */
    /* 21:75bf */     ctx->a = ctx->a;
    /* LD C,(HL) */
    /* 21:75c0 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 21:75c1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* DEC B */
    /* 21:75c2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,C */
    /* 21:75c3 */     ctx->b = ctx->c;
    /* NOP */
    /* 21:75c4 */     /* NOP */
    /* NOP */
    /* 21:75c5 */     /* NOP */
    /* RST $38 */
    /* 21:75c6 */     gb_push16(ctx, 0x75c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75c7:
    /* LD A,A */
    /* 21:75c7 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 21:75c8 */     ctx->e = ctx->a;
    /* JR C,114 */
    /* 21:75c9 */     if (ctx->f_c) {
        ctx->pc = 0x763d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x75cb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75cb:
    /* JR 0 */
    /* 21:75cb */     gb_tick(ctx, 12);
    ctx->pc = 0x75cd; return;
loc_75cd:
    /* NOP */
    /* 21:75cd */     /* NOP */
    /* RST $38 */
    /* 21:75ce */     gb_push16(ctx, 0x75cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75cf:
    /* LD A,A */
    /* 21:75cf */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 21:75d0 */     gb_sbc8(ctx, ctx->a);
    /* DEC HL */
    /* 21:75d1 */     ctx->hl--;
    /* LD D,B */
    /* 21:75d2 */     ctx->d = ctx->b;
    /* LD BC,$0000 */
    /* 21:75d3 */     ctx->bc = 0x0000;
    /* RST $38 */
    /* 21:75d6 */     gb_push16(ctx, 0x75d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75d7:
    /* LD A,A */
    /* 21:75d7 */     ctx->a = ctx->a;
    /* CCF */
    /* 21:75d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,$71 */
    /* 21:75d9 */     ctx->l = 0x71;
    /* NOP */
    /* 21:75db */     /* NOP */
    /* NOP */
    /* 21:75dc */     /* NOP */
    /* NOP */
    /* 21:75dd */     /* NOP */
    /* RST $38 */
    /* 21:75de */     gb_push16(ctx, 0x75df);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75df:
    /* LD A,A */
    /* 21:75df */     ctx->a = ctx->a;
    /* SUB H */
    /* 21:75e0 */     gb_sub8(ctx, ctx->h);
    /* LD B,(HL) */
    /* 21:75e1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 21:75e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD BC,$0000 */
    /* 21:75e3 */     ctx->bc = 0x0000;
    /* RST $38 */
    /* 21:75e6 */     gb_push16(ctx, 0x75e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75e7:
    /* LD A,A */
    /* 21:75e7 */     ctx->a = ctx->a;
    /* LD D,L */
    /* 21:75e8 */     ctx->d = ctx->l;
    /* LD B,D */
    /* 21:75e9 */     ctx->b = ctx->d;
    /* DEC C */
    /* 21:75ea */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD ($0000),SP */
    /* 21:75eb */     gb_write16(ctx, 0x0000, ctx->sp);
    /* RST $38 */
    /* 21:75ee */     gb_push16(ctx, 0x75ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75ef:
    /* LD A,A */
    /* 21:75ef */     ctx->a = ctx->a;
    /* XOR (HL) */
    /* 21:75f0 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC C */
    /* 21:75f1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC H */
    /* 21:75f2 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC C */
    /* 21:75f3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 21:75f4 */     /* NOP */
    /* NOP */
    /* 21:75f5 */     /* NOP */
    /* LD B,B */
    /* 21:75f6 */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:75f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:75f8 */     /* NOP */
    /* NOP */
    /* 21:75f9 */     /* NOP */
    /* LD B,D */
    /* 21:75fa */     ctx->b = ctx->d;
    /* LD B,$ff */
    /* 21:75fb */     ctx->b = 0xff;
    /* LD C,(HL) */
    /* 21:75fd */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 21:75fe */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:75ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB H */
    /* 21:7600 */     gb_sub8(ctx, ctx->h);
    /* LD E,D */
    /* 21:7601 */     ctx->e = ctx->d;
    /* LD E,A */
    /* 21:7602 */     ctx->e = ctx->a;
    /* RLA */
    /* 21:7603 */     gb_rla(ctx);
    /* LDH ($FF00+$7e),A */
    /* 21:7604 */     gb_write8(ctx, 0xff7e, ctx->a);
    /* LD B,B */
    /* 21:7606 */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:7607 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,(HL) */
    /* 21:7608 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,C */
    /* 21:7609 */     ctx->c = ctx->c;
    /* JR C,111 */
    /* 21:760a */     if (ctx->f_c) {
        ctx->pc = 0x767b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x760c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_760c:
    /* JR NZ,40 */
    /* 21:760c */     if (!ctx->f_z) {
        ctx->pc = 0x7636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x760e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_760e:
    /* LD B,B */
    /* 21:760e */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:760f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7610 */     /* NOP */
    /* NOP */
    /* 21:7611 */     /* NOP */
    /* ADD HL,SP */
    /* 21:7612 */     gb_add16(ctx, ctx->sp);
    /* LD A,(DE) */
    /* 21:7613 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RST $38 */
    /* 21:7614 */     gb_push16(ctx, 0x7615);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7615:
    /* LD C,(HL) */
    /* 21:7615 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7616 */     gb_push16(ctx, 0x7617);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7617:
    /* LD A,A */
    /* 21:7617 */     ctx->a = ctx->a;
    /* LDH A,(C) */
    /* 21:7618 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* NOP */
    /* 21:7619 */     /* NOP */
    /* ADD HL,DE */
    /* 21:761a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:761b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:761b */     ctx->hl++;
    /* LD E,A */
    /* 21:761c */     ctx->e = ctx->a;
    /* RLA */
    /* 21:761d */     gb_rla(ctx);
    /* RST $38 */
    /* 21:761e */     gb_push16(ctx, 0x761f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_761f:
    /* LD A,A */
    /* 21:761f */     ctx->a = ctx->a;
    /* ADC A,E */
    /* 21:7620 */     gb_adc8(ctx, ctx->e);
    /* STOP */
    /* 21:7621 */     gb_stop(ctx);
    /* LD A,(HL+) */
    /* 21:7623 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:7623 */     ctx->hl++;
    /* LD E,A */
    /* 21:7624 */     ctx->e = ctx->a;
    /* RLA */
    /* 21:7625 */     gb_rla(ctx);
    /* NOP */
    /* 21:7626 */     /* NOP */
    /* NOP */
    /* 21:7627 */     /* NOP */
    /* NOP */
    /* 21:7628 */     /* NOP */
    /* NOP */
    /* 21:7629 */     /* NOP */
    /* NOP */
    /* 21:762a */     /* NOP */
    /* NOP */
    /* 21:762b */     /* NOP */
    /* NOP */
    /* 21:762c */     /* NOP */
    /* NOP */
    /* 21:762d */     /* NOP */
    /* NOP */
    /* 21:762e */     /* NOP */
    /* NOP */
    /* 21:762f */     /* NOP */
    /* NOP */
    /* 21:7630 */     /* NOP */
    /* NOP */
    /* 21:7631 */     /* NOP */
    /* NOP */
    /* 21:7632 */     /* NOP */
    /* NOP */
    /* 21:7633 */     /* NOP */
    /* NOP */
    /* 21:7634 */     /* NOP */
    /* NOP */
    /* 21:7635 */     /* NOP */
    ctx->pc = 0x7636;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7636:
    /* RST $38 */
    /* 21:7636 */     gb_push16(ctx, 0x7637);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7637:
    /* LD A,A */
    /* 21:7637 */     ctx->a = ctx->a;
    /* POP AF */
    /* 21:7638 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),D */
    /* 21:7639 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD H,C */
    /* 21:763a */     ctx->h = ctx->c;
    /* LD H,(HL) */
    /* 21:763b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:763c */     /* NOP */
    ctx->pc = 0x763d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_763d:
    /* NOP */
    /* 21:763d */     /* NOP */
    /* RST $38 */
    /* 21:763e */     gb_push16(ctx, 0x763f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_763f:
    /* LD B,A */
    /* 21:763f */     ctx->b = ctx->a;
    /* LD E,C */
    /* 21:7640 */     ctx->e = ctx->c;
    /* LD D,$2d */
    /* 21:7641 */     ctx->d = 0x2d;
    /* LD DE,$0000 */
    /* 21:7643 */     ctx->de = 0x0000;
    /* RST $38 */
    /* 21:7646 */     gb_push16(ctx, 0x7647);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7647:
    /* LD A,A */
    /* 21:7647 */     ctx->a = ctx->a;
    ctx->pc = 0x7648;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7648 in bank 33 */
    return;
loc_767b:
    /* LD (HL+),A */
    /* 21:767b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:767b */     ctx->hl++;
    /* RST $38 */
    /* 21:767c */     gb_push16(ctx, 0x767d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767d:
    /* LD B,(HL) */
    /* 21:767d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:767e */     gb_push16(ctx, 0x767f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767f:
    /* LD B,A */
    /* 21:767f */     ctx->b = ctx->a;
    /* NOP */
    /* 21:7680 */     /* NOP */
    /* NOP */
    /* 21:7681 */     /* NOP */
    /* RST $38 */
    /* 21:7682 */     gb_push16(ctx, 0x7683);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7683:
    /* DEC B */
    /* 21:7683 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RST $38 */
    /* 21:7684 */     gb_push16(ctx, 0x7685);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7685:
    /* LD B,(HL) */
    /* 21:7685 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7686 */     gb_push16(ctx, 0x7687);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7687:
    /* LD A,A */
    /* 21:7687 */     ctx->a = ctx->a;
    /* NOP */
    /* 21:7688 */     /* NOP */
    /* NOP */
    /* 21:7689 */     /* NOP */
    /* CCF */
    /* 21:768a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 21:768b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 21:768c */     gb_push16(ctx, 0x768d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_768d:
    /* LD B,(HL) */
    /* 21:768d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:768e */     gb_push16(ctx, 0x768f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_768f:
    /* LD A,A */
    /* 21:768f */     ctx->a = ctx->a;
    /* NOP */
    /* 21:7690 */     /* NOP */
    /* NOP */
    /* 21:7691 */     /* NOP */
    /* INC BC */
    /* 21:7692 */     ctx->bc++;
    /* LD A,(HL) */
    /* 21:7693 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7694 */     gb_push16(ctx, 0x7695);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7695:
    /* LD B,(HL) */
    /* 21:7695 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 21:7696 */     gb_rra(ctx);
    /* LD C,E */
    /* 21:7697 */     ctx->c = ctx->e;
    /* LD E,(HL) */
    /* 21:7698 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 21:7699 */     gb_add16(ctx, ctx->sp);
    /* INC D */
    /* 21:769a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 21:769b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD B,H */
    /* 21:769c */     ctx->b = ctx->h;
    /* INC B */
    /* 21:769d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRA */
    /* 21:769e */     gb_rra(ctx);
    /* LD C,E */
    /* 21:769f */     ctx->c = ctx->e;
    /* CALL C,$f72d */
    /* 21:76a0 */     if (ctx->f_c) {
        gb_push16(ctx, 0x76a3);
        ctx->pc = 0xf72d;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x76a3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_76a3:
    /* STOP */
    /* 21:76a3 */     gb_stop(ctx);
    /* INC B */
    /* 21:76a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 21:76a6 */     gb_push16(ctx, 0x76a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76a7:
    /* LD A,A */
    /* 21:76a7 */     ctx->a = ctx->a;
    ctx->pc = 0x76a8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x76a8 in bank 33 */
    return;
}

/* Function at 21:775f */
void func_21_775f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x775f: goto loc_775f;
        case 0x7767: goto loc_7767;
        case 0x776f: goto loc_776f;
        case 0x7777: goto loc_7777;
        case 0x7779: goto loc_7779;
        case 0x777b: goto loc_777b;
        case 0x777d: goto loc_777d;
        case 0x777f: goto loc_777f;
        case 0x7781: goto loc_7781;
        case 0x7783: goto loc_7783;
        case 0x7785: goto loc_7785;
        case 0x7787: goto loc_7787;
        case 0x7789: goto loc_7789;
        case 0x778b: goto loc_778b;
        case 0x778d: goto loc_778d;
        case 0x778f: goto loc_778f;
        case 0x7791: goto loc_7791;
        case 0x7793: goto loc_7793;
        case 0x7795: goto loc_7795;
        case 0x7797: goto loc_7797;
        case 0x779f: goto loc_779f;
        default: break;
    }

loc_775f:
    /* LD E,E */
    /* 21:775f */     ctx->e = ctx->e;
    /* SBC A,H */
    /* 21:7760 */     gb_sbc8(ctx, ctx->h);
    /* DEC A */
    /* 21:7761 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,B */
    /* 21:7762 */     ctx->e = ctx->b;
    /* INC H */
    /* 21:7763 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,H */
    /* 21:7764 */     ctx->h = ctx->h;
    /* INC E */
    /* 21:7765 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 21:7766 */     gb_push16(ctx, 0x7767);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7767:
    /* LD E,E */
    /* 21:7767 */     ctx->e = ctx->e;
    /* DEC SP */
    /* 21:7768 */     ctx->sp--;
    /* SCF */
    /* 21:7769 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DEC E */
    /* 21:776a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$64 */
    /* 21:776b */     ctx->e = 0x64;
    /* INC E */
    /* 21:776d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 21:776e */     gb_push16(ctx, 0x776f);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_776f:
    /* LD A,A */
    /* 21:776f */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:7770 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:7771 */     ctx->a = ctx->l;
    /* NOP */
    /* 21:7772 */     /* NOP */
    /* NOP */
    /* 21:7773 */     /* NOP */
    /* NOP */
    /* 21:7774 */     /* NOP */
    /* NOP */
    /* 21:7775 */     /* NOP */
    /* RST $38 */
    /* 21:7776 */     gb_push16(ctx, 0x7777);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7777:
    /* LD A,A */
    /* 21:7777 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7778 */     gb_push16(ctx, 0x7779);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7779:
    /* LD A,A */
    /* 21:7779 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:777a */     gb_push16(ctx, 0x777b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_777b:
    /* LD A,A */
    /* 21:777b */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:777c */     gb_push16(ctx, 0x777d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_777d:
    /* LD A,A */
    /* 21:777d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:777e */     gb_push16(ctx, 0x777f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_777f:
    /* LD A,A */
    /* 21:777f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7780 */     gb_push16(ctx, 0x7781);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7781:
    /* LD A,A */
    /* 21:7781 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7782 */     gb_push16(ctx, 0x7783);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7783:
    /* LD A,A */
    /* 21:7783 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7784 */     gb_push16(ctx, 0x7785);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7785:
    /* LD A,A */
    /* 21:7785 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7786 */     gb_push16(ctx, 0x7787);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7787:
    /* LD A,A */
    /* 21:7787 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7788 */     gb_push16(ctx, 0x7789);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7789:
    /* LD A,A */
    /* 21:7789 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:778a */     gb_push16(ctx, 0x778b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778b:
    /* LD A,A */
    /* 21:778b */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:778c */     gb_push16(ctx, 0x778d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778d:
    /* LD A,A */
    /* 21:778d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:778e */     gb_push16(ctx, 0x778f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778f:
    /* LD A,A */
    /* 21:778f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7790 */     gb_push16(ctx, 0x7791);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7791:
    /* LD A,A */
    /* 21:7791 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7792 */     gb_push16(ctx, 0x7793);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7793:
    /* LD A,A */
    /* 21:7793 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7794 */     gb_push16(ctx, 0x7795);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7795:
    /* LD A,A */
    /* 21:7795 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7796 */     gb_push16(ctx, 0x7797);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7797:
    /* LD B,A */
    /* 21:7797 */     ctx->b = ctx->a;
    /* INC C */
    /* 21:7798 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$04 */
    /* 21:7799 */     ctx->e = 0x04;
    /* LD BC,$0000 */
    /* 21:779b */     ctx->bc = 0x0000;
    /* RST $38 */
    /* 21:779e */     gb_push16(ctx, 0x779f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779f:
    /* LD B,A */
    /* 21:779f */     ctx->b = ctx->a;
    /* RETI */
    /* 21:77a0 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x77a1 in bank 33 */
    return;
}

/* Function at 21:77a6 */
void func_21_77a6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77a6: goto loc_77a6;
        case 0x77af: goto loc_77af;
        case 0x77b7: goto loc_77b7;
        case 0x77b9: goto loc_77b9;
        case 0x77bb: goto loc_77bb;
        case 0x77bd: goto loc_77bd;
        case 0x77bf: goto loc_77bf;
        case 0x77c1: goto loc_77c1;
        case 0x77c3: goto loc_77c3;
        case 0x77c5: goto loc_77c5;
        case 0x77c7: goto loc_77c7;
        case 0x77c9: goto loc_77c9;
        case 0x77cb: goto loc_77cb;
        case 0x77cd: goto loc_77cd;
        case 0x77cf: goto loc_77cf;
        case 0x77d1: goto loc_77d1;
        case 0x77d3: goto loc_77d3;
        case 0x77d5: goto loc_77d5;
        case 0x77d7: goto loc_77d7;
        case 0x77df: goto loc_77df;
        default: break;
    }

loc_77a6:
    /* ADD A,E */
    /* 21:77a6 */     gb_add8(ctx, ctx->e);
    /* LD C,H */
    /* 21:77a7 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:77a8 */     /* NOP */
    /* NOP */
    /* 21:77a9 */     /* NOP */
    /* INC C */
    /* 21:77aa */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$ff */
    /* 21:77ab */     ctx->e = 0xff;
    /* LD B,A */
    /* 21:77ad */     ctx->b = ctx->a;
    /* RST $38 */
    /* 21:77ae */     gb_push16(ctx, 0x77af);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77af:
    /* LD A,A */
    /* 21:77af */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:77b0 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:77b1 */     ctx->a = ctx->l;
    /* ADD A,E */
    /* 21:77b2 */     gb_add8(ctx, ctx->e);
    /* LD C,H */
    /* 21:77b3 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:77b4 */     /* NOP */
    /* NOP */
    /* 21:77b5 */     /* NOP */
    /* RST $38 */
    /* 21:77b6 */     gb_push16(ctx, 0x77b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77b7:
    /* LD A,A */
    /* 21:77b7 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77b8 */     gb_push16(ctx, 0x77b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77b9:
    /* LD A,A */
    /* 21:77b9 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77ba */     gb_push16(ctx, 0x77bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77bb:
    /* LD A,A */
    /* 21:77bb */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77bc */     gb_push16(ctx, 0x77bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77bd:
    /* LD A,A */
    /* 21:77bd */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77be */     gb_push16(ctx, 0x77bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77bf:
    /* LD A,A */
    /* 21:77bf */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77c0 */     gb_push16(ctx, 0x77c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c1:
    /* LD A,A */
    /* 21:77c1 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77c2 */     gb_push16(ctx, 0x77c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c3:
    /* LD A,A */
    /* 21:77c3 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77c4 */     gb_push16(ctx, 0x77c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c5:
    /* LD A,A */
    /* 21:77c5 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77c6 */     gb_push16(ctx, 0x77c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c7:
    /* LD A,A */
    /* 21:77c7 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77c8 */     gb_push16(ctx, 0x77c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c9:
    /* LD A,A */
    /* 21:77c9 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77ca */     gb_push16(ctx, 0x77cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77cb:
    /* LD A,A */
    /* 21:77cb */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77cc */     gb_push16(ctx, 0x77cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77cd:
    /* LD A,A */
    /* 21:77cd */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77ce */     gb_push16(ctx, 0x77cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77cf:
    /* LD A,A */
    /* 21:77cf */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77d0 */     gb_push16(ctx, 0x77d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d1:
    /* LD A,A */
    /* 21:77d1 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77d2 */     gb_push16(ctx, 0x77d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d3:
    /* LD A,A */
    /* 21:77d3 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77d4 */     gb_push16(ctx, 0x77d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d5:
    /* LD A,A */
    /* 21:77d5 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:77d6 */     gb_push16(ctx, 0x77d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d7:
    /* LD A,A */
    /* 21:77d7 */     ctx->a = ctx->a;
    /* INC C */
    /* 21:77d8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$04 */
    /* 21:77d9 */     ctx->e = 0x04;
    /* LD BC,$0000 */
    /* 21:77db */     ctx->bc = 0x0000;
    /* RST $38 */
    /* 21:77de */     gb_push16(ctx, 0x77df);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77df:
    /* LD A,A */
    /* 21:77df */     ctx->a = ctx->a;
    /* RETI */
    /* 21:77e0 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x77e1 in bank 33 */
    return;
}

/* Function at 21:77ea */
void func_21_77ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77ea: goto loc_77ea;
        case 0x77ef: goto loc_77ef;
        case 0x77f3: goto loc_77f3;
        case 0x77f7: goto loc_77f7;
        case 0x77fd: goto loc_77fd;
        case 0x77ff: goto loc_77ff;
        case 0x7807: goto loc_7807;
        default: break;
    }

loc_77ea:
    /* INC C */
    /* 21:77ea */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$ff */
    /* 21:77eb */     ctx->e = 0xff;
    /* LD B,A */
    /* 21:77ed */     ctx->b = ctx->a;
    /* RST $38 */
    /* 21:77ee */     gb_push16(ctx, 0x77ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77ef:
    /* LD B,A */
    /* 21:77ef */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:77f0 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x77f3);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77f3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77f3:
    /* DEC D */
    /* 21:77f3 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:77f4 */     /* NOP */
    /* NOP */
    /* 21:77f5 */     /* NOP */
    /* RST $38 */
    /* 21:77f6 */     gb_push16(ctx, 0x77f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77f7:
    /* LD B,A */
    /* 21:77f7 */     ctx->b = ctx->a;
    /* DI */
    /* 21:77f8 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:77f9 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:77fa */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:77fb */     if (ctx->f_z) {
        ctx->pc = 0x77fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_77fd:
    /* NOP */
    /* 21:77fd */     /* NOP */
    /* RST $38 */
    /* 21:77fe */     gb_push16(ctx, 0x77ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77ff:
    /* LD B,A */
    /* 21:77ff */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:7800 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:7801 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:7802 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:7803 */     gb_stop(ctx);
    /* NOP */
    /* 21:7805 */     /* NOP */
    /* RST $38 */
    /* 21:7806 */     gb_push16(ctx, 0x7807);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7807:
    /* LD B,A */
    /* 21:7807 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:7808 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_7809(ctx);
    return;
}

/* Function at 21:7809 */
void func_21_7809(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7809: goto loc_7809;
        case 0x780f: goto loc_780f;
        default: break;
    }

loc_7809:
    /* LD DE,$10ce */
    /* 21:7809 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:780c */     /* NOP */
    /* NOP */
    /* 21:780d */     /* NOP */
    /* RST $38 */
    /* 21:780e */     gb_push16(ctx, 0x780f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_780f:
    /* LD A,A */
    /* 21:780f */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:7810 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:7811 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:7812 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:7813 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:7814 */     /* NOP */
    /* NOP */
    /* 21:7815 */     /* NOP */
    /* RETI */
    /* 21:7816 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7817 in bank 33 */
    return;
}

/* Function at 21:7821 */
void func_21_7821(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7821: goto loc_7821;
        case 0x7827: goto loc_7827;
        default: break;
    }

loc_7821:
    /* LD (DE),A */
    /* 21:7821 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND (HL) */
    /* 21:7822 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 21:7823 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7824 */     /* NOP */
    /* NOP */
    /* 21:7825 */     /* NOP */
    /* RST $38 */
    /* 21:7826 */     gb_push16(ctx, 0x7827);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7827:
    /* LD B,A */
    /* 21:7827 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:7828 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7829 in bank 33 */
    return;
}

/* Function at 21:7847 */
void func_21_7847(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7847: goto loc_7847;
        case 0x784d: goto loc_784d;
        case 0x784f: goto loc_784f;
        case 0x7851: goto loc_7851;
        case 0x7855: goto loc_7855;
        case 0x7857: goto loc_7857;
        case 0x785f: goto loc_785f;
        case 0x7863: goto loc_7863;
        case 0x7867: goto loc_7867;
        case 0x786d: goto loc_786d;
        case 0x786f: goto loc_786f;
        case 0x7873: goto loc_7873;
        case 0x7877: goto loc_7877;
        case 0x787f: goto loc_787f;
        case 0x7887: goto loc_7887;
        default: break;
    }

loc_7847:
    /* LD A,A */
    /* 21:7847 */     ctx->a = ctx->a;
    /* NOP */
    /* 21:7848 */     /* NOP */
    /* NOP */
    /* 21:7849 */     /* NOP */
    /* INC BC */
    /* 21:784a */     ctx->bc++;
    /* LD A,(HL) */
    /* 21:784b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:784c */     gb_push16(ctx, 0x784d);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784d:
    /* LD B,(HL) */
    /* 21:784d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:784e */     gb_push16(ctx, 0x784f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784f:
    /* LD A,A */
    /* 21:784f */     ctx->a = ctx->a;
    /* RST $18 */
    /* 21:7850 */     gb_push16(ctx, 0x7851);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7851:
    /* LD A,(DE) */
    /* 21:7851 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,L */
    /* 21:7852 */     ctx->a = ctx->l;
    /* JR 0 */
    /* 21:7853 */     gb_tick(ctx, 12);
    ctx->pc = 0x7855; return;
loc_7855:
    /* NOP */
    /* 21:7855 */     /* NOP */
    /* RST $38 */
    /* 21:7856 */     gb_push16(ctx, 0x7857);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7857:
    /* LD A,A */
    /* 21:7857 */     ctx->a = ctx->a;
    /* XOR (HL) */
    /* 21:7858 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(HL) */
    /* 21:7859 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:785a */     /* NOP */
    /* LD A,H */
    /* 21:785b */     ctx->a = ctx->h;
    /* NOP */
    /* 21:785c */     /* NOP */
    /* NOP */
    /* 21:785d */     /* NOP */
    /* RST $38 */
    /* 21:785e */     gb_push16(ctx, 0x785f);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785f:
    /* LD B,A */
    /* 21:785f */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7860 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7863);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7863;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7863:
    /* DEC D */
    /* 21:7863 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7864 */     /* NOP */
    /* NOP */
    /* 21:7865 */     /* NOP */
    /* RST $38 */
    /* 21:7866 */     gb_push16(ctx, 0x7867);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7867:
    /* LD B,A */
    /* 21:7867 */     ctx->b = ctx->a;
    /* DI */
    /* 21:7868 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:7869 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:786a */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:786b */     if (ctx->f_z) {
        ctx->pc = 0x786d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x786d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_786d:
    /* NOP */
    /* 21:786d */     /* NOP */
    /* RST $38 */
    /* 21:786e */     gb_push16(ctx, 0x786f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_786f:
    /* LD B,A */
    /* 21:786f */     ctx->b = ctx->a;
    /* CALL NZ,$a526 */
    /* 21:7870 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7873);
        ctx->pc = 0xa526;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7873;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7873:
    /* INC D */
    /* 21:7873 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 21:7874 */     /* NOP */
    /* NOP */
    /* 21:7875 */     /* NOP */
    /* RST $38 */
    /* 21:7876 */     gb_push16(ctx, 0x7877);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7877:
    /* LD B,A */
    /* 21:7877 */     ctx->b = ctx->a;
    /* DI */
    /* 21:7878 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:7879 */     ctx->d = ctx->c;
    /* AND L */
    /* 21:787a */     gb_and8(ctx, ctx->l);
    /* INC D */
    /* 21:787b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 21:787c */     /* NOP */
    /* NOP */
    /* 21:787d */     /* NOP */
    /* RST $38 */
    /* 21:787e */     gb_push16(ctx, 0x787f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_787f:
    /* LD B,A */
    /* 21:787f */     ctx->b = ctx->a;
    /* RLA */
    /* 21:7880 */     gb_rla(ctx);
    /* INC D */
    /* 21:7881 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* AND L */
    /* 21:7882 */     gb_and8(ctx, ctx->l);
    /* INC D */
    /* 21:7883 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 21:7884 */     /* NOP */
    /* NOP */
    /* 21:7885 */     /* NOP */
    /* RST $38 */
    /* 21:7886 */     gb_push16(ctx, 0x7887);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7887:
    /* LD B,A */
    /* 21:7887 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:7888 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7889 in bank 33 */
    return;
}

/* Function at 21:7ba6 */
void func_21_7ba6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ba6: goto loc_7ba6;
        case 0x7bad: goto loc_7bad;
        default: break;
    }

loc_7ba6:
    /* LD L,B */
    /* 21:7ba6 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:7ba7 */     ctx->a = ctx->l;
    /* ADD HL,SP */
    /* 21:7ba8 */     gb_add16(ctx, ctx->sp);
    /* LD C,$ff */
    /* 21:7ba9 */     ctx->c = 0xff;
    /* INC SP */
    /* 21:7bab */     ctx->sp++;
    /* RST $38 */
    /* 21:7bac */     gb_push16(ctx, 0x7bad);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bad:
    /* LD A,A */
    /* 21:7bad */     ctx->a = ctx->a;
    /* OR E */
    /* 21:7bae */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 21:7baf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7bb0 */     /* NOP */
    /* NOP */
    /* 21:7bb1 */     /* NOP */
    /* JP $0b10 */
    /* 21:7bb2 */     gb_tick(ctx, 16);
    ctx->pc = 0x0b10; return;
}

/* Function at 21:7bba */
void func_21_7bba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6010: goto loc_6010;
        case 0x6017: goto loc_6017;
        case 0x6029: goto loc_6029;
        case 0x602f: goto loc_602f;
        case 0x6031: goto loc_6031;
        case 0x6035: goto loc_6035;
        case 0x6039: goto loc_6039;
        case 0x603f: goto loc_603f;
        case 0x6041: goto loc_6041;
        case 0x6049: goto loc_6049;
        case 0x7bba: goto loc_7bba;
        default: break;
    }

loc_6010:
    /* ADD A,A */
    /* 21:6010 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:6011 */     ctx->a = ctx->l;
    /* LD D,$7e */
    /* 21:6012 */     ctx->d = 0x7e;
    /* ADC A,L */
    /* 21:6014 */     gb_adc8(ctx, ctx->l);
    /* JR C,0 */
    /* 21:6015 */     if (ctx->f_c) {
        ctx->pc = 0x6017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6017;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6017:
    /* NOP */
    /* 21:6017 */     /* NOP */
    /* LD D,D */
    /* 21:6018 */     ctx->d = ctx->d;
    /* LD C,D */
    /* 21:6019 */     ctx->c = ctx->d;
    /* ADC A,$39 */
    /* 21:601a */     gb_adc8(ctx, 0x39);
    /* ADD HL,HL */
    /* 21:601c */     gb_add16(ctx, ctx->hl);
    /* DEC H */
    /* 21:601d */     ctx->h = gb_dec8(ctx, ctx->h);
    /* NOP */
    /* 21:601e */     /* NOP */
    /* NOP */
    /* 21:601f */     /* NOP */
    /* ADD A,A */
    /* 21:6020 */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 21:6021 */     ctx->a = ctx->l;
    /* LD D,$7e */
    /* 21:6022 */     ctx->d = 0x7e;
    /* LD L,H */
    /* 21:6024 */     ctx->l = ctx->h;
    /* LD H,B */
    /* 21:6025 */     ctx->h = ctx->b;
    /* NOP */
    /* 21:6026 */     /* NOP */
    /* NOP */
    /* 21:6027 */     /* NOP */
    /* RST $38 */
    /* 21:6028 */     gb_push16(ctx, 0x6029);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6029:
    /* LD B,A */
    /* 21:6029 */     ctx->b = ctx->a;
    /* DI */
    /* 21:602a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:602b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:602c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:602d */     if (ctx->f_z) {
        ctx->pc = 0x602f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x602f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_602f:
    /* NOP */
    /* 21:602f */     /* NOP */
    /* RST $38 */
    /* 21:6030 */     gb_push16(ctx, 0x6031);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6031:
    /* LD B,A */
    /* 21:6031 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:6032 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6035);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6035;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6035:
    /* DEC D */
    /* 21:6035 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:6036 */     /* NOP */
    /* NOP */
    /* 21:6037 */     /* NOP */
    /* RST $38 */
    /* 21:6038 */     gb_push16(ctx, 0x6039);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6039:
    /* LD B,A */
    /* 21:6039 */     ctx->b = ctx->a;
    /* DI */
    /* 21:603a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:603b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:603c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:603d */     if (ctx->f_z) {
        ctx->pc = 0x603f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x603f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_603f:
    /* NOP */
    /* 21:603f */     /* NOP */
    /* RST $38 */
    /* 21:6040 */     gb_push16(ctx, 0x6041);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6041:
    /* LD B,A */
    /* 21:6041 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:6042 */     gb_rla(ctx);
    /* INC D */
    /* 21:6043 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:6044 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:6047 */     /* NOP */
    /* RST $38 */
    /* 21:6048 */     gb_push16(ctx, 0x6049);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6049:
    /* LD B,A */
    /* 21:6049 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:604a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x604b in bank 33 */
    return;
loc_7bba:
    /* RRC r */
    /* 21:7bba */     ctx->b = gb_rrc(ctx, ctx->b);
    /* LD H,A */
    /* 21:7bbc */     ctx->h = ctx->a;
    /* LD ($7eb3),SP */
    /* 21:7bbd */     gb_write16(ctx, 0x7eb3, ctx->sp);
    /* NOP */
    /* 21:7bc0 */     /* NOP */
    /* NOP */
    /* 21:7bc1 */     /* NOP */
    /* LD H,A */
    /* 21:7bc2 */     ctx->h = ctx->a;
    /* LD ($0424),SP */
    /* 21:7bc3 */     gb_write16(ctx, 0x0424, ctx->sp);
    /* OR E */
    /* 21:7bc6 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 21:7bc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7bc8 */     /* NOP */
    /* NOP */
    /* 21:7bc9 */     /* NOP */
    /* JP $6010 */
    /* 21:7bca */     gb_tick(ctx, 16);
    ctx->pc = 0x6010; return;
}

/* Function at 21:7c6a */
void func_21_7c6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c6a: goto loc_7c6a;
        case 0x7c6d: goto loc_7c6d;
        case 0x7c6f: goto loc_7c6f;
        case 0x7c73: goto loc_7c73;
        case 0x7c77: goto loc_7c77;
        case 0x7c7d: goto loc_7c7d;
        case 0x7c7f: goto loc_7c7f;
        case 0x7c87: goto loc_7c87;
        default: break;
    }

loc_7c6a:
    /* LD L,B */
    /* 21:7c6a */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:7c6b */     ctx->a = ctx->l;
    /* RST $38 */
    /* 21:7c6c */     gb_push16(ctx, 0x7c6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c6d:
    /* LD A,A */
    /* 21:7c6d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:7c6e */     gb_push16(ctx, 0x7c6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c6f:
    /* LD B,A */
    /* 21:7c6f */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7c70 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7c73);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c73:
    /* DEC D */
    /* 21:7c73 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7c74 */     /* NOP */
    /* NOP */
    /* 21:7c75 */     /* NOP */
    /* RST $38 */
    /* 21:7c76 */     gb_push16(ctx, 0x7c77);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c77:
    /* LD B,A */
    /* 21:7c77 */     ctx->b = ctx->a;
    /* DI */
    /* 21:7c78 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:7c79 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:7c7a */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:7c7b */     if (ctx->f_z) {
        ctx->pc = 0x7c7d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c7d:
    /* NOP */
    /* 21:7c7d */     /* NOP */
    /* RST $38 */
    /* 21:7c7e */     gb_push16(ctx, 0x7c7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7f:
    /* LD B,A */
    /* 21:7c7f */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:7c80 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:7c81 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:7c82 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:7c83 */     gb_stop(ctx);
    /* NOP */
    /* 21:7c85 */     /* NOP */
    /* RST $38 */
    /* 21:7c86 */     gb_push16(ctx, 0x7c87);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c87:
    /* LD B,A */
    /* 21:7c87 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:7c88 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_7c89(ctx);
    return;
}

/* Function at 21:7c89 */
void func_21_7c89(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c89: goto loc_7c89;
        case 0x7c8f: goto loc_7c8f;
        default: break;
    }

loc_7c89:
    /* LD DE,$10ce */
    /* 21:7c89 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:7c8c */     /* NOP */
    /* NOP */
    /* 21:7c8d */     /* NOP */
    /* RST $38 */
    /* 21:7c8e */     gb_push16(ctx, 0x7c8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c8f:
    /* LD B,A */
    /* 21:7c8f */     ctx->b = ctx->a;
    /* JP $007c */
    /* 21:7c90 */     gb_tick(ctx, 16);
    ctx->pc = 0x007c; return;
}

/* Function at 21:7c93 */
void func_21_7c93(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c93: goto loc_7c93;
        default: break;
    }

loc_7c93:
    /* INC L */
    /* 21:7c93 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 21:7c94 */     /* NOP */
    /* NOP */
    /* 21:7c95 */     /* NOP */
    /* RETI */
    /* 21:7c96 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7c97 in bank 33 */
    return;
}

/* Function at 21:7cc7 */
void func_21_7cc7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cc7: goto loc_7cc7;
        case 0x7ccd: goto loc_7ccd;
        case 0x7ccf: goto loc_7ccf;
        case 0x7cd1: goto loc_7cd1;
        case 0x7cd5: goto loc_7cd5;
        case 0x7cd7: goto loc_7cd7;
        case 0x7cdf: goto loc_7cdf;
        case 0x7ce3: goto loc_7ce3;
        case 0x7ce7: goto loc_7ce7;
        case 0x7ced: goto loc_7ced;
        case 0x7cf5: goto loc_7cf5;
        case 0x7d05: goto loc_7d05;
        case 0x7d2f: goto loc_7d2f;
        case 0x7d35: goto loc_7d35;
        case 0x7d37: goto loc_7d37;
        case 0x7d3b: goto loc_7d3b;
        case 0x7d3d: goto loc_7d3d;
        case 0x7d3f: goto loc_7d3f;
        case 0x7d45: goto loc_7d45;
        case 0x7d61: goto loc_7d61;
        case 0x7d6f: goto loc_7d6f;
        case 0x7d83: goto loc_7d83;
        case 0x7d93: goto loc_7d93;
        case 0x7d9b: goto loc_7d9b;
        case 0x7daf: goto loc_7daf;
        case 0x7db5: goto loc_7db5;
        case 0x7db7: goto loc_7db7;
        case 0x7dbb: goto loc_7dbb;
        case 0x7dbd: goto loc_7dbd;
        case 0x7dbf: goto loc_7dbf;
        case 0x7dc5: goto loc_7dc5;
        case 0x7dc7: goto loc_7dc7;
        case 0x7dcd: goto loc_7dcd;
        case 0x7de1: goto loc_7de1;
        case 0x7dee: goto loc_7dee;
        case 0x7def: goto loc_7def;
        case 0x7dff: goto loc_7dff;
        case 0x7e07: goto loc_7e07;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e13: goto loc_7e13;
        case 0x7e17: goto loc_7e17;
        case 0x7e1f: goto loc_7e1f;
        case 0x7e27: goto loc_7e27;
        case 0x7e44: goto loc_7e44;
        case 0x7e46: goto loc_7e46;
        case 0x7e4d: goto loc_7e4d;
        case 0x7e55: goto loc_7e55;
        case 0x7e69: goto loc_7e69;
        case 0x7e6d: goto loc_7e6d;
        case 0x7e6e: goto loc_7e6e;
        case 0x7eb3: goto loc_7eb3;
        default: break;
    }

loc_7cc7:
    /* LD A,A */
    /* 21:7cc7 */     ctx->a = ctx->a;
    /* NOP */
    /* 21:7cc8 */     /* NOP */
    /* NOP */
    /* 21:7cc9 */     /* NOP */
    /* INC BC */
    /* 21:7cca */     ctx->bc++;
    /* LD A,(HL) */
    /* 21:7ccb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7ccc */     gb_push16(ctx, 0x7ccd);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ccd:
    /* LD B,(HL) */
    /* 21:7ccd */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7cce */     gb_push16(ctx, 0x7ccf);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ccf:
    /* LD A,A */
    /* 21:7ccf */     ctx->a = ctx->a;
    /* RST $18 */
    /* 21:7cd0 */     gb_push16(ctx, 0x7cd1);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cd1:
    /* LD A,(DE) */
    /* 21:7cd1 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,L */
    /* 21:7cd2 */     ctx->a = ctx->l;
    /* JR 0 */
    /* 21:7cd3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cd5; return;
loc_7cd5:
    /* NOP */
    /* 21:7cd5 */     /* NOP */
    /* RST $38 */
    /* 21:7cd6 */     gb_push16(ctx, 0x7cd7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cd7:
    /* LD A,A */
    /* 21:7cd7 */     ctx->a = ctx->a;
    /* XOR (HL) */
    /* 21:7cd8 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(HL) */
    /* 21:7cd9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7cda */     /* NOP */
    /* LD A,H */
    /* 21:7cdb */     ctx->a = ctx->h;
    /* NOP */
    /* 21:7cdc */     /* NOP */
    /* NOP */
    /* 21:7cdd */     /* NOP */
    /* RST $38 */
    /* 21:7cde */     gb_push16(ctx, 0x7cdf);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cdf:
    /* LD B,A */
    /* 21:7cdf */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:7ce0 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7ce3);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ce3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ce3:
    /* DEC D */
    /* 21:7ce3 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:7ce4 */     /* NOP */
    /* NOP */
    /* 21:7ce5 */     /* NOP */
    /* RST $38 */
    /* 21:7ce6 */     gb_push16(ctx, 0x7ce7);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ce7:
    /* LD B,A */
    /* 21:7ce7 */     ctx->b = ctx->a;
    /* DI */
    /* 21:7ce8 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:7ce9 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:7cea */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:7ceb */     if (ctx->f_z) {
        ctx->pc = 0x7ced;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ced;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ced:
    /* NOP */
    /* 21:7ced */     /* NOP */
    /* LD L,A */
    /* 21:7cee */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:7cef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 21:7cf0 */     ctx->d = ctx->d;
    /* LD E,(HL) */
    /* 21:7cf1 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 21:7cf2 */     ctx->d = ctx->d;
    /* LD E,(HL) */
    /* 21:7cf3 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7cf4 */     gb_push16(ctx, 0x7cf5);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf5:
    /* LD A,A */
    /* 21:7cf5 */     ctx->a = ctx->a;
    /* LD L,A */
    /* 21:7cf6 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:7cf7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7cf8 */     /* NOP */
    /* NOP */
    /* 21:7cf9 */     /* NOP */
    /* NOP */
    /* 21:7cfa */     /* NOP */
    /* NOP */
    /* 21:7cfb */     /* NOP */
    /* NOP */
    /* 21:7cfc */     /* NOP */
    /* NOP */
    /* 21:7cfd */     /* NOP */
    /* LD L,A */
    /* 21:7cfe */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:7cff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC BC */
    /* 21:7d00 */     ctx->bc--;
    /* LD C,(HL) */
    /* 21:7d01 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* CP (HL) */
    /* 21:7d02 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,(HL) */
    /* 21:7d03 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7d04 */     gb_push16(ctx, 0x7d05);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d05:
    /* LD A,A */
    /* 21:7d05 */     ctx->a = ctx->a;
    /* LD L,A */
    /* 21:7d06 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:7d07 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,(HL) */
    /* 21:7d08 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 21:7d09 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC BC */
    /* 21:7d0a */     ctx->bc--;
    /* LD C,(HL) */
    /* 21:7d0b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* CP (HL) */
    /* 21:7d0c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,(HL) */
    /* 21:7d0d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 21:7d0e */     gb_add8(ctx, ctx->e);
    /* LD C,H */
    /* 21:7d0f */     ctx->c = ctx->h;
    /* NOP */
    /* 21:7d10 */     /* NOP */
    /* NOP */
    /* 21:7d11 */     /* NOP */
    /* LD H,$7d */
    /* 21:7d12 */     ctx->h = 0x7d;
    /* LD (HL),C */
    /* 21:7d14 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,(HL) */
    /* 21:7d15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 21:7d16 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:7d17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7d18 */     /* NOP */
    /* NOP */
    /* 21:7d19 */     /* NOP */
    /* NOP */
    /* 21:7d1a */     /* NOP */
    /* NOP */
    /* 21:7d1b */     /* NOP */
    /* NOP */
    /* 21:7d1c */     /* NOP */
    /* NOP */
    /* 21:7d1d */     /* NOP */
    /* LD L,A */
    /* 21:7d1e */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:7d1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7d20 */     /* NOP */
    /* NOP */
    /* 21:7d21 */     /* NOP */
    /* NOP */
    /* 21:7d22 */     /* NOP */
    /* NOP */
    /* 21:7d23 */     /* NOP */
    /* NOP */
    /* 21:7d24 */     /* NOP */
    /* NOP */
    /* 21:7d25 */     /* NOP */
    /* LD L,A */
    /* 21:7d26 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 21:7d27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7d28 */     /* NOP */
    /* NOP */
    /* 21:7d29 */     /* NOP */
    /* NOP */
    /* 21:7d2a */     /* NOP */
    /* NOP */
    /* 21:7d2b */     /* NOP */
    /* NOP */
    /* 21:7d2c */     /* NOP */
    /* NOP */
    /* 21:7d2d */     /* NOP */
    /* RST $38 */
    /* 21:7d2e */     gb_push16(ctx, 0x7d2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d2f:
    /* LD B,A */
    /* 21:7d2f */     ctx->b = ctx->a;
    /* NOP */
    /* 21:7d30 */     /* NOP */
    /* NOP */
    /* 21:7d31 */     /* NOP */
    /* AND D */
    /* 21:7d32 */     gb_and8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 21:7d33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:7d33 */     ctx->hl++;
    /* RST $38 */
    /* 21:7d34 */     gb_push16(ctx, 0x7d35);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d35:
    /* LD B,(HL) */
    /* 21:7d35 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7d36 */     gb_push16(ctx, 0x7d37);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d37:
    /* LD B,A */
    /* 21:7d37 */     ctx->b = ctx->a;
    /* NOP */
    /* 21:7d38 */     /* NOP */
    /* NOP */
    /* 21:7d39 */     /* NOP */
    /* RST $38 */
    /* 21:7d3a */     gb_push16(ctx, 0x7d3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d3b:
    /* DEC B */
    /* 21:7d3b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RST $38 */
    /* 21:7d3c */     gb_push16(ctx, 0x7d3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d3d:
    /* LD B,(HL) */
    /* 21:7d3d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7d3e */     gb_push16(ctx, 0x7d3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d3f:
    /* LD A,A */
    /* 21:7d3f */     ctx->a = ctx->a;
    /* NOP */
    /* 21:7d40 */     /* NOP */
    /* NOP */
    /* 21:7d41 */     /* NOP */
    /* CCF */
    /* 21:7d42 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 21:7d43 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 21:7d44 */     gb_push16(ctx, 0x7d45);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d45:
    /* LD B,(HL) */
    /* 21:7d45 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7d46 */     /* NOP */
    /* NOP */
    /* 21:7d47 */     /* NOP */
    /* CP $6f */
    /* 21:7d48 */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7d4a */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7d4c */     gb_cp8(ctx, 0x6f);
    /* NOP */
    /* 21:7d4e */     /* NOP */
    /* NOP */
    /* 21:7d4f */     /* NOP */
    /* CP $6f */
    /* 21:7d50 */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7d52 */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7d54 */     gb_cp8(ctx, 0x6f);
    /* NOP */
    /* 21:7d56 */     /* NOP */
    /* NOP */
    /* 21:7d57 */     /* NOP */
    /* CP $6f */
    /* 21:7d58 */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7d5a */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7d5c */     gb_cp8(ctx, 0x6f);
    /* NOP */
    /* 21:7d5e */     /* NOP */
    /* NOP */
    /* 21:7d5f */     /* NOP */
    /* RST $38 */
    /* 21:7d60 */     gb_push16(ctx, 0x7d61);
    ctx->pc = 0x38;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d61:
    /* INC BC */
    /* 21:7d61 */     ctx->bc++;
    /* LD (HL),E */
    /* 21:7d62 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (BC),A */
    /* 21:7d63 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADC A,$01 */
    /* 21:7d64 */     gb_adc8(ctx, 0x01);
    /* NOP */
    /* 21:7d66 */     /* NOP */
    /* NOP */
    /* 21:7d67 */     /* NOP */
    /* SBC A,E */
    /* 21:7d68 */     gb_sbc8(ctx, ctx->e);
    /* DEC DE */
    /* 21:7d69 */     ctx->de--;
    /* SUB B */
    /* 21:7d6a */     gb_sub8(ctx, ctx->b);
    /* LD B,L */
    /* 21:7d6b */     ctx->b = ctx->l;
    /* XOR C */
    /* 21:7d6c */     gb_xor8(ctx, ctx->c);
    /* JR NC,0 */
    /* 21:7d6d */     if (!ctx->f_c) {
        ctx->pc = 0x7d6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d6f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7d6f:
    /* NOP */
    /* 21:7d6f */     /* NOP */
    /* ADD SP,98 */
    /* 21:7d70 */     gb_add_sp(ctx, 98);
    /* ADD SP,65 */
    /* 21:7d72 */     gb_add_sp(ctx, 65);
    /* CP $73 */
    /* 21:7d74 */     gb_cp8(ctx, 0x73);
    /* NOP */
    /* 21:7d76 */     /* NOP */
    /* NOP */
    /* 21:7d77 */     /* NOP */
    /* LD B,$2f */
    /* 21:7d78 */     ctx->b = 0x2f;
    /* LD H,C */
    /* 21:7d7a */     ctx->h = ctx->c;
    /* LD A,(DE) */
    /* 21:7d7b */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $73 */
    /* 21:7d7c */     gb_cp8(ctx, 0x73);
    /* NOP */
    /* 21:7d7e */     /* NOP */
    /* NOP */
    /* 21:7d7f */     /* NOP */
    /* OR L */
    /* 21:7d80 */     gb_or8(ctx, ctx->l);
    /* LD (BC),A */
    /* 21:7d81 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $28 */
    /* 21:7d82 */     gb_push16(ctx, 0x7d83);
    ctx->pc = 0x28;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d83:
    /* DEC D */
    /* 21:7d83 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* CP $73 */
    /* 21:7d84 */     gb_cp8(ctx, 0x73);
    /* NOP */
    /* 21:7d86 */     /* NOP */
    /* NOP */
    /* 21:7d87 */     /* NOP */
    /* SBC A,A */
    /* 21:7d88 */     gb_sbc8(ctx, ctx->a);
    /* LD D,C */
    /* 21:7d89 */     ctx->d = ctx->c;
    /* DEC D */
    /* 21:7d8a */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD SP,$73fe */
    /* 21:7d8b */     ctx->sp = 0x73fe;
    /* NOP */
    /* 21:7d8e */     /* NOP */
    /* NOP */
    /* 21:7d8f */     /* NOP */
    /* JP C,$d044 */
    /* 21:7d90 */     if (ctx->f_c) {
        ctx->pc = 0xd044;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7d93;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7d93:
    /* INC L */
    /* 21:7d93 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* CP $73 */
    /* 21:7d94 */     gb_cp8(ctx, 0x73);
    /* NOP */
    /* 21:7d96 */     /* NOP */
    /* NOP */
    /* 21:7d97 */     /* NOP */
    /* LD D,(HL) */
    /* 21:7d98 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD H,L */
    /* 21:7d99 */     ctx->h = ctx->l;
    /* RST $08 */
    /* 21:7d9a */     gb_push16(ctx, 0x7d9b);
    ctx->pc = 0x08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d9b:
    /* LD B,H */
    /* 21:7d9b */     ctx->b = ctx->h;
    /* CP $73 */
    /* 21:7d9c */     gb_cp8(ctx, 0x73);
    /* NOP */
    /* 21:7d9e */     /* NOP */
    /* NOP */
    /* 21:7d9f */     /* NOP */
    /* SUB B */
    /* 21:7da0 */     gb_sub8(ctx, ctx->b);
    /* LD (HL),C */
    /* 21:7da1 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADD HL,BC */
    /* 21:7da2 */     gb_add16(ctx, ctx->bc);
    /* LD A,L */
    /* 21:7da3 */     ctx->a = ctx->l;
    /* CP $73 */
    /* 21:7da4 */     gb_cp8(ctx, 0x73);
    /* NOP */
    /* 21:7da6 */     /* NOP */
    /* NOP */
    /* 21:7da7 */     /* NOP */
    /* CCF */
    /* 21:7da8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(DE) */
    /* 21:7da9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB E */
    /* 21:7daa */     gb_sub8(ctx, ctx->e);
    /* LD DE,$73fe */
    /* 21:7dab */     ctx->de = 0x73fe;
    /* RST $38 */
    /* 21:7dae */     gb_push16(ctx, 0x7daf);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7daf:
    /* LD B,A */
    /* 21:7daf */     ctx->b = ctx->a;
    /* NOP */
    /* 21:7db0 */     /* NOP */
    /* NOP */
    /* 21:7db1 */     /* NOP */
    /* AND D */
    /* 21:7db2 */     gb_and8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 21:7db3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:7db3 */     ctx->hl++;
    /* RST $38 */
    /* 21:7db4 */     gb_push16(ctx, 0x7db5);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7db5:
    /* LD B,(HL) */
    /* 21:7db5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7db6 */     gb_push16(ctx, 0x7db7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7db7:
    /* LD B,A */
    /* 21:7db7 */     ctx->b = ctx->a;
    /* NOP */
    /* 21:7db8 */     /* NOP */
    /* NOP */
    /* 21:7db9 */     /* NOP */
    /* RST $38 */
    /* 21:7dba */     gb_push16(ctx, 0x7dbb);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dbb:
    /* DEC B */
    /* 21:7dbb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RST $38 */
    /* 21:7dbc */     gb_push16(ctx, 0x7dbd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dbd:
    /* LD B,(HL) */
    /* 21:7dbd */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7dbe */     gb_push16(ctx, 0x7dbf);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dbf:
    /* LD A,A */
    /* 21:7dbf */     ctx->a = ctx->a;
    /* NOP */
    /* 21:7dc0 */     /* NOP */
    /* NOP */
    /* 21:7dc1 */     /* NOP */
    /* CCF */
    /* 21:7dc2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 21:7dc3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 21:7dc4 */     gb_push16(ctx, 0x7dc5);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dc5:
    /* LD B,(HL) */
    /* 21:7dc5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7dc6 */     gb_push16(ctx, 0x7dc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dc7:
    /* LD A,A */
    /* 21:7dc7 */     ctx->a = ctx->a;
    /* NOP */
    /* 21:7dc8 */     /* NOP */
    /* NOP */
    /* 21:7dc9 */     /* NOP */
    /* INC BC */
    /* 21:7dca */     ctx->bc++;
    /* LD A,(HL) */
    /* 21:7dcb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 21:7dcc */     gb_push16(ctx, 0x7dcd);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dcd:
    /* LD B,(HL) */
    /* 21:7dcd */     ctx->b = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7dce */     /* NOP */
    /* NOP */
    /* 21:7dcf */     /* NOP */
    /* CP $6f */
    /* 21:7dd0 */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7dd2 */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7dd4 */     gb_cp8(ctx, 0x6f);
    /* NOP */
    /* 21:7dd6 */     /* NOP */
    /* NOP */
    /* 21:7dd7 */     /* NOP */
    /* CP $6f */
    /* 21:7dd8 */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7dda */     gb_cp8(ctx, 0x6f);
    /* CP $6f */
    /* 21:7ddc */     gb_cp8(ctx, 0x6f);
    /* NOP */
    /* 21:7dde */     /* NOP */
    /* NOP */
    /* 21:7ddf */     /* NOP */
    /* RST $38 */
    /* 21:7de0 */     gb_push16(ctx, 0x7de1);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7de1:
    /* INC BC */
    /* 21:7de1 */     ctx->bc++;
    /* LD (HL),E */
    /* 21:7de2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (BC),A */
    /* 21:7de3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADC A,$01 */
    /* 21:7de4 */     gb_adc8(ctx, 0x01);
    /* NOP */
    /* 21:7de6 */     /* NOP */
    /* NOP */
    /* 21:7de7 */     /* NOP */
    /* SBC A,E */
    /* 21:7de8 */     gb_sbc8(ctx, ctx->e);
    /* DEC DE */
    /* 21:7de9 */     ctx->de--;
    /* SUB B */
    /* 21:7dea */     gb_sub8(ctx, ctx->b);
    /* LD B,L */
    /* 21:7deb */     ctx->b = ctx->l;
    /* XOR C */
    /* 21:7dec */     gb_xor8(ctx, ctx->c);
    /* JR NC,-1 */
    /* 21:7ded */     if (!ctx->f_c) {
        ctx->pc = 0x7dee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7def;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    goto loc_7def; /* fallthrough */
loc_7dee:
    /* RST $38 */
    /* 21:7dee */     gb_push16(ctx, 0x7def);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7def:
    /* LD A,A */
    /* 21:7def */     ctx->a = ctx->a;
    /* CCF */
    /* 21:7df0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,$1417 */
    /* 21:7df1 */     ctx->hl = 0x1417;
    /* NOP */
    /* 21:7df4 */     /* NOP */
    /* NOP */
    /* 21:7df5 */     /* NOP */
    /* ADC A,C */
    /* 21:7df6 */     gb_adc8(ctx, ctx->c);
    /* NOP */
    /* 21:7df7 */     /* NOP */
    /* PUSH BC */
    /* 21:7df8 */     gb_push16(ctx, ctx->bc);
    /* DEC C */
    /* 21:7df9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* AND B */
    /* 21:7dfa */     gb_and8(ctx, ctx->b);
    /* INC E */
    /* 21:7dfb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 21:7dfc */     /* NOP */
    /* NOP */
    /* 21:7dfd */     /* NOP */
    /* RST $38 */
    /* 21:7dfe */     gb_push16(ctx, 0x7dff);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dff:
    /* LD A,A */
    /* 21:7dff */     ctx->a = ctx->a;
    /* INC L */
    /* 21:7e00 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC HL */
    /* 21:7e01 */     ctx->hl--;
    /* LD D,C */
    /* 21:7e02 */     ctx->d = ctx->c;
    /* LD ($0000),SP */
    /* 21:7e03 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* RST $38 */
    /* 21:7e06 */     gb_push16(ctx, 0x7e07);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e07:
    /* LD A,A */
    /* 21:7e07 */     ctx->a = ctx->a;
    /* ADC A,L */
    /* 21:7e08 */     gb_adc8(ctx, ctx->l);
    /* LD A,L */
    /* 21:7e09 */     ctx->a = ctx->l;
    /* AND B */
    /* 21:7e0a */     gb_and8(ctx, ctx->b);
    /* INC E */
    /* 21:7e0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SBC A,L */
    /* 21:7e0c */     gb_sbc8(ctx, ctx->l);
    /* LD C,H */
    /* 21:7e0d */     ctx->c = ctx->h;
    /* RST $38 */
    /* 21:7e0e */     gb_push16(ctx, 0x7e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e0f:
    /* LD C,E */
    /* 21:7e0f */     ctx->c = ctx->e;
    /* CALL C,$8c12 */
    /* 21:7e10 */     if (ctx->f_c) {
        gb_push16(ctx, 0x7e13);
        ctx->pc = 0x8c12;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e13:
    /* LD BC,$0000 */
    /* 21:7e13 */     ctx->bc = 0x0000;
    /* RST $38 */
    /* 21:7e16 */     gb_push16(ctx, 0x7e17);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e17:
    /* LD C,E */
    /* 21:7e17 */     ctx->c = ctx->e;
    /* INC L */
    /* 21:7e18 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC HL */
    /* 21:7e19 */     ctx->hl--;
    /* AND B */
    /* 21:7e1a */     gb_and8(ctx, ctx->b);
    /* INC E */
    /* 21:7e1b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 21:7e1c */     /* NOP */
    /* NOP */
    /* 21:7e1d */     /* NOP */
    /* RST $38 */
    /* 21:7e1e */     gb_push16(ctx, 0x7e1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1f:
    /* LD A,A */
    /* 21:7e1f */     ctx->a = ctx->a;
    /* LD E,E */
    /* 21:7e20 */     ctx->e = ctx->e;
    /* LD H,$34 */
    /* 21:7e21 */     ctx->h = 0x34;
    /* LD B,C */
    /* 21:7e23 */     ctx->b = ctx->c;
    /* ADC A,L */
    /* 21:7e24 */     gb_adc8(ctx, ctx->l);
    /* LD A,L */
    /* 21:7e25 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 21:7e26 */     gb_push16(ctx, 0x7e27);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e27:
    /* LD A,A */
    /* 21:7e27 */     ctx->a = ctx->a;
    /* ADC A,L */
    /* 21:7e28 */     gb_adc8(ctx, ctx->l);
    /* LD A,L */
    /* 21:7e29 */     ctx->a = ctx->l;
    /* AND B */
    /* 21:7e2a */     gb_and8(ctx, ctx->b);
    /* INC E */
    /* 21:7e2b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 21:7e2c */     /* NOP */
    /* NOP */
    /* 21:7e2d */     /* NOP */
    /* LD B,B */
    /* 21:7e2e */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:7e2f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7e30 */     /* NOP */
    /* NOP */
    /* 21:7e31 */     /* NOP */
    /* LD B,D */
    /* 21:7e32 */     ctx->b = ctx->d;
    /* LD B,$ff */
    /* 21:7e33 */     ctx->b = 0xff;
    /* LD C,(HL) */
    /* 21:7e35 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 21:7e36 */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:7e37 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB H */
    /* 21:7e38 */     gb_sub8(ctx, ctx->h);
    /* LD E,D */
    /* 21:7e39 */     ctx->e = ctx->d;
    /* LD E,A */
    /* 21:7e3a */     ctx->e = ctx->a;
    /* RLA */
    /* 21:7e3b */     gb_rla(ctx);
    /* LDH ($FF00+$7e),A */
    /* 21:7e3c */     gb_write8(ctx, 0xff7e, ctx->a);
    /* LD B,B */
    /* 21:7e3e */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:7e3f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,(HL) */
    /* 21:7e40 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,C */
    /* 21:7e41 */     ctx->c = ctx->c;
    /* JR C,111 */
    /* 21:7e42 */     if (ctx->f_c) {
        ctx->pc = 0x7eb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e44;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_7e44:
    /* JR NZ,40 */
    /* 21:7e44 */     if (!ctx->f_z) {
        ctx->pc = 0x7e6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e46:
    /* LD B,B */
    /* 21:7e46 */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 21:7e47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 21:7e48 */     /* NOP */
    /* NOP */
    /* 21:7e49 */     /* NOP */
    /* ADD HL,SP */
    /* 21:7e4a */     gb_add16(ctx, ctx->sp);
    /* LD A,(DE) */
    /* 21:7e4b */     ctx->a = gb_read8(ctx, ctx->de);
    /* RST $38 */
    /* 21:7e4c */     gb_push16(ctx, 0x7e4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e4d:
    /* LD C,(HL) */
    /* 21:7e4d */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL),L */
    /* 21:7e4e */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,C */
    /* 21:7e4f */     ctx->a = ctx->c;
    /* LD A,(HL) */
    /* 21:7e50 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,E */
    /* 21:7e51 */     ctx->c = ctx->e;
    /* OR L */
    /* 21:7e52 */     gb_or8(ctx, ctx->l);
    /* LD B,D */
    /* 21:7e53 */     ctx->b = ctx->d;
    /* RST $28 */
    /* 21:7e54 */     gb_push16(ctx, 0x7e55);
    ctx->pc = 0x28;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e55:
    /* LD HL,$7af5 */
    /* 21:7e55 */     ctx->hl = 0x7af5;
    /* NOP */
    /* 21:7e58 */     /* NOP */
    /* NOP */
    /* 21:7e59 */     /* NOP */
    /* OR C */
    /* 21:7e5a */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 21:7e5b */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 21:7e5e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 21:7e5f */     ctx->a = ctx->d;
    /* NOP */
    /* 21:7e60 */     /* NOP */
    /* NOP */
    /* 21:7e61 */     /* NOP */
    /* OR C */
    /* 21:7e62 */     gb_or8(ctx, ctx->c);
    /* LD HL,$3f5f */
    /* 21:7e63 */     ctx->hl = 0x3f5f;
    /* PUSH AF */
    /* 21:7e66 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,D */
    /* 21:7e67 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 21:7e68 */     gb_push16(ctx, 0x7e69);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e69:
    /* LD A,A */
    /* 21:7e69 */     ctx->a = ctx->a;
    /* AND L */
    /* 21:7e6a */     gb_and8(ctx, ctx->l);
    /* NOP */
    /* 21:7e6b */     /* NOP */
    /* RST $38 */
    /* 21:7e6c */     gb_push16(ctx, 0x7e6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6d:
    /* LD A,A */
    /* 21:7e6d */     ctx->a = ctx->a;
    ctx->pc = 0x7e6e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7e6e:
    /* NOP */
    /* 21:7e6e */     /* NOP */
    /* NOP */
    /* 21:7e6f */     /* NOP */
    /* NOP */
    /* 21:7e70 */     /* NOP */
    /* NOP */
    /* 21:7e71 */     /* NOP */
    /* NOP */
    /* 21:7e72 */     /* NOP */
    /* NOP */
    /* 21:7e73 */     /* NOP */
    /* NOP */
    /* 21:7e74 */     /* NOP */
    /* NOP */
    /* 21:7e75 */     /* NOP */
    /* NOP */
    /* 21:7e76 */     /* NOP */
    /* NOP */
    /* 21:7e77 */     /* NOP */
    /* NOP */
    /* 21:7e78 */     /* NOP */
    /* NOP */
    /* 21:7e79 */     /* NOP */
    /* NOP */
    /* 21:7e7a */     /* NOP */
    /* NOP */
    /* 21:7e7b */     /* NOP */
    /* NOP */
    /* 21:7e7c */     /* NOP */
    /* NOP */
    /* 21:7e7d */     /* NOP */
    /* NOP */
    /* 21:7e7e */     /* NOP */
    /* NOP */
    /* 21:7e7f */     /* NOP */
    /* NOP */
    /* 21:7e80 */     /* NOP */
    /* NOP */
    /* 21:7e81 */     /* NOP */
    /* NOP */
    /* 21:7e82 */     /* NOP */
    /* NOP */
    /* 21:7e83 */     /* NOP */
    /* NOP */
    /* 21:7e84 */     /* NOP */
    /* NOP */
    /* 21:7e85 */     /* NOP */
    /* NOP */
    /* 21:7e86 */     /* NOP */
    /* NOP */
    /* 21:7e87 */     /* NOP */
    /* NOP */
    /* 21:7e88 */     /* NOP */
    /* NOP */
    /* 21:7e89 */     /* NOP */
    /* NOP */
    /* 21:7e8a */     /* NOP */
    /* NOP */
    /* 21:7e8b */     /* NOP */
    /* NOP */
    /* 21:7e8c */     /* NOP */
    /* NOP */
    /* 21:7e8d */     /* NOP */
    /* NOP */
    /* 21:7e8e */     /* NOP */
    /* NOP */
    /* 21:7e8f */     /* NOP */
    /* NOP */
    /* 21:7e90 */     /* NOP */
    /* NOP */
    /* 21:7e91 */     /* NOP */
    /* NOP */
    /* 21:7e92 */     /* NOP */
    /* NOP */
    /* 21:7e93 */     /* NOP */
    /* NOP */
    /* 21:7e94 */     /* NOP */
    /* NOP */
    /* 21:7e95 */     /* NOP */
    /* NOP */
    /* 21:7e96 */     /* NOP */
    /* NOP */
    /* 21:7e97 */     /* NOP */
    /* NOP */
    /* 21:7e98 */     /* NOP */
    /* NOP */
    /* 21:7e99 */     /* NOP */
    /* NOP */
    /* 21:7e9a */     /* NOP */
    /* NOP */
    /* 21:7e9b */     /* NOP */
    /* NOP */
    /* 21:7e9c */     /* NOP */
    /* NOP */
    /* 21:7e9d */     /* NOP */
    /* NOP */
    /* 21:7e9e */     /* NOP */
    /* NOP */
    /* 21:7e9f */     /* NOP */
    /* NOP */
    /* 21:7ea0 */     /* NOP */
    /* NOP */
    /* 21:7ea1 */     /* NOP */
    /* NOP */
    /* 21:7ea2 */     /* NOP */
    /* NOP */
    /* 21:7ea3 */     /* NOP */
    /* NOP */
    /* 21:7ea4 */     /* NOP */
    /* NOP */
    /* 21:7ea5 */     /* NOP */
    /* NOP */
    /* 21:7ea6 */     /* NOP */
    /* NOP */
    /* 21:7ea7 */     /* NOP */
    /* NOP */
    /* 21:7ea8 */     /* NOP */
    /* NOP */
    /* 21:7ea9 */     /* NOP */
    /* NOP */
    /* 21:7eaa */     /* NOP */
    /* NOP */
    /* 21:7eab */     /* NOP */
    /* NOP */
    /* 21:7eac */     /* NOP */
    /* NOP */
    /* 21:7ead */     /* NOP */
    /* NOP */
    /* 21:7eae */     /* NOP */
    /* NOP */
    /* 21:7eaf */     /* NOP */
    /* NOP */
    /* 21:7eb0 */     /* NOP */
    /* NOP */
    /* 21:7eb1 */     /* NOP */
    /* NOP */
    /* 21:7eb2 */     /* NOP */
    ctx->pc = 0x7eb3;
    gb_tick(ctx, 276);
    if (ctx->stopped) return;
loc_7eb3:
    /* NOP */
    /* 21:7eb3 */     /* NOP */
    /* NOP */
    /* 21:7eb4 */     /* NOP */
    /* NOP */
    /* 21:7eb5 */     /* NOP */
    /* NOP */
    /* 21:7eb6 */     /* NOP */
    /* NOP */
    /* 21:7eb7 */     /* NOP */
    /* NOP */
    /* 21:7eb8 */     /* NOP */
    /* NOP */
    /* 21:7eb9 */     /* NOP */
    /* NOP */
    /* 21:7eba */     /* NOP */
    /* NOP */
    /* 21:7ebb */     /* NOP */
    /* NOP */
    /* 21:7ebc */     /* NOP */
    /* NOP */
    /* 21:7ebd */     /* NOP */
    /* NOP */
    /* 21:7ebe */     /* NOP */
    /* NOP */
    /* 21:7ebf */     /* NOP */
    /* NOP */
    /* 21:7ec0 */     /* NOP */
    /* NOP */
    /* 21:7ec1 */     /* NOP */
    /* NOP */
    /* 21:7ec2 */     /* NOP */
    /* NOP */
    /* 21:7ec3 */     /* NOP */
    /* NOP */
    /* 21:7ec4 */     /* NOP */
    /* NOP */
    /* 21:7ec5 */     /* NOP */
    /* NOP */
    /* 21:7ec6 */     /* NOP */
    /* NOP */
    /* 21:7ec7 */     /* NOP */
    /* NOP */
    /* 21:7ec8 */     /* NOP */
    /* NOP */
    /* 21:7ec9 */     /* NOP */
    /* NOP */
    /* 21:7eca */     /* NOP */
    /* NOP */
    /* 21:7ecb */     /* NOP */
    /* NOP */
    /* 21:7ecc */     /* NOP */
    /* NOP */
    /* 21:7ecd */     /* NOP */
    /* NOP */
    /* 21:7ece */     /* NOP */
    /* NOP */
    /* 21:7ecf */     /* NOP */
    /* NOP */
    /* 21:7ed0 */     /* NOP */
    /* NOP */
    /* 21:7ed1 */     /* NOP */
    /* NOP */
    /* 21:7ed2 */     /* NOP */
    /* NOP */
    /* 21:7ed3 */     /* NOP */
    /* NOP */
    /* 21:7ed4 */     /* NOP */
    /* NOP */
    /* 21:7ed5 */     /* NOP */
    /* NOP */
    /* 21:7ed6 */     /* NOP */
    /* NOP */
    /* 21:7ed7 */     /* NOP */
    /* NOP */
    /* 21:7ed8 */     /* NOP */
    /* NOP */
    /* 21:7ed9 */     /* NOP */
    /* NOP */
    /* 21:7eda */     /* NOP */
    /* NOP */
    /* 21:7edb */     /* NOP */
    /* NOP */
    /* 21:7edc */     /* NOP */
    /* NOP */
    /* 21:7edd */     /* NOP */
    /* NOP */
    /* 21:7ede */     /* NOP */
    /* NOP */
    /* 21:7edf */     /* NOP */
    /* NOP */
    /* 21:7ee0 */     /* NOP */
    /* NOP */
    /* 21:7ee1 */     /* NOP */
    /* NOP */
    /* 21:7ee2 */     /* NOP */
    /* NOP */
    /* 21:7ee3 */     /* NOP */
    /* NOP */
    /* 21:7ee4 */     /* NOP */
    /* NOP */
    /* 21:7ee5 */     /* NOP */
    /* NOP */
    /* 21:7ee6 */     /* NOP */
    /* NOP */
    /* 21:7ee7 */     /* NOP */
    /* NOP */
    /* 21:7ee8 */     /* NOP */
    /* NOP */
    /* 21:7ee9 */     /* NOP */
    /* NOP */
    /* 21:7eea */     /* NOP */
    /* NOP */
    /* 21:7eeb */     /* NOP */
    /* NOP */
    /* 21:7eec */     /* NOP */
    /* NOP */
    /* 21:7eed */     /* NOP */
    /* NOP */
    /* 21:7eee */     /* NOP */
    /* NOP */
    /* 21:7eef */     /* NOP */
    /* NOP */
    /* 21:7ef0 */     /* NOP */
    /* NOP */
    /* 21:7ef1 */     /* NOP */
    /* NOP */
    /* 21:7ef2 */     /* NOP */
    /* NOP */
    /* 21:7ef3 */     /* NOP */
    /* NOP */
    /* 21:7ef4 */     /* NOP */
    /* NOP */
    /* 21:7ef5 */     /* NOP */
    /* NOP */
    /* 21:7ef6 */     /* NOP */
    /* NOP */
    /* 21:7ef7 */     /* NOP */
    /* NOP */
    /* 21:7ef8 */     /* NOP */
    /* NOP */
    /* 21:7ef9 */     /* NOP */
    /* NOP */
    /* 21:7efa */     /* NOP */
    /* NOP */
    /* 21:7efb */     /* NOP */
    /* NOP */
    /* 21:7efc */     /* NOP */
    /* NOP */
    /* 21:7efd */     /* NOP */
    /* NOP */
    /* 21:7efe */     /* NOP */
    /* NOP */
    /* 21:7eff */     /* NOP */
    /* NOP */
    /* 21:7f00 */     /* NOP */
    /* NOP */
    /* 21:7f01 */     /* NOP */
    /* NOP */
    /* 21:7f02 */     /* NOP */
    /* NOP */
    /* 21:7f03 */     /* NOP */
    /* NOP */
    /* 21:7f04 */     /* NOP */
    /* NOP */
    /* 21:7f05 */     /* NOP */
    /* NOP */
    /* 21:7f06 */     /* NOP */
    /* NOP */
    /* 21:7f07 */     /* NOP */
    /* NOP */
    /* 21:7f08 */     /* NOP */
    /* NOP */
    /* 21:7f09 */     /* NOP */
    /* NOP */
    /* 21:7f0a */     /* NOP */
    /* NOP */
    /* 21:7f0b */     /* NOP */
    /* NOP */
    /* 21:7f0c */     /* NOP */
    /* NOP */
    /* 21:7f0d */     /* NOP */
    /* NOP */
    /* 21:7f0e */     /* NOP */
    /* NOP */
    /* 21:7f0f */     /* NOP */
    /* NOP */
    /* 21:7f10 */     /* NOP */
    /* NOP */
    /* 21:7f11 */     /* NOP */
    /* NOP */
    /* 21:7f12 */     /* NOP */
    /* NOP */
    /* 21:7f13 */     /* NOP */
    /* NOP */
    /* 21:7f14 */     /* NOP */
    /* NOP */
    /* 21:7f15 */     /* NOP */
    /* NOP */
    /* 21:7f16 */     /* NOP */
    /* NOP */
    /* 21:7f17 */     /* NOP */
    /* NOP */
    /* 21:7f18 */     /* NOP */
    /* NOP */
    /* 21:7f19 */     /* NOP */
    /* NOP */
    /* 21:7f1a */     /* NOP */
    /* NOP */
    /* 21:7f1b */     /* NOP */
    /* NOP */
    /* 21:7f1c */     /* NOP */
    /* NOP */
    /* 21:7f1d */     /* NOP */
    /* NOP */
    /* 21:7f1e */     /* NOP */
    /* NOP */
    /* 21:7f1f */     /* NOP */
    /* NOP */
    /* 21:7f20 */     /* NOP */
    /* NOP */
    /* 21:7f21 */     /* NOP */
    /* NOP */
    /* 21:7f22 */     /* NOP */
    /* NOP */
    /* 21:7f23 */     /* NOP */
    /* NOP */
    /* 21:7f24 */     /* NOP */
    /* NOP */
    /* 21:7f25 */     /* NOP */
    /* NOP */
    /* 21:7f26 */     /* NOP */
    /* NOP */
    /* 21:7f27 */     /* NOP */
    /* NOP */
    /* 21:7f28 */     /* NOP */
    /* NOP */
    /* 21:7f29 */     /* NOP */
    /* NOP */
    /* 21:7f2a */     /* NOP */
    /* NOP */
    /* 21:7f2b */     /* NOP */
    /* NOP */
    /* 21:7f2c */     /* NOP */
    /* NOP */
    /* 21:7f2d */     /* NOP */
    /* NOP */
    /* 21:7f2e */     /* NOP */
    /* NOP */
    /* 21:7f2f */     /* NOP */
    /* NOP */
    /* 21:7f30 */     /* NOP */
    /* NOP */
    /* 21:7f31 */     /* NOP */
    /* NOP */
    /* 21:7f32 */     /* NOP */
    /* NOP */
    /* 21:7f33 */     /* NOP */
    /* NOP */
    /* 21:7f34 */     /* NOP */
    /* NOP */
    /* 21:7f35 */     /* NOP */
    /* NOP */
    /* 21:7f36 */     /* NOP */
    /* NOP */
    /* 21:7f37 */     /* NOP */
    /* NOP */
    /* 21:7f38 */     /* NOP */
    /* NOP */
    /* 21:7f39 */     /* NOP */
    /* NOP */
    /* 21:7f3a */     /* NOP */
    /* NOP */
    /* 21:7f3b */     /* NOP */
    /* NOP */
    /* 21:7f3c */     /* NOP */
    /* NOP */
    /* 21:7f3d */     /* NOP */
    /* NOP */
    /* 21:7f3e */     /* NOP */
    /* NOP */
    /* 21:7f3f */     /* NOP */
    /* NOP */
    /* 21:7f40 */     /* NOP */
    /* NOP */
    /* 21:7f41 */     /* NOP */
    /* NOP */
    /* 21:7f42 */     /* NOP */
    /* NOP */
    /* 21:7f43 */     /* NOP */
    /* NOP */
    /* 21:7f44 */     /* NOP */
    /* NOP */
    /* 21:7f45 */     /* NOP */
    /* NOP */
    /* 21:7f46 */     /* NOP */
    /* NOP */
    /* 21:7f47 */     /* NOP */
    /* NOP */
    /* 21:7f48 */     /* NOP */
    /* NOP */
    /* 21:7f49 */     /* NOP */
    /* NOP */
    /* 21:7f4a */     /* NOP */
    /* NOP */
    /* 21:7f4b */     /* NOP */
    /* NOP */
    /* 21:7f4c */     /* NOP */
    /* NOP */
    /* 21:7f4d */     /* NOP */
    /* NOP */
    /* 21:7f4e */     /* NOP */
    /* NOP */
    /* 21:7f4f */     /* NOP */
    /* NOP */
    /* 21:7f50 */     /* NOP */
    /* NOP */
    /* 21:7f51 */     /* NOP */
    /* NOP */
    /* 21:7f52 */     /* NOP */
    /* NOP */
    /* 21:7f53 */     /* NOP */
    /* NOP */
    /* 21:7f54 */     /* NOP */
    /* NOP */
    /* 21:7f55 */     /* NOP */
    /* NOP */
    /* 21:7f56 */     /* NOP */
    /* NOP */
    /* 21:7f57 */     /* NOP */
    /* NOP */
    /* 21:7f58 */     /* NOP */
    /* NOP */
    /* 21:7f59 */     /* NOP */
    /* NOP */
    /* 21:7f5a */     /* NOP */
    /* NOP */
    /* 21:7f5b */     /* NOP */
    /* NOP */
    /* 21:7f5c */     /* NOP */
    /* NOP */
    /* 21:7f5d */     /* NOP */
    /* NOP */
    /* 21:7f5e */     /* NOP */
    /* NOP */
    /* 21:7f5f */     /* NOP */
    /* NOP */
    /* 21:7f60 */     /* NOP */
    /* NOP */
    /* 21:7f61 */     /* NOP */
    /* NOP */
    /* 21:7f62 */     /* NOP */
    /* NOP */
    /* 21:7f63 */     /* NOP */
    /* NOP */
    /* 21:7f64 */     /* NOP */
    /* NOP */
    /* 21:7f65 */     /* NOP */
    /* NOP */
    /* 21:7f66 */     /* NOP */
    /* NOP */
    /* 21:7f67 */     /* NOP */
    /* NOP */
    /* 21:7f68 */     /* NOP */
    /* NOP */
    /* 21:7f69 */     /* NOP */
    /* NOP */
    /* 21:7f6a */     /* NOP */
    /* NOP */
    /* 21:7f6b */     /* NOP */
    /* NOP */
    /* 21:7f6c */     /* NOP */
    /* NOP */
    /* 21:7f6d */     /* NOP */
    /* NOP */
    /* 21:7f6e */     /* NOP */
    /* NOP */
    /* 21:7f6f */     /* NOP */
    /* NOP */
    /* 21:7f70 */     /* NOP */
    /* NOP */
    /* 21:7f71 */     /* NOP */
    /* NOP */
    /* 21:7f72 */     /* NOP */
    /* NOP */
    /* 21:7f73 */     /* NOP */
    /* NOP */
    /* 21:7f74 */     /* NOP */
    /* NOP */
    /* 21:7f75 */     /* NOP */
    /* NOP */
    /* 21:7f76 */     /* NOP */
    /* NOP */
    /* 21:7f77 */     /* NOP */
    /* NOP */
    /* 21:7f78 */     /* NOP */
    /* NOP */
    /* 21:7f79 */     /* NOP */
    /* NOP */
    /* 21:7f7a */     /* NOP */
    /* NOP */
    /* 21:7f7b */     /* NOP */
    /* NOP */
    /* 21:7f7c */     /* NOP */
    /* NOP */
    /* 21:7f7d */     /* NOP */
    /* NOP */
    /* 21:7f7e */     /* NOP */
    /* NOP */
    /* 21:7f7f */     /* NOP */
    /* NOP */
    /* 21:7f80 */     /* NOP */
    /* NOP */
    /* 21:7f81 */     /* NOP */
    /* NOP */
    /* 21:7f82 */     /* NOP */
    /* NOP */
    /* 21:7f83 */     /* NOP */
    /* NOP */
    /* 21:7f84 */     /* NOP */
    /* NOP */
    /* 21:7f85 */     /* NOP */
    /* NOP */
    /* 21:7f86 */     /* NOP */
    /* NOP */
    /* 21:7f87 */     /* NOP */
    /* NOP */
    /* 21:7f88 */     /* NOP */
    /* NOP */
    /* 21:7f89 */     /* NOP */
    /* NOP */
    /* 21:7f8a */     /* NOP */
    /* NOP */
    /* 21:7f8b */     /* NOP */
    /* NOP */
    /* 21:7f8c */     /* NOP */
    /* NOP */
    /* 21:7f8d */     /* NOP */
    /* NOP */
    /* 21:7f8e */     /* NOP */
    /* NOP */
    /* 21:7f8f */     /* NOP */
    /* NOP */
    /* 21:7f90 */     /* NOP */
    /* NOP */
    /* 21:7f91 */     /* NOP */
    /* NOP */
    /* 21:7f92 */     /* NOP */
    /* NOP */
    /* 21:7f93 */     /* NOP */
    /* NOP */
    /* 21:7f94 */     /* NOP */
    /* NOP */
    /* 21:7f95 */     /* NOP */
    /* NOP */
    /* 21:7f96 */     /* NOP */
    /* NOP */
    /* 21:7f97 */     /* NOP */
    /* NOP */
    /* 21:7f98 */     /* NOP */
    /* NOP */
    /* 21:7f99 */     /* NOP */
    /* NOP */
    /* 21:7f9a */     /* NOP */
    /* NOP */
    /* 21:7f9b */     /* NOP */
    /* NOP */
    /* 21:7f9c */     /* NOP */
    /* NOP */
    /* 21:7f9d */     /* NOP */
    /* NOP */
    /* 21:7f9e */     /* NOP */
    /* NOP */
    /* 21:7f9f */     /* NOP */
    /* NOP */
    /* 21:7fa0 */     /* NOP */
    /* NOP */
    /* 21:7fa1 */     /* NOP */
    /* NOP */
    /* 21:7fa2 */     /* NOP */
    /* NOP */
    /* 21:7fa3 */     /* NOP */
    /* NOP */
    /* 21:7fa4 */     /* NOP */
    /* NOP */
    /* 21:7fa5 */     /* NOP */
    /* NOP */
    /* 21:7fa6 */     /* NOP */
    /* NOP */
    /* 21:7fa7 */     /* NOP */
    /* NOP */
    /* 21:7fa8 */     /* NOP */
    /* NOP */
    /* 21:7fa9 */     /* NOP */
    /* NOP */
    /* 21:7faa */     /* NOP */
    /* NOP */
    /* 21:7fab */     /* NOP */
    /* NOP */
    /* 21:7fac */     /* NOP */
    /* NOP */
    /* 21:7fad */     /* NOP */
    /* NOP */
    /* 21:7fae */     /* NOP */
    /* NOP */
    /* 21:7faf */     /* NOP */
    /* NOP */
    /* 21:7fb0 */     /* NOP */
    /* NOP */
    /* 21:7fb1 */     /* NOP */
    /* NOP */
    /* 21:7fb2 */     /* NOP */
    /* NOP */
    /* 21:7fb3 */     /* NOP */
    /* NOP */
    /* 21:7fb4 */     /* NOP */
    /* NOP */
    /* 21:7fb5 */     /* NOP */
    /* NOP */
    /* 21:7fb6 */     /* NOP */
    /* NOP */
    /* 21:7fb7 */     /* NOP */
    /* NOP */
    /* 21:7fb8 */     /* NOP */
    /* NOP */
    /* 21:7fb9 */     /* NOP */
    /* NOP */
    /* 21:7fba */     /* NOP */
    /* NOP */
    /* 21:7fbb */     /* NOP */
    /* NOP */
    /* 21:7fbc */     /* NOP */
    /* NOP */
    /* 21:7fbd */     /* NOP */
    /* NOP */
    /* 21:7fbe */     /* NOP */
    /* NOP */
    /* 21:7fbf */     /* NOP */
    /* NOP */
    /* 21:7fc0 */     /* NOP */
    /* NOP */
    /* 21:7fc1 */     /* NOP */
    /* NOP */
    /* 21:7fc2 */     /* NOP */
    /* NOP */
    /* 21:7fc3 */     /* NOP */
    /* NOP */
    /* 21:7fc4 */     /* NOP */
    /* NOP */
    /* 21:7fc5 */     /* NOP */
    /* NOP */
    /* 21:7fc6 */     /* NOP */
    /* NOP */
    /* 21:7fc7 */     /* NOP */
    /* NOP */
    /* 21:7fc8 */     /* NOP */
    /* NOP */
    /* 21:7fc9 */     /* NOP */
    /* NOP */
    /* 21:7fca */     /* NOP */
    /* NOP */
    /* 21:7fcb */     /* NOP */
    /* NOP */
    /* 21:7fcc */     /* NOP */
    /* NOP */
    /* 21:7fcd */     /* NOP */
    /* NOP */
    /* 21:7fce */     /* NOP */
    /* NOP */
    /* 21:7fcf */     /* NOP */
    /* NOP */
    /* 21:7fd0 */     /* NOP */
    /* NOP */
    /* 21:7fd1 */     /* NOP */
    /* NOP */
    /* 21:7fd2 */     /* NOP */
    /* NOP */
    /* 21:7fd3 */     /* NOP */
    /* NOP */
    /* 21:7fd4 */     /* NOP */
    /* NOP */
    /* 21:7fd5 */     /* NOP */
    /* NOP */
    /* 21:7fd6 */     /* NOP */
    /* NOP */
    /* 21:7fd7 */     /* NOP */
    /* NOP */
    /* 21:7fd8 */     /* NOP */
    /* NOP */
    /* 21:7fd9 */     /* NOP */
    /* NOP */
    /* 21:7fda */     /* NOP */
    /* NOP */
    /* 21:7fdb */     /* NOP */
    /* NOP */
    /* 21:7fdc */     /* NOP */
    /* NOP */
    /* 21:7fdd */     /* NOP */
    /* NOP */
    /* 21:7fde */     /* NOP */
    /* NOP */
    /* 21:7fdf */     /* NOP */
    /* NOP */
    /* 21:7fe0 */     /* NOP */
    /* NOP */
    /* 21:7fe1 */     /* NOP */
    /* NOP */
    /* 21:7fe2 */     /* NOP */
    /* NOP */
    /* 21:7fe3 */     /* NOP */
    /* NOP */
    /* 21:7fe4 */     /* NOP */
    /* NOP */
    /* 21:7fe5 */     /* NOP */
    /* NOP */
    /* 21:7fe6 */     /* NOP */
    /* NOP */
    /* 21:7fe7 */     /* NOP */
    /* NOP */
    /* 21:7fe8 */     /* NOP */
    /* NOP */
    /* 21:7fe9 */     /* NOP */
    /* NOP */
    /* 21:7fea */     /* NOP */
    /* NOP */
    /* 21:7feb */     /* NOP */
    /* NOP */
    /* 21:7fec */     /* NOP */
    /* NOP */
    /* 21:7fed */     /* NOP */
    /* NOP */
    /* 21:7fee */     /* NOP */
    /* NOP */
    /* 21:7fef */     /* NOP */
    /* NOP */
    /* 21:7ff0 */     /* NOP */
    /* NOP */
    /* 21:7ff1 */     /* NOP */
    /* NOP */
    /* 21:7ff2 */     /* NOP */
    /* NOP */
    /* 21:7ff3 */     /* NOP */
    /* NOP */
    /* 21:7ff4 */     /* NOP */
    /* NOP */
    /* 21:7ff5 */     /* NOP */
    /* NOP */
    /* 21:7ff6 */     /* NOP */
    /* NOP */
    /* 21:7ff7 */     /* NOP */
    /* NOP */
    /* 21:7ff8 */     /* NOP */
    /* NOP */
    /* 21:7ff9 */     /* NOP */
    /* NOP */
    /* 21:7ffa */     /* NOP */
    /* NOP */
    /* 21:7ffb */     /* NOP */
    /* NOP */
    /* 21:7ffc */     /* NOP */
    /* NOP */
    /* 21:7ffd */     /* NOP */
    /* NOP */
    /* 21:7ffe */     /* NOP */
    /* NOP */
    /* 21:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1332);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 33 */
    return;
}

/* Function at 21a0 */
void func_21a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21a0: goto loc_21a0;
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

loc_21a0:
    /* LD C,A */
    /* 21a0 */     ctx->c = ctx->a;
    /* POP BC */
    /* 21a1 */     ctx->bc = gb_pop16(ctx);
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

/* Function at 21a5 */
void func_21a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21a5: goto loc_21a5;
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

loc_21a5:
    /* LD BC,$adcd */
    /* 21a5 */     ctx->bc = 0xadcd;
    /* LD HL,$000e */
    /* 21a8 */     ctx->hl = 0x000e;
    /* LDH ($FF00+$d7),A */
    /* 21ab */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x21ad;
    gb_tick(ctx, 36);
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

/* Function at 21b8 */
void func_21b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21b8: goto loc_21b8;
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

loc_21b8:
    /* LDH A,($FF00+$21) */
    /* 21b8 */     ctx->a = gb_read8(ctx, 0xff21);
    /* LD A,(DE) */
    /* 21ba */     ctx->a = gb_read8(ctx, ctx->de);
    /* POP BC */
    /* 21bb */     ctx->bc = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 21bc */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 21bd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x21be;
    gb_tick(ctx, 48);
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

/* Function at 21c0 */
void func_21c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21c0: goto loc_21c0;
        case 0x21c1: goto loc_21c1;
        case 0x21c5: goto loc_21c5;
        case 0x21c8: goto loc_21c8;
        case 0x21ca: goto loc_21ca;
        case 0x21cc: goto loc_21cc;
        case 0x21ce: goto loc_21ce;
        case 0x21d5: goto loc_21d5;
        default: break;
    }

loc_21c0:
    /* LD (DE),A */
    /* 21c0 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x21c1;
    gb_tick(ctx, 8);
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

/* Function at 21c7 */
void func_21c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21c7: goto loc_21c7;
        case 0x21c8: goto loc_21c8;
        case 0x21ca: goto loc_21ca;
        case 0x21cc: goto loc_21cc;
        case 0x21ce: goto loc_21ce;
        case 0x21d5: goto loc_21d5;
        default: break;
    }

loc_21c7:
    /* NOP */
    /* 21c7 */     /* NOP */
    ctx->pc = 0x21c8;
    gb_tick(ctx, 4);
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

/* Function at 21c9 */
void func_21c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21c9: goto loc_21c9;
        case 0x21ca: goto loc_21ca;
        case 0x21cc: goto loc_21cc;
        case 0x21ce: goto loc_21ce;
        case 0x21d5: goto loc_21d5;
        default: break;
    }

loc_21c9:
    /* LD A,A */
    /* 21c9 */     ctx->a = ctx->a;
    ctx->pc = 0x21ca;
    gb_tick(ctx, 4);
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

/* Function at 21cb */
void func_21cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21cb: goto loc_21cb;
        case 0x21cc: goto loc_21cc;
        case 0x21ce: goto loc_21ce;
        case 0x21d5: goto loc_21d5;
        default: break;
    }

loc_21cb:
    /* LD (BC),A */
    /* 21cb */     gb_write8(ctx, ctx->bc, ctx->a);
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

/* Function at 21d1 */
void func_21d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21d1: goto loc_21d1;
        case 0x21d5: goto loc_21d5;
        default: break;
    }

loc_21d1:
    /* RRCA */
    /* 21d1 */     gb_rrca(ctx);
    /* OR E */
    /* 21d2 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21d3 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21d5;
    gb_tick(ctx, 16);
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

/* Function at 21d8 */
void func_21d8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21d8: goto loc_21d8;
        case 0x21db: goto loc_21db;
        case 0x21e4: goto loc_21e4;
        case 0x21ea: goto loc_21ea;
        case 0x21ee: goto loc_21ee;
        case 0x21f0: goto loc_21f0;
        case 0x21f2: goto loc_21f2;
        case 0x21f9: goto loc_21f9;
        default: break;
    }

loc_21d8:
    /* LDH A,($FF00+$a3) */
    /* 21d8 */     ctx->a = gb_read8(ctx, 0xffa3);
    /* PUSH AF */
    /* 21da */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x21db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21db:
    /* SWAP r */
    /* 21db */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 21dd */     gb_and8(ctx, 0xf0);
    /* LD HL,$c149 */
    /* 21df */     ctx->hl = 0xc149;
    /* ADD A,(HL) */
    /* 21e2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21e3 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x21e4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_21e4:
    /* RL r */
    /* 21e4 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$ffa2 */
    /* 21e6 */     ctx->hl = 0xffa2;
    /* POP AF */
    /* 21e9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x21ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_21ea:
    /* LD E,$00 */
    /* 21ea */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 21ec */     gb_bit(ctx, 7, ctx->a);
    ctx->pc = 0x21ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21ee:
    /* JR Z,2 */
    /* 21ee */     if (ctx->f_z) {
        ctx->pc = 0x21f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x21f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f0:
    /* LD E,$f0 */
    /* 21f0 */     ctx->e = 0xf0;
    ctx->pc = 0x21f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f2:
    /* SWAP r */
    /* 21f2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 21f4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 21f6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21f7 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21f9:
    /* ADC A,(HL) */
    /* 21f9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21fb */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21d9 */
void func_21d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21d9: goto loc_21d9;
        case 0x21db: goto loc_21db;
        case 0x21e4: goto loc_21e4;
        case 0x21ea: goto loc_21ea;
        case 0x21ee: goto loc_21ee;
        case 0x21f0: goto loc_21f0;
        case 0x21f2: goto loc_21f2;
        case 0x21f9: goto loc_21f9;
        default: break;
    }

loc_21d9:
    /* AND E */
    /* 21d9 */     gb_and8(ctx, ctx->e);
    /* PUSH AF */
    /* 21da */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x21db;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_21db:
    /* SWAP r */
    /* 21db */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 21dd */     gb_and8(ctx, 0xf0);
    /* LD HL,$c149 */
    /* 21df */     ctx->hl = 0xc149;
    /* ADD A,(HL) */
    /* 21e2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21e3 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x21e4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_21e4:
    /* RL r */
    /* 21e4 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$ffa2 */
    /* 21e6 */     ctx->hl = 0xffa2;
    /* POP AF */
    /* 21e9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x21ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_21ea:
    /* LD E,$00 */
    /* 21ea */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 21ec */     gb_bit(ctx, 7, ctx->a);
    ctx->pc = 0x21ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21ee:
    /* JR Z,2 */
    /* 21ee */     if (ctx->f_z) {
        ctx->pc = 0x21f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x21f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f0:
    /* LD E,$f0 */
    /* 21f0 */     ctx->e = 0xf0;
    ctx->pc = 0x21f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f2:
    /* SWAP r */
    /* 21f2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 21f4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 21f6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21f7 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21f9:
    /* ADC A,(HL) */
    /* 21f9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21fb */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21e5 */
void func_21e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21e5: goto loc_21e5;
        case 0x21ea: goto loc_21ea;
        case 0x21ee: goto loc_21ee;
        case 0x21f0: goto loc_21f0;
        case 0x21f2: goto loc_21f2;
        case 0x21f9: goto loc_21f9;
        default: break;
    }

loc_21e5:
    /* LD (DE),A */
    /* 21e5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD HL,$ffa2 */
    /* 21e6 */     ctx->hl = 0xffa2;
    /* POP AF */
    /* 21e9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x21ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_21ea:
    /* LD E,$00 */
    /* 21ea */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 21ec */     gb_bit(ctx, 7, ctx->a);
    ctx->pc = 0x21ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21ee:
    /* JR Z,2 */
    /* 21ee */     if (ctx->f_z) {
        ctx->pc = 0x21f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x21f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f0:
    /* LD E,$f0 */
    /* 21f0 */     ctx->e = 0xf0;
    ctx->pc = 0x21f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f2:
    /* SWAP r */
    /* 21f2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 21f4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 21f6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21f7 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21f9:
    /* ADC A,(HL) */
    /* 21f9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21fb */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21eb */
void func_21eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21eb: goto loc_21eb;
        case 0x21ee: goto loc_21ee;
        case 0x21f0: goto loc_21f0;
        case 0x21f2: goto loc_21f2;
        case 0x21f9: goto loc_21f9;
        default: break;
    }

loc_21eb:
    /* NOP */
    /* 21eb */     /* NOP */
    /* BIT 7,A */
    /* 21ec */     gb_bit(ctx, 7, ctx->a);
    ctx->pc = 0x21ee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_21ee:
    /* JR Z,2 */
    /* 21ee */     if (ctx->f_z) {
        ctx->pc = 0x21f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x21f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f0:
    /* LD E,$f0 */
    /* 21f0 */     ctx->e = 0xf0;
    ctx->pc = 0x21f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f2:
    /* SWAP r */
    /* 21f2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 21f4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 21f6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21f7 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21f9:
    /* ADC A,(HL) */
    /* 21f9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21fb */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21ef */
void func_21ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21ef: goto loc_21ef;
        case 0x21f0: goto loc_21f0;
        case 0x21f2: goto loc_21f2;
        case 0x21f9: goto loc_21f9;
        default: break;
    }

loc_21ef:
    /* LD (BC),A */
    /* 21ef */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x21f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f0:
    /* LD E,$f0 */
    /* 21f0 */     ctx->e = 0xf0;
    ctx->pc = 0x21f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21f2:
    /* SWAP r */
    /* 21f2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 21f4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 21f6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21f7 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21f9:
    /* ADC A,(HL) */
    /* 21f9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21fb */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21f5 */
void func_21f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x21f5: goto loc_21f5;
        case 0x21f9: goto loc_21f9;
        default: break;
    }

loc_21f5:
    /* RRCA */
    /* 21f5 */     gb_rrca(ctx);
    /* OR E */
    /* 21f6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21f7 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21f9:
    /* ADC A,(HL) */
    /* 21f9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21fb */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21fc */
void func_21fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x21fc: goto loc_21fc;
        case 0x21fe: goto loc_21fe;
        case 0x2201: goto loc_2201;
        case 0x2208: goto loc_2208;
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
loc_21fc:
    /* STOP */
    /* 21fc */     gb_stop(ctx);
loc_21fe:
    /* LD BC,$3e01 */
    /* 21fe */     ctx->bc = 0x3e01;
    ctx->pc = 0x2201;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2201:
    /* LD ($00ea),SP */
    /* 2201 */     gb_write16(ctx, 0x00ea, ctx->sp);
    /* LD HL,$2bcd */
    /* 2204 */     ctx->hl = 0x2bcd;
    /* LD (HL+),A */
    /* 2207 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2207 */     ctx->hl++;
    ctx->pc = 0x2208;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2208:
    /* JP $0818 */
    /* 2208 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 21fd */
void func_21fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x21fd: goto loc_21fd;
        case 0x21ff: goto loc_21ff;
        case 0x2208: goto loc_2208;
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
loc_21fd:
    /* STOP */
    /* 21fd */     gb_stop(ctx);
loc_21ff:
    /* LD BC,$083e */
    /* 21ff */     ctx->bc = 0x083e;
    /* LD ($2100),A */
    /* 2202 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $222b */
    /* 2205 */     gb_push16(ctx, 0x2208);
    ctx->pc = 0x222b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_2208:
    /* JP $0818 */
    /* 2208 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2200 */
void func_2200(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2200: goto loc_2200;
        case 0x2208: goto loc_2208;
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
loc_2200:
    /* LD A,$08 */
    /* 2200 */     ctx->a = 0x08;
    /* LD ($2100),A */
    /* 2202 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $222b */
    /* 2205 */     gb_push16(ctx, 0x2208);
    ctx->pc = 0x222b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2208:
    /* JP $0818 */
    /* 2208 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2203 */
void func_2203(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2203: goto loc_2203;
        case 0x2208: goto loc_2208;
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
loc_2203:
    /* NOP */
    /* 2203 */     /* NOP */
    /* LD HL,$2bcd */
    /* 2204 */     ctx->hl = 0x2bcd;
    /* LD (HL+),A */
    /* 2207 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2207 */     ctx->hl++;
    ctx->pc = 0x2208;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2208:
    /* JP $0818 */
    /* 2208 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 220a */
void func_220a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x220a: goto loc_220a;
        case 0x2212: goto loc_2212;
        case 0x2213: goto loc_2213;
        case 0x2214: goto loc_2214;
        case 0x2218: goto loc_2218;
        default: break;
    }

loc_220a:
    /* LD ($27fa),SP */
    /* 220a */     gb_write16(ctx, 0x27fa, ctx->sp);
    /* POP BC */
    /* 220d */     ctx->bc = gb_pop16(ctx);
    /* AND $20 */
    /* 220e */     gb_and8(ctx, 0x20);
    /* JR Z,2 */
    /* 2210 */     if (ctx->f_z) {
        ctx->pc = 0x2214;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2212;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2212:
    /* INC HL */
    /* 2212 */     ctx->hl++;
    ctx->pc = 0x2213;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2213:
    /* INC HL */
    /* 2213 */     ctx->hl++;
    ctx->pc = 0x2214;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2214:
    /* LD A,(HL+) */
    /* 2214 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2214 */     ctx->hl++;
    /* LD (BC),A */
    /* 2215 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2216 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2217 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2218;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2218:
    /* LD (BC),A */
    /* 2218 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2219 */     ctx->bc++;
    /* RET */
    /* 221a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 220b */
void func_220b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x220b: goto loc_220b;
        case 0x2212: goto loc_2212;
        case 0x2213: goto loc_2213;
        case 0x2214: goto loc_2214;
        case 0x2218: goto loc_2218;
        default: break;
    }

loc_220b:
    /* LD A,($c127) */
    /* 220b */     ctx->a = gb_read8(ctx, 0xc127);
    /* AND $20 */
    /* 220e */     gb_and8(ctx, 0x20);
    /* JR Z,2 */
    /* 2210 */     if (ctx->f_z) {
        ctx->pc = 0x2214;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2212;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2212:
    /* INC HL */
    /* 2212 */     ctx->hl++;
    ctx->pc = 0x2213;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2213:
    /* INC HL */
    /* 2213 */     ctx->hl++;
    ctx->pc = 0x2214;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2214:
    /* LD A,(HL+) */
    /* 2214 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2214 */     ctx->hl++;
    /* LD (BC),A */
    /* 2215 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2216 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2217 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2218;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2218:
    /* LD (BC),A */
    /* 2218 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2219 */     ctx->bc++;
    /* RET */
    /* 221a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 220f */
void func_220f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x220f: goto loc_220f;
        case 0x2211: goto loc_2211;
        case 0x2212: goto loc_2212;
        case 0x2213: goto loc_2213;
        case 0x2214: goto loc_2214;
        case 0x2218: goto loc_2218;
        case 0x2238: goto loc_2238;
        case 0x2239: goto loc_2239;
        case 0x223c: goto loc_223c;
        case 0x223d: goto loc_223d;
        case 0x2242: goto loc_2242;
        case 0x224b: goto loc_224b;
        case 0x2251: goto loc_2251;
        case 0x2259: goto loc_2259;
        case 0x2267: goto loc_2267;
        case 0x226f: goto loc_226f;
        case 0x2278: goto loc_2278;
        case 0x227d: goto loc_227d;
        case 0x2285: goto loc_2285;
        case 0x2288: goto loc_2288;
        case 0x2290: goto loc_2290;
        case 0x2293: goto loc_2293;
        case 0x229d: goto loc_229d;
        case 0x22a0: goto loc_22a0;
        case 0x22a5: goto loc_22a5;
        case 0x22af: goto loc_22af;
        case 0x22b7: goto loc_22b7;
        case 0x22c1: goto loc_22c1;
        case 0x22c6: goto loc_22c6;
        case 0x22c8: goto loc_22c8;
        case 0x22ca: goto loc_22ca;
        case 0x22cd: goto loc_22cd;
        case 0x22cf: goto loc_22cf;
        case 0x22d0: goto loc_22d0;
        case 0x22d2: goto loc_22d2;
        case 0x22dc: goto loc_22dc;
        case 0x22e1: goto loc_22e1;
        case 0x22e4: goto loc_22e4;
        case 0x22ea: goto loc_22ea;
        case 0x22f3: goto loc_22f3;
        case 0x22f5: goto loc_22f5;
        case 0x22fa: goto loc_22fa;
        case 0x22ff: goto loc_22ff;
        case 0x2300: goto loc_2300;
        case 0x2302: goto loc_2302;
        case 0x2303: goto loc_2303;
        case 0x2305: goto loc_2305;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
        default: break;
    }

loc_220f:
    /* JR NZ,40 */
    /* 220f */     if (!ctx->f_z) {
        ctx->pc = 0x2239;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2211;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2211:
    /* LD (BC),A */
    /* 2211 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2212;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2212:
    /* INC HL */
    /* 2212 */     ctx->hl++;
    ctx->pc = 0x2213;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2213:
    /* INC HL */
    /* 2213 */     ctx->hl++;
    ctx->pc = 0x2214;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2214:
    /* LD A,(HL+) */
    /* 2214 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2214 */     ctx->hl++;
    /* LD (BC),A */
    /* 2215 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2216 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2217 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2218;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2218:
    /* LD (BC),A */
    /* 2218 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2219 */     ctx->bc++;
    /* RET */
    /* 221a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_2238:
    /* PUSH BC */
    /* 2238 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x2239;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2239:
    /* PUSH DE */
    /* 2239 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 223a */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x223c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_223c:
    /* LD C,A */
    /* 223c */     ctx->c = ctx->a;
    ctx->pc = 0x223d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_223d:
    /* LD B,$00 */
    /* 223d */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2242:
    /* ADD HL,BC */
    /* 2242 */     gb_add16(ctx, ctx->bc);
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_224b:
    /* LD A,($dba5) */
    /* 224b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 224e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 224f */     if (!ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2251;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2251:
    /* LD A,$02 */
    /* 2251 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2253 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 2255 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 2256 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 2257 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2259;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2259:
    /* SLA r */
    /* 2259 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 225d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225f */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,($dba5) */
    /* 2261 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2264 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2265 */     if (ctx->f_z) {
        ctx->pc = 0x227d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2267:
    /* LD HL,$4000 */
    /* 2267 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 226a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 226c */     gb_and8(ctx, ctx->a);
    /* JR Z,33 */
    /* 226d */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x226f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_226f:
    /* LD HL,$43b0 */
    /* 226f */     ctx->hl = 0x43b0;
    /* LDH A,($FF00+$f7) */
    /* 2272 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2274 */     gb_cp8(ctx, 0xff);
    /* JR NZ,16 */
    /* 2276 */     if (!ctx->f_z) {
        ctx->pc = 0x2288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2278;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2278:
    /* LD HL,$4760 */
    /* 2278 */     ctx->hl = 0x4760;
    /* JR 11 */
    /* 227b */     gb_tick(ctx, 12);
    ctx->pc = 0x2288; return;
loc_227d:
    /* LD HL,$6749 */
    /* 227d */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2285:
    /* LD HL,$6b1d */
    /* 2285 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x2288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2288:
    /* LD A,$1a */
    /* 2288 */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 228a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 228d */     gb_push16(ctx, 0x2290);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2290:
    /* CALL $38fc */
    /* 2290 */     gb_push16(ctx, 0x2293);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2293:
    /* ADD HL,BC */
    /* 2293 */     gb_add16(ctx, ctx->bc);
    /* POP DE */
    /* 2294 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 2295 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c125) */
    /* 2296 */     ctx->a = gb_read8(ctx, 0xc125);
    /* AND $02 */
    /* 2299 */     gb_and8(ctx, 0x02);
    /* JR Z,45 */
    /* 229b */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x229d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_229d:
    /* CALL $220b */
    /* 229d */     gb_push16(ctx, 0x22a0);
    ctx->pc = 0x220b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22a0:
    /* LDH A,($FF00+$fe) */
    /* 22a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 22a2 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 22a3 */     if (ctx->f_z) {
        ctx->pc = 0x22c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22a5:
    /* PUSH BC */
    /* 22a5 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22a6 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22a7 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22a9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22ac */     gb_push16(ctx, 0x22af);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22af:
    /* LDH A,($FF00+$df) */
    /* 22af */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22b1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $220b */
    /* 22b4 */     gb_push16(ctx, 0x22b7);
    ctx->pc = 0x220b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_22b7:
    /* LD A,B */
    /* 22b7 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22b8 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22ba */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22bb */     gb_write8(ctx, 0xffe3, ctx->a);
    /* LD A,D */
    /* 22bd */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22be */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22c0 */     ctx->a = ctx->e;
    ctx->pc = 0x22c1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_22c1:
    /* LDH ($FF00+$e5),A */
    /* 22c1 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_22c6:
    /* POP DE */
    /* 22c6 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22c7 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22c8:
    /* JR 43 */
    /* 22c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x22f5; return;
loc_22ca:
    /* CALL $221b */
    /* 22ca */     gb_push16(ctx, 0x22cd);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22cd:
    /* LDH A,($FF00+$fe) */
    /* 22cd */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x22cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_22cf:
    /* AND A */
    /* 22cf */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x22d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d0:
    /* JR Z,35 */
    /* 22d0 */     if (ctx->f_z) {
        ctx->pc = 0x22f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_22d2:
    /* PUSH BC */
    /* 22d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22d3 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22d4 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22d9 */     gb_push16(ctx, 0x22dc);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22dc:
    /* LDH A,($FF00+$df) */
    /* 22dc */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22de */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x22e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_22e1:
    /* CALL $221b */
    /* 22e1 */     gb_push16(ctx, 0x22e4);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22e4:
    /* LD A,B */
    /* 22e4 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22e5 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22e7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22e8 */     gb_write8(ctx, 0xffe3, ctx->a);
    ctx->pc = 0x22ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_22ea:
    /* LD A,D */
    /* 22ea */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22eb */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22ed */     ctx->a = ctx->e;
    /* LDH ($FF00+$e5),A */
    /* 22ee */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22f0 */     gb_push16(ctx, 0x22f3);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_22f3:
    /* POP DE */
    /* 22f3 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22f4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22f5:
    /* PUSH BC */
    /* 22f5 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 22f6 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD C,A */
    /* 22f9 */     ctx->c = ctx->a;
    ctx->pc = 0x22fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_22fa:
    /* LD B,$00 */
    /* 22fa */     ctx->b = 0x00;
    /* LD HL,$21fc */
    /* 22fc */     ctx->hl = 0x21fc;
    ctx->pc = 0x22ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_22ff:
    /* ADD HL,BC */
    /* 22ff */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x2300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2300:
    /* LDH A,($FF00+$d9) */
    /* 2300 */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x2302;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2302:
    /* ADD A,(HL) */
    /* 2302 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2303:
    /* LDH ($FF00+$d9),A */
    /* 2303 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x2305;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2305:
    /* POP BC */
    /* 2305 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c128) */
    /* 2306 */     ctx->a = gb_read8(ctx, 0xc128);
    ctx->pc = 0x2309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2309:
    /* DEC A */
    /* 2309 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c128),A */
    /* 230a */     gb_write8(ctx, 0xc128, ctx->a);
    /* JP NZ,$2238 */
    /* 230d */     if (!ctx->f_z) {
        ctx->pc = 0x2238;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2310;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2310:
    /* LD A,$20 */
    /* 2310 */     ctx->a = 0x20;
    ctx->pc = 0x2312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2312:
    /* LD ($2100),A */
    /* 2312 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2315:
    /* JP $557c */
    /* 2315 */     gb_tick(ctx, 16);
    ctx->pc = 0x557c; return;
}

/* Function at 221b */
void func_221b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x221b: goto loc_221b;
        case 0x2220: goto loc_2220;
        case 0x2222: goto loc_2222;
        case 0x2223: goto loc_2223;
        case 0x2224: goto loc_2224;
        case 0x2228: goto loc_2228;
        default: break;
    }

loc_221b:
    /* LD A,($c127) */
    /* 221b */     ctx->a = gb_read8(ctx, 0xc127);
    /* AND $01 */
    /* 221e */     gb_and8(ctx, 0x01);
    ctx->pc = 0x2220;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2220:
    /* JR Z,1 */
    /* 2220 */     if (ctx->f_z) {
        ctx->pc = 0x2223;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2222;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2222:
    /* INC HL */
    /* 2222 */     ctx->hl++;
    ctx->pc = 0x2223;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2223:
    /* LD A,(HL+) */
    /* 2223 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2223 */     ctx->hl++;
    ctx->pc = 0x2224;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2224:
    /* LD (BC),A */
    /* 2224 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC HL */
    /* 2225 */     ctx->hl++;
    /* INC BC */
    /* 2226 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2227 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2228;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2228:
    /* LD (BC),A */
    /* 2228 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2229 */     ctx->bc++;
    /* RET */
    /* 222a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 221d */
void func_221d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x221d: goto loc_221d;
        case 0x2220: goto loc_2220;
        case 0x2222: goto loc_2222;
        case 0x2223: goto loc_2223;
        case 0x2224: goto loc_2224;
        case 0x2228: goto loc_2228;
        default: break;
    }

loc_221d:
    /* POP BC */
    /* 221d */     ctx->bc = gb_pop16(ctx);
    /* AND $01 */
    /* 221e */     gb_and8(ctx, 0x01);
    ctx->pc = 0x2220;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2220:
    /* JR Z,1 */
    /* 2220 */     if (ctx->f_z) {
        ctx->pc = 0x2223;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2222;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2222:
    /* INC HL */
    /* 2222 */     ctx->hl++;
    ctx->pc = 0x2223;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2223:
    /* LD A,(HL+) */
    /* 2223 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2223 */     ctx->hl++;
    ctx->pc = 0x2224;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2224:
    /* LD (BC),A */
    /* 2224 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC HL */
    /* 2225 */     ctx->hl++;
    /* INC BC */
    /* 2226 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2227 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2228;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2228:
    /* LD (BC),A */
    /* 2228 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2229 */     ctx->bc++;
    /* RET */
    /* 222a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2221 */
void func_2221(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2221: goto loc_2221;
        case 0x2224: goto loc_2224;
        case 0x2228: goto loc_2228;
        default: break;
    }

loc_2221:
    /* LD BC,$2a23 */
    /* 2221 */     ctx->bc = 0x2a23;
    ctx->pc = 0x2224;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2224:
    /* LD (BC),A */
    /* 2224 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC HL */
    /* 2225 */     ctx->hl++;
    /* INC BC */
    /* 2226 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2227 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2228;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2228:
    /* LD (BC),A */
    /* 2228 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2229 */     ctx->bc++;
    /* RET */
    /* 222a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 222b */
void func_222b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x222b: goto loc_222b;
        case 0x2233: goto loc_2233;
        case 0x2238: goto loc_2238;
        case 0x2239: goto loc_2239;
        case 0x223c: goto loc_223c;
        case 0x223d: goto loc_223d;
        case 0x2242: goto loc_2242;
        case 0x224b: goto loc_224b;
        case 0x2251: goto loc_2251;
        case 0x2259: goto loc_2259;
        case 0x2267: goto loc_2267;
        case 0x226f: goto loc_226f;
        case 0x2278: goto loc_2278;
        case 0x227d: goto loc_227d;
        case 0x2285: goto loc_2285;
        case 0x2288: goto loc_2288;
        case 0x2290: goto loc_2290;
        case 0x2293: goto loc_2293;
        case 0x229d: goto loc_229d;
        case 0x22a0: goto loc_22a0;
        case 0x22a5: goto loc_22a5;
        case 0x22af: goto loc_22af;
        case 0x22b7: goto loc_22b7;
        case 0x22c1: goto loc_22c1;
        case 0x22c6: goto loc_22c6;
        case 0x22c8: goto loc_22c8;
        case 0x22ca: goto loc_22ca;
        case 0x22cd: goto loc_22cd;
        case 0x22cf: goto loc_22cf;
        case 0x22d0: goto loc_22d0;
        case 0x22d2: goto loc_22d2;
        case 0x22dc: goto loc_22dc;
        case 0x22e1: goto loc_22e1;
        case 0x22e4: goto loc_22e4;
        case 0x22ea: goto loc_22ea;
        case 0x22f3: goto loc_22f3;
        case 0x22f5: goto loc_22f5;
        case 0x22fa: goto loc_22fa;
        case 0x22ff: goto loc_22ff;
        case 0x2300: goto loc_2300;
        case 0x2302: goto loc_2302;
        case 0x2303: goto loc_2303;
        case 0x2305: goto loc_2305;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
        default: break;
    }

loc_222b:
    /* LD A,$20 */
    /* 222b */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 222d */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4a76 */
    /* 2230 */     gb_push16(ctx, 0x2233);
    ctx->pc = 0x4a76;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2233:
    /* LD A,$08 */
    /* 2233 */     ctx->a = 0x08;
    /* LD ($2100),A */
    /* 2235 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2238;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2238:
    /* PUSH BC */
    /* 2238 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x2239;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2239:
    /* PUSH DE */
    /* 2239 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 223a */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x223c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_223c:
    /* LD C,A */
    /* 223c */     ctx->c = ctx->a;
    ctx->pc = 0x223d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_223d:
    /* LD B,$00 */
    /* 223d */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2242:
    /* ADD HL,BC */
    /* 2242 */     gb_add16(ctx, ctx->bc);
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_224b:
    /* LD A,($dba5) */
    /* 224b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 224e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 224f */     if (!ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2251;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2251:
    /* LD A,$02 */
    /* 2251 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2253 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 2255 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 2256 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 2257 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2259;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2259:
    /* SLA r */
    /* 2259 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 225d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225f */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,($dba5) */
    /* 2261 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2264 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2265 */     if (ctx->f_z) {
        ctx->pc = 0x227d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2267:
    /* LD HL,$4000 */
    /* 2267 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 226a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 226c */     gb_and8(ctx, ctx->a);
    /* JR Z,33 */
    /* 226d */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x226f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_226f:
    /* LD HL,$43b0 */
    /* 226f */     ctx->hl = 0x43b0;
    /* LDH A,($FF00+$f7) */
    /* 2272 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2274 */     gb_cp8(ctx, 0xff);
    /* JR NZ,16 */
    /* 2276 */     if (!ctx->f_z) {
        ctx->pc = 0x2288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2278;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2278:
    /* LD HL,$4760 */
    /* 2278 */     ctx->hl = 0x4760;
    /* JR 11 */
    /* 227b */     gb_tick(ctx, 12);
    ctx->pc = 0x2288; return;
loc_227d:
    /* LD HL,$6749 */
    /* 227d */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2285:
    /* LD HL,$6b1d */
    /* 2285 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x2288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2288:
    /* LD A,$1a */
    /* 2288 */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 228a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 228d */     gb_push16(ctx, 0x2290);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2290:
    /* CALL $38fc */
    /* 2290 */     gb_push16(ctx, 0x2293);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2293:
    /* ADD HL,BC */
    /* 2293 */     gb_add16(ctx, ctx->bc);
    /* POP DE */
    /* 2294 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 2295 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c125) */
    /* 2296 */     ctx->a = gb_read8(ctx, 0xc125);
    /* AND $02 */
    /* 2299 */     gb_and8(ctx, 0x02);
    /* JR Z,45 */
    /* 229b */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x229d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_229d:
    /* CALL $220b */
    /* 229d */     gb_push16(ctx, 0x22a0);
    ctx->pc = 0x220b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22a0:
    /* LDH A,($FF00+$fe) */
    /* 22a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 22a2 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 22a3 */     if (ctx->f_z) {
        ctx->pc = 0x22c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22a5:
    /* PUSH BC */
    /* 22a5 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22a6 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22a7 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22a9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22ac */     gb_push16(ctx, 0x22af);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22af:
    /* LDH A,($FF00+$df) */
    /* 22af */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22b1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $220b */
    /* 22b4 */     gb_push16(ctx, 0x22b7);
    ctx->pc = 0x220b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_22b7:
    /* LD A,B */
    /* 22b7 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22b8 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22ba */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22bb */     gb_write8(ctx, 0xffe3, ctx->a);
    /* LD A,D */
    /* 22bd */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22be */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22c0 */     ctx->a = ctx->e;
    ctx->pc = 0x22c1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_22c1:
    /* LDH ($FF00+$e5),A */
    /* 22c1 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_22c6:
    /* POP DE */
    /* 22c6 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22c7 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22c8:
    /* JR 43 */
    /* 22c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x22f5; return;
loc_22ca:
    /* CALL $221b */
    /* 22ca */     gb_push16(ctx, 0x22cd);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22cd:
    /* LDH A,($FF00+$fe) */
    /* 22cd */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x22cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_22cf:
    /* AND A */
    /* 22cf */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x22d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d0:
    /* JR Z,35 */
    /* 22d0 */     if (ctx->f_z) {
        ctx->pc = 0x22f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_22d2:
    /* PUSH BC */
    /* 22d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22d3 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22d4 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22d9 */     gb_push16(ctx, 0x22dc);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22dc:
    /* LDH A,($FF00+$df) */
    /* 22dc */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22de */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x22e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_22e1:
    /* CALL $221b */
    /* 22e1 */     gb_push16(ctx, 0x22e4);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22e4:
    /* LD A,B */
    /* 22e4 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22e5 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22e7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22e8 */     gb_write8(ctx, 0xffe3, ctx->a);
    ctx->pc = 0x22ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_22ea:
    /* LD A,D */
    /* 22ea */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22eb */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22ed */     ctx->a = ctx->e;
    /* LDH ($FF00+$e5),A */
    /* 22ee */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22f0 */     gb_push16(ctx, 0x22f3);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_22f3:
    /* POP DE */
    /* 22f3 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22f4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22f5:
    /* PUSH BC */
    /* 22f5 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 22f6 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD C,A */
    /* 22f9 */     ctx->c = ctx->a;
    ctx->pc = 0x22fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_22fa:
    /* LD B,$00 */
    /* 22fa */     ctx->b = 0x00;
    /* LD HL,$21fc */
    /* 22fc */     ctx->hl = 0x21fc;
    ctx->pc = 0x22ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_22ff:
    /* ADD HL,BC */
    /* 22ff */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x2300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2300:
    /* LDH A,($FF00+$d9) */
    /* 2300 */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x2302;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2302:
    /* ADD A,(HL) */
    /* 2302 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2303:
    /* LDH ($FF00+$d9),A */
    /* 2303 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x2305;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2305:
    /* POP BC */
    /* 2305 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c128) */
    /* 2306 */     ctx->a = gb_read8(ctx, 0xc128);
    ctx->pc = 0x2309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2309:
    /* DEC A */
    /* 2309 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c128),A */
    /* 230a */     gb_write8(ctx, 0xc128, ctx->a);
    /* JP NZ,$2238 */
    /* 230d */     if (!ctx->f_z) {
        ctx->pc = 0x2238;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2310;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2310:
    /* LD A,$20 */
    /* 2310 */     ctx->a = 0x20;
    ctx->pc = 0x2312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2312:
    /* LD ($2100),A */
    /* 2312 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2315:
    /* JP $557c */
    /* 2315 */     gb_tick(ctx, 16);
    ctx->pc = 0x557c; return;
}

/* Function at 222c */
void func_222c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2218: goto loc_2218;
        case 0x222c: goto loc_222c;
        case 0x222e: goto loc_222e;
        case 0x2233: goto loc_2233;
        case 0x2238: goto loc_2238;
        case 0x2239: goto loc_2239;
        case 0x223c: goto loc_223c;
        case 0x223d: goto loc_223d;
        case 0x2242: goto loc_2242;
        case 0x224b: goto loc_224b;
        case 0x2251: goto loc_2251;
        case 0x2259: goto loc_2259;
        case 0x2267: goto loc_2267;
        case 0x226f: goto loc_226f;
        case 0x2278: goto loc_2278;
        case 0x227d: goto loc_227d;
        case 0x2285: goto loc_2285;
        case 0x2288: goto loc_2288;
        case 0x2290: goto loc_2290;
        case 0x2293: goto loc_2293;
        case 0x229d: goto loc_229d;
        case 0x22a0: goto loc_22a0;
        case 0x22a5: goto loc_22a5;
        case 0x22af: goto loc_22af;
        case 0x22b7: goto loc_22b7;
        case 0x22c1: goto loc_22c1;
        case 0x22c6: goto loc_22c6;
        case 0x22c8: goto loc_22c8;
        case 0x22ca: goto loc_22ca;
        case 0x22cd: goto loc_22cd;
        case 0x22cf: goto loc_22cf;
        case 0x22d0: goto loc_22d0;
        case 0x22d2: goto loc_22d2;
        case 0x22dc: goto loc_22dc;
        case 0x22e1: goto loc_22e1;
        case 0x22e4: goto loc_22e4;
        case 0x22ea: goto loc_22ea;
        case 0x22f3: goto loc_22f3;
        case 0x22f5: goto loc_22f5;
        case 0x22fa: goto loc_22fa;
        case 0x22ff: goto loc_22ff;
        case 0x2300: goto loc_2300;
        case 0x2302: goto loc_2302;
        case 0x2303: goto loc_2303;
        case 0x2305: goto loc_2305;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
        default: break;
    }

loc_2218:
    /* LD (BC),A */
    /* 2218 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2219 */     ctx->bc++;
    /* RET */
    /* 221a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_222c:
    /* JR NZ,-22 */
    /* 222c */     if (!ctx->f_z) {
        ctx->pc = 0x2218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x222e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_222e:
    /* NOP */
    /* 222e */     /* NOP */
    /* LD HL,$76cd */
    /* 222f */     ctx->hl = 0x76cd;
    /* LD C,D */
    /* 2232 */     ctx->c = ctx->d;
    ctx->pc = 0x2233;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2233:
    /* LD A,$08 */
    /* 2233 */     ctx->a = 0x08;
    /* LD ($2100),A */
    /* 2235 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2238;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2238:
    /* PUSH BC */
    /* 2238 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x2239;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2239:
    /* PUSH DE */
    /* 2239 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 223a */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x223c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_223c:
    /* LD C,A */
    /* 223c */     ctx->c = ctx->a;
    ctx->pc = 0x223d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_223d:
    /* LD B,$00 */
    /* 223d */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2242:
    /* ADD HL,BC */
    /* 2242 */     gb_add16(ctx, ctx->bc);
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_224b:
    /* LD A,($dba5) */
    /* 224b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 224e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 224f */     if (!ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2251;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2251:
    /* LD A,$02 */
    /* 2251 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2253 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 2255 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 2256 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 2257 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2259;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2259:
    /* SLA r */
    /* 2259 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 225d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225f */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,($dba5) */
    /* 2261 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2264 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2265 */     if (ctx->f_z) {
        ctx->pc = 0x227d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2267:
    /* LD HL,$4000 */
    /* 2267 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 226a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 226c */     gb_and8(ctx, ctx->a);
    /* JR Z,33 */
    /* 226d */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x226f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_226f:
    /* LD HL,$43b0 */
    /* 226f */     ctx->hl = 0x43b0;
    /* LDH A,($FF00+$f7) */
    /* 2272 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2274 */     gb_cp8(ctx, 0xff);
    /* JR NZ,16 */
    /* 2276 */     if (!ctx->f_z) {
        ctx->pc = 0x2288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2278;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2278:
    /* LD HL,$4760 */
    /* 2278 */     ctx->hl = 0x4760;
    /* JR 11 */
    /* 227b */     gb_tick(ctx, 12);
    ctx->pc = 0x2288; return;
loc_227d:
    /* LD HL,$6749 */
    /* 227d */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2285:
    /* LD HL,$6b1d */
    /* 2285 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x2288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2288:
    /* LD A,$1a */
    /* 2288 */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 228a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 228d */     gb_push16(ctx, 0x2290);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2290:
    /* CALL $38fc */
    /* 2290 */     gb_push16(ctx, 0x2293);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2293:
    /* ADD HL,BC */
    /* 2293 */     gb_add16(ctx, ctx->bc);
    /* POP DE */
    /* 2294 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 2295 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c125) */
    /* 2296 */     ctx->a = gb_read8(ctx, 0xc125);
    /* AND $02 */
    /* 2299 */     gb_and8(ctx, 0x02);
    /* JR Z,45 */
    /* 229b */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x229d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_229d:
    /* CALL $220b */
    /* 229d */     gb_push16(ctx, 0x22a0);
    ctx->pc = 0x220b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22a0:
    /* LDH A,($FF00+$fe) */
    /* 22a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 22a2 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 22a3 */     if (ctx->f_z) {
        ctx->pc = 0x22c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22a5:
    /* PUSH BC */
    /* 22a5 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22a6 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22a7 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22a9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22ac */     gb_push16(ctx, 0x22af);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22af:
    /* LDH A,($FF00+$df) */
    /* 22af */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22b1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $220b */
    /* 22b4 */     gb_push16(ctx, 0x22b7);
    ctx->pc = 0x220b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_22b7:
    /* LD A,B */
    /* 22b7 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22b8 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22ba */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22bb */     gb_write8(ctx, 0xffe3, ctx->a);
    /* LD A,D */
    /* 22bd */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22be */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22c0 */     ctx->a = ctx->e;
    ctx->pc = 0x22c1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_22c1:
    /* LDH ($FF00+$e5),A */
    /* 22c1 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_22c6:
    /* POP DE */
    /* 22c6 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22c7 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22c8:
    /* JR 43 */
    /* 22c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x22f5; return;
loc_22ca:
    /* CALL $221b */
    /* 22ca */     gb_push16(ctx, 0x22cd);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22cd:
    /* LDH A,($FF00+$fe) */
    /* 22cd */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x22cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_22cf:
    /* AND A */
    /* 22cf */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x22d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d0:
    /* JR Z,35 */
    /* 22d0 */     if (ctx->f_z) {
        ctx->pc = 0x22f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_22d2:
    /* PUSH BC */
    /* 22d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22d3 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22d4 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22d9 */     gb_push16(ctx, 0x22dc);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22dc:
    /* LDH A,($FF00+$df) */
    /* 22dc */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22de */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x22e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_22e1:
    /* CALL $221b */
    /* 22e1 */     gb_push16(ctx, 0x22e4);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22e4:
    /* LD A,B */
    /* 22e4 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22e5 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22e7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22e8 */     gb_write8(ctx, 0xffe3, ctx->a);
    ctx->pc = 0x22ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_22ea:
    /* LD A,D */
    /* 22ea */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22eb */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22ed */     ctx->a = ctx->e;
    /* LDH ($FF00+$e5),A */
    /* 22ee */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22f0 */     gb_push16(ctx, 0x22f3);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_22f3:
    /* POP DE */
    /* 22f3 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22f4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22f5:
    /* PUSH BC */
    /* 22f5 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 22f6 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD C,A */
    /* 22f9 */     ctx->c = ctx->a;
    ctx->pc = 0x22fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_22fa:
    /* LD B,$00 */
    /* 22fa */     ctx->b = 0x00;
    /* LD HL,$21fc */
    /* 22fc */     ctx->hl = 0x21fc;
    ctx->pc = 0x22ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_22ff:
    /* ADD HL,BC */
    /* 22ff */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x2300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2300:
    /* LDH A,($FF00+$d9) */
    /* 2300 */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x2302;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2302:
    /* ADD A,(HL) */
    /* 2302 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2303:
    /* LDH ($FF00+$d9),A */
    /* 2303 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x2305;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2305:
    /* POP BC */
    /* 2305 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c128) */
    /* 2306 */     ctx->a = gb_read8(ctx, 0xc128);
    ctx->pc = 0x2309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2309:
    /* DEC A */
    /* 2309 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c128),A */
    /* 230a */     gb_write8(ctx, 0xc128, ctx->a);
    /* JP NZ,$2238 */
    /* 230d */     if (!ctx->f_z) {
        ctx->pc = 0x2238;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2310;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2310:
    /* LD A,$20 */
    /* 2310 */     ctx->a = 0x20;
    ctx->pc = 0x2312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2312:
    /* LD ($2100),A */
    /* 2312 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2315:
    /* JP $557c */
    /* 2315 */     gb_tick(ctx, 16);
    ctx->pc = 0x557c; return;
}

/* Function at 223e */
void func_223e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2238: goto loc_2238;
        case 0x2239: goto loc_2239;
        case 0x223c: goto loc_223c;
        case 0x223d: goto loc_223d;
        case 0x223e: goto loc_223e;
        case 0x2242: goto loc_2242;
        case 0x224b: goto loc_224b;
        case 0x2251: goto loc_2251;
        case 0x2259: goto loc_2259;
        case 0x2267: goto loc_2267;
        case 0x226f: goto loc_226f;
        case 0x2278: goto loc_2278;
        case 0x227d: goto loc_227d;
        case 0x2285: goto loc_2285;
        case 0x2288: goto loc_2288;
        case 0x2290: goto loc_2290;
        case 0x2293: goto loc_2293;
        case 0x229d: goto loc_229d;
        case 0x22a0: goto loc_22a0;
        case 0x22a5: goto loc_22a5;
        case 0x22af: goto loc_22af;
        case 0x22b7: goto loc_22b7;
        case 0x22c1: goto loc_22c1;
        case 0x22c6: goto loc_22c6;
        case 0x22c8: goto loc_22c8;
        case 0x22ca: goto loc_22ca;
        case 0x22cd: goto loc_22cd;
        case 0x22cf: goto loc_22cf;
        case 0x22d0: goto loc_22d0;
        case 0x22d2: goto loc_22d2;
        case 0x22dc: goto loc_22dc;
        case 0x22e1: goto loc_22e1;
        case 0x22e4: goto loc_22e4;
        case 0x22ea: goto loc_22ea;
        case 0x22f3: goto loc_22f3;
        case 0x22f5: goto loc_22f5;
        case 0x22fa: goto loc_22fa;
        case 0x22ff: goto loc_22ff;
        case 0x2300: goto loc_2300;
        case 0x2302: goto loc_2302;
        case 0x2303: goto loc_2303;
        case 0x2305: goto loc_2305;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
        default: break;
    }

loc_2238:
    /* PUSH BC */
    /* 2238 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x2239;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2239:
    /* PUSH DE */
    /* 2239 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 223a */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x223c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_223c:
    /* LD C,A */
    /* 223c */     ctx->c = ctx->a;
    ctx->pc = 0x223d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_223d:
    /* LD B,$00 */
    /* 223d */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_2242; /* fallthrough */
loc_223e:
    /* NOP */
    /* 223e */     /* NOP */
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2242:
    /* ADD HL,BC */
    /* 2242 */     gb_add16(ctx, ctx->bc);
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_224b:
    /* LD A,($dba5) */
    /* 224b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 224e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 224f */     if (!ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2251;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2251:
    /* LD A,$02 */
    /* 2251 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2253 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 2255 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 2256 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 2257 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2259;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2259:
    /* SLA r */
    /* 2259 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 225d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225f */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,($dba5) */
    /* 2261 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2264 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2265 */     if (ctx->f_z) {
        ctx->pc = 0x227d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2267:
    /* LD HL,$4000 */
    /* 2267 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 226a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 226c */     gb_and8(ctx, ctx->a);
    /* JR Z,33 */
    /* 226d */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x226f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_226f:
    /* LD HL,$43b0 */
    /* 226f */     ctx->hl = 0x43b0;
    /* LDH A,($FF00+$f7) */
    /* 2272 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2274 */     gb_cp8(ctx, 0xff);
    /* JR NZ,16 */
    /* 2276 */     if (!ctx->f_z) {
        ctx->pc = 0x2288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2278;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2278:
    /* LD HL,$4760 */
    /* 2278 */     ctx->hl = 0x4760;
    /* JR 11 */
    /* 227b */     gb_tick(ctx, 12);
    ctx->pc = 0x2288; return;
loc_227d:
    /* LD HL,$6749 */
    /* 227d */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2285:
    /* LD HL,$6b1d */
    /* 2285 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x2288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2288:
    /* LD A,$1a */
    /* 2288 */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 228a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 228d */     gb_push16(ctx, 0x2290);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2290:
    /* CALL $38fc */
    /* 2290 */     gb_push16(ctx, 0x2293);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2293:
    /* ADD HL,BC */
    /* 2293 */     gb_add16(ctx, ctx->bc);
    /* POP DE */
    /* 2294 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 2295 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c125) */
    /* 2296 */     ctx->a = gb_read8(ctx, 0xc125);
    /* AND $02 */
    /* 2299 */     gb_and8(ctx, 0x02);
    /* JR Z,45 */
    /* 229b */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x229d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_229d:
    /* CALL $220b */
    /* 229d */     gb_push16(ctx, 0x22a0);
    ctx->pc = 0x220b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22a0:
    /* LDH A,($FF00+$fe) */
    /* 22a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 22a2 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 22a3 */     if (ctx->f_z) {
        ctx->pc = 0x22c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22a5:
    /* PUSH BC */
    /* 22a5 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22a6 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22a7 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22a9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22ac */     gb_push16(ctx, 0x22af);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22af:
    /* LDH A,($FF00+$df) */
    /* 22af */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22b1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $220b */
    /* 22b4 */     gb_push16(ctx, 0x22b7);
    ctx->pc = 0x220b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_22b7:
    /* LD A,B */
    /* 22b7 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22b8 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22ba */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22bb */     gb_write8(ctx, 0xffe3, ctx->a);
    /* LD A,D */
    /* 22bd */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22be */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22c0 */     ctx->a = ctx->e;
    ctx->pc = 0x22c1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_22c1:
    /* LDH ($FF00+$e5),A */
    /* 22c1 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_22c6:
    /* POP DE */
    /* 22c6 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22c7 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22c8:
    /* JR 43 */
    /* 22c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x22f5; return;
loc_22ca:
    /* CALL $221b */
    /* 22ca */     gb_push16(ctx, 0x22cd);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22cd:
    /* LDH A,($FF00+$fe) */
    /* 22cd */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x22cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_22cf:
    /* AND A */
    /* 22cf */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x22d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d0:
    /* JR Z,35 */
    /* 22d0 */     if (ctx->f_z) {
        ctx->pc = 0x22f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_22d2:
    /* PUSH BC */
    /* 22d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22d3 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22d4 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22d9 */     gb_push16(ctx, 0x22dc);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22dc:
    /* LDH A,($FF00+$df) */
    /* 22dc */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22de */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x22e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_22e1:
    /* CALL $221b */
    /* 22e1 */     gb_push16(ctx, 0x22e4);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22e4:
    /* LD A,B */
    /* 22e4 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22e5 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22e7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22e8 */     gb_write8(ctx, 0xffe3, ctx->a);
    ctx->pc = 0x22ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_22ea:
    /* LD A,D */
    /* 22ea */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22eb */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22ed */     ctx->a = ctx->e;
    /* LDH ($FF00+$e5),A */
    /* 22ee */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22f0 */     gb_push16(ctx, 0x22f3);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_22f3:
    /* POP DE */
    /* 22f3 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22f4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22f5:
    /* PUSH BC */
    /* 22f5 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 22f6 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD C,A */
    /* 22f9 */     ctx->c = ctx->a;
    ctx->pc = 0x22fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_22fa:
    /* LD B,$00 */
    /* 22fa */     ctx->b = 0x00;
    /* LD HL,$21fc */
    /* 22fc */     ctx->hl = 0x21fc;
    ctx->pc = 0x22ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_22ff:
    /* ADD HL,BC */
    /* 22ff */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x2300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2300:
    /* LDH A,($FF00+$d9) */
    /* 2300 */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x2302;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2302:
    /* ADD A,(HL) */
    /* 2302 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2303:
    /* LDH ($FF00+$d9),A */
    /* 2303 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x2305;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2305:
    /* POP BC */
    /* 2305 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c128) */
    /* 2306 */     ctx->a = gb_read8(ctx, 0xc128);
    ctx->pc = 0x2309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2309:
    /* DEC A */
    /* 2309 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c128),A */
    /* 230a */     gb_write8(ctx, 0xc128, ctx->a);
    /* JP NZ,$2238 */
    /* 230d */     if (!ctx->f_z) {
        ctx->pc = 0x2238;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2310;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2310:
    /* LD A,$20 */
    /* 2310 */     ctx->a = 0x20;
    ctx->pc = 0x2312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2312:
    /* LD ($2100),A */
    /* 2312 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2315:
    /* JP $557c */
    /* 2315 */     gb_tick(ctx, 16);
    ctx->pc = 0x557c; return;
}

/* Function at 2240 */
void func_2240(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2238: goto loc_2238;
        case 0x2239: goto loc_2239;
        case 0x223c: goto loc_223c;
        case 0x223d: goto loc_223d;
        case 0x2240: goto loc_2240;
        case 0x2242: goto loc_2242;
        case 0x224b: goto loc_224b;
        case 0x2251: goto loc_2251;
        case 0x2259: goto loc_2259;
        case 0x2267: goto loc_2267;
        case 0x226f: goto loc_226f;
        case 0x2278: goto loc_2278;
        case 0x227d: goto loc_227d;
        case 0x2285: goto loc_2285;
        case 0x2288: goto loc_2288;
        case 0x2290: goto loc_2290;
        case 0x2293: goto loc_2293;
        case 0x229d: goto loc_229d;
        case 0x22a0: goto loc_22a0;
        case 0x22a5: goto loc_22a5;
        case 0x22af: goto loc_22af;
        case 0x22b7: goto loc_22b7;
        case 0x22c1: goto loc_22c1;
        case 0x22c6: goto loc_22c6;
        case 0x22c8: goto loc_22c8;
        case 0x22ca: goto loc_22ca;
        case 0x22cd: goto loc_22cd;
        case 0x22cf: goto loc_22cf;
        case 0x22d0: goto loc_22d0;
        case 0x22d2: goto loc_22d2;
        case 0x22dc: goto loc_22dc;
        case 0x22e1: goto loc_22e1;
        case 0x22e4: goto loc_22e4;
        case 0x22ea: goto loc_22ea;
        case 0x22f3: goto loc_22f3;
        case 0x22f5: goto loc_22f5;
        case 0x22fa: goto loc_22fa;
        case 0x22ff: goto loc_22ff;
        case 0x2300: goto loc_2300;
        case 0x2302: goto loc_2302;
        case 0x2303: goto loc_2303;
        case 0x2305: goto loc_2305;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
        default: break;
    }

loc_2238:
    /* PUSH BC */
    /* 2238 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x2239;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2239:
    /* PUSH DE */
    /* 2239 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 223a */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x223c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_223c:
    /* LD C,A */
    /* 223c */     ctx->c = ctx->a;
    ctx->pc = 0x223d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_223d:
    /* LD B,$00 */
    /* 223d */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_2242; /* fallthrough */
loc_2240:
    /* LD DE,$09d7 */
    /* 2240 */     ctx->de = 0x09d7;
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_224b; /* fallthrough */
loc_2242:
    /* ADD HL,BC */
    /* 2242 */     gb_add16(ctx, ctx->bc);
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_224b:
    /* LD A,($dba5) */
    /* 224b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 224e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 224f */     if (!ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2251;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2251:
    /* LD A,$02 */
    /* 2251 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2253 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 2255 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 2256 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 2257 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2259;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2259:
    /* SLA r */
    /* 2259 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 225d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225f */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,($dba5) */
    /* 2261 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2264 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2265 */     if (ctx->f_z) {
        ctx->pc = 0x227d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2267:
    /* LD HL,$4000 */
    /* 2267 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 226a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 226c */     gb_and8(ctx, ctx->a);
    /* JR Z,33 */
    /* 226d */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x226f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_226f:
    /* LD HL,$43b0 */
    /* 226f */     ctx->hl = 0x43b0;
    /* LDH A,($FF00+$f7) */
    /* 2272 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2274 */     gb_cp8(ctx, 0xff);
    /* JR NZ,16 */
    /* 2276 */     if (!ctx->f_z) {
        ctx->pc = 0x2288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2278;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2278:
    /* LD HL,$4760 */
    /* 2278 */     ctx->hl = 0x4760;
    /* JR 11 */
    /* 227b */     gb_tick(ctx, 12);
    ctx->pc = 0x2288; return;
loc_227d:
    /* LD HL,$6749 */
    /* 227d */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2285:
    /* LD HL,$6b1d */
    /* 2285 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x2288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2288:
    /* LD A,$1a */
    /* 2288 */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 228a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 228d */     gb_push16(ctx, 0x2290);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2290:
    /* CALL $38fc */
    /* 2290 */     gb_push16(ctx, 0x2293);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2293:
    /* ADD HL,BC */
    /* 2293 */     gb_add16(ctx, ctx->bc);
    /* POP DE */
    /* 2294 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 2295 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c125) */
    /* 2296 */     ctx->a = gb_read8(ctx, 0xc125);
    /* AND $02 */
    /* 2299 */     gb_and8(ctx, 0x02);
    /* JR Z,45 */
    /* 229b */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x229d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_229d:
    /* CALL $220b */
    /* 229d */     gb_push16(ctx, 0x22a0);
    ctx->pc = 0x220b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22a0:
    /* LDH A,($FF00+$fe) */
    /* 22a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 22a2 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 22a3 */     if (ctx->f_z) {
        ctx->pc = 0x22c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22a5:
    /* PUSH BC */
    /* 22a5 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22a6 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22a7 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22a9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22ac */     gb_push16(ctx, 0x22af);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22af:
    /* LDH A,($FF00+$df) */
    /* 22af */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22b1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $220b */
    /* 22b4 */     gb_push16(ctx, 0x22b7);
    ctx->pc = 0x220b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_22b7:
    /* LD A,B */
    /* 22b7 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22b8 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22ba */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22bb */     gb_write8(ctx, 0xffe3, ctx->a);
    /* LD A,D */
    /* 22bd */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22be */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22c0 */     ctx->a = ctx->e;
    ctx->pc = 0x22c1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_22c1:
    /* LDH ($FF00+$e5),A */
    /* 22c1 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_22c6:
    /* POP DE */
    /* 22c6 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22c7 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22c8:
    /* JR 43 */
    /* 22c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x22f5; return;
loc_22ca:
    /* CALL $221b */
    /* 22ca */     gb_push16(ctx, 0x22cd);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22cd:
    /* LDH A,($FF00+$fe) */
    /* 22cd */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x22cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_22cf:
    /* AND A */
    /* 22cf */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x22d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d0:
    /* JR Z,35 */
    /* 22d0 */     if (ctx->f_z) {
        ctx->pc = 0x22f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_22d2:
    /* PUSH BC */
    /* 22d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22d3 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22d4 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22d9 */     gb_push16(ctx, 0x22dc);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22dc:
    /* LDH A,($FF00+$df) */
    /* 22dc */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22de */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x22e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_22e1:
    /* CALL $221b */
    /* 22e1 */     gb_push16(ctx, 0x22e4);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22e4:
    /* LD A,B */
    /* 22e4 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22e5 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22e7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22e8 */     gb_write8(ctx, 0xffe3, ctx->a);
    ctx->pc = 0x22ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_22ea:
    /* LD A,D */
    /* 22ea */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22eb */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22ed */     ctx->a = ctx->e;
    /* LDH ($FF00+$e5),A */
    /* 22ee */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22f0 */     gb_push16(ctx, 0x22f3);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_22f3:
    /* POP DE */
    /* 22f3 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22f4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22f5:
    /* PUSH BC */
    /* 22f5 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 22f6 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD C,A */
    /* 22f9 */     ctx->c = ctx->a;
    ctx->pc = 0x22fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_22fa:
    /* LD B,$00 */
    /* 22fa */     ctx->b = 0x00;
    /* LD HL,$21fc */
    /* 22fc */     ctx->hl = 0x21fc;
    ctx->pc = 0x22ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_22ff:
    /* ADD HL,BC */
    /* 22ff */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x2300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2300:
    /* LDH A,($FF00+$d9) */
    /* 2300 */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x2302;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2302:
    /* ADD A,(HL) */
    /* 2302 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2303:
    /* LDH ($FF00+$d9),A */
    /* 2303 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x2305;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2305:
    /* POP BC */
    /* 2305 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c128) */
    /* 2306 */     ctx->a = gb_read8(ctx, 0xc128);
    ctx->pc = 0x2309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2309:
    /* DEC A */
    /* 2309 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c128),A */
    /* 230a */     gb_write8(ctx, 0xc128, ctx->a);
    /* JP NZ,$2238 */
    /* 230d */     if (!ctx->f_z) {
        ctx->pc = 0x2238;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2310;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2310:
    /* LD A,$20 */
    /* 2310 */     ctx->a = 0x20;
    ctx->pc = 0x2312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2312:
    /* LD ($2100),A */
    /* 2312 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2315:
    /* JP $557c */
    /* 2315 */     gb_tick(ctx, 16);
    ctx->pc = 0x557c; return;
}

/* Function at 227e */
void func_227e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2238: goto loc_2238;
        case 0x2239: goto loc_2239;
        case 0x223c: goto loc_223c;
        case 0x223d: goto loc_223d;
        case 0x2242: goto loc_2242;
        case 0x224b: goto loc_224b;
        case 0x2251: goto loc_2251;
        case 0x2259: goto loc_2259;
        case 0x2267: goto loc_2267;
        case 0x226f: goto loc_226f;
        case 0x2278: goto loc_2278;
        case 0x227d: goto loc_227d;
        case 0x227e: goto loc_227e;
        case 0x2285: goto loc_2285;
        case 0x2288: goto loc_2288;
        case 0x2290: goto loc_2290;
        case 0x2293: goto loc_2293;
        case 0x229d: goto loc_229d;
        case 0x22a0: goto loc_22a0;
        case 0x22a5: goto loc_22a5;
        case 0x22af: goto loc_22af;
        case 0x22b7: goto loc_22b7;
        case 0x22c1: goto loc_22c1;
        case 0x22c6: goto loc_22c6;
        case 0x22c8: goto loc_22c8;
        case 0x22ca: goto loc_22ca;
        case 0x22cd: goto loc_22cd;
        case 0x22cf: goto loc_22cf;
        case 0x22d0: goto loc_22d0;
        case 0x22d2: goto loc_22d2;
        case 0x22dc: goto loc_22dc;
        case 0x22e1: goto loc_22e1;
        case 0x22e4: goto loc_22e4;
        case 0x22ea: goto loc_22ea;
        case 0x22f3: goto loc_22f3;
        case 0x22f5: goto loc_22f5;
        case 0x22fa: goto loc_22fa;
        case 0x22ff: goto loc_22ff;
        case 0x2300: goto loc_2300;
        case 0x2302: goto loc_2302;
        case 0x2303: goto loc_2303;
        case 0x2305: goto loc_2305;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
        default: break;
    }

loc_2238:
    /* PUSH BC */
    /* 2238 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x2239;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2239:
    /* PUSH DE */
    /* 2239 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 223a */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x223c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_223c:
    /* LD C,A */
    /* 223c */     ctx->c = ctx->a;
    ctx->pc = 0x223d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_223d:
    /* LD B,$00 */
    /* 223d */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2242:
    /* ADD HL,BC */
    /* 2242 */     gb_add16(ctx, ctx->bc);
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_224b:
    /* LD A,($dba5) */
    /* 224b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 224e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 224f */     if (!ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2251;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2251:
    /* LD A,$02 */
    /* 2251 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2253 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 2255 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 2256 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 2257 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2259;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2259:
    /* SLA r */
    /* 2259 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 225d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225f */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,($dba5) */
    /* 2261 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2264 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2265 */     if (ctx->f_z) {
        ctx->pc = 0x227d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2267:
    /* LD HL,$4000 */
    /* 2267 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 226a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 226c */     gb_and8(ctx, ctx->a);
    /* JR Z,33 */
    /* 226d */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x226f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_226f:
    /* LD HL,$43b0 */
    /* 226f */     ctx->hl = 0x43b0;
    /* LDH A,($FF00+$f7) */
    /* 2272 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2274 */     gb_cp8(ctx, 0xff);
    /* JR NZ,16 */
    /* 2276 */     if (!ctx->f_z) {
        ctx->pc = 0x2288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2278;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2278:
    /* LD HL,$4760 */
    /* 2278 */     ctx->hl = 0x4760;
    /* JR 11 */
    /* 227b */     gb_tick(ctx, 12);
    ctx->pc = 0x2288; return;
loc_227d:
    /* LD HL,$6749 */
    /* 227d */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_2285; /* fallthrough */
loc_227e:
    /* LD C,C */
    /* 227e */     ctx->c = ctx->c;
    /* LD H,A */
    /* 227f */     ctx->h = ctx->a;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2285:
    /* LD HL,$6b1d */
    /* 2285 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x2288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2288:
    /* LD A,$1a */
    /* 2288 */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 228a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 228d */     gb_push16(ctx, 0x2290);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2290:
    /* CALL $38fc */
    /* 2290 */     gb_push16(ctx, 0x2293);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2293:
    /* ADD HL,BC */
    /* 2293 */     gb_add16(ctx, ctx->bc);
    /* POP DE */
    /* 2294 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 2295 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c125) */
    /* 2296 */     ctx->a = gb_read8(ctx, 0xc125);
    /* AND $02 */
    /* 2299 */     gb_and8(ctx, 0x02);
    /* JR Z,45 */
    /* 229b */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x229d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_229d:
    /* CALL $220b */
    /* 229d */     gb_push16(ctx, 0x22a0);
    ctx->pc = 0x220b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22a0:
    /* LDH A,($FF00+$fe) */
    /* 22a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 22a2 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 22a3 */     if (ctx->f_z) {
        ctx->pc = 0x22c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22a5:
    /* PUSH BC */
    /* 22a5 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22a6 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22a7 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22a9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22ac */     gb_push16(ctx, 0x22af);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22af:
    /* LDH A,($FF00+$df) */
    /* 22af */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22b1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $220b */
    /* 22b4 */     gb_push16(ctx, 0x22b7);
    ctx->pc = 0x220b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_22b7:
    /* LD A,B */
    /* 22b7 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22b8 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22ba */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22bb */     gb_write8(ctx, 0xffe3, ctx->a);
    /* LD A,D */
    /* 22bd */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22be */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22c0 */     ctx->a = ctx->e;
    ctx->pc = 0x22c1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_22c1:
    /* LDH ($FF00+$e5),A */
    /* 22c1 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_22c6:
    /* POP DE */
    /* 22c6 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22c7 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22c8:
    /* JR 43 */
    /* 22c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x22f5; return;
loc_22ca:
    /* CALL $221b */
    /* 22ca */     gb_push16(ctx, 0x22cd);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22cd:
    /* LDH A,($FF00+$fe) */
    /* 22cd */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x22cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_22cf:
    /* AND A */
    /* 22cf */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x22d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d0:
    /* JR Z,35 */
    /* 22d0 */     if (ctx->f_z) {
        ctx->pc = 0x22f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_22d2:
    /* PUSH BC */
    /* 22d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22d3 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22d4 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22d9 */     gb_push16(ctx, 0x22dc);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22dc:
    /* LDH A,($FF00+$df) */
    /* 22dc */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22de */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x22e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_22e1:
    /* CALL $221b */
    /* 22e1 */     gb_push16(ctx, 0x22e4);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22e4:
    /* LD A,B */
    /* 22e4 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22e5 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22e7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22e8 */     gb_write8(ctx, 0xffe3, ctx->a);
    ctx->pc = 0x22ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_22ea:
    /* LD A,D */
    /* 22ea */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22eb */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22ed */     ctx->a = ctx->e;
    /* LDH ($FF00+$e5),A */
    /* 22ee */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22f0 */     gb_push16(ctx, 0x22f3);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_22f3:
    /* POP DE */
    /* 22f3 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22f4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22f5:
    /* PUSH BC */
    /* 22f5 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 22f6 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD C,A */
    /* 22f9 */     ctx->c = ctx->a;
    ctx->pc = 0x22fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_22fa:
    /* LD B,$00 */
    /* 22fa */     ctx->b = 0x00;
    /* LD HL,$21fc */
    /* 22fc */     ctx->hl = 0x21fc;
    ctx->pc = 0x22ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_22ff:
    /* ADD HL,BC */
    /* 22ff */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x2300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2300:
    /* LDH A,($FF00+$d9) */
    /* 2300 */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x2302;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2302:
    /* ADD A,(HL) */
    /* 2302 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2303:
    /* LDH ($FF00+$d9),A */
    /* 2303 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x2305;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2305:
    /* POP BC */
    /* 2305 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c128) */
    /* 2306 */     ctx->a = gb_read8(ctx, 0xc128);
    ctx->pc = 0x2309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2309:
    /* DEC A */
    /* 2309 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c128),A */
    /* 230a */     gb_write8(ctx, 0xc128, ctx->a);
    /* JP NZ,$2238 */
    /* 230d */     if (!ctx->f_z) {
        ctx->pc = 0x2238;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2310;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2310:
    /* LD A,$20 */
    /* 2310 */     ctx->a = 0x20;
    ctx->pc = 0x2312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2312:
    /* LD ($2100),A */
    /* 2312 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2315:
    /* JP $557c */
    /* 2315 */     gb_tick(ctx, 16);
    ctx->pc = 0x557c; return;
}

/* Function at 2281 */
