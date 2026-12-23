
/* Mini-RISC instruction regression program.
 * Success: x27 = 0. Failure: x27 is the first failing check number.
 * Assemble with the flags/toolchain from asm_test_1/Makefile.
 */
main:
    li      x27, 0
    # LUI
    lui     x5, 0x12345
    li      x6, 0x12345000
    bne     x5, x6, fail_1
    # AUIPC = this instruction's PC + 0x2000
auipc_here:
    auipc   x5, 2
    la      x6, auipc_here
    li      x7, 0x2000
    add     x6, x6, x7
    bne     x5, x6, fail_2
    # ADDI signed immediate boundaries
    addi    x5, x0, 2047
    li      x6, 2047
    bne     x5, x6, fail_3
    addi    x5, x0, -2048
    li      x6, -2048
    bne     x5, x6, fail_4
    addi    x5, x0, -1
    li      x6, -1
    bne     x5, x6, fail_5
    # Immediate logic and sign extension
    li      x5, 0x12345678
    xori    x6, x5, -1
    li      x7, 0xEDCBA987
    bne     x6, x7, fail_6
    ori     x6, x0, -2048
    li      x7, 0xFFFFF800
    bne     x6, x7, fail_7
    andi    x6, x5, -1
    bne     x6, x5, fail_8
    # Signed/unsigned immediate comparisons
    li      x5, -1
    slti    x6, x5, 1
    addi    x7, x0, 1
    bne     x6, x7, fail_9
    slti    x6, x5, -1
    bne     x6, x0, fail_10
    sltiu   x6, x0, -1
    bne     x6, x7, fail_11
    li      x5, 0x12345678
    sltiu   x6, x5, -1
    bne     x6, x7, fail_12
    # Immediate shifts, including shift-count masking
    li      x5, 1
    slli    x6, x5, 31
    li      x7, 0x80000000
    bne     x6, x7, fail_13
    srli    x6, x7, 31
    bne     x6, x5, fail_14
    srai    x6, x7, 31
    li      x28, -1
    bne     x6, x28, fail_15
    # Register ALU
    li      x5, 0x7FFFFFFF
    addi    x6, x0, 1
    add     x7, x5, x6
    li      x28, 0x80000000
    bne     x7, x28, fail_17
    sub     x7, x0, x6
    li      x28, -1
    bne     x7, x28, fail_18
    xor     x7, x5, x28
    li      x29, 0x80000000
    bne     x7, x29, fail_19
    or      x7, x5, x6
    bne     x7, x5, fail_20
    and     x7, x5, x28
    bne     x7, x5, fail_21
    slt     x7, x28, x6
    bne     x7, x6, fail_22
    sltu    x7, x28, x6
    bne     x7, x0, fail_23
    li      x5, 1
    li      x6, 33
    sll     x7, x5, x6
    li      x28, 2
    bne     x7, x28, fail_24
    srl     x7, x28, x5
    bne     x7, x5, fail_25
    li      x5, 0x80000000
    li      x6, 31
    sra     x7, x5, x6
    li      x28, -1
    bne     x7, x28, fail_26
    # Branches: taken and not-taken paths
    li      x5, 5
    li      x6, 5
    beq     x5, x6, 1f
    j       fail_27
1:
    bne     x5, x6, fail_28
    blt     x5, x6, fail_29
    bge     x5, x6, 2f
    j       fail_30
2:
    bltu    x5, x6, fail_31
    bgeu    x5, x6, 3f
    j       fail_32
3:
    li      x5, -1
    li      x6, 1
    blt     x5, x6, 4f
    j       fail_33
4:
    bge     x5, x6, fail_34
    li      x5, 1
    li      x6, -1
    bltu    x5, x6, 5f
    j       fail_35
5:
    bgeu    x5, x6, fail_36
    # Negative branch displacement
    li      x5, 0
branch_back:
    addi    x5, x5, 1
    li      x6, 3
    blt     x5, x6, branch_back
    bne     x5, x6, fail_37
    # JAL link and target
    jal     x1, jal_target
jal_return_point:
    j       fail_38
jal_target:
    la      x5, jal_return_point
    bne     x1, x5, fail_39
    # JALR clears bit zero and writes link
    la      x5, jalr_target
    ori     x5, x5, 1
    jalr    x6, 0(x5)
jalr_return_point:
    j       fail_40
jalr_target:
    la      x5, jalr_return_point
    bne     x6, x5, fail_41
    # Byte/half/word loads, sign extension, little-endian memory
    li      x8, 0x80001000
    li      x5, 0x80FF7F01
    sw      x5, 0(x8)
    lw      x6, 0(x8)
    bne     x6, x5, fail_42
    lb      x6, 0(x8)
    li      x7, 1
    bne     x6, x7, fail_43
    lb      x6, 1(x8)
    li      x7, 0x7F
    bne     x6, x7, fail_44
    lb      x6, 2(x8)
    li      x7, -1
    bne     x6, x7, fail_45
    lb      x6, 3(x8)
    li      x7, -128
    bne     x6, x7, fail_46
    lbu     x6, 3(x8)
    li      x7, 128
    bne     x6, x7, fail_47
    lh      x6, 0(x8)
    li      x7, 0x7F01
    bne     x6, x7, fail_48
    lh      x6, 2(x8)
    li      x7, -32513
    bne     x6, x7, fail_49
    lhu     x6, 2(x8)
    li      x7, 0x80FF
    bne     x6, x7, fail_50
    # Store byte/half preserve the other bytes in their word
    li      x5, 0x11223344
    sw      x5, 4(x8)
    li      x5, 0xAA
    sb      x5, 5(x8)
    lw      x6, 4(x8)
    li      x7, 0x1122AA44
    bne     x6, x7, fail_51
    li      x5, 0xBEEF
    sh      x5, 6(x8)
    lw      x6, 4(x8)
    li      x7, 0xBEEFAA44
    bne     x6, x7, fail_52
    # M extension: low/high products and signedness edges
    li      x5, -1
    li      x6, 2
    mul     x7, x5, x6
    li      x28, -2
    bne     x7, x28, fail_53
    li      x5, 0x7FFFFFFF
    li      x6, 2
    mulh    x7, x5, x6
    bne     x7, x0, fail_54
    li      x5, 0x80000000
    li      x6, 2
    mulh    x7, x5, x6
    li      x28, -1
    bne     x7, x28, fail_55
    li      x5, -1
    li      x6, 0xFFFFFFFF
    mulhsu  x7, x5, x6
    bne     x7, x28, fail_56
    li      x5, 0x80000000
    li      x6, 0xFFFFFFFF
    mulhsu  x7, x5, x6
    li      x28, 0x80000000
    bne     x7, x28, fail_57
    li      x5, 0xFFFFFFFF
    li      x6, 0xFFFFFFFF
    mulhu   x7, x5, x6
    li      x28, 0xFFFFFFFE
    bne     x7, x28, fail_58
    # Signed/unsigned division and remainder
    li      x5, -7
    li      x6, 3
    div     x7, x5, x6
    li      x28, -2
    bne     x7, x28, fail_59
    rem     x7, x5, x6
    li      x28, -1
    bne     x7, x28, fail_60
    li      x5, 7
    li      x6, 3
    divu    x7, x5, x6
    li      x28, 2
    bne     x7, x28, fail_61
    remu    x7, x5, x6
    li      x28, 1
    bne     x7, x28, fail_62
    li      x6, 0
    div     x7, x5, x6
    li      x28, -1
    bne     x7, x28, fail_63
    divu    x7, x5, x6
    bne     x7, x28, fail_64
    rem     x7, x5, x6
    bne     x7, x5, fail_65
    remu    x7, x5, x6
    bne     x7, x5, fail_66
    li      x5, 0x80000000
    li      x6, -1
    div     x7, x5, x6
    bne     x7, x5, fail_67
    rem     x7, x5, x6
    bne     x7, x0, fail_68
    # Simulator ECALL convention: a0 = -1
    ecall
    li      x5, -1
    bne     x10, x5, fail_69
    # x0 stays zero when used as a destination
    li      x5, 0
    addi    x0, x5, 123
    bne     x0, x5, fail_70
    li      x27, 0
    ebreak

fail_1:  li x27, 1;  j failed
fail_2:  li x27, 2;  j failed
fail_3:  li x27, 3;  j failed
fail_4:  li x27, 4;  j failed
fail_5:  li x27, 5;  j failed
fail_6:  li x27, 6;  j failed
fail_7:  li x27, 7;  j failed
fail_8:  li x27, 8;  j failed
fail_9:  li x27, 9;  j failed
fail_10: li x27, 10; j failed
fail_11: li x27, 11; j failed
fail_12: li x27, 12; j failed
fail_13: li x27, 13; j failed
fail_14: li x27, 14; j failed
fail_15: li x27, 15; j failed
fail_16: li x27, 16; j failed
fail_17: li x27, 17; j failed
fail_18: li x27, 18; j failed
fail_19: li x27, 19; j failed
fail_20: li x27, 20; j failed
fail_21: li x27, 21; j failed
fail_22: li x27, 22; j failed
fail_23: li x27, 23; j failed
fail_24: li x27, 24; j failed
fail_25: li x27, 25; j failed
fail_26: li x27, 26; j failed
fail_27: li x27, 27; j failed
fail_28: li x27, 28; j failed
fail_29: li x27, 29; j failed
fail_30: li x27, 30; j failed
fail_31: li x27, 31; j failed
fail_32: li x27, 32; j failed
fail_33: li x27, 33; j failed
fail_34: li x27, 34; j failed
fail_35: li x27, 35; j failed
fail_36: li x27, 36; j failed
fail_37: li x27, 37; j failed
fail_38: li x27, 38; j failed
fail_39: li x27, 39; j failed
fail_40: li x27, 40; j failed
fail_41: li x27, 41; j failed
fail_42: li x27, 42; j failed
fail_43: li x27, 43; j failed
fail_44: li x27, 44; j failed
fail_45: li x27, 45; j failed
fail_46: li x27, 46; j failed
fail_47: li x27, 47; j failed
fail_48: li x27, 48; j failed
fail_49: li x27, 49; j failed
fail_50: li x27, 50; j failed
fail_51: li x27, 51; j failed
fail_52: li x27, 52; j failed
fail_53: li x27, 53; j failed
fail_54: li x27, 54; j failed
fail_55: li x27, 55; j failed
fail_56: li x27, 56; j failed
fail_57: li x27, 57; j failed
fail_58: li x27, 58; j failed
fail_59: li x27, 59; j failed
fail_60: li x27, 60; j failed
fail_61: li x27, 61; j failed
fail_62: li x27, 62; j failed
fail_63: li x27, 63; j failed
fail_64: li x27, 64; j failed
fail_65: li x27, 65; j failed
fail_66: li x27, 66; j failed
fail_67: li x27, 67; j failed
fail_68: li x27, 68; j failed
fail_69: li x27, 69; j failed
fail_70: li x27, 70; j failed
failed:
    ebreak
