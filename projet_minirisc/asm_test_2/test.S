main:
    # Test ADDI
    addi t0, zero, 10
    addi t1, zero, 20
    addi t2, t0, 5

    # Test BEQ
    beq t0, t2, error

    # Test BEQ (doit sauter)
    beq t0, t0, success

error:
    addi t3, zero, 99
    ebreak

success:
    # Test ADDI supplémentaire
    addi t3, zero, 42

    # Test LUI
    lui t4, 1

    ebreak
