#include <stdio.h>

int main() {
    int a, b, temp;

    // Input two numbers
    scanf("%d %d", &a, &b);

    // Euclidean algorithm for GCD
    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    // Output the HCF/GCD
    printf("%d\n", a);

    return 0;
}
