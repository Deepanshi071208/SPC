#include <stdio.h>

int main(void)
{
int A[2][2] = {{1, 2}, {3, 4}};
int B[2][2] = {{5, 6}, {7, 8}};
int C[2][2] = {{0, 0}, {0, 0}};
int i, j, k;

for (i = 0; i < 2; i++)
for (j = 0; j < 2; j++)
for (k = 0; k < 2; k++)
C[i][j] += A[i][k] * B[k][j];

printf("Product matrix:\n");
for (i = 0; i < 2; i++)
printf("%d %d\n", C[i][0], C[i][1]);
return 0;
}
