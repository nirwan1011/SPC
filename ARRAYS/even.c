#include <stdio.h>
int main(){
    int myarray[]={1,3,443,21,23,500,190,40};
    int length=sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<length;i++){
        if(myarray[i]%2==0){
            printf("%d ",myarray[i]);

        }
    }
}