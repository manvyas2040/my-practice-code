#include<stdio.h>
int main()
{
    char a;
    printf("enter a charachter  ");
    scanf("%c",&a);
    if(a>='a'&& a<='z' || a>='A' && a<='Z')
    {
        printf("it is alphabet");
    }
    else if (a>='0' && a<='9')
    {
      printf("it is digit");  
    }
    else
    {
     printf("it is special char ");
    }
    return 0;
}

