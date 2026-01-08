#include<stdio.h>
struct man
{
    int a;
    float b;
    char c;
}obj;
int main()
{
    obj.a=21;
    obj.b=2.044;
    obj.c='m';
    printf("%d\n",obj.a);
    printf("%f\n",obj.b);
    printf("%c\n",obj.c);

}

union kict{
    int a;
    float b;
    char c;
}obj;
int main()
{
    obj.a=10;
    obj.b=56.144;
    obj.c='m';
    printf("%c\n",obj.c);
    printf("%d\n",obj.a);
    printf("%f\n",obj.b);
}