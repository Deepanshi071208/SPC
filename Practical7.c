#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10, y = 5;

    // Arithmetic Operations
    printf("--- Arithmetic Operations ---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operations
    printf("\n--- Relational Operations ---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical Operations
    printf("\n--- Logical Operations ---\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a = %d\n", !a);

    // Assignment Operations
    printf("\n--- Assignment Operations ---\n");
    x += 5;
    printf("x += 5 = %d\n", x);
    x -= 3;
    printf("x -= 3 = %d\n", x);
    x *= 2;
    printf("x *= 2 = %d\n", x);
    x /= 4;
    printf("x /= 4 = %d\n", x);

    // Increment and Decrement
    printf("\n--- Increment/Decrement ---\n");
    int n = 5;
    printf("Original value = %d\n", n);
    printf("Increment = %d\n", ++n);
    printf("Decrement = %d\n", --n);

    // Bitwise Operations
    printf("\n--- Bitwise Operations ---\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}