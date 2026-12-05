#include <stdio.h> 
struct employee{
    int emp_id;
    char name[100];
};
int main(){
    struct employee e1,e2; //to get two records
    printf("Enter the id:");
    scanf("%d",&e1.emp_id);
    while (getchar()!='\n');
    printf("Enter your name :");
    fgets(e1.name,sizeof(e1.name),stdin);
    printf("Enter id:");
    scanf("%d",&e2.emp_id);
    while (getchar()!='\n');
    printf("Enter name:");
    fgets(e2.name,sizeof(e2.name),stdin);
    printf("Employee 1 name: %s \nEmployee 2 name:%s",e1.name,e2.name );

}