#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){ //for rows
        for(j=1;j<=5-i;j++){ //for space from origin
            printf(" ");
            
            
        }
        for(k=1;k<=i;k++){ //for asterisk
            printf("*");
            if(k<i){
                printf(" ");
            }
            
        }printf("\n");

       
        
       
    }
}