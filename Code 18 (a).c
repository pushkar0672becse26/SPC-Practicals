#include <stdio.h>

int main()
{
    int a = 0, b = 1, next;
    int count = 1;

    printf("First 10 Fibonacci numbers : ");

    while (count <= 10)
    {
        printf("%d ", a);

        next = a + b;   // find the next number
        a = b;          // shift the numbers forward
        b = next;

        count++;
    }

    printf("\n");

    return 0;
}
