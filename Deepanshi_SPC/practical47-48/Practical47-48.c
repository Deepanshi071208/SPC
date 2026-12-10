#include <stdio.h>

int main(void)
{
int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
int i, j;

printf("Original matrix:\n");
for (i = 0; i < 2; i++)
printf("%d %d %d\n", a[i][0], a[i][1], a[i][2]);

printf("Transpose matrix:\n");
for (j = 0; j < 3; j++) {
for (i = 0; i < 2; i++)
printf("%d ", a[i][j]);
printf("\n");
}
return 0;
}
