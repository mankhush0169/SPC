/*
A company wants to calculate the monthly salary of its employees. 
Write a C program that accepts an employee’s basic salary.
The company provides House Rent Allowance (HRA) equal to 20% of the basic salary and Dearness Allowance (DA) equal to 15%.
A Provident Fund (PF) deduction of 12% of the basic salary and a fixed professional tax of ₹200 are applied.
Calculate the gross salary, total deductions, and net salary.

Sample Input
30000

Sample Output
Basic Salary: 30000.00
HRA: 6000.00
DA: 4500.00
Gross Salary: 40500.00
PF Deduction: 3600.00
Professional Tax: 200.00
Total Deductions: 3800.00
Net Salary: 36700.00

*/

#include <stdio.h>

int main(){
    float basic,hra,da,pf,gross,Total_deduction,net;

    printf("Enter basic Salary:");
    scanf("%f",&basic);

    hra=0.20*basic;
    da=0.15*basic;
    pf=0.12*basic;
    float pf_dedu=200;

    gross=basic+hra+da;
    Total_deduction=pf+200;
    net=gross-Total_deduction;

    printf("HRA: %.2f\n",hra);
    printf("DA:%.2f\n",da);
   printf("Gross Salary: %.2f\n", gross);
   printf("PF Deductions: %.2f\n",pf_dedu);
   printf("Professional  Tax:%.2f\n",pf);
    printf("Total Deductions: %.2f\n", Total_deduction);
    printf("Net Salary: %.2f\n", net);


    return 0;
}














/*
#include <stdio.h>

int main() {
    float basic, hra, da, pf, gross, deductions, net;

    printf("Enter basic salary: ");
    scanf("%f", &basic);


    hra = 0.20 * basic;
    da = 0.15 * basic;
    pf = 0.12 * basic;

    gross = basic + hra + da;
    deductions = pf + 200; // 200 is fixed professional tax
    net = gross - deductions;

    // Output
    printf("Gross Salary: %.2f\n", gross);
    printf("Total Deductions: %.2f\n", deductions);
    printf("Net Salary: %.2f\n", net);

    return 0;
}
    */