#include <stdio.h>

int main (){ 
int a,b;
printf ("Enter the first number :");
scanf("%d", &a);
printf("Enter the secound number :");
scanf("%d", &b);
printf("the addition of two numaber is : %d\n", a+b);
printf("the subtraction  of two numaber is : %d\n", a-b);
printf("the multiplication  of two numaber is: %d\n", a*b);
printf("the division  of two numaber is : %d\n", a/b);
printf("the division of two number is : %.2f\n", (float)(10/3));
printf("the modulus of two number is : %d\n", a%b);

}