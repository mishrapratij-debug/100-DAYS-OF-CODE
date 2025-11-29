#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fin, *fout;
    char ch;

   
    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: Cannot open input.txt\n");
        return 0;
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error: Cannot create output.txt\n");
        fclose(fin);
        return 0;
    }

    while ((ch = fgetc(fin)) != EOF) {
        ch = toupper(ch);       
        fputc(ch, fout);        
    }

    printf("Conversion completed! Check output.txt\n");

    fclose(fin);
    fclose(fout);

    return 0;
}
