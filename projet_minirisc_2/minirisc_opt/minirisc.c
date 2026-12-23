#include <stdlib.h>
#include <stdio.h>
#include "minirisc.h"
#define OPCODE_MASK 0x7Fu
#define RD_MASK 0x1Fu
#define RAM_BASE UINT32_C(0x80000000)

typedef struct {
	uint32_t *words;
	uint32_t mask;
} ram_view;

static inline ram_view get_ram_view(void)
{
	ram_view view = {0};
	view.words = minirisc_platform_ram_view(&view.mask);
	return view;
}

/* Ordinary RAM has no device side effects. Keep all other accesses on the
 * platform bus, including misaligned accesses and device registers. */
static inline int cpu_read(ram_view view, minirisc_platform_access_type_t type,
                           uint32_t addr, uint32_t *data)
{
	if (view.words && !(addr & (uint32_t)type) && (addr & view.mask) == RAM_BASE) {
		const uint8_t *p = (const uint8_t *)view.words + (addr - RAM_BASE);
		if (type == MR_PLT_ACCESS_WORD) __builtin_memcpy(data, p, 4);
		else if (type == MR_PLT_ACCESS_HALF) {
			uint16_t value;
			__builtin_memcpy(&value, p, 2);
			*data = value;
		} else *data = *p;
		return MR_PLT_OK;
	}
	return minirisc_platform_read(type, addr, data);
}

static inline int cpu_write(ram_view view, minirisc_platform_access_type_t type,
                            uint32_t addr, uint32_t data)
{
	if (view.words && !(addr & (uint32_t)type) && (addr & view.mask) == RAM_BASE) {
		uint8_t *p = (uint8_t *)view.words + (addr - RAM_BASE);
		if (type == MR_PLT_ACCESS_WORD) __builtin_memcpy(p, &data, 4);
		else if (type == MR_PLT_ACCESS_HALF) {
			uint16_t value = (uint16_t)data;
			__builtin_memcpy(p, &value, 2);
		} else *p = (uint8_t)data;
		return MR_PLT_OK;
	}
	return minirisc_platform_write(type, addr, data);
}

minirisc_t* minirisc_new(uint32_t initial_PC)
{
	/*
	creates a new minirisc object initialized with initial_PC
	everything else is set to 0
	*/
	minirisc_t *mr = malloc(sizeof(minirisc_t));
	if (mr == NULL) {
		fprintf(stderr, "Unable to create minirisc\n");
		return NULL;
	}
	*mr = (minirisc_t) {
		.PC = initial_PC,
		.IR = 0,
		.next_PC = initial_PC,
		.regs = {0},
		.halt = 0,
		.error = MR_PLT_OK,
	};
	return mr;
}

static int check_minirisc(minirisc_t *mr) 
{
	if (mr == NULL) {
		return -1;
	}
	return MR_PLT_OK;
}

void minirisc_free(minirisc_t *mr)
{
	if (mr == NULL) {
		return;
	}
	free(mr);
}

void minirisc_fetch(minirisc_t *mr)
{
	/*
	reads the instruction at the addr PC and writes the data into IR
	if an error occurs while reading, changes the error parameter
	*/
	int check = check_minirisc(mr);
	if (check != MR_PLT_OK) {
		return;
	}

	int status = cpu_read(get_ram_view(), MR_PLT_ACCESS_WORD, mr->PC, &mr->IR);
	mr->error = status;
}

static instruction decode_R(uint32_t IR) {
	instruction instr = {0};
	instr.rd = (IR >> 7) & RD_MASK;
	instr.rs1 = (IR >> 12) & RD_MASK;
	instr.rs2 = (IR >> 17) & RD_MASK;
	return instr;
} 

static instruction decode_I(uint32_t IR) {
	instruction instr = {0};
	instr.rd = (IR >> 7) & RD_MASK;
	instr.rs1 = (IR >> 12) & RD_MASK;
	uint32_t imm = (IR >> 20) & 0xFFFu;
	// sign extension
	if (imm & 0x800u) {
		imm |= 0xFFFFF000u;
	}
	instr.imm = (uint32_t)imm;
	return instr;
} 

static instruction decode_S(uint32_t IR) {
	instruction instr = {0};
	instr.rs2 = (IR >> 7) & RD_MASK;
	instr.rs1 = (IR >> 12) & RD_MASK;
	uint32_t imm = (IR >> 20) & 0xFFFu;
	// sign extension
	if (imm & 0x800u) {
		imm |= 0xFFFFF000u;
	}
	instr.imm = (uint32_t)imm;
	return instr;
} 

static instruction decode_B(uint32_t IR) {
	instruction instr = {0};
	instr.rs2 = (IR >> 7) & RD_MASK;
	instr.rs1 = (IR >> 12) & RD_MASK;
	uint32_t imm = (IR >> 20) & 0xFFFu;
	// Mini-RISC branch offset: encoded immediate followed by an implicit zero bit.
	imm <<= 1;
	if (imm & 0x1000u) {
		imm |= 0xFFFFE000u;
	}
	instr.imm = (uint32_t)imm;
	return instr;
}

static instruction decode_U(uint32_t IR) {
	instruction instr = {0};
	instr.rd = (IR >> 7) & RD_MASK;
	instr.imm = IR & 0xFFFFF000u;
	return instr;
} 

static instruction decode_J(uint32_t IR) {
	instruction instr = {0};
	instr.rd = (IR >> 7) & RD_MASK;
	/* Mini-RISC keeps the J immediate contiguous in bits 31:12. */
	uint32_t imm = (IR >> 12) & 0xFFFFFu;
	imm <<= 1;
	if (imm & 0x100000u) {
		imm |= 0xFFE00000u;
	}
	instr.imm = (uint32_t)imm;
	return instr;
} 


static uint32_t decode_opcode(uint32_t ir)
{
	/* The course toolchain encodes the internal Mini-RISC opcode IDs directly. */
	return ir & OPCODE_MASK;
}

static inline __attribute__((always_inline)) void execute_instruction(minirisc_t *mr, ram_view view)
{
	/*
	using a mask, only keeps the opcode to know which instruction it needs to use
	it then uses a switch case, decode the IR using auxiliary function to get rd, rs imm...
	*/
	int check = check_minirisc(mr);
	if (check != MR_PLT_OK) {
		return;
	}

	uint32_t opcode = decode_opcode(mr->IR);

	switch (opcode) {
		case OPCODE_LUI: {
			// Load Upper Immediate
			instruction instr = decode_U(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t imm = instr.imm;
			mr->regs[rd] = imm;
			break;
		}
		case OPCODE_AUIPC: {
			// Add Upper Immediate to PC
			instruction instr = decode_U(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t offset = instr.imm;
			mr->regs[rd] = mr->PC + offset;
			break;
		}
		case OPCODE_JAL: {
			// Jump And Link
			instruction instr = decode_J(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t offset = instr.imm;
			uint32_t target = mr->PC + offset;
			mr->regs[rd] = mr->PC + 4;
			mr->next_PC = target;
			break;
		}
		case OPCODE_JALR: {
			// Jump And Link Register
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->regs[rs] + offset;
			target &= ~0x1u;
			mr->regs[rd] = mr->PC + 4;
			mr->next_PC = target;
			break;
		}
		case OPCODE_BEQ: {
			// Branch if EQual
			instruction instr = decode_B(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->PC + offset;
			if (mr->regs[rs1] == mr->regs[rs2]) {
				mr->next_PC = target;
			}
			else {
				mr->next_PC = mr->PC + 4;
			}
			break;
		}
		case OPCODE_BNE: {
			// Branch if Not Equal
			instruction instr = decode_B(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->PC + offset;
			if (mr->regs[rs1] != mr->regs[rs2]) {
				mr->next_PC = target;
			}
			else {
				mr->next_PC = mr->PC + 4;
			}
			break;
		}
		case OPCODE_BLT: {
			// Branch if Lower Than
			instruction instr = decode_B(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->PC + offset;
			if ((int32_t)mr->regs[rs1] < (int32_t)mr->regs[rs2]) {
				mr->next_PC = target;
			}
			else {
				mr->next_PC = mr->PC + 4;
			}
			break;
		}
		case OPCODE_BGE: {
			// Branch if Greater or Equal
			instruction instr = decode_B(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->PC + offset;
			if ((int32_t)mr->regs[rs1] >= (int32_t)mr->regs[rs2]) {
				mr->next_PC = target;
			}
			else {
				mr->next_PC = mr->PC + 4;
			}
			break;
		}
		case OPCODE_BLTU: {
			// Branch if Lower Than, Unsigned
			instruction instr = decode_B(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->PC + offset;
			if (mr->regs[rs1] < mr->regs[rs2]) {
				mr->next_PC = target;
			}
			else {
				mr->next_PC = mr->PC + 4;
			}
			break;
		}
		case OPCODE_BGEU: {
			// Branch if Greater or Equal, Unsigned
			instruction instr = decode_B(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->PC + offset;
			if (mr->regs[rs1] >= mr->regs[rs2]) {
				mr->next_PC = target;
			}
			else {
				mr->next_PC = mr->PC + 4;
			}
			break;
		}
		case OPCODE_LB: {
			// Load Byte			
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->regs[rs] + offset;
			int status = cpu_read(view, MR_PLT_ACCESS_BYTE, target, &mr->regs[rd]);
			mr->error = status;
			if (mr->regs[rd] & 0x80u) {
				mr->regs[rd] |= 0xFFFFFF00u;
			}
			break;
		}
		case OPCODE_LH: {
			// Load Half		
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->regs[rs] + offset;
			int status = cpu_read(view, MR_PLT_ACCESS_HALF, target, &mr->regs[rd]);
			mr->error = status;
			if (mr->regs[rd] & 0x8000u) {
				mr->regs[rd] |= 0xFFFF0000u;
			}
			break;
		}
		case OPCODE_LW: {
			// Load Word
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->regs[rs] + offset;
			int status = cpu_read(view, MR_PLT_ACCESS_WORD, target, &mr->regs[rd]);
			mr->error = status;
			break;
		}
		case OPCODE_LBU: {
			// Load Byte, Unsigned
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->regs[rs] + offset;
			int status = cpu_read(view, MR_PLT_ACCESS_BYTE, target, &mr->regs[rd]);
			mr->error = status;
			break;
		}
		case OPCODE_LHU: {
			// Load Half, Unsigned
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t offset = instr.imm;
			uint32_t target = mr->regs[rs] + offset;
			int status = cpu_read(view, MR_PLT_ACCESS_HALF, target, &mr->regs[rd]);
			mr->error = status;
			break;
		}
		case OPCODE_SB: {
			// Store Byte
			instruction instr = decode_S(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset =  instr.imm;
			uint32_t target = mr->regs[rs1] + offset;
			int status = cpu_write(view, MR_PLT_ACCESS_BYTE, target, mr->regs[rs2]);
			mr->error = status;
			break;
		}
		case OPCODE_SH: {
			// Store Half
			instruction instr = decode_S(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset =  instr.imm;
			uint32_t target = mr->regs[rs1] + offset;
			int status = cpu_write(view, MR_PLT_ACCESS_HALF, target, mr->regs[rs2]);
			mr->error = status;
			break;
		}
		case OPCODE_SW: {
			// Store Word
			instruction instr = decode_S(mr->IR);
			uint32_t rs2 = instr.rs2;
			uint32_t rs1 = instr.rs1;
			uint32_t offset =  instr.imm;
			uint32_t target = mr->regs[rs1] + offset;
			int status = cpu_write(view, MR_PLT_ACCESS_WORD, target, mr->regs[rs2]);
			mr->error = status;
			break;
		}
		case OPCODE_ADDI: {
			// Add, immediate
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			mr->regs[rd] = mr->regs[rs] + imm;
			break;
		}
		case OPCODE_SLTI: {
			// Set Lower Than, immediate
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			if ((int32_t)mr->regs[rs] < (int32_t)imm) {
				mr->regs[rd] = 1;
			} else {
				mr->regs[rd] = 0;
			}
			break;
		}
		case OPCODE_SLTIU: {
			// Set Lower Than immediate, Unsigned
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			if (mr->regs[rs] < imm) {
				mr->regs[rd] = 1;
			} else {
				mr->regs[rd] = 0;
			}
			break;
		}
		case OPCODE_XORI: {
			// Xor, immediate
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			mr->regs[rd] = mr->regs[rs] ^ imm;
			break;
		}
		case OPCODE_ORI: {
			// Or, immediate
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			mr->regs[rd] = mr->regs[rs] | imm;
			break;
		}
		case OPCODE_ANDI: {
			// And, immediate
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			mr->regs[rd] = mr->regs[rs] & imm;
			break;
		}
		case OPCODE_SLLI: {
			// Shift Left Logical, immediate
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			uint32_t n = imm & 0x1Fu;
			mr->regs[rd] = mr->regs[rs] << n;
			break;
		}
		case OPCODE_SRLI: {
			// Shift Right Logical, immediate			
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			uint32_t n = imm & 0x1Fu;
			mr->regs[rd] = mr->regs[rs] >> n;
			break;
		}
		case OPCODE_SRAI: {
			// Shift Right Arithmetic, immediate
			instruction instr = decode_I(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs = instr.rs1;
			uint32_t imm = instr.imm;
			uint32_t n = imm & 0x1Fu;
			mr->regs[rd] = (uint32_t)((int32_t)mr->regs[rs] >> n);
			break;

		}
		case OPCODE_ADD: {
			// Add, registers
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			mr->regs[rd] = mr->regs[rs1] + mr->regs[rs2];
			break;
		}
		case OPCODE_SUB: {
			// Sub, registers
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			mr->regs[rd] = mr->regs[rs1] - mr->regs[rs2];
			break;
		}
		case OPCODE_SLL: {
			// Shift Left Logical
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			uint32_t n = mr->regs[rs2] & 0x1Fu;
			mr->regs[rd] = mr->regs[rs1] << n;
			break;
		}
		case OPCODE_SRL: {
			// Shift Right Logical
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			uint32_t n = mr->regs[rs2] & 0x1Fu;
			mr->regs[rd] = mr->regs[rs1] >> n;
			break;
		}
		case OPCODE_SRA: {
			// Shift Right Arithmetic
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			uint32_t n = mr->regs[rs2] & 0x1Fu;
			mr->regs[rd] = (uint32_t)((int32_t)mr->regs[rs1] >> n);
			break;
		}
		case OPCODE_SLT: {
			// Set Lower Than
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			if ((int32_t)mr->regs[rs1] < (int32_t)mr->regs[rs2]) {
				mr->regs[rd] = 1;
			} else {
				mr->regs[rd] = 0;
			}
			break;
		}
		case OPCODE_SLTU: {
			// Set Lower Than, Unsigned
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			if (mr->regs[rs1] < mr->regs[rs2]) {
				mr->regs[rd] = 1;
			} else {
				mr->regs[rd] = 0;
			}
			break;
		}
		case OPCODE_XOR: {
			// Xor, registers
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			mr->regs[rd] = mr->regs[rs1] ^ mr->regs[rs2];
			break;
		}
		case OPCODE_OR: {
			// Or, registers
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			mr->regs[rd] = mr->regs[rs1] | mr->regs[rs2];
			break;
		}
		case OPCODE_AND: {
			// And, registers
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			mr->regs[rd] = mr->regs[rs1] & mr->regs[rs2];
			break;
		}
		case OPCODE_ECALL: {
			// Environment Call
			mr->regs[10] = -1;
			break;
		}
		case OPCODE_EBREAK: {
			// Environment Break
			mr->halt = 1;
			break;
		}
		case OPCODE_MUL: {
			// Multiply
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			mr->regs[rd] = mr->regs[rs1] * mr->regs[rs2];
			break;
		}
		case OPCODE_MULH: {
			// Multiply High
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			int64_t result = (int64_t)(int32_t)mr->regs[rs1] * (int64_t)(int32_t)mr->regs[rs2];
			mr->regs[rd] = (uint32_t)((uint64_t)result >> 32);
			break;
		}
		case OPCODE_MULHSU: {
			// Multiply High, Signed-Unsigned
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			int64_t result = (int64_t)(int32_t)mr->regs[rs1] * (int64_t)mr->regs[rs2];
			mr->regs[rd] = (uint32_t)((uint64_t)result >> 32);			
			break;
		}
		case OPCODE_MULHU: {
			// Multiply High, Unsigned
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			uint64_t result = (uint64_t)mr->regs[rs1] * (uint64_t)mr->regs[rs2];
			mr->regs[rd] = (uint32_t)(result >> 32);
			break;
		}
		case OPCODE_DIV: {
			// Divide			
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			int32_t dividende = (int32_t) mr->regs[rs1];
			int32_t diviseur = (int32_t) mr->regs[rs2];
			if (diviseur == 0) {
				mr->regs[rd] = -1;
			} else if ((dividende == INT32_MIN) && (diviseur == -1)) {
				mr->regs[rd] = 0x80000000;
			} else {
				mr->regs[rd] = (uint32_t)(dividende/diviseur);
			}
			break;
		}
		case OPCODE_DIVU: {
			// Divide, Unsigned			
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			if (mr->regs[rs2] == 0) {
				mr->regs[rd] = 0xFFFFFFFF;
			} else {
				mr->regs[rd] = mr->regs[rs1]/mr->regs[rs2];
			}
			break;
		}
		case OPCODE_REM: {
			// Remainder
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			int32_t dividende = (int32_t) mr->regs[rs1];
			int32_t diviseur = (int32_t) mr->regs[rs2];
			if (diviseur == 0) {
				mr->regs[rd] = mr->regs[rs1];
			} else if ((dividende == INT32_MIN) && (diviseur == -1)) {
				mr->regs[rd] = 0;
			} else {
				mr->regs[rd] = mr->regs[rs1] - mr->regs[rs2]*(uint32_t)(dividende/diviseur);
			}
			break;
		}
		case OPCODE_REMU: {
			// Remainder, Unsigned
			instruction instr = decode_R(mr->IR);
			uint32_t rd = instr.rd;
			uint32_t rs1 = instr.rs1;
			uint32_t rs2 = instr.rs2;
			if (mr->regs[rs2] == 0) {
				mr->regs[rd] = mr->regs[rs1];
			} else {
				mr->regs[rd] = mr->regs[rs1] - mr->regs[rs2]*(mr->regs[rs1]/mr->regs[rs2]);
			}
			break;
		}
		default:
			mr->error = MR_PLT_ACCESS_FAULT;
			fprintf(stderr, "Invalid instruction at PC=0x%08X: IR=0x%08X opcode=0x%02X\n", mr->PC, mr->IR, opcode);
			break;
	}
}


void minirisc_decode_and_execute(minirisc_t *mr)
{
	execute_instruction(mr, get_ram_view());
}

int minirisc_run(minirisc_t *mr)
{
	/*
	runs minirisc_fetch then minirisc_decode_and_execute
	if an error occurs, it changes halt (stops the loop)
	it then checks if an error has occured and returns -1 (error) or 0(ok)
	*/
	int check = check_minirisc(mr);
	if (check != MR_PLT_OK) {
		return -1;
	}

	/* Resolve RAM once for the whole run. Platform lifetime encloses run(). */
	ram_view view = get_ram_view();
	while (mr->halt == 0) {
		mr->error = cpu_read(view, MR_PLT_ACCESS_WORD, mr->PC, &mr->IR);
		if (mr->error != MR_PLT_OK) {
			fprintf(stderr, "Instruction fetch failed at PC=0x%08X (platform status %d)\n", mr->PC, mr->error);
			mr->halt = 1;
			break;
		}
		
		mr->next_PC = mr->PC + 4; // we define it normally at the start of the loop, instructions can affect it
		execute_instruction(mr, view);
		
		// r0 is hardwired to 0
		mr->regs[0] = 0;

		if (mr->error != MR_PLT_OK) {
			mr->halt = 1;
		}


		mr->PC = mr->next_PC;
	}

	// print register (debug)
	for (int i = 0; i < 32; i++) {
		if (i == 0 || mr->regs[i] != 0) {
			printf("r%d = 0x%08X (%u)\n",
				i, mr->regs[i], mr->regs[i]);
		}
	}

	return (mr->error == MR_PLT_OK) ? 0 : -1;
}
