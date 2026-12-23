/* Compare the optimized decoder with the original MiniRISC decoder. */
#include "minirisc.h"
#include <stdio.h>
#include <string.h>

void reference_decode(minirisc_t *mr);

static uint32_t state = 0x7123abcd;
static uint32_t random_word(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

int main(void)
{
    if (minirisc_platform_initialize()) return 1;
    uint32_t mask;
    uint32_t *ram = minirisc_platform_ram_view(&mask);
    if (!ram) return 1;
    uint8_t initial[8192], expected[8192];
    for (unsigned test = 0; test < 100000; ++test) {
        for (unsigned i = 0; i < sizeof(initial); ++i) initial[i] = (uint8_t)random_word();
        minirisc_t a = {0};
        unsigned op = 1u + random_word() % 47u;
        if (op >= 40) op += 16;
        a.PC = 0x80000000u + (random_word() & 0x1ffcu);
        a.next_PC = a.PC + 4;
        a.IR = (random_word() & ~127u) | op;
        for (unsigned i = 0; i < 32; ++i) a.regs[i] = random_word();
        /* Loads and stores stay in the initialized RAM area. */
        if (op >= OPCODE_LB && op <= OPCODE_SW)
            a.regs[(a.IR >> 12) & 31u] = 0x80001000u;
        minirisc_t b = a;
        memcpy(ram, initial, sizeof(initial));
        reference_decode(&a);
        memcpy(expected, ram, sizeof(expected));
        memcpy(ram, initial, sizeof(initial));
        minirisc_decode_and_execute(&b);
        if (a.PC != b.PC || a.IR != b.IR || a.next_PC != b.next_PC ||
            a.halt != b.halt || a.error != b.error ||
            memcmp(a.regs, b.regs, sizeof(a.regs)) || memcmp(expected, ram, sizeof(expected))) {
            fprintf(stderr, "Mismatch at test %u, opcode %u, IR %08x\n", test, op, a.IR);
            minirisc_platform_cleanup();
            return 1;
        }
    }
    minirisc_platform_cleanup();
    puts("100000 instruction comparisons OK");
    return 0;
}
