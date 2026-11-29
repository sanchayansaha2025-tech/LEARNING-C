# include<stdio.h>
int decreasing (int n)
{
    if (n==0)
    return;
    printf(" %d \n",n);
decreasing (n-1);
   return;
}
int main(){
int n;
printf("enter the no of terms of the series :");
scanf("%d",&n);
 decreasing (n);
return 0;
}