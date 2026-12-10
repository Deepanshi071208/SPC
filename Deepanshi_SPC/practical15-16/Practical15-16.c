#include <stdio.h>

int main(void)
{
int a, b, c, maximum;
float value;

printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);

maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum = %d\n", maximum);

value = (float)a / 2;
printf("Type-cast result = %.2f\n", value);
return 0;
}
