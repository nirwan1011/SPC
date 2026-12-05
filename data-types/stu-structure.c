#include <stdio.h>
struct student{
    int rollno;
    char stu_name[50];
};
int main(){
    struct student s1;
    printf("Enter your roll number:");
    scanf("%d",&s1.rollno);
    printf("Enter your name:");
    while (getchar()!='\n');
    scanf("%[^\n]",&s1.stu_name); //can also use fgets
    printf("The student name is %s and his roll number is %d",s1.stu_name,s1.rollno);
    return 0;
}
