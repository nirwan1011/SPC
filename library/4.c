//for checking like is alpha it checks if it is alphabet
//is digit will check if the input you gave are digits

#include <stdio.h>
#include <ctype.h>
int main(){
    char mychar='a';
    (isalpha(mychar))?printf("alphabet\n"):printf("No");
    (islower(mychar))?printf("Lower"):printf("no");
    (isupper(mychar))?printf("upper"):printf("no");
    (isdigit(mychar))?printf(("Digit")):printf("No");
}