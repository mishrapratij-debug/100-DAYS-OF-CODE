#include <stdio.h>

int main() {
    int num;

    // Input the integer
    scanf("%d", &num);

    // Check even or odd using if-else
    if (num % 2 == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }

    return 0;
}
