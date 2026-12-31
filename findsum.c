#include <stdio.h>
int findsum(int n, int sum){
    if(n==0){
        return 0;
    }
    return n+findsum(n-1,sum);
}

int main()
{
   int n;
   scanf("%d",&n);
   int result=findsum(n,0);
   printf("%d",result);
}
