#include<stdio.h>
int main()
{
    int salary ,hra ,da,gross;
    printf("enter salary of empoly:");
    scanf("%d",&salary);
    
    if(salary<=10000)
 {
    hra = salary * 0.20;
    da = salary * 0.80;
    gross = salary+hra+da;
    printf("total %d\n",gross);
 }
 else if(salary<=20000)
 {
    hra=salary*0.25;
    da=salary*0.90;
    gross=salary+hra+da;
    printf("total %d\n",gross);
 }
 else if(salary>20000)
 {
    hra=salary*0.30;
    da=salary*0.78;
    gross=salary+hra+da;
    printf("total %d\n",gross);
 }
 else
 {
    printf("salary");
 }

}