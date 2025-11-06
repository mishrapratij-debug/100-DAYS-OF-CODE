#include <stdio.h>

int main() {
    int num, remainder;
    int product = 1;
    int found_odd = 0;

    // Input the number
    scanf("%d", &num);

    while (num != 0) {
        remainder = num % 10;
        if (remainder % 2 != 0) {  // Check if odd digit
            product *= remainder;
            found_odd = 1;
        }
        num /= 10;
    }

    // If no odd digits found, product should be 1
    printf("%d\n", product);

    return 0;
}
