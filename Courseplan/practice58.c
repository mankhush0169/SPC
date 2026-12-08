//Happy Numbers in a Range
#include <stdio.h>
int digitSquareSum(int x) {
    int s = 0;
    while (x > 0) {
        int d = x % 10;
        s += d * d;
        x /= 10;
    }
    return s;
}
int isHappy(int x) {
    while (x != 1 && x != 4) {
        x = digitSquareSum(x);
    }
    return x == 1;
}
int main() {
    int l, r;
    scanf("%d %d", &l, &r);
    int found = 0;
    for (int i = l; i <= r; i++) {
        if (isHappy(i)) {
            if (found) printf(" ");
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) printf("-1");
    printf("\n");
    return 0;
}
