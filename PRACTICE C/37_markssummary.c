#include <stdio.h>

int main(){
    int n;
     scanf("%d",&n);
    
    int passed=0;
    int highest=0;
    int lowest=100;
    int sum=0;
    float average;
    
    for(int i=1; i<=n; i++){
        int marks;
        scanf("%d",&marks);

        if(marks>=40){
            passed++;
        }
        if(marks>highest){
            highest=marks;
        }
        if(marks<lowest){
            lowest=marks;
        }
        sum=sum+marks;

    }
    average=(float)sum/n;
    
    printf("%d %d %d %.2f",passed,highest,lowest,average);


    return 0;
}