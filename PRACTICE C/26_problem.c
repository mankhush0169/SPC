/*
Distance Between Two Points
Write a C program to input the coordinates (x1 , y1) and (x2, y2).  
Calculate the distance between the points using:
*/

#include <stdio.h>
#include <math.h> // Required for sqrt() and pow() functions

int main() {
    float x1, y1, x2, y2;
    float distance;


    printf("Enter coordinates for the first point (x1 y1): ");
    scanf("%f %f", &x1, &y1);
    printf("Enter coordinates for the second point (x2 y2): ");
    scanf("%f %f", &x2, &y2);

    distance = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));


    printf("\nDistance between the two points: %.2f\n", distance);

    return 0;
}