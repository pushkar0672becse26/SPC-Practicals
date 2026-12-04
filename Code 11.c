#include <stdio.h>

int main()
{
    int n, i, sum;

    printf("Enter the value of n : ");
    scanf("%d", &n);

    i = 1;     // first natural number
    sum = 0;   // sum starts from 0

    while (i <= n)
    {
        sum = sum + i;   // add the current number to sum
        i++;             // move to the next number
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}
