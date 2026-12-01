#include<stdio.h>
int main(){
    int attendance, medical_certificate;

    printf("Enter your attendance percentage: ");
    scanf("%d %d",&attendance, &medical_certificate);

    if(attendance>=75 && attendance<=100){
        printf("You are eligible for the exam");
    
    }
    
    else if(attendance>=60 && medical_certificate==1){
        printf("You are eligible for the exam with a medical certificate");

     }

     else{
        printf("You are NOT ELIGIBLE for Exame");
     }
     return 0;
}