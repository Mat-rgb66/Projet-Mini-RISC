/* Mini-RISC instruction regression program.
 * Success: s11 = 0. Failure: s11 is the first failing check number.
 * Assemble with the flags/toolchain from asm_test_1/Makefile.
 */
main:
    li      s11, 0
    # LUI
    lui     t0, 0x12345
    li      t1, 0x12345000
    bne     t0, t1, fail_1
    # AUIPC = this instruction's PC + 0x2000
auipc_here:
    auipc   t0, 2
    la      t1, auipc_here
    li      t2, 0x2000
    add     t1, t1, t2
    bne     t0, t1, fail_2
    # ADDI signed immediate boundaries
    addi    t0, zero, 2047
    li      t1, 2047
    bne     t0, t1, fail_3
    addi    t0, zero, -2048
    li      t1, -2048
    bne     t0, t1, fail_4
    addi    t0, zero, -1
    li      t1, -1
    bne     t0, t1, fail_5
    # Immediate logic and sign extension
    li      t0, 0x12345678
    xori    t1, t0, -1
    li      t2, 0xEDCBA987
    bne     t1, t2, fail_6
    ori     t1, zero, -2048
    li      t2, 0xFFFFF800
    bne     t1, t2, fail_7
    andi    t1, t0, -1
    bne     t1, t0, fail_8
    # Signed/unsigned immediate comparisons
    li      t0, -1
    slti    t1, t0, 1
    addi    t2, zero, 1
    bne     t1, t2, fail_9
    slti    t1, t0, -1
    bne     t1, zero, fail_10
    sltiu   t1, zero, -1
    bne     t1, t2, fail_11
    li      t0, 0x12345678
    sltiu   t1, t0, -1
    bne     t1, t2, fail_12
    # Immediate shifts, including shift-count masking
    li      t0, 1
    slli    t1, t0, 31
    li      t2, 0x80000000
    bne     t1, t2, fail_13
    srli    t1, t2, 31
    bne     t1, t0, fail_14
    srai    t1, t2, 31
    li      t3, -1
    bne     t1, t3, fail_15
    # Register ALU
    li      t0, 0x7FFFFFFF
    addi    t1, zero, 1
    add     t2, t0, t1
    li      t3, 0x80000000
    bne     t2, t3, fail_17
    sub     t2, zero, t1
    li      t3, -1
    bne     t2, t3, fail_18
    xor     t2, t0, t3
    li      t4, 0x80000000
    bne     t2, t4, fail_19
    or      t2, t0, t1
    bne     t2, t0, fail_20
    and     t2, t0, t3
    bne     t2, t0, fail_21
    slt     t2, t3, t1
    bne     t2, t1, fail_22
    sltu    t2, t3, t1
    bne     t2, zero, fail_23
    li      t0, 1
    li      t1, 33
    sll     t2, t0, t1
    li      t3, 2
    bne     t2, t3, fail_24
    srl     t2, t3, t0
    bne     t2, t0, fail_25
    li      t0, 0x80000000
    li      t1, 31
    sra     t2, t0, t1
    li      t3, -1
    bne     t2, t3, fail_26
    # Branches: taken and not-taken paths
    li      t0, 5
    li      t1, 5
    beq     t0, t1, 1f
    j       fail_27
1:
    bne     t0, t1, fail_28
    blt     t0, t1, fail_29
    bge     t0, t1, 2f
    j       fail_30
2:
    bltu    t0, t1, fail_31
    bgeu    t0, t1, 3f
    j       fail_32
3:
    li      t0, -1
    li      t1, 1
    blt     t0, t1, 4f
    j       fail_33
4:
    bge     t0, t1, fail_34
    li      t0, 1
    li      t1, -1
    bltu    t0, t1, 5f
    j       fail_35
5:
    bgeu    t0, t1, fail_36
    # Negative branch displacement
    li      t0, 0
branch_back:
    addi    t0, t0, 1
    li      t1, 3
    blt     t0, t1, branch_back
    bne     t0, t1, fail_37
    # JAL link and target
    jal     ra, jal_target
jal_return_point:
    j       fail_38
jal_target:
    la      t0, jal_return_point
    bne     ra, t0, fail_39
    # JALR clears bit zero and writes link
    la      t0, jalr_target
    ori     t0, t0, 1
    jalr    t1, 0(t0)
jalr_return_point:
    j       fail_40
jalr_target:
    la      t0, jalr_return_point
    bne     t1, t0, fail_41
    # Byte/half/word loads, sign extension, little-endian memory
    li      s0, 0x80001000
    li      t0, 0x80FF7F01
    sw      t0, 0(s0)
    lw      t1, 0(s0)
    bne     t1, t0, fail_42
    lb      t1, 0(s0)
    li      t2, 1
    bne     t1, t2, fail_43
    lb      t1, 1(s0)
    li      t2, 0x7F
    bne     t1, t2, fail_44
    lb      t1, 2(s0)
    li      t2, -1
    bne     t1, t2, fail_45
    lb      t1, 3(s0)
    li      t2, -128
    bne     t1, t2, fail_46
    lbu     t1, 3(s0)
    li      t2, 128
    bne     t1, t2, fail_47
    lh      t1, 0(s0)
    li      t2, 0x7F01
    bne     t1, t2, fail_48
    lh      t1, 2(s0)
    li      t2, -32513
    bne     t1, t2, fail_49
    lhu     t1, 2(s0)
    li      t2, 0x80FF
    bne     t1, t2, fail_50
    # Store byte/half preserve the other bytes in their word
    li      t0, 0x11223344
    sw      t0, 4(s0)
    li      t0, 0xAA
    sb      t0, 5(s0)
    lw      t1, 4(s0)
    li      t2, 0x1122AA44
    bne     t1, t2, fail_51
    li      t0, 0xBEEF
    sh      t0, 6(s0)
    lw      t1, 4(s0)
    li      t2, 0xBEEFAA44
    bne     t1, t2, fail_52
    # M extension: low/high products and signedness edges
    li      t0, -1
    li      t1, 2
    mul     t2, t0, t1
    li      t3, -2
    bne     t2, t3, fail_53
    li      t0, 0x7FFFFFFF
    li      t1, 2
    mulh    t2, t0, t1
    bne     t2, zero, fail_54
    li      t0, 0x80000000
    li      t1, 2
    mulh    t2, t0, t1
    li      t3, -1
    bne     t2, t3, fail_55
    li      t0, -1
    li      t1, 0xFFFFFFFF
    mulhsu  t2, t0, t1
    bne     t2, t3, fail_56
    li      t0, 0x80000000
    li      t1, 0xFFFFFFFF
    mulhsu  t2, t0, t1
    li      t3, 0x80000000
    bne     t2, t3, fail_57
    li      t0, 0xFFFFFFFF
    li      t1, 0xFFFFFFFF
    mulhu   t2, t0, t1
    li      t3, 0xFFFFFFFE
    bne     t2, t3, fail_58
    # Signed/unsigned division and remainder
    li      t0, -7
    li      t1, 3
    div     t2, t0, t1
    li      t3, -2
    bne     t2, t3, fail_59
    rem     t2, t0, t1
    li      t3, -1
    bne     t2, t3, fail_60
    li      t0, 7
    li      t1, 3
    divu    t2, t0, t1
    li      t3, 2
    bne     t2, t3, fail_61
    remu    t2, t0, t1
    li      t3, 1
    bne     t2, t3, fail_62
    li      t1, 0
    div     t2, t0, t1
    li      t3, -1
    bne     t2, t3, fail_63
    divu    t2, t0, t1
    bne     t2, t3, fail_64
    rem     t2, t0, t1
    bne     t2, t0, fail_65
    remu    t2, t0, t1
    bne     t2, t0, fail_66
    li      t0, 0x80000000
    li      t1, -1
    div     t2, t0, t1
    bne     t2, t0, fail_67
    rem     t2, t0, t1
    bne     t2, zero, fail_68
    # Simulator ECALL convention: a0 = -1
    ecall
    li      t0, -1
    bne     a0, t0, fail_69
    # x0 stays zero when used as a destination
    li      t0, 0
    addi    zero, t0, 123
    bne     zero, t0, fail_70
    li      s11, 0
    ebreak

fail_1:  li s11, 1;  j failed
fail_2:  li s11, 2;  j failed
fail_3:  li s11, 3;  j failed
fail_4:  li s11, 4;  j failed
fail_5:  li s11, 5;  j failed
fail_6:  li s11, 6;  j failed
fail_7:  li s11, 7;  j failed
fail_8:  li s11, 8;  j failed
fail_9:  li s11, 9;  j failed
fail_10: li s11, 10; j failed
fail_11: li s11, 11; j failed
fail_12: li s11, 12; j failed
fail_13: li s11, 13; j failed
fail_14: li s11, 14; j failed
fail_15: li s11, 15; j failed
fail_16: li s11, 16; j failed
fail_17: li s11, 17; j failed
fail_18: li s11, 18; j failed
fail_19: li s11, 19; j failed
fail_20: li s11, 20; j failed
fail_21: li s11, 21; j failed
fail_22: li s11, 22; j failed
fail_23: li s11, 23; j failed
fail_24: li s11, 24; j failed
fail_25: li s11, 25; j failed
fail_26: li s11, 26; j failed
fail_27: li s11, 27; j failed
fail_28: li s11, 28; j failed
fail_29: li s11, 29; j failed
fail_30: li s11, 30; j failed
fail_31: li s11, 31; j failed
fail_32: li s11, 32; j failed
fail_33: li s11, 33; j failed
fail_34: li s11, 34; j failed
fail_35: li s11, 35; j failed
fail_36: li s11, 36; j failed
fail_37: li s11, 37; j failed
fail_38: li s11, 38; j failed
fail_39: li s11, 39; j failed
fail_40: li s11, 40; j failed
fail_41: li s11, 41; j failed
fail_42: li s11, 42; j failed
fail_43: li s11, 43; j failed
fail_44: li s11, 44; j failed
fail_45: li s11, 45; j failed
fail_46: li s11, 46; j failed
fail_47: li s11, 47; j failed
fail_48: li s11, 48; j failed
fail_49: li s11, 49; j failed
fail_50: li s11, 50; j failed
fail_51: li s11, 51; j failed
fail_52: li s11, 52; j failed
fail_53: li s11, 53; j failed
fail_54: li s11, 54; j failed
fail_55: li s11, 55; j failed
fail_56: li s11, 56; j failed
fail_57: li s11, 57; j failed
fail_58: li s11, 58; j failed
fail_59: li s11, 59; j failed
fail_60: li s11, 60; j failed
fail_61: li s11, 61; j failed
fail_62: li s11, 62; j failed
fail_63: li s11, 63; j failed
fail_64: li s11, 64; j failed
fail_65: li s11, 65; j failed
fail_66: li s11, 66; j failed
fail_67: li s11, 67; j failed
fail_68: li s11, 68; j failed
fail_69: li s11, 69; j failed
fail_70: li s11, 70; j failed
failed:
    ebreak
