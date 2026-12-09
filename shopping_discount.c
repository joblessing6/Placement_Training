#include<stdio.h>
int main()
{
    float amount,discount;
    int percentage;
    scanf("%f",&amount);
    if(amount<1000)
    {
        percentage=0;
        printf("no discount");
    }
    else if(amount>1000 && amount<4999)
    {
        percentage=5;
        discount=amount*0.05;
    }
    else if(amount>5000 && amount<9999)
    {
        percentage=10;
        discount=amount*0.1;
    }
    else
    {
        percentage=2;
        discount=amount*0.2;
    }
    printf("shopping amount:%.2f",amount);
    printf("discount:%d %%\n",percentage);
    printf("discount amount:%.2f",discount);
    printf("final amount:%.2f",amount-discount);
}