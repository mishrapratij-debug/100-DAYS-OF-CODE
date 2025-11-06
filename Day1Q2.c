#include <stdio.h>

int main() {
    int num1, num2;
    int sum, diff, product, quotient;

    // Input two numbers
    scanf("%d %d", &num1, &num2);

    // Calculate operations
    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;

    if (num2 != 0) {
        quotient = num1 / num2;
        printf("Sum=%d, Diff=%d, Product=%d, Quotient=%d\n", sum, diff, product, quotient);
    } else {
        printf("Sum=%d, Diff=%d, Product=%d, Quotient=undefined (division by zero)\n", sum, diff, product);
    }

    return 0;
}
