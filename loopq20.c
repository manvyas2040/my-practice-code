#include<stdio.h>
int main()
{
    int i;
    for(i=0;i<128;i++)
    {
        if(i>=32 && i<=126)
        {
            printf("%d =%c\n",i,i);
        }
        else
        {
            printf("%d= non printable\n",i);
        }
    }
    
}