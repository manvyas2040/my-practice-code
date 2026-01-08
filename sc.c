#include<stdio.h>
int main()
{
    int a=45,b=56;
    int d=a>b?1:0;
    switch(d)
    {                                       
        case 1:
        {
            printf("a is max");
            break;
        }
        case 0:
        {
            printf("b is max ");
            break;
        }
        default:
        {
            printf("invalid num");
            break;
        }
    }
}