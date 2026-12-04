#include <stdio.h>

int main()
{
    int marks[50];
    int n, i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter number of students : ");
    scanf("%d", &n);

    // Taking the marks
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d : ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    // Finding total, highest and lowest
    for (i = 0; i < n; i++)
    {
        total = total + marks[i];

        if (marks[i] > highest)
        {
            highest = marks[i];
        }

        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    average = (float)total / n;

    printf("\nTotal marks   : %d\n", total);
    printf("Average marks : %.2f\n", average);
    printf("Highest marks : %d\n", highest);
    printf("Lowest marks  : %d\n", lowest);

    return 0;
}
