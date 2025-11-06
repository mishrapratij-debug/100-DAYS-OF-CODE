#include <stdio.h>

int findCeilIndex(int arr[], int size, int x) {
    int low = 0, high = size - 1;
    int result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] >= x) {
            result = mid;  // Potential ceil found
            high = mid - 1;  // Look for earlier occurrence to left
        } else {
            low = mid + 1;
        }
    }

    return result;
}

int main() {
    int size, x;

    // Read size of array
    scanf("%d", &size);

    int arr[size];

    // Read sorted array elements
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the target value x
    scanf("%d", &x);

    int index = findCeilIndex(arr, size, x);

    printf("%d\n", index);

    return 0;
}
