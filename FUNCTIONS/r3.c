#include <stdio.h> //count digits using recursion
int countdigit( int n){
    if(n>0 && n<10){
        return 1;

    }
    return 1+countdigit(n/10);


}int main(){
    printf("%d",countdigit(12345));
}