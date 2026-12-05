//sparse matrix or not
#include <stdio.h>
int main(){
    int first[10][10],second[10][10],r,c,zero=0;
    scanf("%d %d",&r,&c);
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&first[i][j]);
            if(first[i][j]==0){
                zero++;
            }
        }
    }
    int total=r*c;
    printf("Zero Elements = %d\n",zero);
    printf("Total elements = %d\n",total);
    if(zero>total/2){
        printf("Sparse Matrix");
    }else{
        printf("Not a sparse matrix");
    }
    
}