Calculate amount using compound interest

#include <stdio.h>
#include<math.h>
int main()
{
    float p,r,t,A;
    scanf("%f %f %f",&p, &r, &t);
    A=p*pow(1+r/100,t);
    printf("%.1f",A);
    return 0;
}
