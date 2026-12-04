#include <stdio.h>

int main()
{
    int a, b, c, max;

    // Part 1: maximum of three numbers using ternary operator
    printf("Enter three numbers : ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? a : b;       // bigger of a and b
    max = (max > c) ? max : c;   // bigger of max and c

    printf("Maximum number = %d\n", max);

    // Part 2: type casting
    int x = 7, y = 2;
    float decimalNum = 9.99;
    char ch = 'A';
    int code = 97;

    printf("\n----- Type Casting -----\n");
    printf("x / y                : %d\n", x / y);
    printf("(float)x / y         : %.2f\n", (float)x / y);
    printf("(int)9.99            : %d\n", (int)decimalNum);
    printf("(int)'A'             : %d\n", (int)ch);
    printf("(char)97             : %c\n", (char)code);

    return 0;
}
