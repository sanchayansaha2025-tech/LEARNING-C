# include<stdio.h>
int Factorial(int a){
    if(a==1 || a==0)
    return 1;
    int fact = a * Factorial(a-1);
    return fact;
}
int Combination (int n, int r){
  int comb = (Factorial(n)/(Factorial(r)*Factorial(n-r)));
    return comb ;
}
int main(){
int n,r;
printf("enter number of rows :");
scanf("%d",&n);
printf("enter number of columns :");
scanf("%d",&r);
for(int i = 0 ; i<=n ; i++){
    for (int space=0; space <= n-1;space++){
        printf ( "");
        }
    for(int j = 0 ; j<=i ; j++){
    int ncr = Combination(i,j);
    printf(" %d ",ncr);
}
printf("\n");
}

return 0;
}