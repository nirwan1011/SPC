//pass-by value
#include <stdio.h>
int changevalue(int *x){
    *x=45;

}
int main(){
    int x=14;
    printf("%d\n",x);
    changevalue(&x); //we expected 45 but we are getting 14 when we dont use pointer nd &
    printf("%d",x);

}