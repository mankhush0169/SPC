
/*
Write a c program to calculate area of a reactangle:
a. Using hard coded inpute.
b. Using inputes suplied by the user.
*/


#include <stdio.h>

int main(){

// length = 3;
//breath = 6;
int length,breath;

printf("Enter length\n");
scanf("%d",&length);

printf("Enter breath\n");
scanf("%d",&breath);


printf("The area of this reactangle is:%d",length*breath);
    return 0;
}