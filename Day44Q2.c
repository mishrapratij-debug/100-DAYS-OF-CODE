#include <stdio.h>

int main() {
    char str[1000];
    int i = 0;

    // Read the string including spaces
    fgets(str, sizeof(str), stdin);

    // Traverse through the string and replace spaces with hyphens
    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] == ' ') {
            str[i] = '-';
        }
        i++;
    }

    // Print the modified string
    printf("%s", str);

    return 0;
}
