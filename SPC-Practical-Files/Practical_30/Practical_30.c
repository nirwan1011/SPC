#include <stdio.h>
#include <string.h>
// Function to reverse a string
void reverseString(char str[])
{
int i, j;
char temp;
i = 0;
j = strlen(str) - 1;
while (i < j)
{
temp = str[i];
str[i] = str[j];
str[j] = temp;
i++;
j--;
}
}
int main()
{
char str1[200], str2[100];
int choice;
do
{
printf("\n----- STRING OPERATIONS MENU -----\n");
printf("1. Find Length of String\n");
printf("2. Concatenate Two Strings\n");
printf("3. Copy One String to Another\n");
printf("4. Compare Two Strings\n");
printf("5. Reverse a String\n");
printf("6. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch (choice)
{
case 1:
printf("Enter a string: ");
scanf(" %199[^\n]", str1);
printf("Length of string = %zu", strlen(str1));
break;
case 2:
printf("Enter first string: ");
scanf(" %99[^\n]", str1);
printf("Enter second string: ");
scanf(" %99[^\n]", str2);
strcat(str1, str2);
printf("Concatenated string = %s", str1);
break;
case 3:
printf("Enter a string: ");
scanf(" %99[^\n]", str2);
strcpy(str1, str2);
printf("Copied string = %s", str1);
break;
case 4:
printf("Enter first string: ");
scanf(" %99[^\n]", str1);
printf("Enter second string: ");
scanf(" %99[^\n]", str2);
if (strcmp(str1, str2) == 0)
printf("Both strings are equal.");
else
printf("Both strings are not equal.");
break;
case 5:
printf("Enter a string: ");
scanf(" %199[^\n]", str1);
reverseString(str1);
printf("Reversed string = %s", str1);
break;
case 6:
printf("Exiting the program...");
break;
default:
printf("Invalid choice! Please try again.");
}
} while (choice != 6);
return 0;
}
