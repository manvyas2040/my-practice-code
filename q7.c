#include<stdio.h>
int main()
{ 
    char a;
    printf("enter a character of a ");
    scanf("%c",&a);
    if(a=='a'||a=='e'||a=='i'||a=='o'||a=='u')
    {
    printf("character is a vowel");
    }
    else
    {
        printf("character is consonant");
    }
}