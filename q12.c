#include<stdio.h>
int main()
{
    int cp,sp;
    printf("enter amount of cp",&cp);
    scanf("%d",&cp);
    printf("enter amount of sp",&sp);
    scanf("%d",&sp);
    if(sp>cp)
    {
        printf("is profit");
    }
    else
    {
        printf("is loss");
    }

}