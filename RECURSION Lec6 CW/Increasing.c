# include<stdio.h>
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
 increasing (1,n);
return 0;
}