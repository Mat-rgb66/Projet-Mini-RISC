.DEFAULT_GOAL := all

TARGET := zelda
BUILD := build
TC ?= riscv32-MINIRISC-elf
CC := $(TC)-gcc
OBJCOPY := $(TC)-objcopy
SIZE := $(TC)-size
MINIRISC_DIR ?= ../minirisc_opt
MINIRISC ?= $(MINIRISC_DIR)/build/minirisc

ARCH_FLAGS := -march=rv32im -mabi=ilp32
CPPFLAGS += -Igen -Iruntime/include -I. -DGB_RECOMPILED_DISPATCH
CFLAGS += -Os -Wall -Wextra -ffunction-sections -fdata-sections
LDFLAGS += -T minirisc.ld -Wl,--no-relax -Wl,--gc-sections
LDFLAGS += -Wl,-Map,$(BUILD)/$(TARGET).map
LDLIBS += -lm

RUNTIME_SOURCES := gbrt ppu audio interpreter hwtrace
$(BUILD)/runtime/ppu.o: CFLAGS += -O3
$(BUILD)/runtime/gbrt.o: CFLAGS += -O3 -DZELDA_BATCH_IDLE -DZELDA_AUDIO_OUTPUT
$(BUILD)/runtime/audio.o: CFLAGS += -O3
OBJECTS := $(BUILD)/main.o $(BUILD)/video.o $(BUILD)/sync.o $(BUILD)/input.o $(BUILD)/audio_out.o $(BUILD)/syscalls.o $(BUILD)/minirisc_init.o
SPLIT := $(BUILD)/split
SPLIT_STAMP := $(SPLIT)/.stamp
PARTS := $(shell seq -w 0 63)
PART_SOURCES := $(addprefix $(SPLIT)/part_,$(addsuffix .c,$(PARTS))) $(SPLIT)/dispatch.c
PART_OBJECTS := $(PART_SOURCES:.c=.o)
GAME_OPT ?= -Os
$(PART_OBJECTS): CFLAGS += $(GAME_OPT)
OBJECTS += $(PART_OBJECTS) $(BUILD)/gen/rom_rom.o
OBJECTS += $(addprefix $(BUILD)/runtime/,$(addsuffix .o,$(RUNTIME_SOURCES)))
DEPS := $(OBJECTS:.o=.d)
ELF := $(BUILD)/$(TARGET).elf
BIN := $(BUILD)/$(TARGET).bin

.PHONY: all exec size clean test-ppu test-idle test-io
all: $(ELF) $(BIN)

-include $(DEPS)

# Keep gen/ untouched. Separate translation units keep GCC's memory and
# optimization time manageable for the generated ROM code.
$(SPLIT_STAMP): gen/rom.c tools/split_rom.py
	@mkdir -p $(SPLIT)
	python3 tools/split_rom.py $< $(SPLIT)
	@touch $@

$(PART_SOURCES): | $(SPLIT_STAMP) ;

$(SPLIT)/%.o: $(SPLIT)/%.c $(SPLIT_STAMP)
	$(CC) $(ARCH_FLAGS) $(CPPFLAGS) -I$(SPLIT) $(CFLAGS) -MMD -MP -c $< -o $@

$(BUILD)/%.o: %.c
	@mkdir -p $(@D)
	$(CC) $(ARCH_FLAGS) $(CPPFLAGS) $(CFLAGS) -MMD -MP -c $< -o $@

$(BUILD)/%.o: %.S
	@mkdir -p $(@D)
	$(CC) $(ARCH_FLAGS) $(CPPFLAGS) $(CFLAGS) -MMD -MP -c $< -o $@

$(BUILD)/runtime/%.o: runtime/src/%.c
	@mkdir -p $(@D)
	$(CC) $(ARCH_FLAGS) $(CPPFLAGS) $(CFLAGS) -MMD -MP -c $< -o $@

$(ELF): $(OBJECTS) minirisc.ld
	$(CC) $(ARCH_FLAGS) $(LDFLAGS) -o $@ $(OBJECTS) $(LDLIBS)
	$(SIZE) $@

$(BIN): $(ELF)
	$(OBJCOPY) -O binary $< $@

size: $(ELF)
	$(SIZE) $<

HOST_CC ?= gcc
test-ppu: tests/ppu_check.c runtime/src/ppu.c ppu_skip.h
	@mkdir -p $(BUILD)
	$(HOST_CC) -O2 -ffunction-sections -fdata-sections -I. -Iruntime/include tests/ppu_check.c runtime/src/ppu.c -Wl,--gc-sections -o $(BUILD)/ppu_check
	$(BUILD)/ppu_check

test-idle: tests/idle_check.c runtime/src/ppu.c ppu_skip.h
	@mkdir -p $(BUILD)
	$(HOST_CC) -O2 -ffunction-sections -fdata-sections -I. -Iruntime/include tests/idle_check.c runtime/src/ppu.c -Wl,--gc-sections -o $(BUILD)/idle_check
	$(BUILD)/idle_check

test-io: tests/io_check.c input.c runtime/src/audio.c
	@mkdir -p $(BUILD)
	$(HOST_CC) -O2 -ffunction-sections -fdata-sections -I. -Iruntime/include tests/io_check.c input.c runtime/src/audio.c -Wl,--gc-sections -o $(BUILD)/io_check
	$(BUILD)/io_check

# Build the optimized host emulator incrementally before launching.
exec: $(BIN)
	$(MAKE) -C "$(MINIRISC_DIR)" emulator
	@test -x "$(MINIRISC)" || { echo "MiniRISC introuvable : $(MINIRISC)"; exit 1; }
	"$(MINIRISC)" "$(BIN)"

clean:
	rm -rf $(BUILD)
