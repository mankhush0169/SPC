//functions
//main- declare and define 2 variable == input to be taken on run time - call all the function and display result
//function -- add(logic*/*display)(printf/return),sum,mul,div


#include <stdio.h>

int main(){
    
     float a,b;
     char op;
     printf("Enter the Number (a+b):");
     scanf("%f %f %c",&a,&b,&op);

     switch (op)
     {

     case '+': printf("The result of addition is %.2f",a+b);
        break;
         case '*': printf("The result of addition is %.2f",a*b);
        break;
         case '-': printf("The result of addition is %.2f",a-b);
        break;
        case '/':

        if(b!=0)
        printf("The result of division is %.2f",a/b);
        
        else
        printf("Divided by zero");
        break;


  default: printf("Invalid operator");
    
     }

    return 0;
}