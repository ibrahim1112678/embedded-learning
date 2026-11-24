#include <stdio.h>
#define DIR_BIT 0    
#define RUN_BIT 1   
int main() {
    unsigned char motor_ctrl = 0;
    unsigned char speed = 5; 

    printf("--- Motor Control System ---\n");
    printf("Initial state: %d\n", motor_ctrl);
    motor_ctrl |= (1 << RUN_BIT); 
    motor_ctrl |= (1 << DIR_BIT); 

    printf("After starting and setting direction (Right): %d\n", motor_ctrl); // النتيجة: 3 (لأن 1+2=3)

    motor_ctrl |= (speed << 4); 

    printf("After setting speed to %d: %d\n", speed, motor_ctrl); 

    motor_ctrl &= ~(1 << RUN_BIT); 

    printf("After stopping (Speed and Direction preserved): %d\n", motor_ctrl); 

    return 0;
}