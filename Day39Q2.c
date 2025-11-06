#include <stdio.h>

int main() {
    int n, i, j, sum = 0;

    // Read the size of the square matrix
    scanf("%d %d", &n, &n);

    int matrix[n][n];

    // Read matrix elements
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate sum of main diagonal elements
    for (i = 0; i < n; i++) {
        sum += matrix[i][i];
    }

    // Print the sum
    printf("%d\n", sum);

    return 0;
}
