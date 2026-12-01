//character

#include<stdio.h>

#include<limits.h>

int main(){

    signed char a = 'A';

    unsigned char b = 65;

    printf("The character is :%d\n",a);

    printf("The total bytes a character stores:%zu\n",sizeof(a));

    printf("The min range of a signed character is :%d and max is %d\n",SCHAR_MIN,SCHAR_MAX);

    printf("The min range of a unsigned character is :0 and max is %u\n",UCHAR_MAX);

    printf("The character stored in b is %c",b);

}

 

//int

 

#include <stdio.h>

#include <limits.h>

 

int main(){

    //int a=999999999999;

    //printf("The value of variable a is : %d", a);

    short signed int a = 10;

    long int b = 364547;

    unsigned short int c = 62909;

 

    printf("The value of variable a is : %hd\n", a);

    printf("The value of variable b is : %ld\n", b);

 

    printf("The size of variable a is :%zu\n", sizeof(a));

    printf("The size of variable b is :%zu\n",sizeof(b));

    printf("The min range of signed short int is %d and max is %d\n", SHRT_MIN, SHRT_MAX);

    printf("The min range of unsigned short int is 0 and max is %u\n", USHRT_MAX);

 

    printf("The value of variable c is %u", c);

}

 

#include <stdio.h>

#include <limits.h>

 

int main(){

    long signed int a = -10000;

    long unsigned int b = 30000;

   

    printf("The value of var a is %ld\n", a);

    printf("The value of var b is %lu\n", b);

 

    printf("The min range of long signed int is %ld and max is %ld\n", LONG_MIN,LONG_MAX);

    printf("The min range of long unsigned int is 0 and max is %lu\n", LONG_MIN,LONG_MAX);

    return 0;

}

 

 

#include <stdio.h>

#include <limits.h>

 

int main(){

    long signed int a = -10000;

    long unsigned int b = 30000;

    long long int c = 83988398;

   

    printf("The value of var a is %ld\n", a);

    printf("The value of var b is %lu\n", b);

    printf("The value of var c is %llu\n",c);

 

    printf("The min range of long signed int is %ld and max is %ld\n", LONG_MIN,LONG_MAX);

    printf("The min range of long unsigned int is 0 and max is %lu\n", LONG_MIN,LONG_MAX);

    printf("The min range of long long signed int is %lld and max is %lld\n", LLONG_MIN,LLONG_MAX);

    printf("The min range of long long signed int is 0 and max is %llu\n", LLONG_MIN,LLONG_MAX);

    return 0;

}

 

//float

 

#include <stdio.h>

#include <float.h>

 

void main(){

    float a = 10.56;

    printf("The value of variable a is %.2f\n",a);

    printf("The size of float variable is %zu\n",sizeof(a));

 

    printf("The min range of float is %e and max is %e",-FLT_MAX,FLT_MAX);

}

//double

#include <stdio.h>

#include <float.h>

 

void main(){

    double a = 0;

 

    printf("The value of variable a is: %lf\n",a);

    printf("The size of variable a is %zu\n",sizeof(a));

    printf("The max range of double is %e to %e",  -DBL_MAX, DBL_MAX);

 

}

 

 

 

 

 

 

 

 

 

 

 

 

 

 

 

 

 

Data Type

Size (Typical)

Range (Typical)

Format Specifier

char

1 byte

-128 to 127

%c

unsigned char

1 byte

0 to 255

%c

short int

2 bytes

-32,768 to 32,767

%hd

unsigned short int

2 bytes

0 to 65,535

%hu

int

4 bytes

-2,147,483,648 to 2,147,483,647

%d

unsigned int

4 bytes

0 to 4,294,967,295

%u

long int

4 or 8 bytes

Varies by system architecture

%ld

long long int

8 bytes

-9×10¹⁸ to 9×10¹⁸

%lld

float

4 bytes

1.2×10⁻³⁸ to 3.4×10³⁸

%f

double

8 bytes

2.3×10⁻³⁰⁸ to 1.7×10³⁰⁸

%lf

long double

10 or 16 bytes

Varies by compiler

%Lf

 

 

 

 

 

Primitive data types

 

Int - short (signed short and unsigned short), long int  -(signed and unsigned)

Char

Float

Double

Void

 

Derived data types

Arrays

Pointers

 

User defined

Structure

Union

Enumerate

Typedef

 