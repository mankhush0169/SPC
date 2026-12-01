#include <stdio.h>

int main() {
    int i, n;
    
    int a = 0, b = 1;  // Initialize the first two terms
    
    int nextTerm = a + b; // Variable to store the next calculated term

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    
    if (n <= 0) {  // Handle edge cases where user inputs less than 1
        printf("Please enter a positive integer.\n");
        return 0;
    }

    printf("Fibonacci Series: ");

   
    for (i = 1; i <= n; ++i) {  // Loop to calculate and print the series
        printf("%d ", a);
        
        // Shifting logic
        nextTerm = a + b;  
        a = b;
        b = nextTerm;
    }

    printf("\n");
    return 0;
}
