# include<stdio.h>
int Addition(int a){
    if(a==1 )
    return 1;
    int add = a + Addition(a-1);
    return add;
}
int main(){
int n;
printf("enter the no of terms of the series :");
scanf("%d",&n);
int add = Addition (n);
printf("sum = %d",add);
return 0;
}