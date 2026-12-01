#include <stdio.h>
#include <limits.h> //char, int, short long range values

int main (){
    char b=66;
   signed  char d = 200;
   unsigned char e = 250;
    int c = (int) 10.5;
    short int a = 999999;
    printf("the value of var a is %hd\n",a);
    printf("the values of var b is %c\n", b);
    printf("the values of var c is %d\n", c);
    printf ("the values of var d is %c\n",d);
    printf("the values of var e is %c\n",e);
} 