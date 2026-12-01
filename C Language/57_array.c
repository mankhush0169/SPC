#include <stdio.h>

int main(){
    //create an arrray
    int size;
    printf("Enter the size of the array");
    scanf("%d",&size);
    int marks[size];

    //assiging the elements
   for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
   }

   //printing the array elements
   for(int i=0;i<size;i++){
    printf("%d ",marks[i]);
   }


    return 0;
}