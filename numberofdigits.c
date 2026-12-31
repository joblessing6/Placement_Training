#include <stdio.h>
int numofdigits(int n){
    if(n==0)
    return 0;
    return 1+numofdigits(n/10);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d ",numofdigits(n));
}