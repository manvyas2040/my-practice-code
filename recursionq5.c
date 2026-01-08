#include<stdio.h>
int pal(int a,int rev,int last ,int sum,int temp)
{
    if(a>0)
    {
        last = a%10;
        sum = sum *10 +last;
        a=a/10;
        return pal(a,rev,last,sum,temp);


    }
    if(temp==sum)
    {
        printf("number is palindrome %d\n",temp);
        
    }
    else
    {
        printf("number is not palindrome %d\n",temp);
        printf("%d\n",sum);
    }

}
int main()
{
    int a=121,rev=0,last,sum=0,temp=a;
    pal(a,rev,last,sum,temp);

}


