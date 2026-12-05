//function return
#include <stdio.h>
int sum(int a,int b){
    return a+b;
}
int main(){
    int n=1;
    switch(n){
        case 1:
        printf("%d",sum(34,56));
        break;
        default:
        printf("PLs enetr correct choice");
        break;
    }
}