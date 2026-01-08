#include<stdio.h>
int main()
{
    int a;
    printf("enter a number :");
    scanf("%d",&a);
    int d =a%2==0?1:0;
    switch(d)
    {
        case 1:
        {
            printf("%d number is even",a);
            break;
        }
        case 0:
        {
            printf("%d number is odd",a);
            break;
        }
    }
}
