#include <stdio.h>
int sumofarray(int arr[],int n){
    if(n==0)
    return 0;
    return arr[n-1]+sumofarray(arr,n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++ ){
        scanf("%d",&arr[i]);
    }
    printf("%d ",sumofarray(arr,n));
}