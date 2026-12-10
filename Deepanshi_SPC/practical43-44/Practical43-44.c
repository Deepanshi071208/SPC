#include <stdio.h>

int main(void)
{
int a[] = {2, 5, 3, 2, 7, 5, 8, 2};
int n = sizeof(a) / sizeof(a[0]);
int i, j, found;

printf("Duplicate values: ");
for (i = 0; i < n; i++) {
found = 0;
for (j = 0; j < i; j++)
if (a[i] == a[j]) found = 1;

if (!found) {
for (j = i + 1; j < n; j++)
if (a[i] == a[j]) {
printf("%d ", a[i]);
break;
}
}
}
printf("\n");
return 0;
}
