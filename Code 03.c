#include <stdio.h>   // preprocessor directive to include the I/O header

#define PI 3.14159                      // constant macro
#define RADIUS 5                        // constant macro
#define COLLEGE "Chitkara University"   // text constant

int main()
{
    float area, circumference;   // single-line comment

    /* Multi-line comment:
       area = PI * r * r
       circumference = 2 * PI * r */
    area = PI * RADIUS * RADIUS;
    circumference = 2 * PI * RADIUS;

    printf("College       : %s\n", COLLEGE);
    printf("Radius        : %d\n", RADIUS);
    printf("Area          : %.2f\n", area);
    printf("Circumference : %.2f\n", circumference);

    // printf("This line is commented, so it will NOT run.\n");

    return 0;
}
