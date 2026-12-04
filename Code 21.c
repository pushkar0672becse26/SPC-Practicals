#include <stdio.h>

// Function to show the difference between auto and static
void counter()
{
    auto int autoCount = 0;       // auto: created again on every call
    static int staticCount = 0;   // static: created only once

    autoCount++;
    staticCount++;

    printf("autoCount = %d, ", autoCount);
    printf("staticCount = %d\n", staticCount);
}

int main()
{
    auto int a = 10;     // auto variable (default for local variables)
    register int i;      // register variable
    extern int shared;   // extern: defined below main()
    int sum = 0;

    // auto and static
    printf("Calling counter() three times\n");
    counter();
    counter();
    counter();

    // register variable used as a loop counter
    for (i = 1; i <= 5; i++)
    {
        sum = sum + i;
    }

    printf("\nauto variable a        = %d\n", a);
    printf("Sum (register i)       = %d\n", sum);
    printf("extern variable shared = %d\n", shared);

    return 0;
}

int shared = 50;   // definition of the extern variable
