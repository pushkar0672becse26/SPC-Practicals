#include <stdio.h>

// Structure to store a complex number
struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex n1, n2, sum;

    printf("Enter real and imaginary part of first number  : ");
    scanf("%f %f", &n1.real, &n1.imag);

    printf("Enter real and imaginary part of second number : ");
    scanf("%f %f", &n2.real, &n2.imag);

    // Adding the real parts and the imaginary parts
    sum.real = n1.real + n2.real;
    sum.imag = n1.imag + n2.imag;

    printf("\nSum = ");

    if (sum.imag >= 0)
    {
        printf("%.1f + %.1fi\n", sum.real, sum.imag);
    }
    else
    {
        printf("%.1f - %.1fi\n", sum.real, -sum.imag);
    }

    return 0;
}
