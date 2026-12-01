// #include <stdio.h>

// int main(){
//     int n, fact=1;
//     scanf("%d",&n);

//     for (int i=1; i<=n; i++){
//         fact=fact*i;
  
//     }
//     printf("%d",fact);

//     return 0;
// }
#include<stdio.h>
int fact(int n){
    if(n==0){
        return 1;
    }
    while(n>0){
        return n*fact(n-1);
    }
}
void main()
{
    int n;
    scanf("%d",&n);
    int res=fact(n);
    printf("%d",res);
}