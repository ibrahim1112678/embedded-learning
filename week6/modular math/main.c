#include <stdio.h>
#include "math_ops.h" 

int main() {
    int num1 = 10;
    int num2 = 5;

    printf("--- Modular Math System ---\n");
        int sum = add(num1, num2);
    int product = multiply(num1, num2);

    printf("Numbers: %d and %d\n", num1, num2);
    printf("Sum (Add): %d\n", sum);
    printf("Product (Multiply): %d\n", product);

    return 0;
}