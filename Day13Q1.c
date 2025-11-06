#include <stdio.h>

int main() {
    int num1, num2;
    char op;
    int result;

    // Input two numbers and the operator
    scanf("%d %d %c", &num1, &num2, &op);

    switch(op) {
        case '+':
            result = num1 + num2;
            printf("%d\n", result);
            break;
        case '-':
            result = num1 - num2;
            printf("%d\n", result);
            break;
        case '*':
            result = num1 * num2;
            printf("%d\n", result);
            break;
        case '/':
            if (num2 == 0) {
                printf("Division by zero error\n");
            } else {
                result = num1 / num2;
                printf("%d\n", result);
            }
            break;
        case '%':
            if (num2 == 0) {
                printf("Division by zero error\n");
            } else {
                result = num1 % num2;
                printf("%d\n", result);
            }
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}
