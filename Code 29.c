#include <stdio.h>

// Structure with an array inside it
struct Employee
{
    int id;
    char name[20];     // array within the structure
    float salary[3];   // array within the structure (3 months)
};

int main()
{
    struct Employee emp[5];   // array of structures
    int i, j;
    float total;

    // Taking the details of five employees
    for (i = 0; i < 5; i++)
    {
        printf("Employee %d (id name s1 s2 s3) : ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }

    // Displaying the details
    printf("\n%-6s %-10s %-8s %-8s %-8s %s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("----------------------------------------------------\n");

    for (i = 0; i < 5; i++)
    {
        total = 0;

        // adding the salary of three months
        for (j = 0; j < 3; j++)
        {
            total = total + emp[i].salary[j];
        }

        printf("%-6d %-10s %-8.0f %-8.0f %-8.0f %.0f\n",
               emp[i].id, emp[i].name, emp[i].salary[0],
               emp[i].salary[1], emp[i].salary[2], total);
    }

    return 0;
}
