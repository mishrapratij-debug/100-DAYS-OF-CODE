#include <stdio.h>

int main() {
    char filename[100];
    char newLine[1000];

    printf("Enter the filename: ");
    scanf("%s", filename);
    getchar(); 

    FILE *file = fopen(filename, "a");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter a new line of text to append: ");
    fgets(newLine, sizeof(newLine), stdin);

    fprintf(file, "%s", newLine);

    fclose(file);

    printf("Text appended successfully.\n");

    return 0;
}
