#include <stdio.h>

long long factorial(int n)
{
long long f = 1;
int i;
for (i = 1; i <= n; i++) f *= i;
return f;
}

int isPrime(int n)
{
int i;
if (n < 2) return 0;
for (i = 2; i * i <= n; i++)
if (n % i == 0) return 0;
return 1;
}

void swap(int *a, int *b)
{
int temp = *a;
*a = *b;
*b = temp;
}

int main(void)
{
int n = 5, x = 10, y = 20;

printf("Factorial of %d = %lld\n", n, factorial(n));
printf("%d is %s\n", n, isPrime(n) ? "prime" : "not prime");
printf("Before swapping: x=%d y=%d\n", x, y);
swap(&x, &y);
printf("After swapping: x=%d y=%d\n", x, y);
return 0;
}
