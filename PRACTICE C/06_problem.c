
//Even or Odd:
// Take an integer input from the user and check whether the number is Even or Odd.

#include <stdio.h>

int main(){
int n;
printf("Enter the number: ");
scanf("%d",&n);

if (n%2==0){
    printf("the Number is Even\n");

}
else {
printf("the number is Odd\n");
}
    return 0;
}