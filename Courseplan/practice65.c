//Sum and Average of Array Elements
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int sum=0;
    float average;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        average=(float)sum/n;
    }
    printf("%d\n",sum);
    printf("%.2f",average);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
