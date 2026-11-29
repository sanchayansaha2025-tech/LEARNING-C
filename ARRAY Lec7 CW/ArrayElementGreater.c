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
    printf("Enter the number with whom you want to compare: ");
    scanf("%d",&num); 
    int count = 0 ;
    for (int i=0;i<=n-1;i++){  
        if(arr[i]> num){
            count = count + 1 ;
        }
    }
    printf("  the number of  elements in the array which is greater than the given number: %d " ,count );
    return 0;
}