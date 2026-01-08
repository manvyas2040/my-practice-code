#include<stdio.h>
int main()
{
    int a[100],b;
    for(b=0;b<3;b++)
    {
        printf("enter a num");
        scanf("%d",&a[b]);
    }
    for(b=0;b<3;b++)
    {
        printf("%d\n",a[b]);
    }
}

