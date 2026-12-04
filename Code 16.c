#include <stdio.h>

int main()
{
    int rows = 6;
    int i, j;

    // Pattern (a): left-aligned triangle
    printf("Pattern (a)\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");   // go to the next row
    }

    // Pattern (b): right-aligned triangle
    printf("\nPattern (b)\n");
    for (i = 1; i <= rows; i++)
    {
        // print spaces first
        for (j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // then print stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
