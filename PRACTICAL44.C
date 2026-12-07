Hollow Diamond Using Numbers


#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    scanf("%d", &n);
    int total_rows = 2 * n - 1;
    for (int i = 1; i <= total_rows; i++) {
        int current_digit = (i <= n) ? i : (2 * n - i);
        for (int j = 1; j <= total_rows; j++) {
            int left_bound = n - current_digit + 1;
            int right_bound = n + current_digit - 1;
            if (j == left_bound || j == right_bound) {
                printf("%d", current_digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}
