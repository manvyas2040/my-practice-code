#include<stdio.h>
int main()
{
    int a[100],b[100],c[100],n,d,e,co=0;
    printf("entr n :");
    scanf("%d",&n);
    printf("\narray of a\n");
    for(d=0;d<n;d++)
    {
        printf("enter a[%d] :",d);
        scanf("%d",&a[d]);
        c[d]=a[d];
        co++;
    }
    printf("\n array of b\n");
    for(d=0;d<n;d++)   {
        printf("enter b[%d] : ",d);
        scanf("%d",&b[d]);
        c[co]=b[d];
        co++;
    }
    printf("\narray of c out put\n");
    for(d=0;d<n*2;d++)
    {
        printf("enter c[%d] : 5d \n",d,c[d]);

    }
    return 0;
}