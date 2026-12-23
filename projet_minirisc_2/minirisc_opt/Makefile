PLATFORM_TARGET = libminirisc_platform.so
EMULATOR_TARGET = minirisc
BUILD      = build
SRCC      += $(wildcard src/*.c)
OBJS       = $(addprefix $(BUILD)/, $(SRCC:.c=.o))
DEPS       = $(addprefix $(BUILD)/, $(SRCC:.c=.d))
CFLAGS    += -W -Wall -Isrc
COMPILE_COMMANDS_CFLAGS := $(CFLAGS)
CFLAGS    += -fPIC
CFLAGS    += -O2
CPU_CFLAGS ?= -O3
CFLAGS    += $(shell sdl2-config --cflags)
#CFLAGS  += -flto=auto
LDFLAGS   += $(shell sdl2-config --libs)

CC        = gcc
#CC       = clang

.PHONY: all clean cclean doc emulator test-cpu

all: $(BUILD)/$(PLATFORM_TARGET) $(BUILD)/$(EMULATOR_TARGET)

-include $(DEPS)

$(BUILD)/%.o: %.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@ -MMD -MP -MF"$(@:%.o=%.d)"

$(BUILD)/$(PLATFORM_TARGET): $(OBJS)
	$(CC) $(CFLAGS) -shared -o $@ $^ $(LDFLAGS)
	@cp -v src/minirisc_platform.h $(BUILD)/

$(BUILD)/$(EMULATOR_TARGET): main.c minirisc.c minirisc.h minirisc_platform.h Makefile $(BUILD)/$(PLATFORM_TARGET)
	$(CC) $(CFLAGS) $(CPU_CFLAGS) -o $@ main.c minirisc.c -L$(BUILD) -Wl,-rpath,'$$ORIGIN' -lminirisc_platform

emulator: $(BUILD)/$(EMULATOR_TARGET)

# Optional differential test against the preserved original implementation.
REFERENCE_DIR ?= ../minirisc
test-cpu: $(BUILD)/$(PLATFORM_TARGET)
	$(CC) $(CFLAGS) -Dminirisc_new=reference_new -Dminirisc_free=reference_free \
		-Dminirisc_fetch=reference_fetch -Dminirisc_run=reference_run \
		-Dminirisc_decode_and_execute=reference_decode -c $(REFERENCE_DIR)/minirisc.c -o $(BUILD)/reference_cpu.o
	$(CC) $(CFLAGS) $(CPU_CFLAGS) -I. tests/cpu_diff.c minirisc.c $(BUILD)/reference_cpu.o \
		-L$(BUILD) -Wl,-rpath,'$$ORIGIN' -lminirisc_platform -o $(BUILD)/cpu_diff
	$(BUILD)/cpu_diff

doc/html/index.html: src/minirisc_platform.h README.md
	cd doc && doxygen

doc: doc/html/index.html

clean:
	@rm -rf $(BUILD)

cclean:
	@rm -rf compile_commands.json .cache

compile_commands.json:
	@echo "[\n "$(foreach file, $(SRCC),"{\n  \"arguments\": [\n   \"clang\",\n   $(foreach flg,$(COMPILE_COMMANDS_CFLAGS),\"$(flg)\",\n  ) \"-c\",\n   \"-o\",\n   \"$(abspath $(addprefix $(BUILD)/, $(file:.cc=.o)))\",\n   \"$(abspath $(file))\"\n  ],\n  \"directory\": \"$(abspath $(PWD))\",\n  \"file\": \"$(abspath $(file))\",\n  \"output\": \"$(abspath $(addprefix $(BUILD)/, $(file:.cc=.o)))\"\n },\n")"]" > $@

