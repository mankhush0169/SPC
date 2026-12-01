// Factorial Calculation:
// Write a program to find the factorial of a given number N 
// (e.g., 5! = 5*4*3*2*1=120).


#include <stdio.h>

int main(){
int N, prod=1;
printf("Enter the Number");
scanf("%d",&N);

for(int i=1;i<=N;i++){
    prod=prod*i;
}
printf("%d", prod);
    return 0;
}