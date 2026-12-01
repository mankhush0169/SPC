#include <stdio.h>
int main(){
    int n;
    printf("Enter the Numaber");
    scanf("%d",&n);
/*
    for(int 1;i<=n;i++)
{
    printf("%d\n",i);
} 
int i=1;
while(i<=n){
    printf("%d\n",i);
    
} */

do{                  // ye loop ek baar le lega hi uske baad condition check hogi
    printf("%d\n",n);
    n--;

} while(n>=1);

}