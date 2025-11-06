#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char name[1000];
    int i = 0, lastSpaceIndex = -1;

    // Read the full name including spaces
    fgets(name, sizeof(name), stdin);

    // Remove trailing newline if present
    int len = strlen(name);
    if (len > 0 && name[len - 1] == '\n') {
        name[len - 1] = '\0';
        len--;
    }

    // Find last space index (start of surname)
    for (i = len - 1; i >= 0; i--) {
        if (name[i] == ' ') {
            lastSpaceIndex = i;
            break;
        }
    }

    // Print initials of all words except the last one (surname)
    i = 0;
    if (name[0] != ' ') {
        printf("%c. ", toupper(name[0]));
    }
    while (name[i] != '\0' && i < lastSpaceIndex) {
        if (name[i] == ' ' && name[i + 1] != ' ' && i + 1 < lastSpaceIndex) {
            printf("%c. ", toupper(name[i + 1]));
        }
        i++;
    }

    // Print surname in full
    if (lastSpaceIndex != -1 && lastSpaceIndex < len - 1) {
        printf("%s\n", &name[lastSpaceIndex + 1]);
    } else {
        // If no space found, just print the entire string (single word name)
        printf("%s\n", name);
    }

    return 0;
}
