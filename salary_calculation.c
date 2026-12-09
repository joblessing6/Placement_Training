#include<stdio.h>
int main()
{
float salary,exp,bonus,final_salary;
scanf("%f\n",&salary );
scanf("%f",&exp);
if(exp>10){
    bonus=salary*0.20;}
else if(exp>=5 && exp<=10){
    bonus=salary*0.10;}
else if( exp<=1 && exp>5){
    bonus=salary*0.05;
}
final_salary=salary+bonus;
printf("----Employee Salary Details----\n");
printf("Basic Salary: %.2f\n",salary);
printf("Bonus Amount: %.2f\n",bonus);
printf("Final Salary: %.2f\n",final_salary);
}