//Swap Two Numbers Using a Third Variable b
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int a , b , temp;
 scanf("%d %d",&a,&b);
 printf("Before Swap: a=%d, b=%d\n",a,b);
 temp=a;
 a=b;
 b=temp;
 printf("After Swap: a=%d, b=%d\n",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
