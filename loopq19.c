#include<stdio.h>
int main()
{
    int a,b,res,sum=0;


    printf("enter a number:");
    scanf("%d",&a);
    while(a>0)
    {
        b = a % 10;
        sum = sum * 10 + b;
        a=a/10; 

    }
    while(sum>0)
    {
        b=sum%10;
        if(b==0)
        {
            
            printf("zero\n");
        }
        if(b==1)
        {
            printf("one\n");
        }if(b==2)
        {
         printf("two\n");
        }if(b==3)
        {
            printf("three\n");
        }if(b==4)
        {
            printf("four\n");
        }if(b==5)
        {
            printf("five\n");
        } 
        if(b==6)
        {
            printf("six\n");
        }if(b==7)
        {
            printf("seven\n");
        }if(b==8)
        {
            printf("eghit\n");
        }if(b==9)
        {
            printf("nine\n");
        }
        sum=sum/10;
    }
    
    
}