#include <stdio.h>

int main() {
    int num, sum = 0, remainder;

    // Input the number
    scanf("%d", &num);

    // Calculate sum of digits
    while (num != 0) {
        remainder = num % 10;
        sum += remainder;
        num /= 10;
    }

    // Output the sum of digits
    printf("%d\n", sum);

    return 0;
}
