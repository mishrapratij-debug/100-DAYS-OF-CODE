#include <stdio.h>
#include <string.h>

int main() {
    char sentence[1000];
    char longestWord[100] = "";
    char currentWord[100];
    int maxLen = 0, i = 0, j = 0;

    // Read a full line including spaces
    fgets(sentence, sizeof(sentence), stdin);

    while (1) {
        j = 0;

        // Extract one word at a time
        while (sentence[i] != ' ' && sentence[i] != '\0' && sentence[i] != '\n') {
            currentWord[j++] = sentence[i++];
        }
        currentWord[j] = '\0';

        // Update longest word if current word length is greater
        if (j > maxLen) {
            maxLen = j;
            strcpy(longestWord, currentWord);
        }

        if (sentence[i] == '\0' || sentence[i] == '\n') {
            break;
        }
        i++;  // Skip space
    }

    printf("Longest word: %s\n", longestWord);

    return 0;
}
