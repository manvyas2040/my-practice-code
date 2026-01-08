#include<stdio.h>
int main()
{
   int age;
   printf("enter a number of age");
   scanf("%d",&age);

   if(age>18 && age<30)
   {
    printf(" go to party");
   } 
   else if(age>=31)
   {
      printf("go to temple");
   }
   else
   {
      printf(" go to home");
   }
    
   

}