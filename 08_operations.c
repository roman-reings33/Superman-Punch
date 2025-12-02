#include <stdio.h>

int main() {
    float a, b;

    // Input two numbers
    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    // Arithmetic operations
    printf("\nSum = %.2f\n", a + b);
    printf("Difference = %.2f\n", a - b);
    printf("Product = %.2f\n", a * b);
    printf("Quotient = %.2f\n", a / b);

    return 0;
}
