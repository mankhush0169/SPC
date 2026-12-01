
#include <stdio.h>
#include <limits.h>
int main(){
    short int a= 10;
    long int b = 30;
    signed short c = 30;
    unsigned short d=20;
    printf("The size of variable a :%zu\n", sizeof(a));
    printf("The size of variable a: %zu\n", sizeof(b));
    printf("the min range of short signed int is %hd\n and maxshort signed int is %hd\n", SHRT_MIN, SHRT_MAX);
    printf("the min range of long unsigned int is %lu\n and maxlong unsigned int is %lu\n", 0UL, ULONG_MAX);
}
 