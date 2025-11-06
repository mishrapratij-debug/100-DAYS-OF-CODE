#include <stdio.h>

int main() {
    int rows, cols, i, j, k;

    // Read number of rows and columns
    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols];

    // Read matrix elements
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Diagonal traversal
    // Total number of diagonals = rows + cols - 1
    for (k = 0; k < rows + cols - 1; k++) {
        int start_row = (k < cols) ? 0 : k - cols + 1;
        int start_col = (k < cols) ? k : cols - 1;

        i = start_row;
        j = start_col;

        // Traverse each diagonal and print elements
        while (i < rows && j >= 0) {
            printf("%d ", matrix[i][j]);
            i++;
            j--;
        }
    }
    printf("\n");

    return 0;
}
