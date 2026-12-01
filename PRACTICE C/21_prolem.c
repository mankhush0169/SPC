/*
Calculate Simple and Compound Interest
Write a C program to input principal, rate and time.
 Calculate simple interest and the final amount using arithmetic operators.
*/

#include <stdio.h>
#include<math.h>
int main(){
    float si,ci,p,r,t,A;
    scanf("%f %f %f",&p,&r,&t);
 
     si=p*r*t/100;
     A=p*pow(1+r/100,t);
     ci=A-p;
     printf("simple interest: %.2f\n",si);
     printf("Compound interest %.2f\n",ci);
    return 0;
}