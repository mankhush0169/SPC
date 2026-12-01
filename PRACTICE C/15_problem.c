#include<stdio.h>
int main() {
    int marks,income;
    printf("Enter the marks and income:");
    scanf("%d %d",&marks, &income);
    if(marks>=85 && income<=300000){
        printf("Scholarship will be given");

    }
    else{
        printf("Scholarship will not be given");
    }
    return 0;
}