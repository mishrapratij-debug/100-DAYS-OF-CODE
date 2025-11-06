#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int nums[n];
    int answer[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Initialize answer array with prefix products
    int prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    // Multiply answer[i] by suffix products
    int suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    // Print the answer array in square brackets separated by commas
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", answer[i]);
        if (i < n - 1) {
            printf(",");
        }
    }
    printf("]\n");

    return 0;
}
