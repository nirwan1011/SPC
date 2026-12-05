#include <stdio.h>
int main()
{
    int n, first = 0, second = 1, next;
    // Taking the number of terms from the user
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number.");
        return 0;
    }
    printf("Fibonacci Series: ");
    // Generating the Fibonacci series
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
      return 0;
}
