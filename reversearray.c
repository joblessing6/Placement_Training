#include<stdio.h>
void reversearray(int arr[],int left,int right){
    if(left>=right)
    return;
    int temp=arr[left];
    arr[left]=arr[right];
    arr[right]=temp;
    reversearray(arr,left+1,right-1);
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    reversearray(arr,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}