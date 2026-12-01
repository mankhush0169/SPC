#include <stdio.h>

int main(){
    //create an arrray
    int size,sum=0;
    printf("Enter the size of the array");
    scanf("%d",&size);
    int marks[size];

    //assiging the elements
   for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
   }

   //printing the array elements
   for(int i=0;i<size;i++){
    sum=sum+marks[i];       // sum+=marks[0]
   }
   printf("The sum of all the element is: %d",sum);


    return 0;
}