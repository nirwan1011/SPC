#include <stdio.h>
int sum(int x){
    if(x==1){
        return 1;
        
    }return x+sum(x-1);
}int main(){
    int x=5;
    printf("%d",sum(x));
}