#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d %d\n", &a, &b);
    char operator;
    scanf("%c", &operator);
    switch (operator)
    {
    case '+':
        printf("Addition is = %d\n", (a + b));
        break;

    case '-':
        printf("Subtraction is= %d\n", (a - b));
        break;

    case '*':
        printf("Multiplication is = %d\n", (a * b));
        break;

    case '/':
        printf("Division is = %d\n", (a / b));
        break;

    case '%':
        printf("Remainder is = %d\n", (a % b));
        break;

    default:
        printf("Enter a valid operator\n");
    }
}