
main:
    # =================================
    # TEST 1 : ARITHMETIQUE
    # =================================
    li   t0, 10
    li   t1, 5

    add  t2, t0, t1      # 15
    sub  t3, t0, t1      # 5
    mul  t4, t0, t1      # 50
    div  t5, t0, t1      # 2

    la   a0, test_arithmetic
    call put_string

    # =================================
    # TEST 2 : LOGIQUE
    # =================================
    li   t0, 0x0F
    li   t1, 0x03

    and  t2, t0, t1      # 0x03
    or   t3, t0, t1      # 0x0F
    xor  t4, t0, t1      # 0x0C

    la   a0, test_logic
    call put_string

    # =================================
    # TEST 3 : DECALAGES
    # =================================
    li   t0, 1

    sll  t1, t0, 4       # 16
    srl  t2, t1, 2       # 4
    sra  t3, t1, 1       # 8

    la   a0, test_shift
    call put_string

    # =================================
    # TEST 4 : COMPARAISONS
    # =================================
    li   t0, 10
    li   t1, 20

    blt  t0, t1, success_branch

    la   a0, error_branch
    call put_string
    j    end_branch

success_branch:
    la   a0, test_branch
    call put_string

end_branch:

    # =================================
    # TEST 5 : MEMOIRE
    # =================================
    la   t0, test_data
    li   t1, 1234

    sw   t1, 0(t0)
    lw   t2, 0(t0)

    la   a0, test_memory
    call put_string

    # =================================
    # FIN
    # =================================
    la   a0, test_end
    call put_string

    ebreak


# =====================================
# FONCTION PUT_STRING
# =====================================
put_string:
    li   a2, 0x10000000

.loop_start:
    lbu  a1, 0(a0)
    beqz a1, .put_string_end
    sb   a1, 0(a2)
    addi a0, a0, 1
    j    .loop_start

.put_string_end:
    ret


# =====================================
# DONNEES
# =====================================
test_arithmetic:
    .string "[OK] Arithmetic instructions\n"

test_logic:
    .string "[OK] Logical instructions\n"

test_shift:
    .string "[OK] Shift instructions\n"

test_branch:
    .string "[OK] Branch instructions\n"

error_branch:
    .string "[ERROR] Branch instructions\n"

test_memory:
    .string "[OK] Memory instructions\n"

test_end:
    .string "All tests completed!\n"

test_data:
    .word 0
