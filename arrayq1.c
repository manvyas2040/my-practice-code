#include<stdio.h>
int main()
{
    int a[100],b;
    
    for(b=0;b<3;b++)
    {
        printf("enter a number ");
        scanf("%d",&a[b]);
    }
    for(b=0;b<3;b++)
    {
        if(a[b]<0)
        printf("%d\n",a[b]);
    }
}