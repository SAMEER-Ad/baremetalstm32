#include "stm32f1xx.h"

int main(void) {

    // STEP 1 — Enable GPIOC clock
    RCC->APB2ENR |= (1 << 4);

    // STEP 2 — Set PC13 as output
    GPIOC->CRH &= ~(0xF << 20);   // clear pin 13 config
    GPIOC->CRH |=  (0x2 << 20);   // MODE=10 (output), CNF=00 (push-pull)

    // STEP 3 — Blink forever
    while (1) {

        GPIOC->ODR &= ~(1 << 13);  // PC13 LOW  → LED ON
        for (volatile int i = 0; i < 500000; i++);  // delay

        GPIOC->ODR |=  (1 << 13);  // PC13 HIGH → LED OFF
        for (volatile int i = 0; i < 500000; i++);  // delay

    }
}