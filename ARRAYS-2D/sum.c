#include <stdio.h>
int main()
{
    int twod[10][10], rows, cols;
    scanf("%d %d", &rows, &cols);
    printf("\n=======\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &twod[i][j]);
        }
    }
    printf("\n=======\n");
    for (int j = 0; j < cols; j++)
    {
        twod[2][j] = twod[0][j] + twod[1][j];
    }
    for (int i = 0; i < rows; i++)                                                                                                                                                                                                                                                  
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", twod[i][j]);
        }
        printf("\n");
    }
}