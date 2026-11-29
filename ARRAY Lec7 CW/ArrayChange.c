#include<stdio.h>
int main(){
    int n ;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d",&arr[i]);
    }

     for (int i=0;i<=n-1;i++){  
       if(i%2==0){
        arr[i] = arr[i]+10;
       }
       else{
          arr[i] = arr[i]*2;
       }
    }
          for (int i=0;i<=n-1;i++){
      printf("%d ",arr[i]);
        
    }

    return 0;
}