# include<stdio.h>
int Factorial(int a){
    if(a==1 || a==0)
    return 1;
    int fact = a * Factorial(a-1);
    return fact;
}
int Combination (int n, int r){
  float comb = (Factorial(n)/(Factorial(r)*Factorial(n-r)));
    return comb ;
}
int main(){
int n,r;
printf("enter n :");
scanf("%d",&n);
printf("enter r :");
scanf("%d",&r);
float ncr = Combination(n,r);
printf("nCr =  %f",ncr);
return 0;
}