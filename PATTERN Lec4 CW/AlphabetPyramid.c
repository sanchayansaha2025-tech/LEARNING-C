# include<stdio.h>
int main(){
int n;
printf("enter the number of rows:");
scanf("%d",&n);
for (int i = 1; i <= n; i++){
    int k = i-1;
    int a = 1;
    int b = i-1;
    for (int j = 1; j <= n-i ; j++){
    printf(" ");
}
for (int j = 1; j <= i; j++){
   int d = a +64;
   char ch = (char)d;
    printf("%c",ch);
    a++;
}
for (int m = 1; m <= i-1; m++){
   int d = b +64;
   char ch = (char)d;
    printf("%c",ch);
    b--;
    k--;
}

printf("\n");
}
return 0;
}