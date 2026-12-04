#include <stdio.h>

int main()
{
    int i, count;

    // break and continue
    printf("Using break and continue : ");

    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
        {
            continue;   // skip 3 and go to the next number
        }

        if (i == 8)
        {
            break;   // stop the loop when i becomes 8
        }

        printf("%d ", i);
    }

    printf("\n");

    // goto
    count = 1;
    printf("Using goto               : ");

repeat:   // label
    printf("%d ", count);
    count++;

    if (count <= 5)
    {
        goto repeat;   // jump back to the label
    }

    printf("\n");

    return 0;
}
