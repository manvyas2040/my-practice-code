#include <stdio.h>
int main()
{
    int a[10][10], r, c, b, d, f[10][10];
    printf("first matrics\n");
    for (r = 0; r < 2; r++)
    {
        for (c = 0; c < 2; c++)
        {
            scanf("%d", &a[r][c]);
        }
    }
    printf("second matrics\n");
    for (r = 0; r < 2; r++)
    {
        for (c = 0; c < 2; c++)
        {
            scanf("%d", &f[r][c]);
        }
    }
    printf("addition matrics\n");
    for (r = 0; c < 2; r++)
    {
        for (c = 0; c < 2; c++)
        {
            printf("%d", f[r][c] + a[r][c]);
        }
        printf("\n");
    }
    return 0;
}