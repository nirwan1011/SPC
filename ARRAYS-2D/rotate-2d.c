#include <stdio.h> //rotate 2d by 180 degree
int main(){
    int r,c;
    int temp=0;
    int total=r*c;
    int r1,c1,r2,c2;
    scanf("%d %d",&r,&c);
    int arr[r][c];
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[r][c]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[r][c]);
        }printf("\n");
    }
    for(int k=0;k<total/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        temp=arr[r1][c1];
        arr[r1][c1]=arr[r2][c2];
        arr[r2][c2]=temp;
        
        
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[i][j]);
        }printf("\n");
    }
}