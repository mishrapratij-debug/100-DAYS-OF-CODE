#include <stdio.h>

int main() {
    int n, i;
    double sum = 0.0;
    int numerator, denominator;

    // Input number of terms
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        numerator = 2 * i;
        denominator = 4 * i - 1;
        sum += (double)numerator / denominator;
    }

    printf("Approximate sum: %.2f\n", sum);

    return 0;
}
