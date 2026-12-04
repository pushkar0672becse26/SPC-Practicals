#include <stdio.h>

// Function to check whether a number is prime
// It returns 1 if the number is prime, otherwise 0
int isPrime(int n)
{
    int i;

    if (n < 2)
    {
        return 0;   // 0 and 1 are not prime numbers
    }

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;   // a divisor is found, so n is not prime
        }
    }

    return 1;   // no divisor found, so n is prime
}

int main()
{
    int start, end, i;

    printf("Enter the starting number : ");
    scanf("%d", &start);

    printf("Enter the ending number   : ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are : ", start, end);

    for (i = start; i <= end; i++)
    {
        if (isPrime(i) == 1)
        {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}
