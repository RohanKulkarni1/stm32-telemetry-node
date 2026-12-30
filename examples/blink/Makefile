CC=arm-none-eabi-gcc
MACH=cortex-m4
CFLAGS= -c -mcpu=$(MACH) -mthumb -std=gnu11 -Wall -O0 -g
LDFLAGS = -mcpu=$(MACH) -mthumb -nostdlib -T stm32_ls.ld -Wl,-Map=blink.map

all:blink.elf main.o

blink.elf: main.o stm32_startup.o 
	$(CC) $(LDFLAGS) -o $@ $^
 
main.o:main.c
	$(CC) $(CFLAGS) -o $@ $^ 

clean:
	rm -rf *.o *.elf