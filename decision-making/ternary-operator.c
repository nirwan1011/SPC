#include <stdio.h>
int main(){
    int age=15;
    int result;
    char eligibility='E';
    char ineligibility='N';
    result=(age>=18)?eligibility:ineligibility;
    printf("%c",result);
}
