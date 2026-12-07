rint an Alternating Number and Alphabet Triangle Pattern


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        int a=1;
        for(int j=1; j<=i; j++){
            if(i%2==0){
                int d=a+64;
                char ch=(char)d;
                printf("%c",ch);
            a++;
        }
            else{
                printf("%d",j);
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
