#include <stdio.h>

int main() {
    int num, i;

    // Input the number
    scanf("%d", &num);

    // Print factors of the number
    for (i = 1; i <= num; i++) {
        if (num % i == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
