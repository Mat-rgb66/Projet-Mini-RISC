#ifndef MINIRISC_PROCESSOR_H
#define MINIRISC_PROCESSOR_H

// ai generated opcode based on the table cause flemme
#define OPCODE_LUI     0b0000001u
#define OPCODE_AUIPC   0b0000010u
#define OPCODE_JAL     0b0000011u
#define OPCODE_JALR    0b0000100u

#define OPCODE_BEQ     0b0000101u
#define OPCODE_BNE     0b0000110u
#define OPCODE_BLT     0b0000111u
#define OPCODE_BGE     0b0001000u
#define OPCODE_BLTU    0b0001001u
#define OPCODE_BGEU    0b0001010u

#define OPCODE_LB      0b0001011u
#define OPCODE_LH      0b0001100u
#define OPCODE_LW      0b0001101u
#define OPCODE_LBU     0b0001110u
#define OPCODE_LHU     0b0001111u

#define OPCODE_SB      0b0010000u
#define OPCODE_SH      0b0010001u
#define OPCODE_SW      0b0010010u

#define OPCODE_ADDI    0b0010011u
#define OPCODE_SLTI    0b0010100u
#define OPCODE_SLTIU   0b0010101u
#define OPCODE_XORI    0b0010110u
#define OPCODE_ORI     0b0010111u
#define OPCODE_ANDI    0b0011000u

#define OPCODE_SLLI    0b0011001u
#define OPCODE_SRLI    0b0011010u
#define OPCODE_SRAI    0b0011011u

#define OPCODE_ADD     0b0011100u
#define OPCODE_SUB     0b0011101u
#define OPCODE_SLL     0b0011110u
#define OPCODE_SRL     0b0011111u
#define OPCODE_SRA     0b0100000u
#define OPCODE_SLT     0b0100001u
#define OPCODE_SLTU    0b0100010u
#define OPCODE_XOR     0b0100011u
#define OPCODE_OR      0b0100100u
#define OPCODE_AND     0b0100101u

#define OPCODE_ECALL  0b0100110u
#define OPCODE_EBREAK  0b0100111u

#define OPCODE_MUL     0b0111000u
#define OPCODE_MULH    0b0111001u
#define OPCODE_MULHSU  0b0111010u
#define OPCODE_MULHU   0b0111011u
#define OPCODE_DIV     0b0111100u
#define OPCODE_DIVU    0b0111101u
#define OPCODE_REM     0b0111110u
#define OPCODE_REMU    0b0111111u

#include <inttypes.h>
#include "platform.h"


/**
 * Processor object.
 */
typedef struct {
	uint32_t    PC;       // Program counter register
	uint32_t    IR;       // Instruction register
	uint32_t    next_PC;  // Value used to update the PC after the exec stage
	uint32_t    regs[32]; // General purpose registers, r0 is hardwired to 0
	platform_t *platform; // The platform this core is connected to
	int         halt;     // Stop the emulator when other than 0
	int         error;    // 0 if no error, 1 if an error occured
} minirisc_t;

typedef struct {
	uint32_t rd;   // Destination register
	uint32_t rs1;  // Source register 1
	uint32_t rs2;  // Source register 2
	uint32_t imm;  // Immediate
} instruction;

/**
 * Allocate and initializes a new `minirisc_t` object.
 */
minirisc_t* minirisc_new(uint32_t initial_PC, platform_t *platform);

/**
 * Cleanup and free a `minirisc_t` object.
 */
void minirisc_free(minirisc_t *mr);

/**
 * Read the instruction pointed to by PC and place it in IR
 */
void minirisc_fetch(minirisc_t *mr);

/**
 * Decode the instruction in IR and execute it
 */
void minirisc_decode_and_execute(minirisc_t *mr);

/**
 * Run the processor:
 * minirisc_fetch() and minirisc_decode_and_execute()
 * in a loop while halt is false.
 * @return 0 if clean stop with the ebreak instruction, -1 if an error occured (e.g. misaligned or illegal memory access).
 */
int minirisc_run(minirisc_t *mr);


#endif /* MINIRISC_PROCESSOR_H */
