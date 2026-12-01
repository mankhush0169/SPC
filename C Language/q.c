#include <stdio.h>
int main (){

    int N,sum=0;

    printf("Enter the Number:");
    scanf("%d",&N);

    for (int i = 0; i <= N; i++) {
    if (i % 2 == 0){
        sum = sum + i;

    }
    }


printf("%d\n", sum);
}