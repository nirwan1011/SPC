#include <stdio.h>
int main()
{
    int first = 0, second = 1, next;
    int i;
    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
      return 0;
}
