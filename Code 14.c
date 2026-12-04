#include <stdio.h>

int main()
{
    int n, i;
    int first = 0, second = 1, next;

    printf("Enter number of terms : ");
    scanf("%d", &n);

    printf("Fibonacci series : ");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);   // print the current number

        next = first + second;   // find the next number
        first = second;          // shift the numbers forward
        second = next;
    }

    printf("\n");

    return 0;
}
