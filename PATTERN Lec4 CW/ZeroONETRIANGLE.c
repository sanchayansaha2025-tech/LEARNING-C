# include<stdio.h>
int main(){
int n;
printf("enter the number of rows:");
scanf("%d",&n);

for (int i = 1; i <= n; i++){
    if(i % 2 == 0){
for (int j = 1; j <= i; j++){
    if(j % 2 == 0){
        int a=1;
    printf("%d",a);
    }
    else {
      int a=0;
    printf("%d",a);  
    }
}
    }
    else {
        for (int j = 1; j <= i; j++){
    if(j % 2 == 0){
        int a=0;
    printf("%d",a);
    }
    else {
      int a=1;
    printf("%d",a);  
    }
    }
}
printf("\n");
}
return 0;
}