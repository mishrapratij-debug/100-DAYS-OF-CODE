#include <stdio.h>

int main() {
    char str[1000];
    int count = 0;

    // Read the string including spaces
    fgets(str, sizeof(str), stdin);

    // Count characters until newline or null terminator
    while (str[count] != '\0' && str[count] != '\n') {
        count++;
    }

    printf("%d\n", count);

    return 0;
}
