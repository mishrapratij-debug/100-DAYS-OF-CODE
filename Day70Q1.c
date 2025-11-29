#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int i = 0;
    int capitalize = 1;  

    while (str[i] != '\0') {
        if (isspace(str[i]) || ispunct(str[i])) {
            capitalize = 1;
            i++;
            continue;
        }

        if (capitalize && isalpha(str[i])) {
            str[i] = toupper(str[i]);
            capitalize = 0;
        } else {
            str[i] = tolower(str[i]);
        }
        i++;
    }

    printf("%s", str);

    return 0;
}
