#include<stdio.h>
int main(){
    int n ;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d", &arr[i]);
    }
   int num ;
    printf("Enter the number: ");
    scanf("%d",&num); 
    int count = 0 ;
    int sum = 0;
   for (int i=0;i<=n-1;i++){  
        for (int j=i+1;j<=n-1;j++){
            sum = arr[i]+ arr[j]; 
        if(sum == num){
            count = count + 1 ;
        }
    }
    }
    printf("  the number of  pairs in the array which is equal to the given number: %d " ,count );
    return 0;
}