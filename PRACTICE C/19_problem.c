/*
Swap Two Numbers
Write a C program to input two integers and swap their values using a third variable.
Concepts: Variables, assignment operator.
*/

#include <stdio.h>

int main(){
    int a,b,c;
    scanf("%d %d",&a,&b);

     c=a;
     a=b;
     b=c;
    printf("%d %d",a,b);
    

    return 0;
}