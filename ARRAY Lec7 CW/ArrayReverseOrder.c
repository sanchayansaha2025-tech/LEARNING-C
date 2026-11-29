#include<stdio.h>
int main(){
    int n ;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n], brr[n];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d",&arr[i]);
    }

      for (int i=n-1;i>= 0;i--){
        brr[i] = arr[i];
      printf("%d ",brr[i]);
        
    }
return 0;
}