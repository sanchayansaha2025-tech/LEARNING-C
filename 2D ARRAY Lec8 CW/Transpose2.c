#include<stdio.h>
void Transpose(int r,int c,int arr[10][10] ){  
            printf("Transpose = \n");
       for(int i=0;i<c;i++){
       for(int j=0;j<r;j++){
        printf(" %d ",arr[j][i]);
       }  
       printf("\n");
    }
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
   Transpose(r,c,arr);

   return 0; 
}