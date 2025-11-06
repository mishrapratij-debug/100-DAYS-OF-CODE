#include <stdio.h>

int main() {
    char str[1000], ch;
    int i = 0, count = 0;

    // Read the input string
    fgets(str, sizeof(str), stdin);

    // Read the character to count
    scanf("%c", &ch);

    // Count the occurrences of the character in the string
    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] == ch) {
            count++;
        }
        i++;
    }

    // Print the frequency
    printf("Frequency of '%c' = %d\n", ch, count);

    return 0;
}
