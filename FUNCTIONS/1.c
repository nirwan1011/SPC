#include <stdio.h>
int registration(){
    printf("This is registration function");
}
int Login(){
    printf("This is login function");
}
int ForgetPassword(){
    printf("This is  function");
}

int main(){
    int n=1;
    switch(n){
        case 1:
        registration();
        break;
        case 2:
        Login();
        break;
        case 3:
        ForgetPassword();
        break;
        default:
        printf("Please enter correct choice,");
        break;
    

    }

}