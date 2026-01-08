#include<stdio.h>
int main()
{
    int a;
    printf("enter value a");
    scanf("%d",&a);

    if(a>0)
    {
        printf("this number is positive");
    }
    else if(a<0)
    {
        printf("this number is nagative");
    }
    else
    {
      printf("the number is zero");
    }

}