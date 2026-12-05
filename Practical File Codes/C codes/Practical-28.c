
#include <stdio.h>
// Defining structure for complex number
struct Complex
{
    float real;
    float imaginary;
};
int main()
{
    struct Complex c1, c2, sum;
    // Taking first complex number
    printf("Enter real and imaginary parts of first complex number: ");
    scanf("%f %f", &c1.real, &c1.imaginary);
    // Taking second complex number
    printf("Enter real and imaginary parts of second complex number: ");
    scanf("%f %f", &c2.real, &c2.imaginary);
    // Adding real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;
    // Displaying the result
    printf("\nSum of complex numbers = %.2f + %.2fi",
           sum.real, sum.imaginary);
    return 0;
}
