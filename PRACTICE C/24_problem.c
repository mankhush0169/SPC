/*
Digital Time Calculator
Write a C program to input a total number of minutes and convert them into days, hours and remaining minutes.
Example: Input 3500
Output: 2 days 10 hours 20 minutes
*/

#include <stdio.h>

int main(){
    int total_minutes,day,hours,remaining_min;
    scanf("%d",&total_minutes);

    day=total_minutes/1440;
    hours=(total_minutes%1440)/60;
    remaining_min=(total_minutes%1440)%60;

    printf("%d Days %d hours %d minutes",day,hours,remaining_min);

    return 0;
}