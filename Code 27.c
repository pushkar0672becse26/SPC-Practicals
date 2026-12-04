#include <stdio.h>

// Structure to store a distance
struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter feet and inches of first distance  : ");
    scanf("%d %d", &d1.feet, &d1.inch);

    printf("Enter feet and inches of second distance : ");
    scanf("%d %d", &d2.feet, &d2.inch);

    // Adding feet and inches separately
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // 12 inches = 1 foot
    if (sum.inch >= 12)
    {
        sum.inch = sum.inch - 12;
        sum.feet = sum.feet + 1;
    }

    printf("\nSum of distances = %d feet %d inches\n",
           sum.feet, sum.inch);

    return 0;
}
