#include <stdio.h>
int main()
{
    int a = 25, b = 40, c = 30;
    int maximum;

    // Finding maximum using ternary operator
    maximum = (a > b) ?
              ((a > c) ? a : c) :
              ((b > c) ? b : c);
    printf("Maximum number = %d\n", maximum);

    // Type casting demonstration
    int num = 10;
    float value = 12.75;
    char ch = 'A';
    float result1 = (float)num;
    int result2 = (int)value;
    int result3 = (int)ch;

    printf("\nType Casting:\n");
    printf("Integer to Float = %.2f\n", result1);
    printf("Float to Integer = %d\n", result2);
    printf("Character to Integer = %d\n", result3);

    return 0;
}
