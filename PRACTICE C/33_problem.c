#include <stdio.h>

int main() {
    int amount = 48;
    int coin10, coin5, coin2, coin1;


    coin10 = amount / 10;
    coin5 =(amount%10)/5;
    coin2 = (amount%5)/2;
    coin1 =(amount%5)%2;

    printf("Total Amount: %d Rupees\n\n", amount);
    printf("10 ke coin : %d\n", coin10);
    printf(" 5 ke coin : %d\n", coin5);
    printf(" 2 ke coin : %d\n", coin2);
    printf(" 1 ke coin : %d\n", coin1);

    return 0;
}