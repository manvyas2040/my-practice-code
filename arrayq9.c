#include<stdio.h>
int main()
{
    int a[100],b,f,j=0,m[100],n;
    printf("enter n :");
    scanf("%d",&n);
    for(b=0;b<=n;b++)
    {
        printf("eter a[%d] :",b);
        scanf("%d",&a[b]);
    }
    for(b=0;b<=n;b++)
    {
        f=1;
        if(a[b]!= -1)
        {
            for(j=b+1;j<=n;j++)
            {
                if(a[b]==a[j])
                {
                    f++;
                    a[j]=-1;
                }
            }
        }
        m[b]=f;
    }
    for(b=0;b<=n;b++)
    {
        if(a[b]!=-1)
        {
            if(a[b]>1)
            {
                printf("\n%d is repeted %d times",a[b],m[b]);
            }
            else
            {
                printf("\n%d is repeted %d times",a[b],m[b]);
            }
        }
    }
    return 0;
}