
/*
calculate the area of circle and modify the same program to 
calculate the volume of a cylinder given its radius and hight.

*/

#include <stdio.h>
#define PI 3.14
int main(){
    
    float R = 6 , H = 10 , area , volume;

    area = PI * R * R;
    volume = PI * R * R * H;

printf("Area of the circle = %.2f\n",area);
printf("volume of the cylinder = %.2f\n",volume);

    
    }