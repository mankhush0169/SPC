   
   // Temperature Converter:
   // Write a program to convert temperature from Celsius to Fahrenheit.
  // Formula: F=C*9/5)+32

  #include <stdio.h>
  
  int main(){
  float F,C;
  printf("Enter Temperature in Celsius: ");
  scanf("%f",&C);

  F=(C*9/5)+32;

  printf("Fahrenheit is: %.2f\n",F); // %.2f limits the output to 2 decimal places

    return 0;
  }