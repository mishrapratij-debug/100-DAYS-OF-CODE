#include <stdio.h>

int main() {
    char srcFile[100], destFile[100];

    
    printf("Enter source filename: ");
    scanf("%s", srcFile);

    printf("Enter destination filename: ");
    scanf("%s", destFile);
    
    FILE *src = fopen(srcFile, "r");
    if (src == NULL) {
        printf("Error opening source file.\n");
        return 1;
    }

    
    FILE *dest = fopen(destFile, "w");
    if (dest == NULL) {
        printf("Error opening destination file.\n");
        fclose(src);
        return 1;
    }

    int ch;
    
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    printf("File copied successfully.\n");

    fclose(src);
    fclose(dest);

    return 0;
}
