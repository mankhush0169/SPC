/*
Time Conversion
Write a C program to input total seconds and convert them into hours, minutes and remaining seconds.
Example: Input 3675
Output: 1 hour 1 minute 15 seconds
Concepts: Integer division / and modulus %.
*/

#include <stdio.h>

int main(){
  int total_sec,h,m,s;
 scanf("%d",&total_sec);

 h=total_sec/3600;
 m=(total_sec%3600)/60;
 s=(total_sec%3600)%60;

 printf(" %dhours %dminute %dsecond",h,m,s);
    return 0;
}