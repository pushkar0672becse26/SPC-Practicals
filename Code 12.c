#include <stdio.h>

int main()
{
    int num, original, temp, digit, count, power, i, sum;

    printf("Enter a number : ");
    scanf("%d", &num);

    original = num;   // keep a copy of the number
    count = 0;
    sum = 0;

    // Count the digits of the number
    for (temp = original; temp > 0; temp = temp / 10)
    {
        count++;
    }

    // Add each digit raised to the power of count
    for (; num > 0; num = num / 10)
    {
        digit = num % 10;   // last digit

        power = 1;
        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == original)
    {
        printf("%d is an Armstrong number\n", original);
    }
    else
    {
        printf("%d is not an Armstrong number\n", original);
    }

    return 0;
}
