Electricity Bill Using Slab Rates


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int unit,energy,total;
    scanf("%d",&unit);
    if(unit<=100){
        energy=unit*5;
    }
    else if(unit<=200){
        energy=(100*5)+((unit-100)*7);
    }
    else if(unit<=300){
        energy=100*5+100*7+((unit-200)*10);
    }
    else if(unit>300){
        energy=100*5+100*7+100*10+((unit-300)*12);
    }
    total=energy+50;
    printf("Energy Charge = Rs %d\n",energy);
    printf("Total Bill = Rs %d\n",total);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
