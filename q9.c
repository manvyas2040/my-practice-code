#include<stdio.h>
int main()

{
      char a;
      printf("enter a charchter of a");
      scanf("%C",&a);  
      if(a>='a'&& a<='z')
      {
        printf("%c is a lowercase",a);
      }
      else if(a>='A'&& a<='Z') 
      {
        printf("%c is uppercase",a);
      }
      else
      {
        printf("%c is not alphabet",a);
      }
      
}
