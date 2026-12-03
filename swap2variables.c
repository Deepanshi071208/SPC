#include<stdio.h>
int main() 
{
    // Swaping two variables a,b using third variable c.
    int a,b,c;
    scanf("%d %d" , &a,&b);
    printf("before swapping\n");
    printf("%d %d\n" , a,b);
    c=a;
    a=b;
    b=c;
    printf("after swapping\n");
    printf("%d %d" , a,b);
}


