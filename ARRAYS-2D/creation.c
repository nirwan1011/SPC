#include <stdio.h>
int main(){
    int twod[2][3]={
              {23,45,67},
              {26,56,64}
    };
    //printf("%d\n",twod[0][0]); //printing first element
   // printf("%d",twod[1][1]); //printing second row  whose index is one second element 
   for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        //printf("%d ",twod[i][j]); 
    
    printf("%d,%d  ",i,j); //to print indexes
    //printf("[%d,%d] [%d]",i,j,twod[i][j]);
    }printf("\n");
   }
} 