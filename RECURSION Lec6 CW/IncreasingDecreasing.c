# include<stdio.h>
int decreasing (int n)
{
    if (n==0)
    return;
    printf(" %d \n",n);
decreasing (n-1);
   return;
}
int increasing ( int x,int n)
{
    if (x>n)
    return;
 printf(" %d \n",x);
increasing (x+1,n);   
   return;
}
int main(){
int n;
printf("enter the no of terms of the series :");
scanf("%d",&n);
 decreasing (n);
  increasing (1,n);
return 0;
}