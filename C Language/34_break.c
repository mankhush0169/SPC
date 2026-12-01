
#include <stdio.h>

int main() {
    int i; 
    for(int i = 1; ++i <= 10; i++) {
        if(i == 3) {
            continue; 
        }
    }
    printf("The value of i is %d", i);
    return 0;
}
    