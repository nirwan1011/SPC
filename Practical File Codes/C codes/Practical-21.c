#include <stdio.h>
// Global variable declaration
int globalVar = 100;
void demonstrate()
{
    auto int a = 10;
    static int s = 10;
    register int r = 20;
    a++;
    s++;
    r++;
    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", s);
    printf("Register variable = %d\n", r);
}
int main()
{
    extern int globalVar;
    printf("First Function Call:\n");
    demonstrate();
    printf("\nSecond Function Call:\n");
    demonstrate();

    printf("\nExtern variable = %d\n", globalVar);
    return 0;
}
