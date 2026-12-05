#include <stdio.h>
#define PI 3.14
// Program to calculate area of a circle

int main()
{
    float radius, area;
    /* Taking radius as input */
    printf("Enter the radius of circle: ");
    scanf("%f", &radius);
    area = PI * radius * radius;
    printf("Area of circle = %.2f", area);
    return 0;
}
