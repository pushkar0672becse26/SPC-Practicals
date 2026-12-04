#include <stdio.h>

int main()
{
    int a = 12, b = 5;
    int x, p;

    // Arithmetic operators
    printf("----- Arithmetic Operators -----\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    // Relational operators
    printf("\n----- Relational Operators -----\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    // Logical operators
    printf("\n----- Logical Operators -----\n");
    printf("(a > 0 && b > 0)  : %d\n", a > 0 && b > 0);
    printf("(a > 20 || b > 2) : %d\n", a > 20 || b > 2);
    printf("!(a > b)          : %d\n", !(a > b));

    // Assignment operators
    printf("\n----- Assignment Operators -----\n");
    x = a;
    printf("x = a   : %d\n", x);
    x += 5;
    printf("x += 5  : %d\n", x);
    x -= 3;
    printf("x -= 3  : %d\n", x);
    x *= 2;
    printf("x *= 2  : %d\n", x);
    x /= 4;
    printf("x /= 4  : %d\n", x);
    x %= 3;
    printf("x %%= 3  : %d\n", x);

    // Increment and decrement operators
    printf("\n----- Increment / Decrement -----\n");
    p = 5;
    printf("p++ : %d\n", p++);   // prints 5, then p becomes 6
    printf("p   : %d\n", p);
    printf("++p : %d\n", ++p);   // p becomes 7, then prints 7
    printf("p-- : %d\n", p--);   // prints 7, then p becomes 6
    printf("--p : %d\n", --p);   // p becomes 5, then prints 5

    // Bitwise operators
    printf("\n----- Bitwise Operators -----\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
