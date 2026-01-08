#include<stdio.h>
int main()
{
    
    int a,b;
    printf("enter a number value");
    scanf("%d",&a);
    printf("enter b number value");
    scanf("%d",&b);

   a>b?printf("a is max"):printf("b is max");

}
#include<stdio.h>
int main()
{
    
    int a,b,c;
    printf("enter a number value");
    scanf("%d",&a);
    printf("enter b number value");
    scanf("%d",&b);
    printf("enter c number value");
    scanf("%d",&c);
   
   


   a>b && a>c?printf("a is max"):b>a && b>c ?printf("b is max"):printf("c is max");
   

}