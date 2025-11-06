#include <stdio.h>

int main() {
    int n, i;
    unsigned long long product = 1;

    // Input n
    scanf("%d", &n);

    // Calculate product of even numbers from 1 to n
    for (i = 2; i <= n; i += 2) {
        product *= i;
    }

    // Output the product
    printf("%llu\n", product);

    return 0;
}
