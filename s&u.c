#include<stdio.h>
struct man
{
    int a;
    int b;
}obj;
int main()
{
    obj.a=21;
    obj.b=2.044;
    printf("%d\n",obj.a);
    printf("%d\n",obj.b);

}

