# include<stdio.h>
int main(){
int n;
printf("enter the number of rows:");
scanf("%d",&n);
int star=1;
int a=n/2+1;
int str = 2*a-1;
for (int i = 1; i <= a; i++){
    for (int j = 1; j <= a-i ; j++){
    printf(" ");
}
for (int j = 1; j <= star; j++){
    printf("*");
    
}
star = star+2;
printf("\n");

}
for (int i = 1; i <= (n/2); i++){
    for (int j = 1; j <= i ; j++){
    printf(" ");
}
for (int j =str -2 ; j >= 1; j--){
    printf("*");
    
}
str = str -2;
printf("\n");
}
return 0;
}