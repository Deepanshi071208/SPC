
#include <stdio.h>

int main()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        if(i == 2)
            continue;

        if(i == 7)
            break;

        if(i == 4)
            goto skip;

        printf("%d ", i);

        skip:
        ;
    }

    return 0;
}
