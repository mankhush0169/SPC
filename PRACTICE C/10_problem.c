// Sum of First N Natural Numbers:
// Write a program to calculate the sum of the first N natural numbers using a loop.


#include <stdio.h>

int main(){
int N,sum=0;
printf("Enter the Number");
scanf("%d",&N);

if (N>=1){
for(int i=1;i<=N;i++){
    sum=sum+i;
}
printf("sum of first %d natural number is %d",N,sum);
}
else {
    printf("Please Enter the positive Number.");
}
    return 0;
}