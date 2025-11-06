#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool areAnagrams(char *s, char *t) {
    int freq[26] = {0};

    // If lengths differ, cannot be anagrams
    if (strlen(s) != strlen(t)) {
        return false;
    }

    // Count frequency of characters in s
    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
    }

    // Decrement frequency based on characters in t
    for (int i = 0; t[i] != '\0'; i++) {
        freq[t[i] - 'a']--;
    }

    // Check if all frequencies are zero
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return false;
        }
    }

    return true;
}

int main() {
    char s[1000], t[1000];

    // Read input strings
    scanf("%s", s);
    scanf("%s", t);

    if (areAnagrams(s, t)) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }

    return 0;
}
