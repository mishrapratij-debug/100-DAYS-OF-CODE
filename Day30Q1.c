#include <stdio.h>

int main() {
    int n, i;
    int evenCount = 0, oddCount = 0;

    // Read the number of elements
    scanf("%d", &n);

    int arr[n];

    // Read the array elements
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Count even and odd numbers
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    // Print the counts
    printf("Even count = %d, Odd count = %d\n", evenCount, oddCount);

    return 0;
}
