#include<stdio.h>
int main()
{
    int a=555,count=0;
    while(a>0)
    {
        a=a/10;
        count++;
    }
    printf("num of counting %d",count);

    

}  