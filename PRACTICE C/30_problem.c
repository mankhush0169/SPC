/*
A university wants to automate the calculation of students’ academic performance. 
Write a C program that accepts marks obtained in five subjects, each out of 100.
The program must calculate the total marks, percentage, and average marks.
It should also determine whether the student has passed all subjects, assuming the minimum passing marks in each subject are 40.

Sample Input
78 85 69 92 76

Sample Output
Total Marks: 400
Percentage: 80.00
Average Marks: 80.00
Result: Pass
*/

#include <stdio.h>

int main() {
    float a,b,c,d,e;

scanf("%f %f %f %f %f",&a,&b,&c,&d,&e);

float total_marks=a+b+c+d+e;

float percentage=(total_marks/500)*100;

float Average=total_marks/5;

printf("Total Marks: %.2f\n",total_marks);
printf("Percentage: %.2f\n",percentage);
printf("Average Marks: %.2f\n",Average);

a>=40 && b>=40 && c>=40 && d>=40 && e>=40 ? printf("Result: Pass\n") : printf("Failed\n");

}
   