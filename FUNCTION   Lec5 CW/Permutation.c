# include<stdio.h>
int Factorial(int a){
    if(a==1 || a==0)
    return 1;
    int fact = a * Factorial(a-1);
    return fact;
}
int Permutation (int n, int r){
  float perm = (Factorial(n)/(Factorial(n-r)));
    return perm ;
}
int main(){
int n,r;
printf("enter n :");
scanf("%d",&n);
printf("enter r :");
scanf("%d",&r);
float npr = Permutation(n,r);
printf("nPr =  %f",npr);
return 0;
}