/*
Student Marks Calculator
Write a C program to input marks of five subjects and calculate the total marks, average marks and percentage.
Assume each subject is out of 100.
Concepts: Variables, data types, scanf(), printf(), arithmetic operators.
*/

#include <stdio.h>

int main(){
    float a,b,c,d,e;
    scanf("%f %f %f %f %f",&a,&b,&c,&d,&e);

    float total=a+b+c+d+e;
    float average=a+b+c+d+e/5;
    float percentage=(total/500)*100;

    printf("Total Marks: %.2f\n",total);
    printf("Average:%.2f\n",average);
    printf("Percentage:%.2f\n",percentage);


    return 0;
}