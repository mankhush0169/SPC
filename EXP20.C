Program(a):
#include <stdio.h>

int factorial(int n) {
    int fact = 1;

    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    return 0;
}


Program(b):

#include <stdio.h>
int isPrime(int n) {
    if (n <= 1) {
        return 0;
    }
  for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
return 1;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPrime(n)) {
        printf("%d is a Prime Number.", n);
    }
    else {
        printf("%d is not a Prime Number.", n);
    }

    return 0;
}


Program(c):

#include <stdio.h>
void swap(int *a, int *b) {
int temp;
temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int a, b;
  printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before Swapping: a = %d, b = %d\n", a, b);
swap(&a, &b);
  printf("After Swapping: a = %d, b = %d\n", a, b);

    return 0;
}
