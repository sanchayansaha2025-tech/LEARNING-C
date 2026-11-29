# include <stdio.h>
int increasing ( int n)
{
    if (n==0)
    return 1;
increasing (n-1);
 printf(" %d \n",n);   
   return;
}
int main(){
int n;
printf("enter the no of terms of the series :");
scanf("%d",&n);
 increasing (n);
return 0;
}