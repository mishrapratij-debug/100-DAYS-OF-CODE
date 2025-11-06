#include <stdio.h>
#include <math.h>
#include <stdbool.h>

int main() {
    int num, i;
    bool isPrime = true;

    // Input the number
    scanf("%d", &num);

    if (num <= 1) {
        isPrime = false;
    } else {
        for (i = 2; i <= sqrt(num); i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        printf("Prime\n");
    } else {
        printf("Not prime\n");
    }

    return 0;
}
