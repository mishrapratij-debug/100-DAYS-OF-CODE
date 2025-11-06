#include <stdio.h>

int main() {
    int days;
    float fine = 0.0;

    // Input the number of days late
    printf("Enter number of days late: ");
    scanf("%d", &days);

    if (days <= 0) {
        fine = 0.0;
        printf("No fine\n");
    } else if (days <= 5) {
        fine = days * 0.50;
        printf("Fine = %.2f\n", fine);
    } else if (days <= 10) {
        fine = (5 * 0.50) + (days - 5) * 1.00;
        printf("Fine = %.2f\n", fine);
    } else if (days <= 30) {
        fine = (5 * 0.50) + (5 * 1.00) + (days - 10) * 5.00;
        printf("Fine = %.2f\n", fine);
    } else {
        printf("Membership cancelled due to late return\n");
    }

    return 0;
}
