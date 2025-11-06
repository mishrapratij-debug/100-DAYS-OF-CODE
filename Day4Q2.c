#include <stdio.h>

int main() {
    int n, sum;

    // Input the value of n
    scanf("%d", &n);

    // Calculate the sum of first n natural numbers using formula
    sum = n * (n + 1) / 2;

    // Output the result
    printf("Sum=%d\n", sum);

    return 0;
}
