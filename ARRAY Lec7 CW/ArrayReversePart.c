#include<stdio.h>
void Reverse(int n, int n1 , int n2 , int arr [n]){
int i=n1;
    int j=n2-1;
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
    int arr[n] ;
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d",&arr[i]);
    }
     int n1,n2 ;
    printf("Enter starting and ending position of the array which you want to reverse: ");
    scanf("%d %d",&n1,&n2);
    if(n1<1 ||n2>n || n1>n2){
        printf( "invalid position");
    }
 Reverse(n,n1, n2,  arr );
     for (int i=0;i<=n-1;i++){ 
       
      printf("%d ",arr[i]);
        
    }
return 0;
}