// #include <stdio.h>
// int main()
// {
//     int first = 0, second = 1, next;
//     int i;
//     printf("First 10 Fibonacci numbers:\n");
//     for (i = 1; i <= 10; i++)
//     {
//         printf("%d ", first);
//         next = first + second;
//         first = second;
//         second = next;
//     }
//       return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int n, i, sum = 0;
//     printf("Enter the value of N: ");
//     scanf("%d", &n);

//     // Calculating sum of even numbers
//     for (i = 2; i <= n; i += 2)
//     {
//         sum = sum + i;
//     }
//      printf("Sum of even numbers = %d", sum);
//      return 0;
// }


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

