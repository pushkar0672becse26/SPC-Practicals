#include <stdio.h>

#define MAX_MARKS 100   // constant using #define

int globalCount = 10;   // global variable (can be used everywhere)

// A function with its own local variable
void showScope()
{
    int localValue = 50;   // local variable of showScope()
    printf("In showScope()     : globalCount = %d\n", globalCount);
    printf("In showScope()     : localValue  = %d\n", localValue);
}

int main()
{
    // Variables of different types
    int studentAge = 19;      // camelCase naming
    float cgpa = 8.75;        // float value
    char grade = 'A';         // char value
    int total_subjects = 5;   // snake_case naming
    const float PI = 3.14;    // constant using const keyword

    // PI = 3.14159;   (this would be an error because PI is a constant)

    printf("Age            : %d\n", studentAge);
    printf("CGPA           : %.2f\n", cgpa);
    printf("Grade          : %c\n", grade);
    printf("Total subjects : %d\n", total_subjects);
    printf("Value of PI    : %.2f\n", PI);
    printf("Maximum marks  : %d\n", MAX_MARKS);

    // Scope demonstration
    printf("\nScope Demonstration\n");
    printf("In main()          : globalCount = %d\n", globalCount);

    {
        int blockValue = 99;   // block variable, valid only inside { }
        printf("Inside the block   : blockValue = %d\n", blockValue);
    }

    // printf("%d", blockValue);   (error: not available here)

    showScope();

    return 0;
}
