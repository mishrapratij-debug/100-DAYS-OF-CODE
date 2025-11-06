#include <stdio.h>

int main() {
    int year;

    // Input the year
    scanf("%d", &year);

    // Check for leap year
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        printf("Leap year\n");
    } else {
        printf("Not a leap year\n");
    }

    return 0;
}
