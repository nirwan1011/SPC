#include <stdio.h>
int febo(int n){
    if(n==0){
        return 0;
    
    }if(n==1){
        return 1;

    }return febo(n-1)+febo(n-2);

}
int main(){
    int n=10;
    for(int i=0;i<10;i++){
        printf("%d ",febo(i));

    }
    

}