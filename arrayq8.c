#include <stdio.h>
int main()
{
    int a[100], b, pos, n;
    printf("enter n : ");
    scanf("%d ", &n);
    for (b = 0; b <= n; b++)
    {
        printf("enter a[%d] :", b);
        scanf("%d ", &a[b]);
    }
    printf("pos :");
    scanf("%d", &pos);
    for (b = 0; b <= n; b++)
    {
        if (a[b] == a[pos])
        {
        }
        else
        {
            printf("\na[%d] : %d", b, a[b]);
        }
    }
}