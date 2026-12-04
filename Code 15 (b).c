#include <stdio.h>

int main()
{
    int num, sign;

    printf("Enter a number : ");
    scanf("%d", &num);

    // Store the sign of the number
    if (num > 0)
    {
        sign = 1;
    }
    else if (num < 0)
    {
        sign = -1;
    }
    else
    {
        sign = 0;
    }

    switch (sign)
    {
        case 1:
            printf("%d is positive\n", num);
            break;
        case -1:
            printf("%d is negative\n", num);
            break;
        case 0:
            printf("The number is zero\n");
            break;
    }

    return 0;
}
