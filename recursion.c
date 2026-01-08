// a function call itself is called recursion
//a repeting of anything but without using loop

#include<stdio.h>
int one_to_n(int a,int n)
{
    if(a<=n)
    {
        printf("%d\n",a);
        a++;
        return one_to_n(a,n);
    }
    else
    {
        printf("_man_");
    }

}
int main()
{
    int a=1,n=10;
    one_to_n(a,n);
}

