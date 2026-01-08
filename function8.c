#include<stdio.h>
#include<math.h>
void armstrong(int a, int n)
{
    int b,temp,digits,sum,last;
    for(b=a;b<=n;b++)
    {
        temp=b;
        digits=0;
        sum=0;
        int t=temp;
        while(t>0)
        {
            digits++;
            t/=10;
        }
        t=temp;
        while(t>0)
        {
            last=t%10;
            sum+=pow(last,digits);
            t/=10;
        }
        if(sum==b)
        
            printf("armstrong: %d\n",b);
        
    }


}
int main()
{
    int a=1,n=50;
    armstrong(a,n);
    return 0;
}