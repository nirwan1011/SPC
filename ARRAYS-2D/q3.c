//sum of diagonals
#include <stdio.h>
int main(){
    int n,arr[10][10];
    int sum1=0;
    int sum2=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                sum1=sum1+arr[i][j];
            }
            if((i+j)==n-1){
                sum2=sum2+arr[i][j];
            }
        }
}printf("%d %d",sum1,sum2);
 int total=sum1+sum2;
 if(n%2!=0){
    total=total-arr[n/2][n/2];



 }printf("Total elements of diagonals are %d",total);
}