#include <stdio.h>

int main() {
    char str[1000];
    int freq[26] = {0};  // Frequency array for 'a' to 'z'
    int i = 0;

    // Read input string including spaces
    fgets(str, sizeof(str), stdin);

    // Count frequency of each lowercase alphabet
    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            freq[str[i] - 'a']++;
        }
        i++;
    }

    // Find first repeating lowercase letter
    i = 0;
    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] >= 'a' && str[i] <= 'z' && freq[str[i] - 'a'] > 1) {
            printf("First repeating lowercase alphabet: %c\n", str[i]);
            return 0;
        }
        i++;
    }

    printf("No repeating lowercase alphabet found\n");
    return 0;
}
