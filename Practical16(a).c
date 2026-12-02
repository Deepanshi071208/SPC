#include <stdio.h>

int main()
{
    int i, j;

    // Pattern A: Left-aligned triangle
    printf("Pattern A:\n");

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}