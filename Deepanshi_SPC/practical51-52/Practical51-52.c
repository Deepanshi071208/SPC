#include <stdio.h>

struct Distance {
int feet;
float inches;
};

int main(void)
{
struct Distance d1 = {5, 8.5f};
struct Distance d2 = {3, 7.5f};
struct Distance sum;

sum.feet = d1.feet + d2.feet;
sum.inches = d1.inches + d2.inches;

if (sum.inches >= 12) {
sum.feet += (int)(sum.inches / 12);
sum.inches = sum.inches - 12 * (int)(sum.inches / 12);
}

printf("Total distance = %d feet %.1f inches\n",
sum.feet, sum.inches);
return 0;
}
