#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int i, j, k, len;

    // Read input string
    fgets(str, sizeof(str), stdin);

    // Remove newline character if present
    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    // Print all substrings
    for (i = 0; i < len; i++) {        // starting index
        for (j = 1; j <= len - i; j++) {  // substring length
            for (k = i; k < i + j; k++) {
                printf("%c", str[k]);
            }
            printf("\n");
        }
    }

    return 0;
}
