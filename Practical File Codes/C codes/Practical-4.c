#include <stdio.h>
#include<string.h>
int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3;
    
    // Taking student details as input
    printf("Enter your name: ");
    fgets(name,sizeof(name),stdin);
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    // Displaying student details
    printf("\n----- Student Details -----\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %.2f, %.2f, %.2f\n",
           marks1, marks2, marks3);

    return 0;
}

