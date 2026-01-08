#include<stdio.h>
int main()
{
    int a[100],b;
    int pos,val;
    int n;
    printf("enter a ending ");
    scanf("%d",&n);
    for(b=0;b<n;b++)
    {
        printf("enter a array 1");
        scanf("%d",&a[b]);
    }
    printf("enter a pos");
    scanf("%d",&pos);
    printf("enter a value");
    scanf("%d",&val);
    for(b=n;b>pos;b--)
    {
        a[b]=a[b-1];
    }
    a[pos]=val;
    for(b=0;b<=n;b++)
    {
        printf("%d\n",a[b]);
    }
}