#include <stdio.h>

int main() {
    int n, original, temp, digit;
    int sum = 0, count = 0, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    // Count number of digits
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }

    temp = n;

    // Calculate Armstrong number using for loop
    for (; temp > 0; temp = temp / 10) {
        digit = temp % 10;
        power = 1;

        for (int i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == original) {
        printf("%d is an Armstrong number.", original);
    }
    else {
        printf("%d is not an Armstrong number.", original);
    }

    return 0;
}
