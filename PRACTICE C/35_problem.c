#include<stdio.h>
#include<math.h>
int main(){
    float p , r ,t , si , compound , amount;
    scanf("%f %f %f",&p,&r,&t);
    si=(p*r*t)/100;
    amount=p*pow(1+r/100,t);
    compound=amount-p;
    printf("%.2f\n",si);
    printf("%.2f\n",amount);
    printf("%.2f\n",compound);
    return 0;
    
}