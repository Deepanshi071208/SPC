#include <stdio.h>
#include <math.h>

int main(void)
{
int n, temp, digits = 0, digit;
int sum = 0;

printf("Enter a non-negative number: ");
scanf("%d", &n);

temp = n;
if (temp == 0) digits = 1;
while (temp > 0) {
digits++;
temp /= 10;
}

temp = n;
for (; temp > 0; temp /= 10) {
digit = temp % 10;
sum += (int)pow(digit, digits);
}

if (sum == n)
printf("%d is an Armstrong number\n", n);
else
printf("%d is not an Armstrong number\n", n);

return 0;
}
