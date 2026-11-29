# include<stdio.h>
int Factorial(int a){
    if(a==1 || a==0)
    return 1;
    int fact = a * Factorial(a-1);
    return fact;
}
int main(){
int n;
printf("enter number :");
scanf("%d",&n);
int fact = Factorial(n);
printf("Factorial = %d ",fact);
return 0;
}