Digital Root Using do-while Loop


#include <stdio.h>
int main() {
    long long int n;
    scanf("%lld", &n);
    int rounds = 0;
    long long int sum;
    do {
        sum = 0;
        long long int d=n;
        while (d>0) {
            sum +=d%10;
            d/= 10;
        }
        rounds++;
        n = sum;
    } while(n>=10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
