#include <stdio.h>

int isPrime(int n)
{
int i;
if (n < 2) return 0;
for (i = 2; i * i <= n; i++)
if (n % i == 0) return 0;
return 1;
}

int main(void)
{
int i, n, sum = 0, a = 0, b = 1, c;

printf("First 10 Fibonacci numbers: ");
for (i = 1; i <= 10; i++) {
printf("%d ", a);
c = a + b; a = b; b = c;
}

printf("\nEnter N for sum of even numbers: ");
scanf("%d", &n);
for (i = 2; i <= n; i += 2)
sum += i;
printf("Sum of even numbers = %d\n", sum);

printf("Loop control demo: ");
for (i = 1; i <= 8; i++) {
if (i == 3) continue;
if (i == 7) break;
printf("%d ", i);
}

printf("\nPrime numbers from 1 to 30: ");
for (i = 1; i <= 30; i++)
if (isPrime(i)) printf("%d ", i);
printf("\n");
return 0;
}
