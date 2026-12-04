#include <stdio.h>

int main()
{
    char name[50];      // to store the name
    int age;            // to store the age
    int m1, m2, m3;     // marks in three subjects
    int total;          // sum of the three marks
    float percentage;   // average of the three marks

    // Taking input from the user
    printf("Enter your name : ");
    scanf(" %[^\n]", name);   // reads the full name with spaces

    printf("Enter your age : ");
    scanf("%d", &age);

    printf("Enter marks in Subject 1 : ");
    scanf("%d", &m1);
    printf("Enter marks in Subject 2 : ");
    scanf("%d", &m2);
    printf("Enter marks in Subject 3 : ");
    scanf("%d", &m3);

    // Calculations
    total = m1 + m2 + m3;
    percentage = total / 3.0;   // each subject is out of 100

    // Printing the details in a formatted way
    printf("\n------------ Student Details ------------\n");
    printf("Name        : %s\n", name);
    printf("Age         : %d years\n", age);
    printf("Subject 1   : %d\n", m1);
    printf("Subject 2   : %d\n", m2);
    printf("Subject 3   : %d\n", m3);
    printf("Total       : %d / 300\n", total);
    printf("Percentage  : %.2f%%\n", percentage);
    printf("-----------------------------------------\n");

    return 0;
}
