#include <stdio.h>

int findPivotIndex(int arr[], int size) {
    int totalSum = 0, leftSum = 0;

    // Compute total sum of the array
    for (int i = 0; i < size; i++) {
        totalSum += arr[i];
    }

    // Traverse array to find pivot index
    for (int i = 0; i < size; i++) {
        // Right sum = totalSum - leftSum - arr[i]
        if (leftSum == totalSum - leftSum - arr[i]) {
            return i;  // pivot index found
        }

        leftSum += arr[i];
    }

    return -1;  // No pivot index found
}

int main() {
    int size;

    // Read size of the array
    scanf("%d", &size);

    int arr[size];

    // Read array elements
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    int pivotIndex = findPivotIndex(arr, size);

    printf("%d\n", pivotIndex);

    return 0;
}
