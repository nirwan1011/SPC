//without using loop with the help of function. to find faactorial
#include <stdio.h>
int factorial(int x){
    if(x==1){
        return 1;
    }
    return x*factorial(x-1);

}
int main(){
    int x=5;
    printf("%d",factorial(x));


}