#include <stdio.h>
int main()
{
    int a = 55;

    a++;
    ++a;
    printf("The value of a after increment is %d\n", a);

    a--;
    --a;
    printf("The value of a after decrement is %d\n", a);
}