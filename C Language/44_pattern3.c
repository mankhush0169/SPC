
#include <stdio.h>
int main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n);

    for(int i=1; i<=n; i++){
        for(int k=1; k<=i; k++){
            printf("*");
        }
        for (int j=1; j<=n-i+1;j++){
            printf(" ");
        }
        printf("\n");
    }
}


    /*
    #include <stdio.h>

int main() {
    int n;
    printf("Enter the Number: ");
    scanf("%d", &n);

        for (int i = 1; i <= n; i++) { //row
        for (int j = 1; j <= i; j++) { 
            printf("*");
     }
        printf("\n");
    }

    return 0;
}
    */
    



