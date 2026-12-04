#include <stdio.h>

// Structure to store student details
struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[10];   // array of structures
    int n, i;

    printf("Enter number of students : ");
    scanf("%d", &n);

    // Taking the details of every student
    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("Enter roll number : ");
        scanf("%d", &s[i].roll);

        printf("Enter name (one word) : ");
        scanf("%s", s[i].name);

        printf("Enter marks : ");
        scanf("%f", &s[i].marks);
    }

    // Displaying the details
    printf("\n%-10s %-12s %s\n", "Roll No", "Name", "Marks");
    printf("------------------------------\n");

    for (i = 0; i < n; i++)
    {
        printf("%-10d %-12s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
