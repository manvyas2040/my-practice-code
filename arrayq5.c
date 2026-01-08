// #include<stdio.h>
// int main()
// {
//     int a[100],b,count=0;
//     for(b=0;b<3;b++)
//     {
//         printf("enter a number ");
//         scanf("%d",&a[b]);
//     }
//     for(b=0;b<3;b++)
//     {
//         if(a[b]<0)
//         {
//             count++;
//         }
//         printf("%d\n",a[b]);
//     }
//     printf("all negative num %d\n",count);
// }
#include<stdio.h>
int main()
{
    int a[100],b,count=0 ;
    for(b=0;b<5;b++)
    {
        printf("entr a num ");
        scanf("%d",&a[b]);
    }   
    for(b=0;b<5;b++)
    {
        if(a[b]<0)
        {
            count++;

        }
        printf("%d\n",a[b]);
    }
    printf("all nagative num %d\n",count);

}