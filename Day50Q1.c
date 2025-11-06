#include <stdio.h>
#include <string.h>

int main() {
    char date[11];  // Format: dd/04/yyyy
    char day[3], month[3], year[5];
    char monthName[4] = "Apr";

    // Read the date in dd/04/yyyy format
    scanf("%10s", date);

    // Extract day, month, year parts
    strncpy(day, date, 2);
    day[2] = '\0';

    strncpy(month, date + 3, 2);
    month[2] = '\0';

    strncpy(year, date + 6, 4);
    year[4] = '\0';

    // Check if month is "04"
    if (strcmp(month, "04") == 0) {
        // Print in dd-Apr-yyyy format
        printf("%s-%s-%s\n", day, monthName, year);
    } else {
        // If month is not 04, print original date
        printf("%s\n", date);
    }

    return 0;
}
