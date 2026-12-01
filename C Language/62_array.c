#include <stdio.h>

int main() {


 int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int marks[size];

    for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
   }
    
    // Jis number ko check karna hai
    int target = 58;
    int flag = 0; // Flag variable yeh track karne5ke liye ki number mila ya nahi
    
    // Array ko traverse karne ke liye loop
    for (int i = 0; i < size; i++) {
        if (marks[i] == target) {
            printf("Number %d array ke andar index %d par maujud hai.\n", target, i);
            flag = 1;
            break;
            
        }
    }
    
    // Agar number array me nahi mila
    if (flag==0) {
        printf("Number %d array ke andar nahi hai (alag hai).\n", target);
    }
    
    return 0;
}