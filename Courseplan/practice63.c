//Second Largest Element
#include<stdio.h>
 #include<limits.h>
 int main(){
     int n;
     scanf("%d",&n);
     int arr[n];
     for(int i=0;i<n;i++){
         scanf("%d",&arr[i]);
     }
     int max=INT_MIN;
     int smax=INT_MIN;
     for(int i=0;i<n;i++){
         if(max<arr[i]){
             smax=max;//smax is previous max
             max=arr[i];//max is now new max
         }else if(smax<arr[i] && max!=arr[i]){
             smax=arr[i]; // max>arr[i]
         }
     }
     if(smax==INT_MIN){
         printf("-1\n");
     }else{
         printf("%d",smax);
     }
     return 0;
 }
