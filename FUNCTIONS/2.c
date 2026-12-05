#include <stdio.h>
int registration(email,password,age){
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
        registration("abc@gmail.com","dsfg",12);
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