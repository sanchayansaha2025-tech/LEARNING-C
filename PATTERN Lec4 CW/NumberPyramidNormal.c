# include<stdio.h>
int main(){
int n;
printf("enter the number of rows:");
scanf("%d",&n);
int count=1;
for (int i = 1; i <= n; i++){
    for (int j = 1; j <= n-i ; j++){
    printf(" ");
}
for (int j = 1; j <= count ; j++){
    printf("%d",j);
    
}
count = count+2;
printf("\n");
}
return 0;
}