#include <stdio.h>

int main() {
    int num, sum = 0, digit;

    // Ask the user to enter a positive integer
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    // Loop until the number becomes 0
    while (num > 0) {

        // Step 1: Get the last digit of the number
        digit = num % 10;      // Example: 5432 % 10 = 2

        // Step 2: Add the digit to the total sum
        sum = sum + digit;     // Adding each digit to sum

        // Step 3: Remove the last digit from the number
        num = num / 10;        // Example: 5432 / 10 = 543
    }

    // Print the final sum of digits
    printf("Sum of digits = %d\n", sum);

    return 0;
}
