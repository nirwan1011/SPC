#include <stdio.h>
// Defining structure for employee details
struct Employee
{
    int id;
    char name[50];
    float salary[3];
};
int main()
{
    // Array of structures
    struct Employee emp[5];
    int i, j;
    float total;
    // Taking details of five employees
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);
        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);
        // Array within structure
        printf("Enter Basic Salary, HRA and Allowance: ");
         for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
        }
    }
    // Displaying employee information
    printf("\n----- Employee Information -----\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", emp[i].id);
        printf("Employee Name: %s\n", emp[i].name);
        printf("Basic Salary: %.2f\n", emp[i].salary[0]);
        printf("HRA: %.2f\n", emp[i].salary[1]);
        printf("Allowance: %.2f\n", emp[i].salary[2]);
        for (j = 0; j < 3; j++)
        {
            total = total + emp[i].salary[j];
        }
         printf("Total Salary: %.2f\n", total);
    }
        return 0;
}
