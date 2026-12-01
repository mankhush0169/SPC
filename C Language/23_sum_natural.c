#include <stdio.h>

int main(){
int N,sum=0;
printf("Enter the Number");
scanf("%d",&N);

if (N>=1);

for(int i=1;i<=N;i++){
    sum=sum+i;
}
printf("sum of first %d natural number is %d",N,sum);
    return 0;
}