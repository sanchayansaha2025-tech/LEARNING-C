#include<stdio.h>
int main(){
    int c;
    printf("Enter the number of Columns:");
    scanf("%d",&c);
    int arr[2][c];
   
    for(int i=0;i<2;i++){
       for(int j=0;j<c;j++){
         printf("Enter the roll and marks of the student:");
        scanf("%d",&arr[i][j]);
       }  
    }
    printf("\n");
       for(int i=0;i<2;i++){
       for(int j=0;j<c;j++){
        printf(" %d ",arr[i][j]);
       }  
    }
    
}