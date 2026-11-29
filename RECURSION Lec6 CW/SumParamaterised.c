# include<stdio.h>
void  Addition ( int s,int n)
{
    if (n==0){
    printf(" %d \n",s);
    return 0;
    }
  Addition (s+n,n-1);   
 
   return;
}
int main(){
int n;
printf("enter the no of terms of the series :");
scanf("%d",&n);

 Addition (0,n);
return 0;
}