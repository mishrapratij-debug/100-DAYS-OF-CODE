#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char str1[1000], str2[1000];
    char temp[2000];
    
    // Read two strings
    scanf("%s %s", str1, str2);

    // Check if lengths are equal
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 != len2) {
        printf("Not rotation\n");
        return 0;
    }

    // Concatenate str1 with itself
    strcpy(temp, str1);
    strcat(temp, str1);

    // Check if str2 is substring of temp
    if (strstr(temp, str2) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }

    return 0;
}
