Second Largest Element


#include <stdio.h>
#include <limits.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int largest = INT_MIN;
    int second_largest = INT_MIN;
    for(int i = 0; i < n; i++) {
        if(a[i] > largest) {
            second_largest = largest;
            largest = a[i];
        }
        else if(a[i] < largest && a[i] > second_largest) {
            second_largest = a[i];
        }
    }
    if(second_largest == INT_MIN)
        printf("-1");
    else
        printf("%d", second_largest);
    return 0;
}
