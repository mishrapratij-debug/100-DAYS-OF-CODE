#include <stdio.h>

int main() {
    int i, j, space, start;

    for (i = 1; i <= 5; i++) {
        // Print spaces
        for (space = 1; space <= 5 - i; space++) {
            printf(" ");
        }
        // Calculate starting number for the row
        start = 6 - i;
        // Print numbers from start to 5
        for (j = start; j <= 5; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}
