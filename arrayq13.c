#include<stdio.h>
int main()
{
    int a[100],b,n;
    printf("enter n :");
    scanf("%d",&n);
    for(b=1;b<=n;b++)
    {
        printf("enter a[%d]",b);
        scanf("%d",&a[b]);
    }
    for(b=n;b>=1;b--)
    {
        printf("%d\n",a[b]);
    }
    return 0;
}