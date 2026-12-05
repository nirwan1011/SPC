#include <stdio.h>
int main()
{
    int num, original, temp;
    int digit, digits = 0;
    int sum = 0, power;
 // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);
    
     if (num < 0)
    {
        printf("Negative numbers are not Armstrong numbers.");
        return 0;
    }
    original = num;
    temp = num;

    // Counting the number of digits
    for (; temp > 0; temp = temp / 10)
    {
        digits++;
    }

    // Handling zero separately
    if (num == 0)
        digits = 1;

    temp = num;

    // Calculating the sum of digits raised to the power
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
    for (int i = 1; i <= digits; i++)
        {
            power = power * digit;
        }
         sum = sum + power;
    }
    if (num == 0)
        sum = 0;

    // Checking Armstrong number
    if (sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);

    return 0;
}
