ATM PIN Verification Using do-while


#include <stdio.h>
int main() {
    int correct_pin, entered_pin;
    int attempts = 0;
    // Read the correct PIN
    scanf("%d", &correct_pin);
    // Using a do-while loop to read and verify up to 3 attempts
    do {
        scanf("%d", &entered_pin);
        attempts++;
        if (entered_pin == correct_pin) {
            printf("Access Granted in %d attempt(s)\n", attempts);
            return 0;
        }
    } while (attempts < 3);
    // If 3 attempts are exhausted without matching the correct PIN
    printf("Card Blocked\n");
    return 0;
}
