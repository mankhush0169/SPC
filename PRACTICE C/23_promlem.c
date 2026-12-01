/*
Bill Calculator Using Arithmetic Operators
Write a C program to input the price and quantity of three products. 
Calculate the total cost, apply a fixed 10% discount and display the final bill.
Concepts: Arithmetic operators, variables, formatted output.
*/

#include <stdio.h>

int main(){
    float p1,p2,p3;
    int q1,q2,q3;
    scanf("%f %f %f",&p1,&p2,&p3);
    scanf("%d %d %d",&q1,&q2,&q3);

    float totalcost=(p1*q1)+(p2*q2)+(p2*q3);
    float discount=totalcost*0.10;
    float finalbill=totalcost-discount;

    printf("Total cost:%.2f\n",totalcost);
    printf("Discount Amount:%.2f\n",discount);
    printf("Final Bill:%.2f\n",finalbill);



    return 0;
}