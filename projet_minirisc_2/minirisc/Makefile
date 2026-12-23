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
CFLAGS    += $(shell sdl2-config --cflags)
#CFLAGS  += -flto=auto
LDFLAGS   += $(shell sdl2-config --libs)

CC        = gcc
#CC       = clang

.PHONY: all clean cclean doc emulator

all: $(BUILD)/$(PLATFORM_TARGET) $(BUILD)/$(EMULATOR_TARGET)

-include $(DEPS)

$(BUILD)/%.o: %.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@ -MMD -MP -MF"$(@:%.o=%.d)"

$(BUILD)/$(PLATFORM_TARGET): $(OBJS)
	$(CC) $(CFLAGS) -shared -o $@ $^ $(LDFLAGS)
	@cp -v src/minirisc_platform.h $(BUILD)/

$(BUILD)/$(EMULATOR_TARGET): main.c minirisc.c minirisc.h Makefile $(BUILD)/$(PLATFORM_TARGET)
	$(CC) $(CFLAGS) -o $@ main.c minirisc.c -L$(BUILD) -Wl,-rpath,'$$ORIGIN' -lminirisc_platform

emulator: $(BUILD)/$(EMULATOR_TARGET)

doc/html/index.html: src/minirisc_platform.h README.md
	cd doc && doxygen

doc: doc/html/index.html

clean:
	@rm -rf $(BUILD)

cclean:
	@rm -rf compile_commands.json .cache

compile_commands.json:
	@echo "[\n "$(foreach file, $(SRCC),"{\n  \"arguments\": [\n   \"clang\",\n   $(foreach flg,$(COMPILE_COMMANDS_CFLAGS),\"$(flg)\",\n  ) \"-c\",\n   \"-o\",\n   \"$(abspath $(addprefix $(BUILD)/, $(file:.cc=.o)))\",\n   \"$(abspath $(file))\"\n  ],\n  \"directory\": \"$(abspath $(PWD))\",\n  \"file\": \"$(abspath $(file))\",\n  \"output\": \"$(abspath $(addprefix $(BUILD)/, $(file:.cc=.o)))\"\n },\n")"]" > $@

