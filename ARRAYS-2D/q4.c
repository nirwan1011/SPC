//transpose of a matrix
#include <stdio.h>
int main(){
    int arr[10][10],n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int j=0;j<n;j++){
        for(int i=0;i<n;i++){
            printf("%d ",arr[i][j]); //only 1 %d becase the input is one only.
        }printf("\n");
    }
    
}