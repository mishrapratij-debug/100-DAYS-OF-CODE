#include <stdio.h>
#include <string.h>

int main() {
    char binary[100];
    int i;

    // Input the binary number as a string
    scanf("%s", binary);

    // Calculate 1's complement by flipping '0' to '1' and '1' to '0'
    for (i = 0; i < strlen(binary); i++) {
        if (binary[i] == '0') {
            binary[i] = '1';
        } else if (binary[i] == '1') {
            binary[i] = '0';
        } else {
            // Handle invalid characters
            printf("Invalid input\n");
            return 1;
        }
    }

    // Print the 1's complement
    printf("%s\n", binary);

    return 0;
}
