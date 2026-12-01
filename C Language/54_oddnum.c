#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    

    for(int i=1; i<=n; i++) {
         int a=1;
        
    for(int j=1; j<=i; j++) {
        
            printf("%d", a);
            a+=2; // Increment by 2 to get the next odd number
        }
        
        // Move to the next line after each row
        printf("\n");
    }
    
    return 0;
}