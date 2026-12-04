#include <stdio.h>
#include <math.h>   // needed for sqrt()

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Equations (i) and (ii)
    printf("Enter u, a and t : ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    // Equation (iii)
    printf("Enter a, b and c : ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;

    // Equation (iv)
    printf("Enter b and p : ");
    scanf("%f %f", &b, &p);

    H = sqrt(b * b + p * p);

    // Printing the answers
    printf("\n(i)   V = u + at            = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2      = %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.2f\n", H);

    return 0;
}
