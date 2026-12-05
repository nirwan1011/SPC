#include <stdio.h> //eligible to vote and must be an indian citizen //nested if
int main(){
    int age;
    char citizen;
    scanf("%d %c",&age,&citizen);
    if(age>=18){
        if(citizen=='Y' || citizen=='y'){
            printf("Eligible");

        }else{printf("NOT");
    }
}else{printf("Not");

}return 0;
    }