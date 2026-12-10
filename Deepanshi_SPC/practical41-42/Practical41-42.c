#include <stdio.h>

int main(void)
{
int marks[5] = {78, 85, 92, 68, 88};
int i, total = 0, highest = marks[0], lowest = marks[0];
int A[2][2] = {{1, 2}, {3, 4}};
int B[2][2] = {{5, 6}, {7, 8}};

for (i = 0; i < 5; i++) {
total += marks[i];
if (marks[i] > highest) highest = marks[i];
if (marks[i] < lowest) lowest = marks[i];
}

printf("Total = %d\nAverage = %.2f\n", total, total / 5.0);
printf("Highest = %d\nLowest = %d\n", highest, lowest);
printf("Matrix sum:\n");
for (i = 0; i < 2; i++)
printf("%d %d\n", A[i][0] + B[i][0], A[i][1] + B[i][1]);

return 0;
}
