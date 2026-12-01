
//Find the Largest of Three Numbers:
//Write a program to find the largest among three numbers entered by the user using nested if-else statements.


#include <stdio.h>

int main(){
int a,b,c;
printf("Enter the Number: ");
scanf("%d %d %d",&a,&b,&c);

if (a>c && a>b){
    printf("The Number A=%d is largest",a);
    }
    else if(b>a && b>c){
        printf("The Number B=%d is largest",b);
     }
     else if(c>a && c>b){
      printf("The Number C=%d is largest",c);
     }

    return 0;
    
}