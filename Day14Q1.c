#include <stdio.h>

int main() {
    int n, i, sum = 0;

    // Input n
    scanf("%d", &n);

    // Calculate sum of first n odd numbers
    for (i = 1; i <= 2*n; i += 2) {
        sum += i;
    }

    // Output the sum
    printf("%d\n", sum);

    return 0;
}
