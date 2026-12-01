
// Multiplication Table:
//Take a number as input from the user and print its multiplication table up to 10.


#include <stdio.h>

int main(){
int N;
printf("Enter the Number: ");
scanf("%d",&N);

//printf("Multiplication table of %d:\n",N);
for (int i=1; i<=10; i++){
printf("%d*%d=%d\n",N,i,N*i);
}
    return 0;
}