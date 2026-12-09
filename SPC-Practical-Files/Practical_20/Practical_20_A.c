#include <stdio.h>
// Function to calculate factorial
long long factorial(int n)
{
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
     return fact;
}
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num < 0 || num > 20)
    {
        printf("Please enter a number between 0 and 20.");
    }
    else
    {
        printf("Factorial of %d = %lld", num, factorial(num));
    }
     return 0;
}
