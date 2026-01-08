#include<stdio.h>
int main()
{
    int a=121,count=0;
    while(a>0)
    {
        a=a/10;
        count++;
    }
    printf(" number of counting is:%d\n",count);
}
