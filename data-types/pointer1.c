#include <stdio.h>
int main(){
    int a=10;
    printf("%d\n",&a); //To find the address of the variable
    printf("%d\n",a);
    int *c=&a;
    printf("%d\n",*c);
    printf("%d\n",&*c);
    return 0;
}