#include <stdio.h>
#include <stdint.h>

typedef struct {
    volatile uint8_t IDR; 
    volatile uint8_t ODR; 
} GPIO_TypeDef;

void check_alarm(GPIO_TypeDef *gpio) {
    if (gpio->IDR & 0x03) { 
        gpio->ODR |= (1 << 7);
    } else {
        gpio->ODR &= ~(1 << 7);
    }
}

int main() {
    GPIO_TypeDef myGPIO = {0, 0}; 

    printf("--- Alarm System Test ---\n");

    check_alarm(&myGPIO);
    printf("1. Safe state -> ODR: %d\n", myGPIO.ODR); // 0

    myGPIO.IDR |= (1 << 0); 
    check_alarm(&myGPIO);
    printf("2. Door opened -> ODR: %d\n", myGPIO.ODR); // 128

    myGPIO.IDR &= ~(1 << 0); 
    myGPIO.IDR |= (1 << 1); 
    check_alarm(&myGPIO);
    printf("3. Motion detected -> ODR: %d\n", myGPIO.ODR); // 128

    return 0;
}