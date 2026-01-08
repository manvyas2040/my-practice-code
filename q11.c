#include<stdio.h>
int main()
{
    int month;
    printf("enter a value of month:");
    scanf("%d",&month);
    if(month==1)
    {
        printf("it is jan");
    }
    else if(month==2)
    {
        printf("it is feb");
    }
    else if(month==3)
    {
        printf("it is mar");
    }else if(month==4)
    {
        printf("it is apr");
    }else if(month==5)
    {
        printf("it is may");
    }else if(month==6)
    {
        printf("it is jun");
    }else if(month==7)
    {
        printf("it is jul");
    }else if(month==8)
    {
        printf("it is aug");
    }else if(month==9)
    {
        printf("it is sep");
    }else if(month==10)
    {
        printf("it is oct");
    }else if(month==11)
    {
        printf("it is nov");
    }else if(month==12)
    {
        printf("it is dec");
    }
    else
    {
        printf("invalid month number pless enter a number between 1 to 12");
    }
}