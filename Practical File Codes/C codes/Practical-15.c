#include <stdio.h>
int main()
{
    int choice, num;
    char ch;
    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive, Negative or Zero\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            // Checking whether input is an alphabet
            if ((ch >= 'A' && ch <= 'Z') ||
                (ch >= 'a' && ch <= 'z'))
            {
                switch (ch)
                {
                    case 'a':
                    case 'e':
                    case 'i':
                    case 'o':
                    case 'u':
                    case 'A':
                    case 'E':
                    case 'I':
                    case 'O':
                    case 'U':
                        printf("%c is a vowel.", ch);
                        break;
                        default:
                        printf("%c is a consonant.", ch);
                }
            }
            else
            {
                printf("Invalid input! Please enter an alphabet.");
            }
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &num);

            switch (num > 0)
            {
                case 1:
                    printf("Number is positive.");
                    break;

                case 0:
                    switch (num < 0)
                    {
                        case 1:
                            printf("Number is negative.");
                            break;

                        case 0:
                            printf("Number is zero.");
                            break;
                    }
                    break;
            }
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}
