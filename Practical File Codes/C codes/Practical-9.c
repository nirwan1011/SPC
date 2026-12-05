#include <stdio.h>
#include <math.h>
int main()
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    // Taking input from the user
    printf("Enter values of u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("Enter values of b, c and p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    // Evaluating the given equations
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    // Displaying the results
    printf("\nResults:\n");
    printf("V = %.2lf\n", V);
    printf("S = %.2lf\n", S);
    printf("T = %.2lf\n", T);
    printf("H = %.2lf\n", H);

    return 0;
}
