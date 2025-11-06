#include <stdio.h>

int main() {
    int n, i, max, min;

    // Read the number of elements
    scanf("%d", &n);

    int arr[n];

    // Read the array elements
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize max and min with the first element
    max = min = arr[0];

    // Find max and min
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    // Print max and min
    printf("Max=%d, Min=%d\n", max, min);

    return 0;
}
