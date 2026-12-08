//Zigzag Number Triangle
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int cur = 1;
    for (int i = 1; i <= n; i++) {
        int start = cur;
        int end = cur + i - 1;
        if (i % 2 == 1) {
            for (int x = start; x <= end; x++) {
                if (x > start) printf(" ");
                printf("%d", x);
            }
        } else {
            for (int x = end; x >= start; x--) {
                if (x < end) printf(" ");
                printf("%d", x);
            }
        }
        printf("\n");
        cur += i;
    }
    return 0;
}
