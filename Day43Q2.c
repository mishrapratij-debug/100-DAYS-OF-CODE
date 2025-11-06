#include <stdio.h>

int main() {
    char str[1000];
    int length = 0, i;
    int isPalindrome = 1;

    // Read input string including spaces
    fgets(str, sizeof(str), stdin);

    // Calculate length manually (excluding newline if present)
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    // Check palindrome by comparing characters from both ends
    for (i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

    return 0;
}
