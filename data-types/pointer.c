#include <stdio.h>
int main(){
    int a=10;
    printf("%d",a);
    int b=20;
    printf("%d",b);
    int *c=&a;
    printf("%d",*c);
    a=45;
    printf("%d",*c);
    return 0;
}