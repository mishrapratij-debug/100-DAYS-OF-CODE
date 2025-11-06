#include <stdio.h>

int main() {
    int i, j;
    int n = 5; // Number of rows for the upper half

    // Upper half of diamond (odd stars increasing)
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= 2*i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half of diamond (odd stars decreasing)
    for (i = n-1; i >= 1; i--) {
        for (j = 1; j <= 2*i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
