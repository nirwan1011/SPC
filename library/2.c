#include <stdio.h>
#include <string.h>
int main(){
    char myword[]="my class";
    char destiword[10];
    strcpy(destiword,myword);
    //for length use strlen and it comes only when you use <string.h>
    printf("The length of word is %d\n",strlen(myword));
    printf("Destination word is %s",destiword);
    
}