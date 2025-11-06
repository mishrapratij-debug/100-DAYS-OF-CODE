#include <stdio.h>
#include <stdbool.h>

int main() {
    int n, i, j;
    bool isPrime;

    // Input the upper limit
    scanf("%d", &n);

    // Loop through each number from 2 to n
    for (i = 2; i <= n; i++) {
        isPrime = true;

        // Check if i is prime
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }

        // If prime, print the number
        if (isPrime) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
