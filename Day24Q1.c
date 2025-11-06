#include <stdio.h>

int main() {
    int i, j;

    // Print 5 rows
    for (i = 1; i <= 5; i++) {
        // Print i stars in each row
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
