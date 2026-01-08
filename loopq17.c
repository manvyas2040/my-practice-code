#include<stdio.h>
int main()
{
    int a=121,reverse=0,last,sum=0,temp = a;
    
    while(a>0)
    {
        last = a%10;
        sum = sum *10 +last;
        a=a/10;
    }
    if(temp==sum)
    {
        printf("number is palindrome %d\n",temp);
        
    }
    else
    {
        printf("number is not palindrome %d\n",temp);
    }
    printf("%d\n",sum);
}