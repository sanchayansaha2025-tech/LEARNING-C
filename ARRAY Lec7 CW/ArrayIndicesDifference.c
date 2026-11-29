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
    int evensum=0;
    int oddsum=0;

     for (int i=0;i<=n-1;i++){  
       if(i%2==0){
        evensum =  evensum + arr[i];
       }
       else{
           oddsum =   oddsum + arr[i];
       }
    }
    int difference =  evensum - oddsum ;
     printf(" the difference is : %d " , difference );

    return 0;
}