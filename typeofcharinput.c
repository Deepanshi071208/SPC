#include <stdio.h>

int main()
{
    char ch;
    scanf("%c", &ch);
    int res = (int)ch;

    if (res >= 65 && res <= 90)
    {
        printf("Uppercase");
    }

    else if (res >= 97 && res <= 122)
    {
        printf("lowercase");
    }

    else if (res >= 48 && res <= 57)
    {
        printf("Number");
    }

    else
    {
        printf("special characters");
    }
}
