#include <stdio.h> //sum of digits using recursion
int sumofdigits(int n){
if(n==0){
    return 0;
}

    return n%10+sumofdigits(n/10);
}
int main(){
    printf("%d",sumofdigits(12354));
}