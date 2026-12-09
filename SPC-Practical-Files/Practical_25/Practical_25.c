#include <stdio.h>
int main()
{
    int a[10][10], transpose[10][10];
    int rows, cols;
    int i, j;
    // Taking matrix dimensions
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    if (rows <= 0 || cols <= 0 || rows > 10 || cols > 10)
    {
        printf("Invalid matrix dimensions.");
        return 0;
    }
    // Taking matrix elements
    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    // Finding transpose of matrix
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            transpose[j][i] = a[i][j];
        }
    }
    // Displaying original matrix
    printf("\nOriginal Matrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%d ", a[i][j]);
        }
         printf("\n");
    }
    // Displaying transpose matrix
    printf("\nTranspose Matrix:\n");
    for (i = 0; i < cols; i++)
    {
        for (j = 0; j < rows; j++)
        {
            printf("%d ", transpose[i][j]);
        }
         printf("\n");
    }
      return 0;
}
