#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;

    // Finding maximum using ternary operator
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("First Number = %d\n", a);
    printf("Second Number = %d\n", b);
    printf("Third Number = %d\n", c);
    printf("Maximum Number = %d\n", max);

    // Type Casting
    float x = 12.75;
    int y = (int)x;

    int num = 65;
    char ch = (char)num;

    char letter = 'A';
    int ascii = (int)letter;

    printf("\n--- Type Casting ---\n");
    printf("Float to Integer = %d\n", y);
    printf("Integer to Character = %c\n", ch);
    printf("Character to Integer = %d\n", ascii);

    return 0;
}