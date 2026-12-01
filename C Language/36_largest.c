#include <stdio.h>

int main(){

    int a,b,c;
    printf("Enter the number");
    scanf("%d %d %d", &a,&b,&c);
    if(a>c && a>b){
printf("The number A=%d is largest",a);

    }
    else if (b>a && b>c){
        printf("The number B=%d is the Largest",b);
    }

        printf("The number C=%d is the Largest",c);
    return 0;
}