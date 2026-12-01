/*
Operator Precedence Challenge
Predict the output and final values of all variables.
*/
#include <stdio.h>

int main() {
    int a = 10, b = 3, c = 2;
    int x = a + b * c;
    int y = (a + b) * c;
    int z = a % b + c * 2;

    printf("%d %d %d", x, y, z);
    return 0;
}