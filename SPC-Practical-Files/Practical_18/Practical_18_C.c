#include <stdio.h>
int main()
{
    int i;
    // Demonstrating break statement
    printf("Break Statement:\n");
     for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;
        printf("%d ", i);
    }
    // Demonstrating continue statement
    printf("\n\nContinue Statement:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;
        printf("%d ", i);
    }
    // Demonstrating goto statement
    printf("\n\nGoto Statement:\n");
    i = 1;
repeat:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto repeat;
    return 0;
}
