#include<stdio.h>
void MaxRow (int r , int c, int arr[100][100]){
    int row = 0;
    int max=0;
    for(int i=0;i<r;i++){
         int count = 0;
       for(int j=0;j<c;j++){
      if(arr[i][j]==1){
         count = count +1;
     
         if(max<count){
        max=count;
          row=i;
         }
      }
      }
       } 
          printf(" row number with maximum sum :%d \n ",row+1);
          printf("max sum of the row = %d ",max);
          
    }
int main(){
    int r;
    printf("Enter the number of Rows:");
    scanf("%d",&r);
    int c;
    printf("Enter the number of Columns:");
    scanf("%d",&c);
    int arr[100][100];
    printf("Enter the elements of matrix:");
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
        scanf("%d", &arr[i][j]);
       }  
    }
    printf("\n");
     int max=0;
    int count = 0;
    int row;
MaxRow ( r , c,  arr);
    
    
   return 0; 
}