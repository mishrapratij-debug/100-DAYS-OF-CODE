#include <stdio.h>

int main() {
    char str[1000];
    int i = 0;

    // Read input string including spaces
    fgets(str, sizeof(str), stdin);

    // Convert lowercase to uppercase manually by ASCII manipulation
    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;  // Convert to uppercase
        }
        i++;
    }

    // Print the converted string
    printf("%s", str);

    return 0;
}
