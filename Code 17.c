#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)   // rows
    {
        for (j = 1; j <= 6; j++)   // columns
        {
            printf("%-5d", i * j);   // space of 5 characters
        }
        printf("\n");   // next row
    }

    return 0;
}
