//Sort an Array Using Bubble Sort
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
 scanf("%d",&n);
 int arr[n];
 for(int i=0;i<n;i++){
     scanf("%d",&arr[i]);
 }
 for(int k=0;k<n-1;k++){
      for (int i=0;i<n-k-1;i++){
         int temp;
         if(arr[i]>arr[i+1]){
              temp=arr[i];
             arr[i]=arr[i+1];
             arr[i+1]=temp;
         }
     }
 }
 for(int i=0;i<n;i++){
     printf("%d ",arr[i]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
