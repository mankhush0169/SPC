Increment-Decrement Simulation


#include <stdio.h>
/* Include other headers as needed */
    void printsequence(int n){
    int i;
    printf("Sequence:");
    for(i=1;i<=n;i++){
        printf(" %d",i);
    }
    printf("\nFinal Counter: %d\n",i);
}
    int main(){
    int n;
    scanf("%d",&n);
    printsequence(n);
}
