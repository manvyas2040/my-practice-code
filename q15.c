#include<stdio.h>
int main()
{
    int a = 1230;
    int note2000 = 0 , note100 = 0, note500 =0,note200=0 , note10=0;

    if(a>2000)
    {
        note2000 = a / 2000;
        printf("2000 is %d\n",note2000);
        a = a % 2000;
    }
    if (a>500)
    {
        note500 = a / 500;
        printf("500 is %d\n",note500);
        a=a%500;

    }
    if (a>200)
    {
        note200 = a / 200;
        printf("200 is %d\n",note200);
        a=a%200;

    }
    if (a>100)
    {
        note100 = a / 100;
        printf("100 is %d\n",note100);
        a=a%100;

    }
    if (a>10)
    {
        note10 = a / 10;
        printf("10 is %d\n",note10);
        a=a%10;

    }
}