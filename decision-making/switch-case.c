//cant specify the range. Finds particular element
#include <stdio.h>
int main(){
    int scope=2;
    switch(scope){
        case 1:
        printf("Login");
        break;
        case 2:
        printf("Registration");
        break; //to stopp printing further from 2(as value or choice of scope is 2),use break
        case 3:
        printf("Dashboard");
        break;
        case 4:
        printf("Logout");
        default:
        printf("Print between 1 to 4");//the message if the inputted value doesnt match case number
        break;
    }
}