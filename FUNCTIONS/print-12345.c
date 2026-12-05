#include <stdio.h>
int printt(int x){
    if(x==0){
        return 0;
    }
    printt(x-1);
    printf("%d ",x);

}
int main(){
    int x=5;
    printt(x);
}