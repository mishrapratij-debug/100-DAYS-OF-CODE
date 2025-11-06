#include <stdio.h>

int main() {
    char str[1000];
    int i = 0;
    int spaces = 0, digits = 0, specialChars = 0;

    // Read input string including spaces
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] == ' ') {
            spaces++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else if (!((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z'))) {
            specialChars++;
        }
        i++;
    }

    printf("Spaces = %d, Digits = %d, Special Characters = %d\n", spaces, digits, specialChars);

    return 0;
}
