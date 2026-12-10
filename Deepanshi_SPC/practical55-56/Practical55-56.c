#include <stdio.h>

struct Employee {
int id;
char name[30];
float salary;
int monthlyHours[3];
};

int main(void)
{
struct Employee e[5] = {
{1, "Aman", 25000, {160, 158, 162}},
{2, "Riya", 28000, {155, 160, 159}},
{3, "Karan", 26000, {150, 157, 161}},
{4, "Neha", 30000, {162, 165, 160}},
{5, "Simran", 27000, {158, 159, 163}}
};
int i;

for (i = 0; i < 5; i++) {
printf("ID: %d Name: %s Salary: %.2f\n",
e[i].id, e[i].name, e[i].salary);
printf("Monthly hours: %d %d %d\n",
e[i].monthlyHours[0],
e[i].monthlyHours[1],
e[i].monthlyHours[2]);
}
return 0;
}
