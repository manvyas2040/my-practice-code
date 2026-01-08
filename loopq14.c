#include<stdio.h>
int main()
{
    int a=1234,sum=0,last;
    while(a>0)
    {
        last = a % 10;
        sum = sum + last;
        a=a/10;
    }
    printf("%d\n",sum);

    
    
}  