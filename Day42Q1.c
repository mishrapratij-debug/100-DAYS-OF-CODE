#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int i = 0;
    int vowels = 0, consonants = 0;

    // Read input string including spaces
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        char ch = tolower(str[i]);
        // Check if alphabetic
        if ((ch >= 'a' && ch <= 'z')) {
            // Check vowels
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
        i++;
    }

    printf("Vowels = %d, Consonants = %d\n", vowels, consonants);

    return 0;
}
