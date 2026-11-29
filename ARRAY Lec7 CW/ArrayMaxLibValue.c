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
    int max = INT_MIN ;
    for (int i=0;i<=n-1;i++){  
        if(arr[i]> max){
            max= arr[i];
        }
    }
    printf(" the Maximum value among the elements of the array: %d " ,max );
    return 0;
}