
/*
Area and Perimeter of a Rectangle:
//Take the length and width of a rectangle from the user and calculate its 
//Area (Length * Width) and Perimeter 2*(length+width)).
*/

#include <stdio.h>

int main(){
    int length, width, Area,Perimeter;
  
    printf("Enter the number");
 scanf("%d %d",&length,&width);

Area = length*width;
Perimeter = 2*(length+width);

printf("Area of Rectangle %d\n", Area);
printf("Perimeter of Rectanglle %d\n",Perimeter);

 return 0;
}