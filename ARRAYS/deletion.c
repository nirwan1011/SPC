#include <stdio.h>
int main()
{
    int n;
    int myarray[100];
    int deleteElementPosition;
    printf("How many elements you want to enter?");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &myarray[i]);
    }
    printf("=======\n");
    scanf("%d",&deleteElementPosition);
    for (int j = deleteElementPosition; j<n-1; j++)
    {
        myarray[j] = myarray[j + 1];
    }
    n--;
printf("=======\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", myarray[i]);
    }
}