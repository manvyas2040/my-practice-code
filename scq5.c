#include <stdio.h>
int main()
{
    int a, b;
    char c; 
    printf("enter a Sign ");
    scanf("%c", &c);
    printf("enter a number ");
    scanf("%d", &a);
    printf("enter a number ");
    scanf("%d", &b);

    switch (c)
    {
    case '+':
    {
        printf("sum of :%d", a + b);
        break;
    }
    case '-':
    {
        printf("sum of :%d", a - b);
        break;
    }
    case '*':
    {
        printf("sum of :%d", a * b);
        break;
    }
    case '/':
    {
        printf("sum of :%d", a / b);
        break;
    }
    case '%':
    {
        printf("sum of :%d", a % b);
        break;
    }
    }
}