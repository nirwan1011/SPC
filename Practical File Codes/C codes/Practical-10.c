#include <stdio.h>
int main()
{
    int marks;
    char grade;
    // Taking marks as input
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculating grade using if-else ladder
    if (marks >= 90 && marks <= 100)
        grade = 'A';
    else if (marks >= 80 && marks < 90)
        grade = 'B';
    else if (marks >= 70 && marks < 80)
        grade = 'C';
    else if (marks >= 60 && marks < 70)
        grade = 'D';
    else if (marks >= 0 && marks < 60)
        grade = 'F';
    else
    {
        printf("Invalid marks!");
        return 0;
    }
     printf("Grade = %c\n", grade);

    // Displaying remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Remarks: Excellent!");
            break;

        case 'B':
            printf("Remarks: Very Good!");
            break;

        case 'C':
            printf("Remarks: Good!");
            break;

        case 'D':
            printf("Remarks: Needs Improvement!");
            break;

        case 'F':
            printf("Remarks: Fail!");
            break;
    }
     return 0;
}
