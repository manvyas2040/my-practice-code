#include<stdio.h>
int main()
{
    int a[100],b,count1=0,count2=0;
    for(b=0;b<5;b++)
    {
        printf("enter anum ");
        scanf("%d",&a[b]);
    }
    for(b=0;b<5;b++)
    {   
        if(a[b]%2==0)
        {
            count1++;
        }
    }
    for(b=0;b<5;b++)
    {
        if(a[b]%2!=0)
        {
            count2++;
        }

    }
    printf("even num is %d\n",count1);
    printf("odd num is %d\n",count2);

}
