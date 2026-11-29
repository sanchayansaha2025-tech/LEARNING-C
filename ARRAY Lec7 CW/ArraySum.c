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
    int sum = 0;
    for (int i=0;i<=n-1;i++){  
        sum = sum + arr[i];
    }
    printf(" the sum of the elements of the array: %d " , sum);
    return 0;
}
