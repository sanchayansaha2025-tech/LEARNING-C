# include<stdio.h>
int main(){
int n;
printf("enter the number of rows:");
scanf("%d",&n);
for (int i = 1; i <= n; i++){
    int k = i-1;
    for (int j = 1; j <= n-i ; j++){
    printf(" ");
}
for (int j = 1; j <= i; j++){
    printf("%d",j);
    
}
for (int m = 1; m <= i-1; m++){
    printf("%d",k);
    k--;
}

printf("\n");
}
return 0;
}