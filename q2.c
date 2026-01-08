#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter value a");
    scanf("%d",&a);
    printf("enter value b");
    scanf("%d",&b);
    printf("enter value c");
    scanf("%d",&c);
    if(a>b && a>c)
    {
        printf("a is max");
    }
    else if(b>c && b>a)
    {
        printf("b is max");
    }
    else
    {
        printf("c is max");
    }

}