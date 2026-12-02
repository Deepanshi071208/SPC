#include <stdio.h>
// Defining a constant using macro
#define PI 3.14

int main()
{
    // Declaring a variable
    float radius = 5.0;
    float area;

    /* Calculating area of circle
       using the value of PI */
    area = PI * radius * radius;

    // Displaying the result
    printf("Radius = %.2f\n", radius);
    printf("Value of PI = %.2f\n", PI);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}