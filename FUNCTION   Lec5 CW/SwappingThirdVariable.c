# include<stdio.h>
int main(){
int a,b;
printf("enter the  first number :");
scanf("%d",&a);
printf("enter the second number  :");
scanf("%d",&b);
int temp = a;
  a=b;
  b=temp;
  
printf("After Swapping, a = %d b = %d ",a,b);
return 0;
}