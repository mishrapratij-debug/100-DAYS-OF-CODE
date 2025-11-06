#include <stdio.h>

int main() {
    int num, reversed = 0, remainder;

    // Input the number
    scanf("%d", &num);

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    // Output the reversed number
    printf("%d\n", reversed);

    return 0;
}
