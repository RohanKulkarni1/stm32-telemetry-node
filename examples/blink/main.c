#include <stdint.h>

// addresses of the 3 registers you need (RM0390 memory map + register offsets)
#define RCC_AHB1ENR (*(volatile uint32_t *)0x40023830)
#define GPIOA_MODER (*(volatile uint32_t *) 0x40020000)
#define GPIOA_ODR (*(volatile uint32_t *)0x40020014)

int main(void)
{
    // 1. turn on GPIOA's clock
    RCC_AHB1ENR |= (1 << 0);
    // 2. set PA5 as an output
    GPIOA_MODER  &= ~(3 << 10);
    GPIOA_MODER |= (1 << 10);

    while (1) {
        // 3. toggle PA5
        GPIOA_ODR ^= (1 << 5);

        // 4. delay with a counting loop
        for (volatile uint32_t i = 0; i < 200000; i++) { }
    }
}