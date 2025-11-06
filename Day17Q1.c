#include <stdio.h>
#include <math.h>

int main() {
    int num, original, remainder, result = 0, digits = 0;
    int temp;

    // Input the number
    scanf("%d", &num);

    original = num;
    temp = num;

    // Count the number of digits
    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    // Calculate sum of digits raised to the power of number of digits
    temp = num;
    while (temp != 0) {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp /= 10;
    }

    // Check if Armstrong number
    if (result == original) {
        printf("Armstrong\n");
    } else {
        printf("Not Armstrong\n");
    }

    return 0;
}
