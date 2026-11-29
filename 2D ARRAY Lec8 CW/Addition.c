#include<stdio.h>
int Addition (int r,int c,int arr[10][10],int brr[10][10], int crr[10][10]){  
 for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
    crr[i][j]= arr[i][j]+brr[i][j];
       } 
}
return;
}
int main(){
    int r;
    printf("Enter the number of Rows:");
    scanf("%d",&r);
    int c;
    printf("Enter the number of Columns:");
    scanf("%d",&c);
    int arr[10][10];
    printf("Enter the elements of the first matrix:");
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
        scanf("%d", &arr[i][j]);
       }  
    }
    printf("\n");
    int brr[10][10];
    printf("Enter the elements of the second matrix:");
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
        scanf("%d", &brr[i][j]);
       }  
    }
    printf("\n");
    int crr[10][10];
   Addition(r,c,arr,brr, crr);
    printf("Addition = \n");
       for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
        printf(" %d ",crr[i][j]);
       }  
       printf("\n");
    }
   return 0; 
}