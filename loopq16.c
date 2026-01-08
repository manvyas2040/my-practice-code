#include<stdio.h>
int main()
{
    int a=1234,reverse=0,last,sum=0;

    while(a>0)
    {
        last = a%10;
        sum = sum *10 +last;
        a=a/10;
    }

    printf("%d\n",sum);
}