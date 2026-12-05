#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=i;j++){ //dependent loop
            printf("* ");
            
        }printf("\n");
       // printf("*");
       // printf("\n");
    }
}