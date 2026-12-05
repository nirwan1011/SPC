#include <stdio.h>
int main()
{
    int a = 10, b = 3, c = 10;
    // Arithmetic Operators
    printf("Arithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\nRelational Operations:\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    // Logical Operators
    printf("\nLogical Operations:\n");
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));

    // Assignment and Increment/Decrement
    printf("\nAssignment Operations:\n");
    c += 3;
    printf("After c += 3: %d\n", c);

    c++;
    printf("After increment: %d\n", c);

    c--;
    printf("After decrement: %d\n", c);

    // Bitwise Operators
    printf("\nBitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
