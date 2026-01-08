#include <stdio.h>
int main()
{
    int a[100], b, c, n, m[100], f, j;
    printf("enetr :");
    scanf("%d", &n);
    for (b = 0; b <= n; b++)
    {
        printf("enter a[%d] :", b);
        scanf("%d", &a[b]);
    }
    for (b = 0; b <= n; b++)
    {
        f = 1;
        if (a[b] != -1)
        {
            for (j = b + 1; j <= n; j++)
            {
                if (a[b] == a[j])
                {
                    a[j] = -1;
                }
            }
        }
        m[b] = f;
    }
    for (b = 0; b <= n; b++)
    {
        if (m[b] == 1)
        {
        }
        else
        {
            printf("\n%d is duplicate number :%d", a[b], m[b]);
        }
    }
    return 0;
}