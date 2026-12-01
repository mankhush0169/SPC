
#include <stdio.h>
#define PI 3.14

int main(){
    float r,h, vol;
    scanf("%f %f",&r,&h);

    vol = PI * r * h;

    printf("%.2f",vol);

    return 0;
}