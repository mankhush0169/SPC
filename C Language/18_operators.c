// Arithmeetic +,-,*,/,%
//Relational operators >,<,>=,=<,==,|=
//Logical operators (two Condtition ) &&, || , 
// binary operators (bits) &,|,^,>>,<<,bitwise not
// Increment and decrement ++ and -- (Pre and post)
// a=10 printf(a) b=a++ printf(b and a)
// assigment operators =,+=,-=,*=,/=
// a+=1; a=a+1;
//pointers int *a = &b;
// unary
//10>20 ? printf("10 is greater"): print("20 is greater")

// take marks of 5 subject of the student and would like to 
// find the average marks 


#include <stdio.h>
int main (){
     float a,b,c,d,e;
       printf("Enter the marks of first subject");
       scanf("%f", &a);
       printf("Enter the marks of second subject");
       scanf("%f", &b);
       printf("Enter the marks of third subject");
       scanf("%f", &c);
       printf("Enter the marks of fourth subject");
       scanf("%f", &d);
       printf("Enter the marks of fifth subject");
       scanf("%f", &e);
       // scanf("%f %f %f %f %f", &a,&b,&c,&d,&e);

       float average = (a+b+c+d+e) /5.0;
       printf("Average of five subject is:%.2f", average);

}
