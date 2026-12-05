#include <stdio.h>
int main()
{
    int marks[5];
    int a[2][2], b[2][2], sum[2][2];
    int i, j, total = 0;
    int highest, lowest;
    float average;
    // Taking student marks as input
    printf("Enter marks of 5 students:\n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
    // Finding highest and lowest marks
    highest = lowest = marks[0];

    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;
    // Displaying student marks details
    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);
    // Taking elements of first matrix
    printf("\nEnter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    // Taking elements of second matrix
    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    // Adding two matrices
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    // Displaying resultant matrix
    printf("\nSum of two matrices:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d ", sum[i][j]);
        }
         printf("\n");
    }
     return 0;
}
