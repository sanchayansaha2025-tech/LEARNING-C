#include<stdio.h>
#include<string.h>
int main (){
    char str[40];
    printf(" enter the string : ");
   int i =0;
   while ( (str[i]= getchar()) != '\0'){
    i++;
   }
   i =0;
    printf("your input was : ");
     while ( str[i] != '\0'){
    printf("%c",str[i]);
    i++;
   }
    return 0;
}