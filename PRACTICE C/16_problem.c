/*
Electricity Bill Calculator:
Write a C program to calculate an electricity bill using these rates:
First 100 units: ₹2 per unit
Next 100 units: ₹3 per unit
Above 200 units: ₹5 per unit
Input: Total units consumed.
Output: Total electricity bill.
Concepts: Arithmetic operators, variables, input/output.
*/

#include <stdio.h>

int main(){
int unit;
float bill;
scanf("%d",&unit);

if(unit<=100)
bill = unit*2;
else if (unit<=200)
bill =200+(unit-100)*3;
else
bill =500+(unit-200)*5;


printf("bill %.2f",bill);

    return 0;
}