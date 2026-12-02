#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks from user
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Checking grade using else-if ladder
    if (marks < 0 || marks > 100)
    {
        printf("Invalid Marks!");
        return 0;
    }
    else if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    // Displaying grade
    printf("Grade = %c\n", grade);

    // Displaying remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good!");
            break;

        case 'D':
            printf("Needs Improvement!");
            break;

        case 'F':
            printf("Fail!");
            break;
    }

    return 0;
}