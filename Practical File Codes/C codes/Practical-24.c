#include <stdio.h>
int main()
{
    int a[10][10], b[10][10], result[10][10];
    int r1, c1, r2, c2;
    int i, j, k;
    // Taking dimensions of first matrix
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    // Taking dimensions of second matrix
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    // Checking matrix multiplication condition
    if (c1 != r2 || r1 > 10 || c1 > 10 ||
        r2 > 10 || c2 > 10 || r1 <= 0 ||
        c1 <= 0 || r2 <= 0 || c2 <= 0)
    {
        printf("Matrix multiplication is not possible.");
        return 0;
    }
    // Taking elements of first matrix
    printf("Enter elements of first matrix:\n");

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    // Taking elements of second matrix
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    // Initializing result matrix with zero
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            result[i][j] = 0;
        }
    }
    // Multiplying two matrices
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            for (k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    // Displaying resultant matrix
    printf("Resultant Matrix:\n");

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d ", result[i][j]);
        }
         printf("\n");
    }
     return 0;
} 
