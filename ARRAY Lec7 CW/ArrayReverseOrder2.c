#include<stdio.h>
void Reverse(int n , int arr [n]){
int i=0;
    int j=n-1;
    while(i<j){
        int temp = arr[i];
arr[i] = arr[j];
arr[j] = temp;
        i++;
        j--;
    }

}
int main(){
    int n ;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n], brr[n];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d",&arr[i]);
    }
 Reverse(n,  arr );
     for (int i=0;i<=n-1;i++){ 
       
      printf("%d ",arr[i]);
        
    }
return 0;
}