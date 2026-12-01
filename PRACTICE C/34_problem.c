/*
An online shopping platform offers a 10% discount on purchases of ₹5,000 or more and a 5% discount on smaller purchases.
Write a C program that accepts the total purchase amount and calculates the applicable discount using the conditional operator.
After applying the discount, add 18% GST to the discounted amount and display the final payable amount.

Sample Input
6000

Sample Output
Purchase Amount: 6000.00
Discount Percentage: 10
Discount Amount: 600.00
Amount After Discount: 5400.00
GST: 972.00
Final Payable Amount: 6372.00
*/

#include <stdio.h>

int main(){
    int purchase,percentage,amount,after,GST,final;

    scanf("%d",&purchase);

  percentage=(purchase>=5000) ? 10:5;
  
  amount=purchase*percentage/100;
  after=purchase-amount;
  GST=after*0.18;
  final=after+GST;
 
  printf("Discount Percentage:%d\n",percentage);
  printf("Discount Amount:%d\n",amount);
  printf("After Discount:%d\n",after);
  printf("GST:%d\n",GST);
  printf("Final payable Amount:%d\n",final);

return 0;
}

