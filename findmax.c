#include <stdio.h>
int findmax(int arr[],int n){
    if(n==1)
    return arr[0];
    int max=findmax(arr,n-1);
    if(arr[n-1]>max){
        return arr[n-1];
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++ ){
        scanf("%d",&arr[i]);
    }
    printf("%d ",findmax(arr,n));
}