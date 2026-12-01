/*
Evaluate an Expression
Write a C program to calculate the following expression for input values a, b and c:
a^2 +b^2/c+1
Display the result up to two decimal places.
*/

#include <stdio.h>
#include<math.h>

int main(){
    float a,b,c,Result;
    scanf("%f %f %f",&a,&b,&c);

    Result=a*a+b*b/c+1;

    printf("Result %.2f",Result);


    return 0;
}