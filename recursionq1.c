#include<stdio.h>
int num(int a,int n)
{
    if(a<=n)
   { 
   if(a%2==0)
   
        printf("%d\n",a);
        a++;
        return num(a,n);
   }
}
int main()
{
   int a=1,n=50;
   num(a,n);
}


