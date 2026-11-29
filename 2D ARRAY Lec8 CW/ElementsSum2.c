#include<stdio.h>
int ElementSum (int r, int c, int arr[10][10]){
 int sum=0;
     for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
    sum = sum + arr[i][j];
       }  
    }
    return sum  ;
}
int main(){
    int r;
    printf("Enter the number of Rows:");
    scanf("%d",&r);
    int c;
    printf("Enter the number of Columns:");
    scanf("%d",&c);
    int arr[10][10];
    printf("Enter the elements of the matrix:");
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
        scanf("%d", &arr[i][j]);
       }  
    }
    printf("\n");
   int add;
  add = ElementSum (r,  c, arr);
    printf("\n");
        printf("addition = %d ",add);
    
   return 0; 
}