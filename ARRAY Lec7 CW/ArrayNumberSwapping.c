#include<stdio.h>
void swapping(int x []){
    int temp = x[0];
    x[0] = x[1];
    x[1] = temp;
    return;
}
int main(){
    int arr[2];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=1;i++){  
        scanf("%d",&arr[i]);
    }
     printf("%d %d \n ",arr[0],arr[1]);
    swapping(arr);
    printf("%d %d \n ",arr[0],arr[1]);
    return 0;
}