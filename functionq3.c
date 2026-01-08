#include<stdio.h>
int number()
{
    int a,b;
    printf("enter value a");
    scanf("%d",&a);
    printf("enter value b");
    scanf("%d",&b);
    if(a>b)
    {
        printf("a is max\n");
    }
    else
    {
        printf("b is max\n");
    }

}
int main()
{
    number();
    number();
    number();

}