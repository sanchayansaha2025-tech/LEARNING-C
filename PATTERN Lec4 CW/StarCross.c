# include<stdio.h>
int main(){
int n;
printf("enter the number of rows:");
scanf("%d",&n);
int a = n/2+1;
int b = n ;
for (int i = 1; i <= n; i++){
   
for (int j = 1; j <= n; j++){
	
           if (  (j == i || j == b) ){
         printf("*");
    }

         else{
    printf(" ");
         }
     }
printf("\n");
 b--;
}
return 0;
}