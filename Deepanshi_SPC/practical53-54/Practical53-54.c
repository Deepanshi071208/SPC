#include <stdio.h>

struct Complex {
float real;
float imag;
};

int main(void)
{
struct Complex c1 = {3, 4};
struct Complex c2 = {2, 5};
struct Complex sum;

sum.real = c1.real + c2.real;
sum.imag = c1.imag + c2.imag;

printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
return 0;
}
