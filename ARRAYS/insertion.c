#include <stdio.h>
int main()
{
    int n;
    int myarray[100];
    int newelement, newElementPosition;
    printf("How many elements you want to enter?");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &myarray[i]);
    }
    printf("Enter the new element and its position:");
    scanf("%d %d", &newelement, &newElementPosition);
    for (int j = n; j >= newElementPosition; j--)
    {
        myarray[j] = myarray[j - 1];
    }
    myarray[newElementPosition] = newelement;
    for (int i = 0; i <= n; i++)
    {
        printf("%d ", myarray[i]);
    }
}