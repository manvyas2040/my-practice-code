#include<stdio.h>
int main()
{
    int a[100],b,max1,max2;
    for(b=0;b<3;b++)
    {
        printf("Enter a num ");
        scanf("%d",&a[b]);
    }
    max1=0;

    for(b=0;b<3;b++)
    {
        if(a[b]>max1)
        {
            max1=a[b];
        }
    }
    max2=a[0];
    
    for(b=0;b<3;b++)
    {
        if(a[b]>max2 && a[b]<max1)
        {
            max2=a[b];
        }
    }
    printf("max1 %d\n",max1);
    printf("max2 %d\n",max2);
}
