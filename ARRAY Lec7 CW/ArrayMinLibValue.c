#include<stdio.h>
#include<limits.h>
int main(){
    int n ;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d", &arr[i]);
    }
    int min = INT_MAX ;
    for (int i=0;i<=n-1;i++){  
        if(arr[i]< min){
            min = arr[i];
        }
    }
    printf(" the minimum value among the elements of the array: %d " , min );
    return 0;
}