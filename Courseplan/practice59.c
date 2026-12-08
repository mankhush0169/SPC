//Consecutive Sum Splits
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int count = 0;
    for (int a = 1; a <= n / 2; a++) {
        int s = 0, k = a;
        while (s < n) {
            s += k;
            k++;
        }
        if (s == n) {
            for (int x = a; x < k; x++) {
                if (x > a) printf(" ");
                printf("%d", x);
            }
            printf("\n");
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
