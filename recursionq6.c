// #include<stdio.h>
// int num(int a,int sum)
// {
//     if(a<=10)
//     {
//         sum=sum+a;
//         printf("%d\n",sum);
//         return num (a+1,sum);
//     }


// }
// int main()
// {
//     int a=1,sum=0;
//     num (a,sum);

// }

#include<stdio.h>
int fibonacci(int n)
{
    if(n<=1)
    {
        return n;
    }
    return fibonacci(n-1)+ fibonacci(n-2);
}
int main()
{
    int n;
    printf("Enter the value of");
    scanf("%d",&n);
    int result=fibonacci(n);
    printf("The %dth fibonacci tern is %d\n",n,result);
    return 0;
}