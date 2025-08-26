#include <stdio.h>

// Function to calculate factorial iteratively
unsigned long long factorial(unsigned int n) {
    unsigned long long result = 1; // Initialize result to 1 for factorial calculation

    // Iterate from 1 up to n, multiplying the result by each number
    for (unsigned int i = 1; i <= n; i++) {
        result *= i; // result = result * i;
    }
    return result;
}

int main() {
    unsigned int number;

    // Prompt the user to enter a non-negative integer
    printf("Enter a non-negative integer: ");
    scanf("%u", &number); // Read the integer from the user

    // Handle the case of negative input (factorials are undefined for negative numbers)
    if (number < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        // Calculate and print the factorial
        printf("Factorial of %u is %llu\n", number, factorial(number));
    }

    return 0;
}