#include<stdio.h>
int prime(int a,int n)
{
    int b,temp=a,count,c;
    for(b=a;b<=n;b++)
    {
        count=0;
        for(c=2;c<b;c++)
        {
            if(b%c==0)
            {
                count++;
            }
        }
        if(count==0)
        {
            printf("prime %d\n",b);
        }
    }
}
int main()
{
    int a=1,n=20;
    prime(a,n);
    
    
}
