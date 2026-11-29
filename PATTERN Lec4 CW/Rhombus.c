# include<stdio.h>
int main(){
int n;
printf("enter the number of rows:");
scanf("%d",&n);

for (int i = 1; i <= n; i++){
    
     for (int l = 1; l <= n-i ; l++){
    printf(" ");
}
for (int k = 1; k <= n  ; k++){
    printf("*");
}
	
    

    
printf("\n");
}
return 0;
}