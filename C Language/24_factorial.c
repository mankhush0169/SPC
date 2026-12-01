
#include<stdio.h>
int main (){
int nub,prod=1;
printf("Enter the number");
scanf("%d",&nub); //10

for(int i=1;i<=nub;i++){
prod*=i; //prod=prod*i;
}
printf("the factorial of  %d number is %d\n",nub,prod);

}







#include<stdio.h>
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
return n*factorial(n-1);

    
}
int main (){
int nub;
printf("Enter the number");
scanf("%d",&nub); //10
int res = factorial (nub);
printf("%d",res);



}
