# include<stdio.h>
void Fibonacci(int n)
{
    int a = 0, b = 1, c, i;

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}
int main(){
int n ;
printf("enter the no of terms of the series :");
scanf("%d",&n);
printf("Series =  ");
 Fibonacci(n);
return 0;
}