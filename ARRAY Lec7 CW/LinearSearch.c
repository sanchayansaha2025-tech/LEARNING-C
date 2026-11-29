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
    int found, index;
    int ele;
    printf("enter the element you want to find : ");
     scanf("%d",&ele);
     for (int i=0;i<=n-1;i++){  
        if (arr[i]==ele){
            found = 1;
            index = i;
            break;
        }
    }
    if(found == 1){
        printf(" Element found and the index is %d ",index);
    }
        else{
             printf(" Element  not found  ");
        }
    return 0;
}