Triangle Classification Using Nested if


#include <stdio.h>
int main()
{
        int  a, b, c,n; 
        scanf("%d",&n);   // n means kitne triangle print krani 
    for(int i=1;i<=n;i++){
        scanf("%d %d %d ", &a, &b, &c);  // a,b,c side of triangle
        if(a + b > c && b+c>a && c+a>b){
                    if(a == b && b == c){
                        printf("Equilateral\n");
                    }
                    else if(a == b || b == c || a==c){
                        printf("Isosceles\n");
                    }
                    else {
                        printf("Scalene\n"); 
                    }
                }
         else{
                    printf("Invalid Triangle\n");
                }
    }
}
