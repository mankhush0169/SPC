#include <stdio.h>
#include <limits.h> // char , int , short , long range value 
#include <float.h> // float and double range value

int main (){
    short int b=10;
    long int c=10000;
    char a='A';
    float d = 10.56;
    double e = 189.8765456;
   
    printf("the value of a is %c\n ", a);
    printf("the size of a is %zu\n",sizeof(a));
    printf("the size of b is %zu\n",sizeof(b));
    printf("the size of c is %zu\n",sizeof(c));
    printf("the size of d is %zu\n",sizeof(d));
    printf("the size of e is %zu\n",sizeof(e));
    printf("the min range of short signed int is %hd\n and maxshort signed int is %hd\n", SHRT_MIN, SHRT_MAX")
}
