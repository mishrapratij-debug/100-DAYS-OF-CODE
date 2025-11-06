#include <stdio.h>

int main() {
    int percentage;

    // Input percentage
    scanf("%d", &percentage);

    // Assign grade based on percentage
    if (percentage >= 90 && percentage <= 100) {
        printf("Grade: A+\n");
    } else if (percentage >= 80) {
        printf("Grade: A\n");
    } else if (percentage >= 70) {
        printf("Grade: B+\n");
    } else if (percentage >= 60) {
        printf("Grade: B\n");
    } else if (percentage >= 50) {
        printf("Grade: C\n");
    } else if (percentage >= 40) {
        printf("Grade: D\n");
    } else if (percentage >= 0) {
        printf("Grade: F\n");
    } else {
        printf("Invalid percentage\n");
    }

    return 0;
}
