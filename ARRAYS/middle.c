#include <stdio.h>
int main(){
    
    int myarray[]={1,3,443,21,23,500,1900};
    int max=0;
    int min;
    int length=sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<length;i++){
        if(myarray[i]>max){
            max=myarray[i];
        }if(myarray[i]<min){
            min=myarray[i];
        }
    }int mid=(max+min)/2;
    printf("%d",mid);


    }