#include <stdio.h>
#include <ctype.h>

int main() {
    char name[1000];
    int i = 0;

    // Read the full name including spaces
    fgets(name, sizeof(name), stdin);

    // Print the first character if it's a letter
    if (isalpha(name[0])) {
        printf("%c", toupper(name[0]));
    }

    // Find spaces and print the next letter as initial
    while (name[i] != '\0') {
        if (name[i] == ' ' && name[i+1] != ' ' && isalpha(name[i+1])) {
            printf("%c", toupper(name[i+1]));
        }
        i++;
    }

    printf("\n");
    return 0;
}

