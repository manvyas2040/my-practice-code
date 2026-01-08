#include <stdio.h>
int main()
{
    int a[100], b, max, min;
    for (b = 0; b < 5; b++)
    {
        printf("enter a number ");
        scanf("%d", &a[b]);
    }
    max = 0;
    for (b = 0; b < 5; b++)
    {
        if (a[b] > max)
        {
            max = a[b];
        }
    }
    min < max;
    for (b = 0; b < 5; b++)
    {
        if (a[b] < min)
        {
            min = a[b];
        }
    }
    printf("num %d", max);
    printf("num %d", min);
}
