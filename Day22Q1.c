#include <stdio.h>

// Function to calculate factorial of a digit
int factorial(int digit) {
    int fact = 1, i;
    for(i = 1; i <= digit; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num, original, remainder, sum = 0;

    // Input the number
    scanf("%d", &num);

    original = num;

    // Calculate sum of factorial of each digit
    while (num != 0) {
        remainder = num % 10;
        sum += factorial(remainder);
        num /= 10;
    }

    // Check if strong number
    if (sum == original) {
        printf("Strong number\n");
    } else {
        printf("Not strong number\n");
    }

    return 0;
}
