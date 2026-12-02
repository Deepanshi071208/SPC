#include <stdio.h>

int main()
{
    int a = 20, b = 10;
    float x = 15.5;
    double y = 25.75;
    char ch = 'A';

    short int s = 100;
    long int l = 50000;
    unsigned int u = 200;

    // Printing values
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", x);
    printf("Double = %.2lf\n", y);
    printf("Character = %c\n", ch);

    // Printing sizes
    printf("\n--- Sizes of Data Types ---\n");
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));

    // Arithmetic operations
    printf("\n--- Arithmetic Operations ---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}