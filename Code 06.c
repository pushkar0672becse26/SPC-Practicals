#include <stdio.h>

int main()
{
    // Basic data types
    int num = 25;
    float price = 99.5;
    double pi = 3.141592653;
    char letter = 'S';

    // Type modifiers
    short int smallNum = 120;
    unsigned int positiveNum = 4000;
    long long bigNum = 123456789012;
    unsigned char smallPositive = 200;

    // Two numbers for arithmetic operations
    int a = 10, b = 3;

    printf("----- Values -----\n");
    printf("int            : %d\n", num);
    printf("float          : %.1f\n", price);
    printf("double         : %.9f\n", pi);
    printf("char           : %c\n", letter);
    printf("short int      : %d\n", smallNum);
    printf("unsigned int   : %u\n", positiveNum);
    printf("long long      : %lld\n", bigNum);
    printf("unsigned char  : %d\n", smallPositive);

    printf("\n----- Sizes in bytes -----\n");
    printf("char           : %d\n", (int)sizeof(char));
    printf("short int      : %d\n", (int)sizeof(short int));
    printf("int            : %d\n", (int)sizeof(int));
    printf("long long      : %d\n", (int)sizeof(long long));
    printf("float          : %d\n", (int)sizeof(float));
    printf("double         : %d\n", (int)sizeof(double));

    printf("\n----- Arithmetic (a = %d, b = %d) -----\n", a, b);
    printf("Addition        : %d\n", a + b);
    printf("Subtraction     : %d\n", a - b);
    printf("Multiplication  : %d\n", a * b);
    printf("Division (int)  : %d\n", a / b);
    printf("Division (float): %.2f\n", a / 3.0);
    printf("Remainder       : %d\n", a % b);

    return 0;
}
