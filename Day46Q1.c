#include <stdio.h>

int main() {
    char str[1000];
    int i = 0, j = 0;

    // Read the input string including spaces
    fgets(str, sizeof(str), stdin);

    char result[1000];

    // Remove vowels by copying only non-vowels to result
    while (str[i] != '\0' && str[i] != '\n') {
        char ch = str[i];
        // Check if character is NOT a vowel (case insensitive)
        if (!(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
              ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')) {
            result[j++] = ch;
        }
        i++;
    }

    // Null terminate the result string
    result[j] = '\0';

    // Print the string without vowels
    printf("%s\n", result);

    return 0;
}
