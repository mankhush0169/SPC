#include <stdio.h>

int main(){
    //create an arrray
    int size,product=1;
    printf("Enter the size of the array");
    scanf("%d",&size);
    int marks[size];

    //assiging the elements
   for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
   }

   //printing the array elements
   for(int i=0;i<size;i++){
    product=product*marks[i];       // sum+=marks[0]
   }
   printf("The sum of all the element is: %d",product);


    return 0;
}