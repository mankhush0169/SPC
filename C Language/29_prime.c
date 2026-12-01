
#include <stdio.h>
int main(){
    
    int n , i, flag=0;

    printf("Enter the number");
    scanf("%d",&n);
    // logic
    // number divisbility check from 1 and n-1
    // at ay place it gets divisible by any other number
    // print result


    // 0 aur 1 prime number nhi hote
    if (n <= 1){
        printf("Number is Not prime\n");
        return 0;

    }
     
    
     // Loop 2 se leke n-1 tak chalega
    for (int i = 2; i <= n-1; i++) {
        if (n % i == 0) {
            flag =1;
            break;
            return 0;
    }
}
       
        if (flag== 0) {
        printf("Number is prime\n");
        }
    
    else {
        printf("Number is Not prime\n");
    }
return 0;

    }

