#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    float x = 12.5;
    char ch = 'A';
    double d = 25.75;
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu byte\n", sizeof(char));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}
