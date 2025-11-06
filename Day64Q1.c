#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int allUnique(char *str, int start, int end) {
    bool chars[256] = {false};
    for (int i = start; i <= end; i++) {
        if (chars[(unsigned char)str[i]]) {
            return 0; // repeated character found
        }
        chars[(unsigned char)str[i]] = true;
    }
    return 1; // all unique
}
