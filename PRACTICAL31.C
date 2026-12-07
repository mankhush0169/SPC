Right-Angled Number Triangle


#include <stdio.h>
int main() {
    int n, total = 0;
    scanf("%d", &n);
       for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if(j>1){
                printf(" ");
            }
            printf("%d", j);
            total++;
        }
        printf("\n");
    }
    printf("Total = %d\n", total);
    return 0;
}
