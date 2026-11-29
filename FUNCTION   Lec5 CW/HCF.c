#include<stdio.h>
int Min(int a, int b){
    if(a>b)
    return b;
    if (a<b)
    return a;
}

int HCF(int a , int b){
    for(int i=Min(a,b); i>0;i--){
        int hcf =0;
        if(a%i== 0 && b%i== 0 ){
            hcf=i;
            break;
        } 
    }
    return ;
}
int main (){
int num1, num2;
printf(" enter 2 numbers whose HCF you want to find : ");
scanf("%d %d",&num1,&num2);
int gcd = HCF(num1,num2);
printf("Highest Common Factor = %d ",gcd);
return 0;
}