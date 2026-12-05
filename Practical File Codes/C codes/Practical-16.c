#include <stdio.h>
int main()
{
    int i, j;
    // Pattern A: Left-aligned triangle
    printf("Pattern A: Left-aligned Triangle\n");

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
         printf("\n");
    }
    // Pattern B: Right-aligned triangle
    printf("\nPattern B: Right-aligned Triangle\n");

    for (i = 1; i <= 6; i++)
    {
        // Printing spaces
        for (j = 1; j <= 6 - i; j++)
        {
            printf(" ");
        }

        // Printing stars
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
         printf("\n");
    }
 return 0;
}
