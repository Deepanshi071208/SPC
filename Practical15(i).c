#include <stdio.h>
int main()
{
    char ch;

    // Taking alphabet input
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Checking vowel or consonant
    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel.", ch);
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant.", ch);
            else
                printf("Invalid input.");
    }

    return 0;
}