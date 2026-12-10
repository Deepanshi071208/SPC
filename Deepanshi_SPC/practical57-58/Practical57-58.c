#include <stdio.h>
#include <string.h>

int main(void)
{
int choice, i;
char s1[100] = "Hello";
char s2[100] = "World";
char temp[100];

do {
printf("\n1. strlen 2. strcat 3. strcpy 4. strcmp 5. reverse 0. Exit\n");
printf("Enter choice: ");
scanf("%d", &choice);

switch (choice) {
case 1:
printf("Length = %zu\n", strlen(s1));
break;
case 2:
strcpy(temp, s1);
strcat(temp, s2);
printf("Concatenated string = %s\n", temp);
break;
case 3:
strcpy(temp, s2);
printf("Copied string = %s\n", temp);
break;
case 4:
printf("strcmp result = %d\n", strcmp(s1, s2));
break;
case 5:
printf("Reverse of %s = ", s1);
for (i = (int)strlen(s1) - 1; i >= 0; i--)
putchar(s1[i]);
printf("\n");
break;
case 0:
printf("Exiting...\n");
break;
default:
printf("Invalid choice\n");
}
} while (choice != 0);

return 0;
}
