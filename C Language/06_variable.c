
#include <stdio.h>

int main(){
     int a,b;
     // i went to initialize the value of a and b at run time 
     printf("Enter the first number ");
     scanf("%d" ,&a);
     printf("Enter the second number");
     scanf("%d",&b);
     int res = a+b;
     printf("The result of sum of a and b is %d", res);

}