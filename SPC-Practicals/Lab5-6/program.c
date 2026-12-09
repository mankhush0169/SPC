#include <stdio.h>
#define PI 3.14

int main() {
    // Declare a variable
int radius = 5;
float area;
   
 /* Calculate the area of circle */
    area = PI * radius * radius;

    printf("Radius = %d\n", radius);
    printf("Area = %.2f\n", area);

    return 0;
}