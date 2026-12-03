#include <stdio.h>

int main()
{
    int age;
    scanf("%d" , &age);
    (age<0) || (age>100)?printf("Enter valid age"):
    (age>=18)?printf("eligible to vote"):
    printf("not eligible to vote");
}