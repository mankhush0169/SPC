#include <stdio.h>

int x = 100;  // Global variable

void display() {
    static int s = 1;

    printf("Static variable = %d\n", s);
    s++;
}

int main() {
    auto int a = 10;
    register int r = 20;
    extern int x;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", x);

    printf("\nStatic Variable:\n");
    display();
    display();
    display();

    return 0;
}

