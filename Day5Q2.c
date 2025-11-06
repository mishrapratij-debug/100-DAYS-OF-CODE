#include <stdio.h>

int main() {
    int total_seconds, hours, minutes, seconds;

    // Input time in seconds
    scanf("%d", &total_seconds);

    // Calculate hours, minutes, and remaining seconds
    hours = total_seconds / 3600;
    total_seconds = total_seconds % 3600;
    minutes = total_seconds / 60;
    seconds = total_seconds % 60;

    // Output in hh:mm:ss format
    printf("%02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}
