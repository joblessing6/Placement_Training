#include<stdio.h>
int main()
{
int m1,m2;
scanf("%d\n",&m1);
scanf("%d",&m2);
if(m1>=35){
    if(m2>=35){
    printf("Pass"); 
}
    else{
    printf("fail");
} 
}  
else{
    printf("fail");
}
}