#include <stdio.h>

#define PI 3.14

int main()
{
    // Declaring variables
    int studentAge = 17;
    float studentMarks = 89.5;
    char studentGrade = 'A';

    // Declaring a constant
    const int MAX_MARKS = 100;

    // Local variable
    int localNumber = 50;

    // Printing variable values
    printf("Student Age = %d\n", studentAge);
    printf("Student Marks = %.2f\n", studentMarks);
    printf("Student Grade = %c\n", studentGrade);

    printf("Value of PI = %.2f\n", PI);
    printf("Maximum Marks = %d\n", MAX_MARKS);
    printf("Local Number = %d\n", localNumber);

    return 0;
}