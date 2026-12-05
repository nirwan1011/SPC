#include <stdio.h>
int main(){
    int max=0;
    int myarray[]={1,3,443,21,23,500,1900};
    int length=sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<length;i++){
        if(myarray[i]>max){
            max=myarray[i];
        }
    }printf("%d",max);
}