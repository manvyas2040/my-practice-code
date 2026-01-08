#include<stdio.h>
int perfect(int a, int n)
{
    int b,sum,c;
    for(b=a;b<=n;b++)
    {
        sum=0;
     for(c=1;c<b;c++)
     {
        if(b%c==0)
        {
            sum+=c;
        }
     }
     if(sum==b)
     {
        printf("perfect number :%d\n",b);
     }
    }
}
int main()
{
    int a=1,n=1000;
    perfect(a,n);
}
