/*
Temperature Converter
Write a C program to input temperature in Celsius and convert it into Fahrenheit and Kelvin.
Formula:Fahrenheit = (Celsius × 9/5) + 32
Kelvin = Celsius + 273.15
Concepts: Floating-point data types, arithmetic operators.
*/

#include <stdio.h>
  
  int main(){
  float F,C;
  printf("Enter Temperature in Celsius: ");
  scanf("%f",&C);

  F=(C*9/5)+32;

  printf("Fahrenheit is: %.2f\n",F); 
    return 0;
  }