#include <stdio.h>
int main(){
    int a=20;
    int b=10;
    int c=(b>a)?a:b;  // here a stands for true and b stands for false . in this, b is not greater than a so it is false , the system prints false which is b which is 10.
    printf("%d",c);
}