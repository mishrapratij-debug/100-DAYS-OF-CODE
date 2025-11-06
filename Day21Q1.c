#include <stdio.h>
#include <math.h>

int main() {
    int num, firstDigit, lastDigit, digits, temp, swappedNum;

    // Input the number
    scanf("%d", &num);

    lastDigit = num % 10;  // last digit

    digits = (int)log10(num);  // number of digits - 1
    firstDigit = (int)(num / pow(10, digits));  // first digit

    if (digits == 0) {
        // Single digit number, no change
        swappedNum = num;
    } else {
        // Remove first and last digit from the number
        temp = num % ((int)pow(10, digits));  // remove first digit
        temp = temp / 10;  // remove last digit

        // Construct swapped number
        swappedNum = lastDigit * (int)pow(10, digits) + temp * 10 + firstDigit;
    }

    // Output the swapped number
    printf("%d\n", swappedNum);

    return 0;
}
