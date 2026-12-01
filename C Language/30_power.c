#include <stdio.h>
#include <math.h> // 1. Math functions ke liye zaroori h

int main() {
    double n;

    printf("Enter a number: ");
    scanf("%lf", &n); // 2. %lf (lowercase L) double ke liye

    
    printf("Square root of the number %.1f is %.3f\n", n, sqrt(n));
    printf("Ceiling value of the number is %.2f\n", ceil(4.8));
    printf("Floor value of the number is %.2f\n", floor(4.8));
    printf("The power value of the number is %.2f\n", pow(2, 3));

}