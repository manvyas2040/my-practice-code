#include<stdio.h>
int main()
{
    int a;
    printf("enter a number");
    scanf("%d",&a);
    if(a==1)
    {
        printf("%d is mon",a);
    }
    else if(a==2)
    {
        printf("%d is tue",a);
    } 
        else if(a==3)
    {
        printf("%d is wed",a);
    } 
    else if(a==4)
    {
        printf("%d is thu",a);
    } 
    else if(a==5)
    {
        printf("%d is fri",a);
    } 
        else if(a==6)
    {
        printf("%d is sat",a);
    } 
        else if(a==7)
    {
        printf("%d is sun",a);
    } 
    else
    {
        printf("%d is not in week",a);
    }



}


