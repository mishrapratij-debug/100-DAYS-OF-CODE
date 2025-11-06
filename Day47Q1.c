#include <stdio.h>

int main() {
    char str1[1000], str2[1000];
    int freq1[26] = {0}, freq2[26] = {0};
    int i = 0;

    // Read two strings (no spaces)
    scanf("%s %s", str1, str2);

    // Count frequency of characters in first string
    while (str1[i] != '\0') {
        freq1[str1[i] - 'a']++;
        i++;
    }

    i = 0;
    // Count frequency of characters in second string
    while (str2[i] != '\0') {
        freq2[str2[i] - 'a']++;
        i++;
    }

    // Compare frequency arrays
    for (i = 0; i < 26; i++) {
        if (freq1[i] != freq2[i]) {
            printf("Not anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");
    return 0;
}
