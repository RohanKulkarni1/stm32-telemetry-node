# Makefile skeleton (WP 0.3). Real build rules are WP 1.1 and are yours to write.
# Target: STM32F446RE (Nucleo-F446RE), Cortex-M4F.

CROSS := arm-none-eabi-
CC    := $(CROSS)gcc
BUILD := build

# TODO(1.1): CPU flags, sources, linker script, startup file
# TODO(1.1): rules: all, flash (openocd), clean

.PHONY: all clean
all:
	@echo "TODO: write build rules (WP 1.1)"

clean:
	rm -rf $(BUILD)
