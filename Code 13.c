#include <stdio.h>

int main()
{
    int num, temp, digit, count, reverse;

    printf("Enter a number : ");
    scanf("%d", &num);

    temp = num;    // copy of the number, so num is not lost
    count = 0;     // to count the digits
    reverse = 0;   // to store the reversed number

    while (temp > 0)
    {
        digit = temp % 10;                // take the last digit
        reverse = reverse * 10 + digit;   // add it to reverse
        count++;                          // one more digit counted
        temp = temp / 10;                 // remove the last digit
    }

    printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d = %d\n", num, reverse);

    return 0;
}
