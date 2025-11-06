#include <stdio.h>

int main() {
    char str[1000];
    int length = 0, i;

    // Read input string including spaces
    fgets(str, sizeof(str), stdin);

    // Calculate length manually (excluding newline if present)
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    // Print characters in reverse order
    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    return 0;
}
