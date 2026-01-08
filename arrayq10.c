#include <stdio.h>
int main()
{
    int a[100], b, c, n, j, m[100], f;
    printf("enter n :");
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
                    f++;
                    a[j] = -1;
                }
                m[b] = f;
            }
        }
    }   
        for (b = 0; b <= n; b++)
        {
            if(a[b]!=-1)
            {
                if(m[b]==1)
                {
                    printf("\n%d is unique number ",a[b]);
                }
            }
        }
    
}