#include <stdio.h>
int main()
{
    int myarray[] = {1, 3, 443, 21, 23}; // declaring the size of array is necessary ...in case you dont know the size of array then you have to give the values
    //..the  number of values will becomes the
    // size of arrray..i.e int myarray[]={2,4,3};
    printf("%d\n", myarray[3]);
    int length = sizeof(myarray) / sizeof(myarray[0]); // necessary part
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", myarray[i]);
    }
    printf("\n");
    printf("%d", length);
}