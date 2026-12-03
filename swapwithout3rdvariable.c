#include<stdio.h>
int main() 
{
    // Swaping two variables a,b without using third variable c.
    int a,b;
    scanf("%d %d" , &a,&b);
    printf("before swapping\n");
    printf("%d %d\n" , a,b);
     a = b+a;
     b = a-b;
     a = a-b;
    printf("after swapping\n");
    printf("%d %d" , a,b);

}
