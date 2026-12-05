#include <stdio.h>  ///imp
int main(){
    int stu_marks=4;
    if(stu_marks>35 && stu_marks<=45){
        printf("Passed without division");
    }else if(stu_marks>45 && stu_marks<=59){
        printf("Second division");

    }else if(stu_marks>59 && stu_marks<75){
        printf("First division");
    
    }else if(stu_marks>=75 && stu_marks<=100){
        printf("Distinction");
    }
    else{
        printf("Fail");
    }
}