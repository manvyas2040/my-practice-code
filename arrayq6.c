    #include<stdio.h>
int main()
{
    int a[100],b[100],c;
    for(c=0;c<3;c++)
    {
        printf("enter a num");
        scanf("%d",&a[c]);
    }
    for(c=0;c<3;c++)
    {
        b[c]=a[c];
    }
    for(c=0;c<3;c++)
    {
        printf("b array%d\n",b[c]);
    }
}

