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
    int product = 1;
    for (int i=0;i<=n-1;i++){  
        product = product * arr[i];
    }
    printf(" the sum of the elements of the array: %d " ,product);
    return 0;
}