#include<stdio.h>
int rev(int a,int last, int sum)
{
    if(a>0)
    {
        last=a%10;
        sum=sum*10+last;
        a=a/10;
        return rev(a,last,sum);
    }
    else
    {
        printf("%d\n",sum);
        
    }

}
int main()
{
    int a=154,last,sum=0;
    rev(a,last,sum);
}

