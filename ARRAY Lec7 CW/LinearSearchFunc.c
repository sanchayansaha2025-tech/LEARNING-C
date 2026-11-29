#include<stdio.h>

void Search(int ele,int n, int arr[50]){
      int found, index;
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
    }

int main(){
    int n ;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[100];
     printf("Enter the   elements of the array:  ");
    for (int i=0;i<=n-1;i++){  
        scanf("%d",&arr[i]);
    }
    int ele;
    printf("enter the element you want to find : ");
     scanf("%d",&ele);
     Search(ele, n,  arr);
    return 0;
}