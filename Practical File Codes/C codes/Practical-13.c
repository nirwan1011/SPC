#include <stdio.h>
int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;
    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    // Counting the digits
    if (temp == 0)
    {
        count = 1;
    }
    else
    {
        while (temp != 0)
        {
            count++;
            temp = temp / 10;
        }
    }

    temp = num;
    // Reversing the number
    while (temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }
    // Displaying the results
    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d", reverse);

    return 0;
}
