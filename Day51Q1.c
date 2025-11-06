#include <stdio.h>

int firstOccurrence(int nums[], int size, int target) {
    int low = 0, high = size - 1, result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            result = mid;
            high = mid - 1;  // Search left part for earlier occurrence
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return result;
}

int lastOccurrence(int nums[], int size, int target) {
    int low = 0, high = size - 1, result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            result = mid;
            low = mid + 1;  // Search right part for later occurrence
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return result;
}

int main() {
    int size, target;

    // Read size of array
    scanf("%d", &size);

    int nums[size];

    // Read array elements (sorted)
    for (int i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }

    // Read target
    scanf("%d", &target);

    int first = firstOccurrence(nums, size, target);
    int last = lastOccurrence(nums, size, target);

    if (first == -1) {
        printf("-1 -1\n");
    } else {
        printf("%d %d\n", first, last);
    }

    return 0;
}
