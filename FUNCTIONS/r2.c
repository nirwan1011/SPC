//descending order using recursion
#include <stdio.h>
int reverse(int n){
    if(n==0){
        return 0;
    }
    printf("%d",n);
    reverse(n-1);
}

    int main(){
        printf("%d",reverse(5));
        
    }


