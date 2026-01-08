#include<stdio.h>
int main()
{
    int a=1235444,b;
    int f0=0,f1=0,f2=0,f3=0,f4=0,f5=0,f6=0,f7=0,f8=0,f9=0;
    while(a>0)
    {
        b=a%10;
        if(b==0)
        {
            f0++;
        }
        if(b==1)
        {
            f1++;
        }if(b==2)
        {
            f2++;
        }if(b==3)
        {
            f3++;
        }if(b==4)
        {
            f4++;
        }if(b==5)
        {
            f5++;
        } 
        if(b==6)
        {
            f6++;
        }if(b==7)
        {
            f7++;
        }if(b==8)
        {
            f8++;
        }if(b==9)
        {
            f9++;
        }
    }
    printf("zero%d\n",f0);
    printf("one %d\n",f1);
    printf("two %d\n",f2);
    printf("three %d\n",f3);
    printf("four %d\n",f4);
    printf("five%d\n",f5);
    printf("six %d\n",f6);
    printf("seven %d\n",f7);
    printf("eghit%d\n",f8);
    printf("nine %d\n",f9);
    
}