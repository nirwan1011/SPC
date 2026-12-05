//parameter-passing
#include <stdio.h>
int sum(int a,int b){
    printf("%d",a+b);
}

int main(){
    int n=1;
    switch(n){
        case 1:
        sum(34,56);  //a=34 , b=56 ..if we interchange above int b ,int a then b becomes 34 and a becomes 56
        break;
        default:
        printf("Please enter correct choice,");
        break;
    

    }

}