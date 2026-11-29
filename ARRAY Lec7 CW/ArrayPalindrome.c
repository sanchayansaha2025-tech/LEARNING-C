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
    int arr[n], brr[n], crr[n];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d",&arr[i]);
        
    }

for (int i=0;i<=n-1;i++){ 
       
      brr[i]=arr[i];
    }
 Reverse(n,  arr );
     for (int i=0;i<=n-1;i++){ 
       crr[i] = arr[i];    
    }
   int flag = 1;

    for(int i = 0; i < n; i++)
    {
        if(crr[i] != brr[i])
        {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n"); 
 
return 0;
}