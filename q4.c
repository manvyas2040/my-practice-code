#include<stdio.h>
int main()
{
   int a;
   printf("enter a number of a");
   scanf("%d",&a);
   if(a %5==0 && a %11==0)
   {
      printf("the number is divisible by both 5 and 11");
   }
   else
   {
      printf("the number is not divisible by both 5 and 11");
   }

   

}