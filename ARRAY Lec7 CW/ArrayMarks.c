#include<stdio.h>
int main(){
    int n ;
    printf ("Enter the  number of students : ");
    scanf("%d",&n);
    int arr[n];
      printf("Enter the  marks of the students :  ");
    for (int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }

      for (int i=0;i<=n-1;i++){
        if(arr[i]<35)
      printf("roll no : %d Marks: %d \n ",i , arr[i]);
        
    }
return 0;
}