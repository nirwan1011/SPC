#include<stdio.h>
#include<time.h>
int main(){
    time_t mytime;
    time(&mytime);
    printf("%s",ctime(&mytime));
} 