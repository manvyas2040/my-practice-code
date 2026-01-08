#include <stdio.h>
int strong()
{
    int num, temp, digit, i, fact, sum = 0;
    printf("enter a number ");
    scanf("%d", &num);
    temp = num;
    while (num > 0)
    {
        digit = num % 10;
        fact = 1;
        for (i = 1; i <= digit; i++)
        {
            fact = fact * i;
        }
        sum = sum + fact;
        num = num / 10;
    }
    if (sum == temp)
    {
        printf("strong");
    }
    else
    {
        printf("not strong");
    }
}
int main()
{
    strong();
}