//Check Leap Year:
//Take a year as input from the user and determine whether it is a Leap Year or not.


#include <stdio.h>

int main(){
 int year;
 printf("Enter a year");
 scanf("%d",&year);

if((year %400==0) || (year %4==0 && year %100!=0) ){
    printf("%d is a leap year",year);

}
else {
    printf("%d is NOT a leap year",year);
}


 return 0;
}

