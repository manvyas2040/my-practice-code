#include <stdio.h>
int nat(int a, int n, int sum)
{
    if (a <= n)
    {
        sum = sum + a;
        a++;
        return nat(a, n, sum);
    }
    else
    {
        printf("%d\n", sum);
    }
}
int main()
{
    int a = 1, n = 10, sum = 0;
    nat(a, n, sum);
}

