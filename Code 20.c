#include <stdio.h>

// Function declarations
int factorial(int n);
int isPrime(int n);
void swap(int *x, int *y);

int main()
{
    int num, check, a, b;

    // (a) Factorial
    printf("Enter a number to find its factorial : ");
    scanf("%d", &num);
    printf("Factorial of %d = %d\n", num, factorial(num));

    // (b) Prime number check
    printf("\nEnter a number to check prime : ");
    scanf("%d", &check);

    if (isPrime(check) == 1)
    {
        printf("%d is a prime number\n", check);
    }
    else
    {
        printf("%d is not a prime number\n", check);
    }

    // (c) Swapping two numbers
    printf("\nEnter two numbers to swap : ");
    scanf("%d %d", &a, &b);

    printf("Before swapping : a = %d, b = %d\n", a, b);
    swap(&a, &b);   // send the addresses of a and b
    printf("After swapping  : a = %d, b = %d\n", a, b);

    return 0;
}

// Function to find the factorial of a number
int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to check whether a number is prime (1 = yes, 0 = no)
int isPrime(int n)
{
    int i;

    if (n < 2)
    {
        return 0;
    }

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

// Function to swap two numbers
void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}
