//matrices are identical ornot
#include <stdio.h>
int main(){
    int first[10][10],second[10][10],r,c;
    int flag=1;
    scanf("%d %d",&r,&c);
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&first[i][j]);

        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&second[i][j]);

        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(first[i][j]!=second[i][j]){
                flag=0;
                break;
            }
        }
    }
    if(flag==1){
        printf("Matrices are identical");
    }else{
        printf("Matrices are not identical");
    }

}
