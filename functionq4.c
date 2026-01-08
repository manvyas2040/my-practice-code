#include<stdio.h>
int number(int a)
{
    
   printf("%d\n",a);
   if(a %2==0)
   {
      printf("the number is even");
   }
   else
   {
      printf("the number is odd");
   }

}
int main()
{
 int a=7;   
  number(a);

}