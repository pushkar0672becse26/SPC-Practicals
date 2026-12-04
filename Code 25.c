#include <stdio.h>

int main()
{
    int a[10][10], transpose[10][10];
    int r, c, i, j;

    printf("Enter rows and columns of the matrix : ");
    scanf("%d %d", &r, &c);

    printf("Enter the elements of the matrix :\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Finding the transpose
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            transpose[j][i] = a[i][j];   // row and column are swapped
        }
    }

    // Printing the original matrix
    printf("\nOriginal matrix :\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    // Printing the transpose
    printf("\nTranspose of the matrix :\n");
    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%4d", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
