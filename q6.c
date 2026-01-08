#include<stdio.h>
int main()
{
   char a;
   printf("enter a charhter of a");
   scanf("%c",&a);
   

   if(a>'a'&&a<'z')
   {
    printf("%c is charhcter\n",a);
   } 
   else
   {
      printf("%c is not character\n",a);
   }
    
}