#include<stdio.h>
int power(int a, int b, int c, int d)
{
    if (d<=b)
    {
        c = c * a;
        d++;
        return power(a, b, c, d);
    }
    else{
        printf("%d\n",c);
    }
}
int main()
{
    int a, b, c=1, d=1 ;
    printf("enter : ");
    scanf("%d", &a);
    printf("power : ");
    scanf("%d", &b);

    power(a, b, c, d);
}


