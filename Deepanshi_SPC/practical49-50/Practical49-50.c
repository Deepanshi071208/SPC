#include <stdio.h>

struct Student {
char name[30];
int roll;
float marks;
};

int main(void)
{
struct Student s[2] = {
{"Aman", 101, 85.5f},
{"Riya", 102, 91.0f}
};
int i;

for (i = 0; i < 2; i++) {
printf("Student %d\n", i + 1);
printf("Name: %s\nRoll: %d\nMarks: %.2f\n",
s[i].name, s[i].roll, s[i].marks);
}
return 0;
}
