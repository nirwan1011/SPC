#include <stdio.h>
int printt(int x){
    if(x==0){
        return 0;
    }
    
    printf("%d ",x);
    printt(x-1);

}
int main(){
    int x=5;
    printt(x);
}