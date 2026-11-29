#include<stdio.h>
int main(){
    int r;
    printf("Enter the number of Rows:");
    scanf("%d",&r);
    int c;
    printf("Enter the number of Columns:");
    scanf("%d",&c);
    int arr[r][c];
    printf("Enter the elements of matrix:");
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
        scanf("%d", &arr[i][j]);
       }  
    }
    printf("\n");
 
    int max = 0;
    int row;
    for(int i=0;i<r;i++){
         int sum = 0;
       for(int j=0;j<c;j++){
      sum = sum + arr[i][j];
      if(i==0||sum>max){
         max=sum;
         row=i;
      }
       }  
    }
         printf(" row number with maximum sum :%d \n ",row+1);
          printf("max sum of the row = %d ",max);
          
       printf("\n");
    
   return 0; 
}