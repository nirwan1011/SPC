#include <stdio.h>
#include <string.h>
struct Student
{
    int rollNo;
    char name[50];
    float marks;
};
int main()
{
    struct Student s[3];
    int i;
    for (i = 0; i < 3; i++)
    {
        printf("\nEnter details of Student %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);
        getchar(); // Remove leftover newline

        printf("Enter Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = '\0';
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }
        printf("\n----- Student Information -----\n");
        for (i = 0; i < 3; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", s[i].rollNo);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }
     return 0;
}
