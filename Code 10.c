#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (out of 100) : ");
    scanf("%d", &marks);

    // Check that the marks are valid
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Enter marks between 0 and 100.\n");
        return 0;
    }

    // else-if ladder to find the grade
    if (marks >= 90)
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
    else if (marks >= 40)
    {
        grade = 'E';
    }
    else
    {
        grade = 'F';
    }

    printf("Grade   : %c\n", grade);

    // switch-case to display the remark
    switch (grade)
    {
        case 'A':
            printf("Remark  : Outstanding\n");
            break;
        case 'B':
            printf("Remark  : Very Good\n");
            break;
        case 'C':
            printf("Remark  : Good\n");
            break;
        case 'D':
            printf("Remark  : Satisfactory\n");
            break;
        case 'E':
            printf("Remark  : Pass, needs improvement\n");
            break;
        default:
            printf("Remark  : Fail, try again\n");
    }

    return 0;
}
