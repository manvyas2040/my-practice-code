#include<stdio.h>
int main()
{
    int a=1234,c=1,temp,last;
    
    temp=a;
    last=a%10;
    while(a>10)
    {
        a=a/10;
        c=c*10;
    }
    
    temp=temp-last;
    temp=temp+a;
    temp=temp-(a*c);
    temp=temp+(last*c); 
    printf("swep first and last value %d",temp);

}