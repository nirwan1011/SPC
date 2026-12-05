#include <stdio.h>
// Defining structure for distance
struct Distance
{
    int feet;
    int inch;
};
int main()
{
    struct Distance d1, d2, sum;
    // Taking first distance
    printf("Enter first distance (feet and inches): ");
    scanf("%d %d", &d1.feet, &d1.inch);
    // Taking second distance
    printf("Enter second distance (feet and inches): ");
    scanf("%d %d", &d2.feet, &d2.inch);
    // Adding feet and inches
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Converting inches into feet
    if (sum.inch >= 12)
    {
        sum.feet = sum.feet + sum.inch / 12;
        sum.inch = sum.inch % 12;
    }
    // Displaying the result
    printf("\nTotal Distance = %d feet %d inches",
    sum.feet, sum.inch);
    return 0;
}
