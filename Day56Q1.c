#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    int nextGreater[n];

    // Read array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Brute force next greater element
    for (int i = 0; i < n; i++) {
        nextGreater[i] = -1;  // Default if no greater element found
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                nextGreater[i] = arr[j];
                break;
            }
        }
    }

    // Print results comma separated
    for (int i = 0; i < n; i++) {
        printf("%d", nextGreater[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}
