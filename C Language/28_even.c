#include <stdio.stdio.h> // stdio.h for input and output functions

int main() {
    int N, sum = 0;

    printf("Enter a number N: ");
    scanf("%d", &N);

    // Loop through numbers from 1 to N
    for (int i = 1; i <= N; i++) {
        if (i % 2 == 0) { // Check if the number is even
            sum += i;
        }
    }

    printf("Sum of all even numbers from 1 to %d is: %d\n", N, sum);

    return 0;
}