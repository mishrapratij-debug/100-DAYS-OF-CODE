#include <stdio.h>

int main() {
    int a, b, c, largest;

    // Input three numbers
    scanf("%d %d %d", &a, &b, &c);

    // Find the largest using if-else
    if (a >= b) {
        if (a >= c) {
            largest = a;
        } else {
            largest = c;
        }
    } else {
        if (b >= c) {
            largest = b;
        } else {
            largest = c;
        }
    }

    // Output the largest number
    printf("Largest is %d\n", largest);

    return 0;
}
