
#include<stdio.h>
int main()
{
    int a=456213,first,last;
    last=a%10;
    while(a>10)
    {
        a=a/10;
    }
    first=a;
    printf("last%d\n",last);
    printf("first%d\n",first);
    printf("sum of first and last=%d\n",first+last);
    

    

}