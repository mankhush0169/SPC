Online Coding Contest Qualification


#include <stdio.h>
int main()
{
    int solve,time,penalties;
    scanf("%d %d %d",&solve,&time,&penalties);
    if(solve==5){
        if(time<=90 && penalties==0){
            printf("Direct finalist\n");
        }
        else{
            printf("Qualified\n");
        }
    }
        else if (solve == 4) {
        if (time <= 120 && penalties <= 2) {
            printf("Qualified\n");
        } 
            else {
            printf("Waitlisted\n");
        }
    } 
        else if (solve == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    } 
        else {
        printf("Not qualified\n");
    }
    return 0;
}
