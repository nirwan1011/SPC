// #include <stdio.h>
// // Function to calculate factorial
// long long factorial(int n)
// {
//     long long fact = 1;
//     int i;
//     for (i = 1; i <= n; i++)
//     {
//         fact = fact * i;
//     }
//      return fact;
// }
// int main()
// {
//     int num;
//     printf("Enter a number: ");
//     scanf("%d", &num);

//     if (num < 0 || num > 20)
//     {
//         printf("Please enter a number between 0 and 20.");
//     }
//     else
//     {
//         printf("Factorial of %d = %lld", num, factorial(num));
//     }
//      return 0;
// }

// #include <stdio.h>
// // Function to check prime number
// int isPrime(int n)
// {
//     int i;
//     if (n <= 1)
//         return 0;
//     for (i = 2; i <= n / i; i++)
//     {
//         if (n % i == 0)
//             return 0;
//     }
//      return 1;
// }

// int main()
// {
//     int num;
//     printf("Enter a number: ");
//     scanf("%d", &num);

//     if (isPrime(num))
//         printf("%d is a prime number.", num);
//     else
//         printf("%d is not a prime number.", num);
//     return 0;
// }

#include <stdio.h>
// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("\nBefore swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    // Calling swap function
    swap(&num1, &num2);
    printf("\nAfter swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    return 0;
}
